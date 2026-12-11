// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void LocalPlayer___ctor (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x66c78

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::_ctor(LocalPlayer *__this,void *method)

{
  byte bVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  Timer *pTVar7;
  NetworkTransform *__this_00;
  GameApp *__this_01;
  UserState *pUVar8;
  void *pvVar9;
  void *extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar10;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  if (cRam0141c4a4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdb);
    *(undefined4 *)PTR_DAT_0127cc08 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    method = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    cRam0141c4a4 = '\x01';
  }
  puVar2 = PTR_DAT_0127ccb4;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ccb4,method);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingShootDirTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->sendingVerifyTimer = pTVar7;
  UnityEngine.Vector3::get_zero(&fStack_2c,(void *)0x0);
  __this_00 = (NetworkTransform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc08);
  fVar5 = fStack_24;
  fVar4 = fStack_28;
  fVar3 = fStack_2c;
  System.Object::_ctor(__this_00,(void *)0x0);
  (__this_00-><Pos>k__BackingField).x = fVar3;
  (__this_00-><Pos>k__BackingField).y = fVar4;
  (__this_00-><Pos>k__BackingField).z = fVar5;
  __this_00-><Angle>k__BackingField = 0.0;
  __this_00-><TimeStamp>k__BackingField = 0;
  __this_00-><Run>k__BackingField = false;
  __this->lastTrans = __this_00;
  __this->lastWT = 1;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->hpRecoveryTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->uploadScoreTimer = pTVar7;
  pTVar7 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar2);
  Timer::_ctor(pTVar7,(void *)0x0);
  __this->attackShiledTimer = pTVar7;
  bVar1 = *(byte *)(*(int *)PTR_DAT_0127cc68 + 0xad);
  pvVar9 = (void *)(uint)bVar1;
  if (((bVar1 & 1) != 0) &&
     (pvVar9 = *(void **)(*(int *)PTR_DAT_0127cc68 + 0x60), pvVar9 == (void *)0x0)) {
    func_0x00e97f1c();
    pvVar9 = extraout_r1;
  }
  Player::_ctor((Player *)__this,pvVar9);
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_01 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_01 == (GameApp *)0x0) {
    uVar10 = func_0x00e899f0();
    pvVar9 = (void *)uVar10;
    System.Object::_ctor(pvVar9,(void *)0x0);
    *(int *)((int)pvVar9 + 8) = (int)((ulonglong)uVar10 >> 0x20);
    *(undefined4 *)((int)pvVar9 + 0xc) = extraout_r2;
    *(undefined4 *)((int)pvVar9 + 0x10) = extraout_r3;
    *(float *)((int)pvVar9 + 0x14) = fStack_2c;
    *(float *)((int)pvVar9 + 0x18) = fStack_28;
    *(undefined1 *)((int)pvVar9 + 0x1c) = fStack_24._0_1_;
    return;
  }
  pUVar8 = GameApp::GetUserState(__this_01,(void *)0x0);
  __this->userState = pUVar8;
  return;
}



// void LocalPlayer__Init (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x671ec

/* WARNING: Removing unreachable block (ram,0x0006b922) */
/* WARNING: Removing unreachable block (ram,0x0006b92c) */
/* WARNING: Removing unreachable block (ram,0x0006ba7c) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Init(LocalPlayer *__this,void *method)

{
  UnityEngine_GameObject **ppUVar1;
  undefined *puVar2;
  char cVar3;
  Player *pPVar4;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  NetworkManager *pNVar9;
  Lobby *__this_00;
  int iVar10;
  undefined4 extraout_r0;
  GameMode *pGVar11;
  float extraout_r0_00;
  GameWorld *__this_01;
  void *pvVar12;
  Armor *pAVar13;
  UnityEngine_GUILayoutEntry *pUVar14;
  UserState *extraout_r0_01;
  ArmorRewards *__this_02;
  PlayerVSStatistics *__this_03;
  int iVar15;
  AvatarBuilder *__this_04;
  Weapon *pWVar16;
  UnityEngine_Transform *pUVar17;
  void *method_00;
  InputController *__this_05;
  float extraout_r0_02;
  Weapon *pWVar18;
  float extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Renderer *pUVar19;
  UnityEngine_Material *pUVar20;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  UnityEngine_Object *pUVar21;
  float extraout_r0_09;
  Timer *pTVar22;
  UnityEngine_Component *pUVar23;
  UnityEngine_CharacterController *__this_06;
  UVOffsetScript *pUVar24;
  void *method_01;
  undefined *extraout_r1;
  undefined *puVar25;
  void *method_02;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *extraout_r2_05;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  void *extraout_r2_12;
  void *extraout_r2_13;
  void *extraout_r2_14;
  void *extraout_r2_15;
  void *method_06;
  Weapon *pWVar26;
  UserState *pUVar27;
  System_String *pSVar28;
  UnityEngine_Transform *pUVar29;
  undefined4 *puVar30;
  Weapon *pWVar31;
  LocalPlayer *unaff_r6;
  Weapon *original;
  UnityEngine_Object *pUVar32;
  Weapon *unaff_r10;
  float in_s0;
  float extraout_s0;
  float fVar33;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined8 uVar34;
  UnityEngine_Vector3 UVar35;
  float d;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar36;
  float d_00;
  undefined4 extraout_s3_00;
  UnityEngine_Color __this_07;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float d_01;
  undefined4 extraout_s3_01;
  UnityEngine_Color __this_08;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  float d_02;
  undefined4 extraout_s3_02;
  UnityEngine_Color __this_09;
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  float d_03;
  undefined4 extraout_s3_03;
  UnityEngine_Color __this_10;
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 extraout_var_16 [12];
  undefined1 extraout_var_17 [12];
  undefined1 extraout_var_18 [12];
  float d_04;
  undefined4 extraout_s3_04;
  float d_05;
  undefined4 extraout_s3_05;
  float d_06;
  undefined4 extraout_s3_06;
  float d_07;
  undefined4 extraout_s3_07;
  float d_08;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar37 [16];
  undefined1 extraout_var_19 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float r;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float r_00;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float r_01;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float r_02;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  undefined4 extraout_s4_18;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  float extraout_s5;
  undefined4 extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  float g;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float g_00;
  float extraout_s5_05;
  undefined4 extraout_s5_06;
  float g_01;
  float extraout_s5_07;
  undefined4 extraout_s5_08;
  float g_02;
  float extraout_s5_09;
  undefined4 extraout_s5_10;
  float extraout_s5_11;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  undefined4 extraout_s5_14;
  float extraout_s5_15;
  undefined4 extraout_s5_16;
  float extraout_s5_17;
  undefined4 extraout_s5_18;
  undefined4 extraout_s5_19;
  float extraout_s5_20;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float b;
  undefined4 extraout_s6_01;
  float b_00;
  undefined4 extraout_s6_02;
  float b_01;
  undefined4 extraout_s6_03;
  float b_02;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined4 extraout_s6_06;
  undefined4 extraout_s6_07;
  undefined4 extraout_s6_08;
  undefined4 extraout_s6_09;
  float a;
  float a_00;
  float a_01;
  float a_02;
  Weapon *pWVar38;
  ulonglong uVar39;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 b_12;
  UnityEngine_Vector3 b_13;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Quaternion rotation_06;
  UnityEngine_Quaternion rotation_07;
  UnityEngine_Quaternion rotation_08;
  Weapon *pWStack_570;
  Weapon *pWStack_56c;
  Weapon *pWStack_568;
  Weapon *pWStack_564;
  Weapon *pWStack_560;
  undefined4 uStack_55c;
  undefined4 *puStack_554;
  Weapon *pWStack_550;
  UnityEngine_Object *pUStack_54c;
  void *apvStack_548 [3];
  Weapon *pWStack_53c;
  Weapon *pWStack_538;
  Weapon *pWStack_534;
  UnityEngine_Transform UStack_530;
  Weapon *pWStack_520;
  Weapon *pWStack_51c;
  Weapon *pWStack_518;
  UnityEngine_Transform UStack_514;
  Weapon *pWStack_504;
  Weapon *pWStack_500;
  Weapon *pWStack_4fc;
  void *apvStack_4f8 [2];
  Weapon *pWStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined1 auStack_4e0 [8];
  Weapon *pWStack_4d8;
  UnityEngine_Transform UStack_4d4;
  Weapon *pWStack_4c4;
  Weapon *pWStack_4c0;
  Weapon *pWStack_4bc;
  void *apvStack_4b8 [2];
  Weapon *pWStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined1 auStack_4a0 [8];
  Weapon *pWStack_498;
  UnityEngine_Transform UStack_494;
  Weapon *pWStack_484;
  Weapon *pWStack_480;
  Weapon *pWStack_47c;
  UnityEngine_Transform UStack_478;
  Weapon *pWStack_468;
  Weapon *pWStack_464;
  Weapon *pWStack_460;
  void *apvStack_45c [2];
  Weapon *pWStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 auStack_444 [8];
  Weapon *pWStack_43c;
  undefined1 auStack_438 [8];
  Weapon *pWStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 auStack_420 [8];
  Weapon *pWStack_418;
  UnityEngine_Transform UStack_414;
  Weapon *pWStack_404;
  Weapon *pWStack_400;
  Weapon *pWStack_3fc;
  void *apvStack_3f8 [2];
  Weapon *pWStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined1 auStack_3e0 [8];
  Weapon *pWStack_3d8;
  UnityEngine_Transform UStack_3d4;
  Weapon *pWStack_3c4;
  Weapon *pWStack_3c0;
  Weapon *pWStack_3bc;
  void *apvStack_3b8 [2];
  Weapon *pWStack_3b0;
  undefined4 uStack_3ac;
  undefined4 uStack_3a8;
  undefined4 uStack_3a4;
  undefined1 auStack_3a0 [8];
  Weapon *pWStack_398;
  UnityEngine_Transform UStack_394;
  Weapon *pWStack_384;
  Weapon *pWStack_380;
  Weapon *pWStack_37c;
  void *apvStack_378 [2];
  Weapon *pWStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [8];
  Weapon *pWStack_358;
  UnityEngine_Transform UStack_354;
  Weapon *pWStack_344;
  Weapon *pWStack_340;
  Weapon *pWStack_33c;
  void *apvStack_338 [2];
  Weapon *pWStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined1 auStack_320 [8];
  Weapon *pWStack_318;
  UnityEngine_Transform UStack_314;
  Weapon *pWStack_304;
  Weapon *pWStack_300;
  Weapon *pWStack_2fc;
  void *apvStack_2f8 [2];
  Weapon *pWStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined1 auStack_2e0 [8];
  Weapon *pWStack_2d8;
  UnityEngine_Transform UStack_2d4;
  Weapon *pWStack_2c4;
  Weapon *pWStack_2c0;
  Weapon *pWStack_2bc;
  void *apvStack_2b8 [2];
  Weapon *pWStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  Weapon *pWStack_298;
  UnityEngine_Transform UStack_294;
  void *pvStack_284;
  Weapon *pWStack_280;
  Weapon *pWStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  Weapon *pWStack_270;
  Weapon *pWStack_26c;
  UnityEngine_Transform UStack_268;
  void *pvStack_258;
  Weapon *pWStack_254;
  Weapon *pWStack_250;
  void *pvStack_24c;
  void *pvStack_248;
  Weapon *pWStack_244;
  Weapon *pWStack_240;
  void *pvStack_23c;
  void *pvStack_238;
  Weapon *pWStack_234;
  Weapon *pWStack_230;
  void *pvStack_22c;
  void *pvStack_228;
  Weapon *pWStack_224;
  Weapon *pWStack_220;
  UnityEngine_Transform UStack_21c;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  undefined4 uStack_204;
  undefined4 *puStack_200;
  Player *pPStack_1fc;
  UnityEngine_GameObject *pUStack_1f8;
  undefined1 auStack_1f4 [4];
  LocalPlayer *pLStack_1f0;
  undefined *puStack_1dc;
  undefined *puStack_1d8;
  void ****ppppvStack_1d4;
  undefined *puStack_1d0;
  undefined1 *puStack_1cc;
  void ***pppvStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined4 *puStack_158;
  undefined *puStack_154;
  Weapon *pWStack_150;
  LocalPlayer *pLStack_14c;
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
  undefined *puStack_b8;
  void ***pppvStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  void **ppvStack_40;
  undefined4 *puStack_3c;
  void ***pppvStack_38;
  void *apvStack_34 [3];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c4a8 == '\0') {
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar7;
    uVar7 = func_0x00e8e7f8(0xc2);
    unaff_r6 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar7;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    uVar7 = func_0x00e8f1d0(0xbe);
    *(undefined4 *)PTR_DAT_0127cdb8 = uVar7;
    uVar7 = func_0x00e8f1d0(0x11d);
    method = PTR_DAT_0127cf34;
    cRam0141c4a8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cf34 = uVar7;
    in_s0 = extraout_s0;
  }
  Player::InitSkills((Player *)__this,method);
  Player::Init((Player *)__this,method_01);
  if (__this-><inputController>k__BackingField != (InputController *)0x0) {
    InputController::Init(__this-><inputController>k__BackingField,(void *)0x0);
    if (__this->sendingTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->sendingTimer,in_s0,true,(void *)0x0);
      if (__this->sendingShootDirTimer != (Timer *)0x0) {
        Timer::SetTimer(__this->sendingShootDirTimer,in_s0,false,(void *)0x0);
        if (__this->sendingVerifyTimer != (Timer *)0x0) {
          Timer::SetTimer(__this->sendingVerifyTimer,in_s0,false,(void *)0x1);
          puVar25 = PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar8 != (GameApp *)0x0) {
            pNVar9 = GameApp::GetNetworkManager(pGVar8,(void *)0x0);
            __this->networkMgr = pNVar9;
            if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            __this_00 = Lobby::GetInstance((void *)0x0,(void *)0x0);
            if (__this_00 != (Lobby *)0x0) {
              iVar10 = Lobby::GetChannelID(__this_00,(void *)0x0);
              __this->userID = iVar10;
              unaff_r10 = (Weapon *)PTR_DAT_0127c980;
              iVar10 = *(int *)PTR_DAT_0127c980;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)unaff_r10;
              }
              pSVar28 = *(System_String **)(*(int *)(iVar10 + 0x50) + 4);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar2 = PTR_DAT_0127cdb8;
              pSVar28 = System.String::Concat
                                  ((void *)0x0,pSVar28,*(System_String **)PTR_DAT_0127cdb8,
                                   (void *)0x0);
              func_0x00e97d5c(&uStack_28,10,__this);
              (*(code *)*puStack_24)(uStack_28,pSVar28,2);
              pSVar28 = System.String::Concat
                                  ((void *)0x0,
                                   (System_String *)**(undefined4 **)(*(int *)unaff_r10 + 0x50),
                                   *(System_String **)puVar2,(void *)0x0);
              func_0x00e97d5c(&uStack_28,10,__this);
              (*(code *)*puStack_24)(uStack_28,pSVar28,2);
              unaff_r6 = (LocalPlayer *)PTR_DAT_0127ca34;
              pUVar29 = __this->playerTransform;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              if ((pUVar29 != (UnityEngine_Transform *)0x0) &&
                 (pUVar29 = UnityEngine.Transform::FindChild
                                      (pUVar29,*(System_String **)
                                                (*(int *)(*(int *)unaff_r6 + 0x50) + 0x24),
                                       (void *)0x0), pUVar29 != (UnityEngine_Transform *)0x0)) {
                pUVar29 = UnityEngine.Transform::FindChild
                                    (pUVar29,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                bVar5 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar29,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                pvVar12 = extraout_r2;
                if (bVar5) {
                  unaff_r6 = (LocalPlayer *)0x0;
                  UVar35 = UnityEngine.Vector3::get_zero(apvStack_34,(void *)0x0);
                  if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006b630;
                  pppvStack_38 = (void ***)0x0;
                  UnityEngine.Transform::set_localPosition(pUVar29,UVar35,apvStack_34[0]);
                  pvVar12 = extraout_r2_00;
                }
                if (__this->playerSkill != (PlayerSkill *)0x0) {
                  iVar10 = __this-><MaxHp>k__BackingField;
                  PlayerSkill::GetSkill(__this->playerSkill,0,pvVar12);
                  uVar34 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
                  __this-><MaxHp>k__BackingField = (int)uVar34 + iVar10;
                  if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar8 != (GameApp *)0x0) &&
                     (pGVar11 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar11 != (GameMode *)0x0
                     )) {
                    bVar5 = GameMode::IsVSMode(pGVar11,(void *)0x0);
                    iVar10 = __this-><MaxHp>k__BackingField;
                    pvVar12 = extraout_r2_01;
                    if (bVar5) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      iVar10 = VSMath::GetHpInVS((void *)0x0,iVar10,(void *)0x0);
                      __this-><MaxHp>k__BackingField = iVar10;
                      pvVar12 = extraout_r2_02;
                    }
                    __this-><Hp>k__BackingField = iVar10;
                    if (__this->playerSkill != (PlayerSkill *)0x0) {
                      fVar33 = PlayerSkill::GetSkill(__this->playerSkill,2,pvVar12);
                      __this->speedBooth = extraout_r0_00;
                      if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                        fVar33 = (float)func_0x00e97f1c();
                      }
                      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar8 != (GameApp *)0x0) &&
                         (pGVar11 = GameApp::GetGameMode(pGVar8,(void *)0x0),
                         pGVar11 != (GameMode *)0x0)) {
                        bVar5 = GameMode::IsSingle(pGVar11,(void *)0x0);
                        if (bVar5) {
                          if (((*(byte *)(*(int *)puVar25 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar25 + 0x60) == 0)) {
                            fVar33 = (float)func_0x00e97f1c();
                          }
                          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar8 == (GameApp *)0x0) ||
                             (__this_01 = GameApp::GetGameWorld(pGVar8,(void *)0x0),
                             __this_01 == (GameWorld *)0x0)) goto LAB_0006b630;
                          GameWorld::CreateTeamSkills(__this_01,(void *)0x0);
                        }
                        if (__this->hpRecoveryTimer != (Timer *)0x0) {
                          Timer::SetTimer(__this->hpRecoveryTimer,fVar33,false,(void *)0x0);
                          if (__this->uploadScoreTimer != (Timer *)0x0) {
                            Timer::SetTimer(__this->uploadScoreTimer,fVar33,false,(void *)0x0);
                            if (__this->attackShiledTimer != (Timer *)0x0) {
                              Timer::SetTimer(__this->attackShiledTimer,fVar33,false,(void *)0x0);
                              if (__this->userState != (UserState *)0x0) {
                                iVar10 = UserState::get_Enegy(__this->userState,(void *)0x0);
                                if (499 < iVar10) {
                                  return;
                                }
                                if (__this->userState != (UserState *)0x0) {
                                  UserState::set_Enegy(__this->userState,500,(void *)0x0);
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
  puVar30 = (undefined4 *)(uint)bRam0141c510;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01257e18;
  puStack_b0 = &UNK_0006b897;
  pppvStack_b4 = &ppvStack_40;
  ppvStack_40 = apvStack_34 + 0xb;
  func_0x00e0bfbc(auStack_d4);
  puVar25 = extraout_r1;
  if (puVar30 == (undefined4 *)0x0) {
    puVar30 = (undefined4 *)0xffffffff;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe7);
    *(undefined4 *)PTR_DAT_0127cc98 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar7;
    puStack_d0 = (undefined4 *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000114);
    puVar25 = PTR_DAT_0127cad0;
    *(undefined4 *)PTR_DAT_0127cad0 = uVar7;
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
  if (*(PlayerSkill **)(iStack_e0 + 0x48) != (PlayerSkill *)0x0) {
    puStack_d0 = (undefined4 *)0xffffffff;
    PlayerSkill::CreateSkills(*(PlayerSkill **)(iStack_e0 + 0x48),puVar25);
    __this = (LocalPlayer *)0x0;
    pWStack_150 = (Weapon *)PTR_DAT_0127cb44;
    puStack_154 = PTR_DAT_0127cb78;
    puStack_13c = (undefined4 *)PTR_DAT_0127cad0;
    puStack_140 = (undefined4 *)PTR_DAT_0127cae4;
    puStack_144 = (undefined4 *)PTR_DAT_0127caf8;
    puStack_148 = (undefined4 *)PTR_DAT_0127c314;
    puStack_158 = (undefined4 *)PTR_DAT_0127cc98;
    iStack_d8 = 0;
    unaff_r10 = (Weapon *)PTR_DAT_0127cb44;
LAB_0006b7e8:
    unaff_r6 = (LocalPlayer *)0xffffffff;
    puVar30 = &uStack_118;
    pvVar12 = unaff_r10->klass;
    uStack_dc = 0;
    if (((*(byte *)((int)pvVar12 + 0xad) & 1) != 0) && (*(int *)((int)pvVar12 + 0x60) == 0)) {
      puStack_d0 = (undefined4 *)0xffffffff;
      func_0x00e97f1c();
      pvVar12 = unaff_r10->klass;
    }
    if (iStack_d8 < *(int *)(*(int *)((int)pvVar12 + 0x50) + 8)) {
      if (*(UserState **)(iStack_e0 + 0x28) != (UserState *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        pAVar13 = UserState::GetArmor(*(UserState **)(iStack_e0 + 0x28),iStack_d8,(void *)0x0);
        if (pAVar13 != (Armor *)0x0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          pvVar12 = Armor::GetSkills(pAVar13,(void *)0x0);
          if (pvVar12 != (void *)0x0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            pLStack_14c = __this;
            System.Collections.Generic.List<Cookie>::GetEnumerator(puVar30,pvVar12);
            uStack_f8 = uStack_118;
            uStack_f4 = uStack_114;
            uStack_f0 = uStack_110;
            uStack_ec = uStack_10c;
            while( true ) {
              puStack_d0 = (undefined4 *)0x3;
              bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&uStack_f8,(void *)*puStack_13c);
              __this = pLStack_14c;
              unaff_r10 = pWStack_150;
              if (!bVar5) break;
              puStack_d0 = (undefined4 *)0x4;
              pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_f8,(void *)*puStack_140);
              uVar34 = CONCAT44(pUVar14,*(int *)(iStack_e0 + 0x48));
              if (*(int *)(iStack_e0 + 0x48) == 0) {
                puStack_d0 = (undefined4 *)0x1;
                uVar34 = func_0x00e899f0();
              }
              puStack_d0 = (undefined4 *)0x2;
              PlayerSkill::AddSkill
                        ((PlayerSkill *)uVar34,(Skill *)((ulonglong)uVar34 >> 0x20),(void *)0x2);
            }
            unaff_r6 = (LocalPlayer *)0xffffffff;
            uStack_128 = uStack_f8;
            uStack_124 = uStack_f4;
            uStack_120 = uStack_f0;
            uStack_11c = uStack_ec;
            puStack_d0 = (undefined4 *)0xffffffff;
            iVar10 = func_0x00e91990(*puStack_144);
            if (iVar10 != 0) goto code_r0x0006b900;
          }
        }
      }
    }
    else {
      puStack_d0 = (undefined4 *)0xffffffff;
      pvVar12 = (void *)func_0x00e919f4(*puStack_158);
      puStack_d0 = (undefined4 *)0xffffffff;
      System.Object::_ctor(pvVar12,(void *)0x0);
      pUVar27 = extraout_r0_01;
      if (pvVar12 != (void *)0x0) {
        *(undefined4 *)((int)pvVar12 + 8) = 0x1c;
        *(undefined4 *)((int)pvVar12 + 0xc) = 0xbf666666;
        pUVar27 = *(UserState **)(iStack_e0 + 0x28);
      }
      if (pvVar12 != (void *)0x0 && pUVar27 != (UserState *)0x0) {
        puStack_d0 = (undefined4 *)0xffffffff;
        bVar5 = UserState::ArmorInOneCollection(pUVar27,(void *)0x0);
        if (!bVar5) goto LAB_0006ba80;
        if (*(UserState **)(iStack_e0 + 0x28) != (UserState *)0x0) {
          puStack_d0 = (undefined4 *)0xffffffff;
          pAVar13 = UserState::GetArmor(*(UserState **)(iStack_e0 + 0x28),0,(void *)0x0);
          if (pAVar13 != (Armor *)0x0) {
            puStack_d0 = (undefined4 *)0xffffffff;
            bVar6 = Armor::GetArmorGroupID(pAVar13,(void *)0x0);
            if (*(UserState **)(iStack_e0 + 0x28) != (UserState *)0x0) {
              puStack_d0 = (undefined4 *)0xffffffff;
              pvVar12 = UserState::GetArmorRewards(*(UserState **)(iStack_e0 + 0x28),(void *)0x0);
              if (pvVar12 != (void *)0x0) {
                puStack_d0 = (undefined4 *)0xffffffff;
                func_0x00e97d5c(&uStack_e8,0x1f);
                puStack_d0 = (undefined4 *)0xffffffff;
                __this_02 = (ArmorRewards *)(*(code *)*puStack_e4)(uStack_e8,bVar6);
                if (__this_02 != (ArmorRewards *)0x0) {
                  puStack_d0 = (undefined4 *)0xffffffff;
                  pvVar12 = ArmorRewards::GetSkills(__this_02,(void *)0x0);
                  if (pvVar12 != (void *)0x0) {
                    puStack_d0 = (undefined4 *)0xffffffff;
                    pLStack_14c = __this;
                    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_108,pvVar12);
                    while( true ) {
                      puStack_d0 = (undefined4 *)0x7;
                      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                        (&uStack_108,(void *)*puStack_13c);
                      unaff_r6 = pLStack_14c;
                      if (!bVar5) break;
                      puStack_d0 = (undefined4 *)0x8;
                      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                get_Current(&uStack_108,(void *)*puStack_140);
                      uVar34 = CONCAT44(pUVar14,*(int *)(iStack_e0 + 0x48));
                      if (*(int *)(iStack_e0 + 0x48) == 0) {
                        puStack_d0 = (undefined4 *)0x5;
                        uVar34 = func_0x00e899f0();
                      }
                      puStack_d0 = (undefined4 *)0x6;
                      PlayerSkill::AddSkill
                                ((PlayerSkill *)uVar34,(Skill *)((ulonglong)uVar34 >> 0x20),
                                 (void *)0x6);
                    }
                    puVar30 = (undefined4 *)0xffffffff;
                    uStack_138 = uStack_108;
                    uStack_134 = uStack_104;
                    uStack_130 = uStack_100;
                    uStack_12c = uStack_fc;
                    puStack_d0 = (undefined4 *)0xffffffff;
                    iVar10 = func_0x00e91990(*puStack_144);
                    if (iVar10 == 0) goto LAB_0006bab8;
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
  puStack_d0 = puVar30;
  func_0x00e899f0();
  puStack_d0 = (undefined4 *)0xffffffff;
  func_0x00047c54(unaff_r6);
  puStack_d0 = (undefined4 *)0xffffffff;
  pPStack_1fc = (Player *)func_0x00047c54(__this);
  cVar3 = cRam0141c508;
  uStack_164 = 0x6bad7;
  ppppvStack_1d4 = &pppvStack_168;
  puStack_1cc = (undefined1 *)&pWStack_570;
  puStack_1dc = PTR____gxx_personality_sj0_0127c070;
  puStack_1d8 = &UNK_01257e34;
  puStack_1d0 = &UNK_0006c123;
  pppvStack_168 = &ppvStack_40;
  puStack_3c = puVar30;
  pppvStack_38 = &ppvStack_40;
  func_0x00e0bfbc(auStack_1f4);
  if (cVar3 == '\0') {
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x11f);
    *(undefined4 *)PTR_DAT_0127cc5c = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xc3);
    *(undefined4 *)PTR_DAT_0127c9ac = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(200);
    *(undefined4 *)PTR_DAT_0127caf0 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x120);
    *(undefined4 *)PTR_DAT_0127cb60 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x121);
    *(undefined4 *)PTR_DAT_0127c970 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0x122);
    *(undefined4 *)PTR_DAT_0127c974 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000106);
    *(undefined4 *)PTR_DAT_0127cb70 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000107);
    *(undefined4 *)PTR_DAT_0127cadc = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000109);
    *(undefined4 *)PTR_DAT_0127cac8 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000011d);
    *(undefined4 *)PTR_DAT_0127ca7c = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000011e);
    *(undefined4 *)PTR_DAT_0127ca90 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x148);
    *(undefined4 *)PTR_DAT_0127cfe0 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x149);
    *(undefined4 *)PTR_DAT_0127cfe4 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14a);
    *(undefined4 *)PTR_DAT_0127cfe8 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14b);
    *(undefined4 *)PTR_DAT_0127cfec = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14c);
    *(undefined4 *)PTR_DAT_0127cff0 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14d);
    *(undefined4 *)PTR_DAT_0127cff4 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14e);
    *(undefined4 *)PTR_DAT_0127cff8 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x14f);
    *(undefined4 *)PTR_DAT_0127cffc = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0xba);
    *(undefined4 *)PTR_DAT_0127cda8 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x150);
    *(undefined4 *)PTR_DAT_0127d000 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x151);
    *(undefined4 *)PTR_DAT_0127d004 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x152);
    *(undefined4 *)PTR_DAT_0127d008 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x153);
    *(undefined4 *)PTR_DAT_0127d00c = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x154);
    *(undefined4 *)PTR_DAT_0127d010 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x155);
    *(undefined4 *)PTR_DAT_0127d014 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x156);
    *(undefined4 *)PTR_DAT_0127d018 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x157);
    *(undefined4 *)PTR_DAT_0127d01c = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x158);
    *(undefined4 *)PTR_DAT_0127d020 = uVar7;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x11d);
    *(undefined4 *)PTR_DAT_0127cf34 = uVar7;
    cRam0141c508 = '\x01';
  }
  iVar10 = 0;
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pWVar18 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pWVar38 = *(Weapon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar32 = (UnityEngine_Object *)&UStack_21c;
  pvStack_24c = (void *)0x0;
  pvStack_22c = (void *)0x0;
  UStack_21c.klass = (void *)0x0;
  pvStack_23c = (void *)0x0;
  UStack_268.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pLStack_1f0 = (LocalPlayer *)0xffffffff;
  pvStack_258 = pvVar12;
  pWStack_254 = pWVar18;
  pWStack_250 = pWVar38;
  pvStack_248 = pvVar12;
  pWStack_244 = pWVar18;
  pWStack_240 = pWVar38;
  pvStack_238 = pvVar12;
  pWStack_234 = pWVar18;
  pWStack_230 = pWVar38;
  pvStack_228 = pvVar12;
  pWStack_224 = pWVar18;
  pWStack_220 = pWVar38;
  UStack_21c.monitor = pvVar12;
  UStack_21c.m_UnityRuntimeReferenceData.instanceID = (int)pWVar18;
  UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pWVar38;
  __this_03 = (PlayerVSStatistics *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc5c);
  __this_03->COMBO_INTERVAL = 3.0;
  pLStack_1f0 = (LocalPlayer *)0xffffffff;
  System.Object::_ctor(__this_03,(void *)0x0);
  puVar25 = PTR_DAT_0127c9ac;
  pPStack_1fc-><VSStatistics>k__BackingField = __this_03;
  iVar15 = *(int *)puVar25;
  uVar39 = (ulonglong)CONCAT14(*(byte *)(iVar15 + 0xad),iVar15);
  if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
     (uVar39 = CONCAT44(*(int *)(iVar15 + 0x60),iVar15), *(int *)(iVar15 + 0x60) == 0)) {
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    uVar39 = func_0x00e97f1c();
  }
  pLStack_1f0 = (LocalPlayer *)0xffffffff;
  __this_04 = AvatarBuilder::GetInstance((void *)uVar39,(void *)(uVar39 >> 0x20));
  pWVar16 = (Weapon *)0xffffffff;
  if (__this_04 == (AvatarBuilder *)0x0) {
LAB_0006e03e:
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00e899f0();
LAB_0006e048:
    pLStack_1f0 = (LocalPlayer *)pUVar32;
    func_0x00e899f0();
LAB_0006e050:
    pLStack_1f0 = (LocalPlayer *)pWVar16;
    func_0x00e89c8c();
    pLStack_1f0 = (LocalPlayer *)pWVar16;
    func_0x00047c54();
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00047c54(pUVar32);
LAB_0006e068:
    pLStack_1f0 = (LocalPlayer *)unaff_r10;
    func_0x00e89c8c();
    pLStack_1f0 = (LocalPlayer *)unaff_r10;
    func_0x00047c54();
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00e0bfa0();
  }
  else {
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pUStack_1f8 = AvatarBuilder::ReBuildPlayerAvatar
                            (__this_04,pPStack_1fc->userState,pPStack_1fc,method_06);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    Player::SetGameObject(pPStack_1fc,pUStack_1f8,method_03);
    puVar25 = PTR_DAT_0127ccac;
    iVar15 = *(int *)PTR_DAT_0127ccac;
    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
      iVar15 = *(int *)puVar25;
    }
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWVar16 = (Weapon *)
              UnityEngine.GameObject::FindGameObjectWithTag
                        ((void *)0x0,*(System_String **)(*(int *)(iVar15 + 0x50) + 0x14),(void *)0x0
                        );
    if (pUStack_1f8 == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
    original = (Weapon *)0xffffffff;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pUVar29 = UnityEngine.GameObject::get_transform(pUStack_1f8,(void *)0x0);
    if (pWVar16 == (Weapon *)0x0) goto LAB_0006e012;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pUVar17 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pWVar16,(void *)0x0);
    if (pUVar17 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    pWVar16 = (Weapon *)0xffffffff;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    original = (Weapon *)0x0;
    UVar35 = UnityEngine.Transform::get_position(&UStack_268,pUVar17);
    pWVar26 = (Weapon *)0x0;
    if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = (Weapon *)0x0;
    UnityEngine.Transform::set_position(pUVar29,UVar35,UStack_268.klass);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Object::set_name
              ((UnityEngine_Object *)pUStack_1f8,*(System_String **)PTR_DAT_0127cfe0,(void *)0x0);
    puVar25 = PTR_DAT_0127cc1c;
    iVar15 = *(int *)PTR_DAT_0127cc1c;
    if ((*(byte *)(iVar15 + 0xad) & 1) != 0) {
      if (*(int *)(iVar15 + 0x60) == 0) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e97f1c();
      }
      iVar15 = *(int *)puVar25;
    }
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    UnityEngine.GameObject::set_layer
              (pUStack_1f8,*(int *)(*(int *)(iVar15 + 0x50) + 0x14),(void *)0x0);
    if (pPStack_1fc->userState == (UserState *)0x0) goto LAB_0006e00c;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    method_00 = UserState::GetBattleWeapons(pPStack_1fc->userState,(void *)0x0);
    pPStack_1fc->weaponList = method_00;
    if (method_00 == (void *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_278,method_00);
    UStack_21c.klass = pvStack_278;
    UStack_21c.monitor = pvStack_274;
    UStack_21c.m_UnityRuntimeReferenceData.instanceID = (int)pWStack_270;
    UStack_21c.m_UnityRuntimeReferenceData.cachedPtr = pWStack_26c;
    pWStack_550 = (Weapon *)PTR_DAT_0127cac8;
    pUStack_54c = (UnityEngine_Object *)PTR_DAT_0127cadc;
    while( true ) {
      pLStack_1f0 = (LocalPlayer *)0x4;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&UStack_21c,pWStack_550->klass);
      if (!bVar5) break;
      pLStack_1f0 = (LocalPlayer *)0x5;
      pUVar14 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                          (&UStack_21c,pUStack_54c->klass);
      if (pUVar14 == (UnityEngine_GUILayoutEntry *)0x0) {
        pLStack_1f0 = (LocalPlayer *)0x1;
        func_0x00e899f0();
      }
      pLStack_1f0 = (LocalPlayer *)0x2;
      func_0x00e97d5c(&uStack_20c,0xc);
      pLStack_1f0 = (LocalPlayer *)0x3;
      (*(code *)*puStack_208)(uStack_20c,pPStack_1fc);
    }
    pUVar32 = (UnityEngine_Object *)0x0;
    pWVar16 = (Weapon *)0x1;
    original = (Weapon *)0xffffffff;
    UStack_294.m_UnityRuntimeReferenceData.cachedPtr = UStack_21c.klass;
    pvStack_284 = UStack_21c.monitor;
    pWStack_280 = (Weapon *)UStack_21c.m_UnityRuntimeReferenceData.instanceID;
    pWStack_27c = UStack_21c.m_UnityRuntimeReferenceData.cachedPtr;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    iVar15 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf0);
    if (iVar15 == 0) {
LAB_0006e012:
      pLStack_1f0 = (LocalPlayer *)original;
      func_0x00e899f0();
LAB_0006e018:
      pLStack_1f0 = (LocalPlayer *)unaff_r10;
      func_0x00e899f0();
LAB_0006e020:
      pPStack_1fc->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar32;
      goto LAB_0006e03e;
    }
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d9c(&uStack_204,0,*(undefined4 *)PTR_DAT_0127c314);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_200)(uStack_204);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&uStack_204,4,pPStack_1fc);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    iVar15 = (*(code *)*puStack_200)(uStack_204);
    if (iVar15 == 1) {
      pUVar27 = pPStack_1fc->userState;
      if (pPStack_1fc->weaponList != (void *)0x0) {
        original = (Weapon *)0xffffffff;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e97d5c(&uStack_204,0x1f);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWVar26 = (Weapon *)(*(code *)*puStack_200)(uStack_204,0);
        pPVar4 = pPStack_1fc;
        if (pUVar27 != (UserState *)0x0) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          iVar15 = UserState::GetWeaponBagIndex(pUVar27,pWVar26,(void *)0x0);
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e97d5c(&uStack_204,0xf,pPVar4);
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          (*(code *)*puStack_200)(uStack_204,iVar15);
          goto LAB_0006c25c;
        }
        goto LAB_0006e012;
      }
      goto LAB_0006e03e;
    }
    if (pPStack_1fc->weaponList == (void *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&uStack_204,0x1f);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWVar16 = (Weapon *)(*(code *)*puStack_200)(uStack_204,0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    Player::ChangeWeapon(pPStack_1fc,pWVar16,method_04);
LAB_0006c25c:
    pPStack_1fc->bossMithril = 0;
    pPStack_1fc->exp = 0;
    pWVar31 = (Weapon *)PTR_DAT_0127cc68;
    pPStack_1fc->monsterCash = iVar10;
    pPStack_1fc->bonusCash = (int)pvVar12;
    pPStack_1fc->pickupCash = (int)pWVar18;
    pPStack_1fc->bossCash = (int)pWVar38;
    iVar10 = *(int *)pWVar31;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)pWVar31;
    }
    pPStack_1fc-><State>k__BackingField = (PlayerState *)**(undefined4 **)(iVar10 + 0x50);
    pPStack_1fc-><MaxHp>k__BackingField = 0;
    pPStack_1fc-><Hp>k__BackingField = 0;
    pWVar16 = pWVar31;
    if (pPStack_1fc->userState == (UserState *)0x0) goto LAB_0006e03e;
    original = (Weapon *)0xffffffff;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    bVar6 = UserState::GetBagNum(pPStack_1fc->userState,(void *)0x0);
    puVar25 = PTR_DAT_0127cb60;
    pPStack_1fc->bagNum = bVar6;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    __this_05 = (InputController *)func_0x00e919f4(*(undefined4 *)puVar25);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    fVar33 = extraout_s0_00;
    InputController::_ctor(__this_05,(void *)0x0);
    pPStack_1fc-><inputController>k__BackingField = __this_05;
    pPStack_1fc-><State>k__BackingField = (PlayerState *)**(undefined4 **)(*(int *)pWVar31 + 0x50);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    Player::UpdateNearestPoint(pPStack_1fc,pPStack_1fc);
    if (pPStack_1fc->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_0006e012;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    Timer::SetTimer(pPStack_1fc->lastUpdateNearestPointTimer,fVar33,false,(void *)0x0);
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,10,method_05);
    if (0.0 < extraout_r0_02) {
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      fVar33 = extraout_r0_02;
      Player::CreateDefent(pPStack_1fc,method_02);
      if (pPStack_1fc->showDefentTimer == (Timer *)0x0) goto LAB_0006e03e;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(pPStack_1fc->showDefentTimer,fVar33,true,(void *)0x0);
    }
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWVar18 = (Weapon *)
              UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cfe4,(void *)0x0);
    pvVar12 = extraout_r2_03;
    original = (Weapon *)0x0;
    if ((pWVar18 != (Weapon *)0x0) &&
       (pvVar12 = pWVar18->klass, pvVar12 == *(void **)PTR_DAT_0127c750)) {
      original = pWVar18;
    }
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x18,pvVar12);
    pvVar12 = extraout_r2_04;
    if (0.0 < extraout_r0_03) {
      __this = pPStack_1fc->powerObj;
      unaff_r10 = original;
      if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar32 = (UnityEngine_Object *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_294,pPStack_1fc->playerTransform);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar35 = UnityEngine.Vector3::get_up(auStack_2a0,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_298;
      pWStack_56c = (Weapon *)0x3f000000;
      pWStack_568 = (Weapon *)0x0;
      UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_2ac,UVar35,d,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = (Weapon *)UStack_294.m_UnityRuntimeReferenceData.instanceID;
      pWStack_56c = (Weapon *)uStack_2ac;
      pWStack_568 = (Weapon *)uStack_2a8;
      pWStack_564 = (Weapon *)uStack_2a4;
      pWStack_560 = (Weapon *)0x0;
      b_03.y = (float)extraout_s4;
      b_03.x = (float)extraout_s3;
      b_03.z = extraout_s5;
      UnityEngine.Vector3::op_Addition(apvStack_2b8,UVar35,b_03,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_2b0;
      pWStack_56c = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
      pWStack_568 = pWStack_2c4;
      pWStack_564 = pWStack_2c0;
      pWStack_560 = pWStack_2bc;
      uStack_55c = 0;
      rotation.x = UVar36.w;
      rotation.y = (float)extraout_s4_00;
      rotation.w = (float)extraout_s6;
      rotation.z = (float)extraout_s5_00;
      pWVar16 = (Weapon *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)original,UVar36._0_12_,rotation,
                           apvStack_2b8[0]);
      if (__this == (LocalPlayer *)0x0) goto LAB_0006e048;
      if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89944();
      }
      puVar25 = PTR_DAT_0127c750;
      if (pWVar16 == (Weapon *)0x0) {
        pWVar31 = (Weapon *)0x0;
LAB_0006c4c2:
        __this->cc = (UnityEngine_CharacterController *)pWVar31;
        pvVar12 = pPStack_1fc->powerObj;
        pWVar16 = pWVar31;
        if (pvVar12 != (void *)0x0) {
          if (*(int *)((int)pvVar12 + 0xc) == 0) {
            pWVar31 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89944();
          }
          pWVar16 = pWVar31;
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x10) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x10),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(int *)((int)pvVar12 + 0xc) == 0) {
                pWVar31 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89944();
              }
              pWVar16 = pWVar31;
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x10) != (UnityEngine_GameObject *)0x0
                 ) {
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x10),false,(void *)0x0);
                pvVar12 = extraout_r2_05;
                goto LAB_0006c53e;
              }
            }
          }
        }
        goto LAB_0006e03e;
      }
      if ((pWVar16->klass != *(void **)PTR_DAT_0127c750) || (pWVar16 == (Weapon *)0x0)) {
LAB_0006c4b4:
        pWVar31 = pWVar16;
        if (pWVar16->klass != *(void **)puVar25) {
          pWVar31 = (Weapon *)0x0;
        }
        goto LAB_0006c4c2;
      }
      unaff_r10 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar16->klass);
      if (iVar10 != 0) goto LAB_0006c4b4;
      goto LAB_0006e068;
    }
LAB_0006c53e:
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_550 = original;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x19,pvVar12);
    pvVar12 = extraout_r2_06;
    if (0.0 < extraout_r0_04) {
      __this = pPStack_1fc->powerObj;
      if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      unaff_r10 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar32 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_2d4,pPStack_1fc->playerTransform);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar35 = UnityEngine.Vector3::get_up(auStack_2e0,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_2d8;
      pWStack_56c = (Weapon *)0x3f000000;
      pWStack_568 = (Weapon *)0x0;
      UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_2ec,UVar35,d_00,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = (Weapon *)UStack_2d4.m_UnityRuntimeReferenceData.instanceID;
      pWStack_56c = (Weapon *)uStack_2ec;
      pWStack_568 = (Weapon *)uStack_2e8;
      pWStack_564 = (Weapon *)uStack_2e4;
      pWStack_560 = (Weapon *)0x0;
      b_04.y = (float)extraout_s4_01;
      b_04.x = (float)extraout_s3_00;
      b_04.z = extraout_s5_01;
      UnityEngine.Vector3::op_Addition(apvStack_2f8,UVar35,b_04,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      __this_07 = (UnityEngine_Color)
                  UnityEngine.Quaternion::get_identity
                            (&UStack_314.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_2f0;
      pWStack_56c = UStack_314.m_UnityRuntimeReferenceData.cachedPtr;
      pWStack_568 = pWStack_304;
      pWStack_564 = pWStack_300;
      pWStack_560 = pWStack_2fc;
      uStack_55c = 0;
      UVar36.x = __this_07.a;
      UVar36.y = (float)extraout_s4_02;
      UVar36.w = (float)extraout_s6_00;
      UVar36.z = (float)extraout_s5_02;
      pWVar16 = (Weapon *)
                UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pWStack_550,__this_07._0_12_,UVar36,
                           apvStack_2f8[0]);
      if (__this != (LocalPlayer *)0x0) {
        if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          __this_07.r = (float)func_0x00e89944();
          __this_07.g = (float)extraout_var._0_4_;
          __this_07.b = (float)extraout_var._4_4_;
          __this_07.a = (float)extraout_var._8_4_;
        }
        original = (Weapon *)PTR_DAT_0127c750;
        if (pWVar16 == (Weapon *)0x0) {
          pWVar16 = (Weapon *)0x0;
          original = pWStack_2f0;
        }
        else {
          if ((pWVar16->klass == *(void **)PTR_DAT_0127c750) && (pWVar16 != (Weapon *)0x0)) {
            unaff_r10 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar16->klass);
            __this_07.g = (float)extraout_var_00._0_4_;
            __this_07.b = (float)extraout_var_00._4_4_;
            __this_07.a = (float)extraout_var_00._8_4_;
            __this_07.r = extraout_s0_01;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (pWVar16->klass != original->klass) {
            pWVar16 = (Weapon *)0x0;
          }
        }
        unaff_r10 = (Weapon *)0xffffffff;
        __this->userID = (int)pWVar16;
        pvVar12 = pPStack_1fc->powerObj;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 2) {
            pWVar16 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            __this_07.r = (float)func_0x00e89944();
            __this_07.g = (float)extraout_var_01._0_4_;
            __this_07.b = (float)extraout_var_01._4_4_;
            __this_07.a = (float)extraout_var_01._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x14) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x14),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 2) {
                pWVar16 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                __this_07.r = (float)func_0x00e89944();
                __this_07.g = (float)extraout_var_02._0_4_;
                __this_07.b = (float)extraout_var_02._4_4_;
                __this_07.a = (float)extraout_var_02._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x14) != (UnityEngine_GameObject *)0x0
                 ) {
                pWVar26 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x14),false,(void *)0x0);
                pUVar32 = (UnityEngine_Object *)0x3f800000;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pWStack_570 = (Weapon *)0x3f800000;
                pWStack_56c = (Weapon *)0x0;
                UnityEngine.Color::_ctor(__this_07,r,g,b,a,&pvStack_22c);
                pWStack_224 = (Weapon *)0x3f800000;
                pWVar16 = pPStack_1fc->powerObj;
                if (pWVar16 == (Weapon *)0x0) goto LAB_0006e00c;
                if ((uint)pWVar16->lastAttackTime < 2) {
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  func_0x00e89b48();
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  __this_07.r = (float)func_0x00e89944();
                  __this_07.g = (float)extraout_var_03._0_4_;
                  __this_07.b = (float)extraout_var_03._4_4_;
                  __this_07.a = (float)extraout_var_03._8_4_;
                }
                if (pWVar16->projectile != (UnityEngine_GameObject *)0x0) {
                  pWVar26 = (Weapon *)0xffffffff;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar19 = UnityEngine.GameObject::get_renderer(pWVar16->projectile,(void *)0x0);
                  if (pUVar19 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar32 = (UnityEngine_Object *)0x0;
                  pUVar20 = UnityEngine.Renderer::get_material(pUVar19,(void *)0x0);
                  pWVar31 = pWStack_220;
                  if (pUVar20 != (UnityEngine_Material *)0x0) {
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pWStack_570 = pWStack_224;
                    pWStack_56c = pWStack_220;
                    pWStack_568 = (Weapon *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar20,*(System_String **)PTR_DAT_0127c8a4,__this_07,pvStack_22c);
                    pvVar12 = extraout_r2_07;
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
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x1e,pvVar12);
    pvVar12 = extraout_r2_08;
    if (0.0 < extraout_r0_05) {
      __this = pPStack_1fc->powerObj;
      if (pPStack_1fc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (Weapon *)0xffffffff;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pUVar32 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_314,pPStack_1fc->playerTransform);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UVar35 = UnityEngine.Vector3::get_up(auStack_320,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_318;
        pWStack_56c = (Weapon *)0x3f000000;
        pWStack_568 = (Weapon *)0x0;
        UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_32c,UVar35,d_01,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = (Weapon *)UStack_314.m_UnityRuntimeReferenceData.instanceID;
        pWStack_56c = (Weapon *)uStack_32c;
        pWStack_568 = (Weapon *)uStack_328;
        pWStack_564 = (Weapon *)uStack_324;
        pWStack_560 = (Weapon *)0x0;
        b_05.y = (float)extraout_s4_03;
        b_05.x = (float)extraout_s3_01;
        b_05.z = extraout_s5_03;
        UnityEngine.Vector3::op_Addition(apvStack_338,UVar35,b_05,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        __this_08 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_354.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_330;
        pWStack_56c = UStack_354.m_UnityRuntimeReferenceData.cachedPtr;
        pWStack_568 = pWStack_344;
        pWStack_564 = pWStack_340;
        pWStack_560 = pWStack_33c;
        uStack_55c = 0;
        rotation_00.x = __this_08.a;
        rotation_00.y = (float)extraout_s4_04;
        rotation_00.w = (float)extraout_s6_01;
        rotation_00.z = (float)extraout_s5_04;
        pWVar16 = (Weapon *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pWStack_550,__this_08._0_12_,
                             rotation_00,apvStack_338[0]);
        if (__this == (LocalPlayer *)0x0) goto LAB_0006e018;
        if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          __this_08.r = (float)func_0x00e89944();
          __this_08.g = (float)extraout_var_04._0_4_;
          __this_08.b = (float)extraout_var_04._4_4_;
          __this_08.a = (float)extraout_var_04._8_4_;
        }
        original = (Weapon *)PTR_DAT_0127c750;
        if (pWVar16 == (Weapon *)0x0) {
          pWVar16 = (Weapon *)0x0;
          original = pWStack_330;
        }
        else {
          if ((pWVar16->klass == *(void **)PTR_DAT_0127c750) && (pWVar16 != (Weapon *)0x0)) {
            unaff_r10 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar16->klass);
            __this_08.g = (float)extraout_var_05._0_4_;
            __this_08.b = (float)extraout_var_05._4_4_;
            __this_08.a = (float)extraout_var_05._8_4_;
            __this_08.r = extraout_s0_02;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (pWVar16->klass != original->klass) {
            pWVar16 = (Weapon *)0x0;
          }
        }
        unaff_r10 = (Weapon *)0xffffffff;
        *(Weapon **)&__this->seatID = pWVar16;
        pvVar12 = pPStack_1fc->powerObj;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 3) {
            pWVar16 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            __this_08.r = (float)func_0x00e89944();
            __this_08.g = (float)extraout_var_06._0_4_;
            __this_08.b = (float)extraout_var_06._4_4_;
            __this_08.a = (float)extraout_var_06._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x18) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x18),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 3) {
                pWVar16 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                __this_08.r = (float)func_0x00e89944();
                __this_08.g = (float)extraout_var_07._0_4_;
                __this_08.b = (float)extraout_var_07._4_4_;
                __this_08.a = (float)extraout_var_07._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x18) != (UnityEngine_GameObject *)0x0
                 ) {
                pWVar26 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x18),false,(void *)0x0);
                pUVar32 = (UnityEngine_Object *)0x3f800000;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pWStack_570 = (Weapon *)0x3f800000;
                pWStack_56c = (Weapon *)0x0;
                UnityEngine.Color::_ctor(__this_08,r_00,g_00,b_00,a_00,&pvStack_23c);
                pvStack_238 = (void *)0x3f800000;
                pWVar16 = pPStack_1fc->powerObj;
                if (pWVar16 == (Weapon *)0x0) goto LAB_0006e00c;
                if ((uint)pWVar16->lastAttackTime < 3) {
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  func_0x00e89b48();
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  __this_08.r = (float)func_0x00e89944();
                  __this_08.g = (float)extraout_var_08._0_4_;
                  __this_08.b = (float)extraout_var_08._4_4_;
                  __this_08.a = (float)extraout_var_08._8_4_;
                }
                if ((UnityEngine_GameObject *)pWVar16->cameraComponent !=
                    (UnityEngine_GameObject *)0x0) {
                  pWVar26 = (Weapon *)0xffffffff;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar19 = UnityEngine.GameObject::get_renderer
                                      ((UnityEngine_GameObject *)pWVar16->cameraComponent,
                                       (void *)0x0);
                  if (pUVar19 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar32 = (UnityEngine_Object *)0x0;
                  pUVar20 = UnityEngine.Renderer::get_material(pUVar19,(void *)0x0);
                  pWVar31 = pWStack_230;
                  if (pUVar20 != (UnityEngine_Material *)0x0) {
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pWStack_570 = pWStack_234;
                    pWStack_56c = pWStack_230;
                    pWStack_568 = (Weapon *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar20,*(System_String **)PTR_DAT_0127c8a4,__this_08,pvStack_23c);
                    pvVar12 = extraout_r2_09;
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
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x1f,pvVar12);
    pvVar12 = extraout_r2_10;
    if (0.0 < extraout_r0_06) {
      __this = pPStack_1fc->powerObj;
      if (pPStack_1fc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (Weapon *)0xffffffff;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pUVar32 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_354,pPStack_1fc->playerTransform);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UVar35 = UnityEngine.Vector3::get_up(auStack_360,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_358;
        pWStack_56c = (Weapon *)0x3f000000;
        pWStack_568 = (Weapon *)0x0;
        UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_36c,UVar35,d_02,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = (Weapon *)UStack_354.m_UnityRuntimeReferenceData.instanceID;
        pWStack_56c = (Weapon *)uStack_36c;
        pWStack_568 = (Weapon *)uStack_368;
        pWStack_564 = (Weapon *)uStack_364;
        pWStack_560 = (Weapon *)0x0;
        b_06.y = (float)extraout_s4_05;
        b_06.x = (float)extraout_s3_02;
        b_06.z = extraout_s5_05;
        UnityEngine.Vector3::op_Addition(apvStack_378,UVar35,b_06,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        __this_09 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_394.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_370;
        pWStack_56c = UStack_394.m_UnityRuntimeReferenceData.cachedPtr;
        pWStack_568 = pWStack_384;
        pWStack_564 = pWStack_380;
        pWStack_560 = pWStack_37c;
        uStack_55c = 0;
        rotation_01.x = __this_09.a;
        rotation_01.y = (float)extraout_s4_06;
        rotation_01.w = (float)extraout_s6_02;
        rotation_01.z = (float)extraout_s5_06;
        pWVar16 = (Weapon *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pWStack_550,__this_09._0_12_,
                             rotation_01,apvStack_378[0]);
        if (__this == (LocalPlayer *)0x0) goto LAB_0006e018;
        if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          __this_09.r = (float)func_0x00e89944();
          __this_09.g = (float)extraout_var_09._0_4_;
          __this_09.b = (float)extraout_var_09._4_4_;
          __this_09.a = (float)extraout_var_09._8_4_;
        }
        original = (Weapon *)PTR_DAT_0127c750;
        if (pWVar16 == (Weapon *)0x0) {
          pWVar16 = (Weapon *)0x0;
          original = pWStack_370;
        }
        else {
          if ((pWVar16->klass == *(void **)PTR_DAT_0127c750) && (pWVar16 != (Weapon *)0x0)) {
            unaff_r10 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar16->klass);
            __this_09.g = (float)extraout_var_10._0_4_;
            __this_09.b = (float)extraout_var_10._4_4_;
            __this_09.a = (float)extraout_var_10._8_4_;
            __this_09.r = extraout_s0_03;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (pWVar16->klass != original->klass) {
            pWVar16 = (Weapon *)0x0;
          }
        }
        unaff_r10 = (Weapon *)0xffffffff;
        __this->weapon = pWVar16;
        pvVar12 = pPStack_1fc->powerObj;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 4) {
            pWVar16 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            __this_09.r = (float)func_0x00e89944();
            __this_09.g = (float)extraout_var_11._0_4_;
            __this_09.b = (float)extraout_var_11._4_4_;
            __this_09.a = (float)extraout_var_11._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x1c) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x1c),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 4) {
                pWVar16 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                __this_09.r = (float)func_0x00e89944();
                __this_09.g = (float)extraout_var_12._0_4_;
                __this_09.b = (float)extraout_var_12._4_4_;
                __this_09.a = (float)extraout_var_12._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x1c) != (UnityEngine_GameObject *)0x0
                 ) {
                pWVar26 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x1c),false,(void *)0x0);
                pUVar32 = (UnityEngine_Object *)0x3f800000;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pWStack_570 = (Weapon *)0x3f800000;
                pWStack_56c = (Weapon *)0x0;
                UnityEngine.Color::_ctor(__this_09,r_01,g_01,b_01,a_01,&pvStack_24c);
                pvStack_24c = (void *)0x3f800000;
                pWStack_244 = (Weapon *)0x3f800000;
                pWVar16 = pPStack_1fc->powerObj;
                if (pWVar16 == (Weapon *)0x0) goto LAB_0006e00c;
                if ((uint)pWVar16->lastAttackTime < 4) {
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  func_0x00e89b48();
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  __this_09.r = (float)func_0x00e89944();
                  __this_09.g = (float)extraout_var_13._0_4_;
                  __this_09.b = (float)extraout_var_13._4_4_;
                  __this_09.a = (float)extraout_var_13._8_4_;
                }
                if ((UnityEngine_GameObject *)pWVar16->cameraTransform !=
                    (UnityEngine_GameObject *)0x0) {
                  pWVar26 = (Weapon *)0xffffffff;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar19 = UnityEngine.GameObject::get_renderer
                                      ((UnityEngine_GameObject *)pWVar16->cameraTransform,
                                       (void *)0x0);
                  if (pUVar19 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar32 = (UnityEngine_Object *)0x0;
                  pUVar20 = UnityEngine.Renderer::get_material(pUVar19,(void *)0x0);
                  pWVar31 = pWStack_240;
                  if (pUVar20 != (UnityEngine_Material *)0x0) {
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pWStack_570 = pWStack_244;
                    pWStack_56c = pWStack_240;
                    pWStack_568 = (Weapon *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar20,*(System_String **)PTR_DAT_0127c8a4,__this_09,pvStack_24c);
                    pvVar12 = extraout_r2_11;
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
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x2f,pvVar12);
    pvVar12 = extraout_r2_12;
    if (0.0 < extraout_r0_07) {
      __this = pPStack_1fc->powerObj;
      if (pPStack_1fc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (Weapon *)0xffffffff;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pUVar32 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position(&UStack_394,pPStack_1fc->playerTransform);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UVar35 = UnityEngine.Vector3::get_up(auStack_3a0,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_398;
        pWStack_56c = (Weapon *)0x3f000000;
        pWStack_568 = (Weapon *)0x0;
        UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_3ac,UVar35,d_03,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = (Weapon *)UStack_394.m_UnityRuntimeReferenceData.instanceID;
        pWStack_56c = (Weapon *)uStack_3ac;
        pWStack_568 = (Weapon *)uStack_3a8;
        pWStack_564 = (Weapon *)uStack_3a4;
        pWStack_560 = (Weapon *)0x0;
        b_07.y = (float)extraout_s4_07;
        b_07.x = (float)extraout_s3_03;
        b_07.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(apvStack_3b8,UVar35,b_07,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        __this_10 = (UnityEngine_Color)
                    UnityEngine.Quaternion::get_identity
                              (&UStack_3d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_3b0;
        pWStack_56c = UStack_3d4.m_UnityRuntimeReferenceData.cachedPtr;
        pWStack_568 = pWStack_3c4;
        pWStack_564 = pWStack_3c0;
        pWStack_560 = pWStack_3bc;
        uStack_55c = 0;
        rotation_02.x = __this_10.a;
        rotation_02.y = (float)extraout_s4_08;
        rotation_02.w = (float)extraout_s6_03;
        rotation_02.z = (float)extraout_s5_08;
        pWVar16 = (Weapon *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)pWStack_550,__this_10._0_12_,
                             rotation_02,apvStack_3b8[0]);
        if (__this == (LocalPlayer *)0x0) goto LAB_0006e018;
        if (__this->playerTransform < (UnityEngine_Transform *)0x5) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          __this_10.r = (float)func_0x00e89944();
          __this_10.g = (float)extraout_var_14._0_4_;
          __this_10.b = (float)extraout_var_14._4_4_;
          __this_10.a = (float)extraout_var_14._8_4_;
        }
        original = (Weapon *)PTR_DAT_0127c750;
        if (pWVar16 == (Weapon *)0x0) {
          pWVar16 = (Weapon *)0x0;
          original = pWStack_3b0;
        }
        else {
          if ((pWVar16->klass == *(void **)PTR_DAT_0127c750) && (pWVar16 != (Weapon *)0x0)) {
            unaff_r10 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar16->klass);
            __this_10.g = (float)extraout_var_15._0_4_;
            __this_10.b = (float)extraout_var_15._4_4_;
            __this_10.a = (float)extraout_var_15._8_4_;
            __this_10.r = extraout_s0_04;
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (pWVar16->klass != original->klass) {
            pWVar16 = (Weapon *)0x0;
          }
        }
        unaff_r10 = (Weapon *)0xffffffff;
        __this->weaponList = pWVar16;
        pvVar12 = pPStack_1fc->powerObj;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 5) {
            pWVar16 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            __this_10.r = (float)func_0x00e89944();
            __this_10.g = (float)extraout_var_16._0_4_;
            __this_10.b = (float)extraout_var_16._4_4_;
            __this_10.a = (float)extraout_var_16._8_4_;
          }
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x20) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x20),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 5) {
                pWVar16 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                __this_10.r = (float)func_0x00e89944();
                __this_10.g = (float)extraout_var_17._0_4_;
                __this_10.b = (float)extraout_var_17._4_4_;
                __this_10.a = (float)extraout_var_17._8_4_;
              }
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x20) != (UnityEngine_GameObject *)0x0
                 ) {
                pWVar26 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x20),false,(void *)0x0);
                pUVar32 = (UnityEngine_Object *)0x3f800000;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pWStack_570 = (Weapon *)0x3f800000;
                pWStack_56c = (Weapon *)0x0;
                UnityEngine.Color::_ctor
                          (__this_10,r_02,g_02,b_02,a_02,
                           &UStack_268.m_UnityRuntimeReferenceData.cachedPtr);
                UStack_268.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x3f800000;
                pWStack_254 = (Weapon *)0x3f800000;
                pWVar16 = pPStack_1fc->powerObj;
                if (pWVar16 == (Weapon *)0x0) goto LAB_0006e00c;
                if ((uint)pWVar16->lastAttackTime < 5) {
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  func_0x00e89b48();
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  __this_10.r = (float)func_0x00e89944();
                  __this_10.g = (float)extraout_var_18._0_4_;
                  __this_10.b = (float)extraout_var_18._4_4_;
                  __this_10.a = (float)extraout_var_18._8_4_;
                }
                if (pWVar16->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
                  pWVar26 = (Weapon *)0xffffffff;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar19 = UnityEngine.GameObject::get_renderer
                                      ((UnityEngine_GameObject *)pWVar16->gameCamera,(void *)0x0);
                  if (pUVar19 == (UnityEngine_Renderer *)0x0) goto LAB_0006e00c;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  pUVar32 = (UnityEngine_Object *)0x0;
                  pUVar20 = UnityEngine.Renderer::get_material(pUVar19,(void *)0x0);
                  pWVar31 = pWStack_250;
                  if (pUVar20 != (UnityEngine_Material *)0x0) {
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pWStack_570 = pWStack_254;
                    pWStack_56c = pWStack_250;
                    pWStack_568 = (Weapon *)0x0;
                    UnityEngine.Material::SetColor
                              (pUVar20,*(System_String **)PTR_DAT_0127c8a4,__this_10,
                               UStack_268.m_UnityRuntimeReferenceData.cachedPtr);
                    pvVar12 = extraout_r2_13;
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
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x30,pvVar12);
    pvVar12 = extraout_r2_14;
    if (0.0 < extraout_r0_08) {
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127cfe8,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar21 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cfec,(void *)0x0);
      pUVar32 = (UnityEngine_Object *)0x0;
      if ((pUVar21 != (UnityEngine_Object *)0x0) && (pUVar21->klass == *(void **)PTR_DAT_0127c750))
      {
        pUVar32 = pUVar21;
      }
      __this = pPStack_1fc->powerObj;
      if (pPStack_1fc->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r10 = (Weapon *)0xffffffff;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_3d4,pPStack_1fc->playerTransform);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UVar35 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_3d8;
        pWStack_56c = (Weapon *)0x3f99999a;
        pWStack_568 = (Weapon *)0x0;
        UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_3ec,UVar35,d_04,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = (Weapon *)UStack_3d4.m_UnityRuntimeReferenceData.instanceID;
        pWStack_56c = (Weapon *)uStack_3ec;
        pWStack_568 = (Weapon *)uStack_3e8;
        pWStack_564 = (Weapon *)uStack_3e4;
        pWStack_560 = (Weapon *)0x0;
        b_08.y = (float)extraout_s4_09;
        b_08.x = (float)extraout_s3_04;
        b_08.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition(apvStack_3f8,UVar35,b_08,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        UVar36 = UnityEngine.Quaternion::get_identity
                           (&UStack_414.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWStack_570 = pWStack_3f0;
        pWStack_56c = UStack_414.m_UnityRuntimeReferenceData.cachedPtr;
        pWStack_568 = pWStack_404;
        pWStack_564 = pWStack_400;
        pWStack_560 = pWStack_3fc;
        uStack_55c = 0;
        rotation_03.x = UVar36.w;
        rotation_03.y = (float)extraout_s4_10;
        rotation_03.w = (float)extraout_s6_04;
        rotation_03.z = (float)extraout_s5_10;
        pWVar31 = (Weapon *)
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUVar32,UVar36._0_12_,rotation_03,apvStack_3f8[0]);
        pWVar16 = pWVar31;
        if (__this == (LocalPlayer *)0x0) goto LAB_0006e018;
        if (__this->playerTransform < (UnityEngine_Transform *)0x6) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89944();
        }
        original = (Weapon *)PTR_DAT_0127c750;
        if (pWVar31 == (Weapon *)0x0) {
          pWVar31 = (Weapon *)0x0;
          original = pWStack_3f0;
        }
        else {
          if ((pWVar31->klass == *(void **)PTR_DAT_0127c750) && (pWVar31 != (Weapon *)0x0)) {
            unaff_r10 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar31->klass);
            if (iVar10 == 0) goto LAB_0006e068;
          }
          if (pWVar31->klass != original->klass) {
            pWVar31 = (Weapon *)0x0;
          }
        }
        unaff_r10 = (Weapon *)0xffffffff;
        __this->lastUpdateNearestPointTimer = (Timer *)pWVar31;
        pvVar12 = pPStack_1fc->powerObj;
        pWVar16 = pWVar31;
        if (pvVar12 != (void *)0x0) {
          if (*(uint *)((int)pvVar12 + 0xc) < 6) {
            pWVar31 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89b48();
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            func_0x00e89944();
          }
          pWVar16 = pWVar31;
          if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x24) != (UnityEngine_GameObject *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            pUVar29 = UnityEngine.GameObject::get_transform
                                (*(UnityEngine_GameObject **)((int)pvVar12 + 0x24),(void *)0x0);
            if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
            pLStack_1f0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
            pvVar12 = pPStack_1fc->powerObj;
            if (pvVar12 != (void *)0x0) {
              if (*(uint *)((int)pvVar12 + 0xc) < 6) {
                pWVar31 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89b48();
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                func_0x00e89944();
              }
              pWVar16 = pWVar31;
              if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x24) != (UnityEngine_GameObject *)0x0
                 ) {
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                UnityEngine.GameObject::SetActiveRecursively
                          (*(UnityEngine_GameObject **)((int)pvVar12 + 0x24),false,(void *)0x0);
                pvVar12 = extraout_r2_15;
                goto LAB_0006d03c;
              }
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
LAB_0006d03c:
    pWVar16 = pWVar31;
    if (pPStack_1fc->playerSkill == (PlayerSkill *)0x0) goto LAB_0006e03e;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    PlayerSkill::GetSkill(pPStack_1fc->playerSkill,0x38,pvVar12);
    if (extraout_r0_09 <= 0.0) {
LAB_0006d266:
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWVar18 = (Weapon *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff4,(void *)0x0);
      unaff_r10 = (Weapon *)0x0;
      if ((pWVar18 != (Weapon *)0x0) && (pWVar18->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r10 = pWVar18;
      }
      pWVar16 = pWVar31;
      if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      __this = (LocalPlayer *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar32 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_478,pPStack_1fc->playerTransform);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_494.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = (Weapon *)UStack_478.m_UnityRuntimeReferenceData.instanceID;
      pWStack_56c = UStack_494.m_UnityRuntimeReferenceData.cachedPtr;
      pWStack_568 = pWStack_484;
      pWStack_564 = pWStack_480;
      pWStack_560 = pWStack_47c;
      uStack_55c = 0;
      rotation_05.x = UVar36.w;
      rotation_05.y = (float)extraout_s4_14;
      rotation_05.w = (float)extraout_s6_06;
      rotation_05.z = (float)extraout_s5_14;
      pUVar21 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar36._0_12_,rotation_05,
                           UStack_478.klass);
      pWVar16 = pWStack_47c;
      if ((pUVar21 == (UnityEngine_Object *)0x0) ||
         (pUStack_54c = (UnityEngine_Object *)PTR_DAT_0127c750,
         pUVar21->klass != *(void **)PTR_DAT_0127c750)) goto LAB_0006e020;
      pPStack_1fc->mSlowDownEffectObj = (UnityEngine_GameObject *)pUVar21;
      if (pUVar21 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar29 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar21,(void *)0x0)
      ;
      original = (Weapon *)UStack_478.m_UnityRuntimeReferenceData.instanceID;
      if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
      if (pPStack_1fc->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively
                (pPStack_1fc->mSlowDownEffectObj,false,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWVar18 = (Weapon *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127cff8,(void *)0x0);
      unaff_r10 = (Weapon *)0x0;
      if ((pWVar18 != (Weapon *)0x0) && (pWVar18->klass == pUStack_54c->klass)) {
        unaff_r10 = pWVar18;
      }
      if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      __this = (LocalPlayer *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar32 = (UnityEngine_Object *)0x0;
      UnityEngine.Transform::get_position(&UStack_494,pPStack_1fc->playerTransform);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar35 = UnityEngine.Vector3::get_up(auStack_4a0,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_498;
      pWStack_56c = (Weapon *)0x3f800000;
      pWStack_568 = (Weapon *)0x0;
      UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_4ac,UVar35,d_07,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = (Weapon *)UStack_494.m_UnityRuntimeReferenceData.instanceID;
      pWStack_56c = (Weapon *)uStack_4ac;
      pWStack_568 = (Weapon *)uStack_4a8;
      pWStack_564 = (Weapon *)uStack_4a4;
      pWStack_560 = (Weapon *)0x0;
      b_11.y = (float)extraout_s4_15;
      b_11.x = (float)extraout_s3_07;
      b_11.z = extraout_s5_15;
      UnityEngine.Vector3::op_Addition(apvStack_4b8,UVar35,b_11,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_4d4.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_4b0;
      pWStack_56c = UStack_4d4.m_UnityRuntimeReferenceData.cachedPtr;
      pWStack_568 = pWStack_4c4;
      pWStack_564 = pWStack_4c0;
      pWStack_560 = pWStack_4bc;
      uStack_55c = 0;
      rotation_06.x = UVar36.w;
      rotation_06.y = (float)extraout_s4_16;
      rotation_06.w = (float)extraout_s6_07;
      rotation_06.z = (float)extraout_s5_16;
      pUVar21 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar36._0_12_,rotation_06,
                           apvStack_4b8[0]);
      pWVar16 = pWStack_4c0;
      if ((pUVar21 == (UnityEngine_Object *)0x0) || (pUVar21->klass != pUStack_54c->klass)) {
        pPStack_1fc->mTrackEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_1fc->mTrackEffectObj = (UnityEngine_GameObject *)pUVar21;
      if (pUVar21 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar29 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar21,(void *)0x0)
      ;
      original = pWStack_4b0;
      if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
      if (pPStack_1fc->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar32 = (UnityEngine_Object *)0x0;
      UnityEngine.GameObject::SetActive(pPStack_1fc->mTrackEffectObj,false,(void *)0x0);
      if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e018;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_4d4,pPStack_1fc->playerTransform);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar35 = UnityEngine.Vector3::get_up(auStack_4e0,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_4d8;
      pWStack_56c = (Weapon *)0x3f000000;
      pWStack_568 = (Weapon *)0x0;
      UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_4ec,UVar35,d_08,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = (Weapon *)UStack_4d4.m_UnityRuntimeReferenceData.instanceID;
      pWStack_56c = (Weapon *)uStack_4ec;
      pWStack_568 = (Weapon *)uStack_4e8;
      pWStack_564 = (Weapon *)uStack_4e4;
      pWStack_560 = (Weapon *)0x0;
      b_12.y = (float)extraout_s4_17;
      b_12.x = (float)extraout_s3_08;
      b_12.z = extraout_s5_17;
      UnityEngine.Vector3::op_Addition(apvStack_4f8,UVar35,b_12,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UVar36 = UnityEngine.Quaternion::get_identity
                         (&UStack_514.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_570 = pWStack_4f0;
      pWStack_56c = UStack_514.m_UnityRuntimeReferenceData.cachedPtr;
      pWStack_568 = pWStack_504;
      pWStack_564 = pWStack_500;
      pWStack_560 = pWStack_4fc;
      uStack_55c = 0;
      rotation_07.x = UVar36.w;
      rotation_07.y = (float)extraout_s4_18;
      rotation_07.w = (float)extraout_s6_08;
      rotation_07.z = (float)extraout_s5_18;
      pUVar21 = UnityEngine.Object::Instantiate
                          ((void *)0x0,(UnityEngine_Object *)pWStack_550,UVar36._0_12_,rotation_07,
                           apvStack_4f8[0]);
      pWVar16 = pWStack_4f0;
      if ((pUVar21 == (UnityEngine_Object *)0x0) || (pUVar21->klass != pUStack_54c->klass)) {
        pPStack_1fc->itemAssistEffectObj = (UnityEngine_GameObject *)0x0;
        goto LAB_0006e03e;
      }
      pPStack_1fc->itemAssistEffectObj = (UnityEngine_GameObject *)pUVar21;
      if (pUVar21 == (UnityEngine_Object *)0x0) goto LAB_0006e03e;
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar29 = UnityEngine.GameObject::get_transform((UnityEngine_GameObject *)pUVar21,(void *)0x0)
      ;
      original = pWStack_500;
      if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
      if (pPStack_1fc->itemAssistEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_0006e03e;
      unaff_r10 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      UnityEngine.GameObject::SetActiveRecursively
                (pPStack_1fc->itemAssistEffectObj,false,(void *)0x0);
      pUVar32 = (UnityEngine_Object *)PTR_DAT_0127ccb4;
      pWVar16 = pPStack_1fc->powerTimer;
      pWVar18 = (Weapon *)0x4;
      do {
        original = pWVar18;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pTVar22 = (Timer *)func_0x00e919f4(pUVar32->klass);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        Timer::_ctor(pTVar22,(void *)0x0);
        if (pWVar16 == (Weapon *)0x0) goto LAB_0006e03e;
        __this = (LocalPlayer *)&original[-1].<Name>k__BackingField;
        if ((undefined1 *)pWVar16->lastAttackTime <= __this) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89944();
        }
        if (pTVar22 != (Timer *)0x0) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)pWVar16->klass + 0x18),pTVar22->klass);
          if (iVar10 != 0) goto LAB_0006d5ac;
LAB_0006dff6:
          pWVar26 = (Weapon *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89c8c();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00047c54();
          goto LAB_0006e006;
        }
LAB_0006d5ac:
        (&pWVar16->klass)[(int)original] = pTVar22;
        pWVar16 = pPStack_1fc->powerCDTimer;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pTVar22 = (Timer *)func_0x00e919f4(pUVar32->klass);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = extraout_s0_05;
        Timer::_ctor(pTVar22,(void *)0x0);
        if (pWVar16 == (Weapon *)0x0) goto LAB_0006e03e;
        if ((undefined1 *)pWVar16->lastAttackTime <= __this) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          fVar33 = (float)func_0x00e89944();
        }
        if (pTVar22 != (Timer *)0x0) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)pWVar16->klass + 0x18),pTVar22->klass);
          fVar33 = extraout_s0_06;
          if (iVar10 == 0) goto LAB_0006dff6;
        }
        (&pWVar16->klass)[(int)original] = pTVar22;
        pWVar16 = pPStack_1fc->powerTimer;
        pWVar18 = (Weapon *)((int)&original->klass + 1);
      } while ((int)((int)&original[-1].<Name>k__BackingField + 1) < 10);
      if (pWVar16 == (Weapon *)0x0) goto LAB_0006e03e;
      if (pWVar16->lastAttackTime == 0.0) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      ppUVar1 = &pWVar16->hitParticles;
      if ((Timer *)*ppUVar1 == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer((Timer *)*ppUVar1,fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(int *)((int)pvVar12 + 0xc) == 0) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x10) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x10),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 2) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x14),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 2) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x14) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x14),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 3) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x18),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 3) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x18) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x18),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 4) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x1c),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 4) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x1c) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x1c),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 5) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x20),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 5) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x20) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x20),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 6) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x24),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 6) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x24) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x24),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 7) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x28),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 7) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x28) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x28),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 8) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x2c),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 8) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x2c) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x2c),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 9) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x30),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 9) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x30) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x30),fVar33,false,(void *)0x1);
      pvVar12 = pPStack_1fc->powerTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 10) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x34),fVar33,false,(void *)0x0);
      pvVar12 = pPStack_1fc->powerCDTimer;
      pWVar26 = (Weapon *)0x0;
      if (pvVar12 == (void *)0x0) goto LAB_0006e006;
      if (*(uint *)((int)pvVar12 + 0xc) < 10) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        fVar33 = (float)func_0x00e89944();
      }
      pWVar16 = (Weapon *)0xffffffff;
      if (*(Timer **)((int)pvVar12 + 0x34) == (Timer *)0x0) goto LAB_0006e03e;
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(*(Timer **)((int)pvVar12 + 0x34),fVar33,false,(void *)0x1);
      if (pPStack_1fc->comboTimer == (Timer *)0x0) goto LAB_0006e00c;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      Timer::SetTimer(pPStack_1fc->comboTimer,fVar33,false,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar23 = UnityEngine.GameObject::GetComponent
                          (pUStack_1f8,*(System_String **)PTR_DAT_0127cffc,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar29 = (UnityEngine_Transform *)func_0x00055ca4(pUVar23,*(undefined4 *)PTR_DAT_0127ccbc);
      if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
      pUVar32 = (UnityEngine_Object *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar17 = UnityEngine.Transform::Find(pUVar29,*(System_String **)PTR_DAT_0127cda8,(void *)0x0)
      ;
      puVar25 = PTR_DAT_0127d000;
      pPStack_1fc->mSpine = pUVar17;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar17 = UnityEngine.Transform::Find(pUVar29,*(System_String **)puVar25,(void *)0x0);
      puVar25 = PTR_DAT_0127d004;
      pPStack_1fc->mHead = pUVar17;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pUVar17 = UnityEngine.Transform::Find(pUVar29,*(System_String **)puVar25,(void *)0x0);
      puVar25 = PTR_DAT_0127c970;
      pPStack_1fc->mWeapon = pUVar17;
      uVar7 = *(undefined4 *)puVar25;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      func_0x00e87108(uVar7);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      __this = (LocalPlayer *)func_0x00e860a0(uVar7,2);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWStack_550 = (Weapon *)
                    UnityEngine.Transform::Find
                              (pUVar29,*(System_String **)PTR_DAT_0127d008,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      unaff_r10 = (Weapon *)
                  UnityEngine.Transform::Find
                            (pUVar29,*(System_String **)PTR_DAT_0127d00c,(void *)0x0);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      pWVar16 = (Weapon *)
                UnityEngine.Transform::Find(pUVar29,*(System_String **)PTR_DAT_0127d010,(void *)0x0)
      ;
      puStack_554 = (undefined4 *)PTR_DAT_0127c974;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      __this_06 = (UnityEngine_CharacterController *)
                  func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c974);
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      System.Object::_ctor(__this_06,(void *)0x0);
      (__this_06->m_UnityRuntimeReferenceData).instanceID = (int)pWStack_550;
      (__this_06->m_UnityRuntimeReferenceData).cachedPtr = unaff_r10;
      __this_06[1].klass = pWVar16;
      if (__this == (LocalPlayer *)0x0) goto LAB_0006e048;
      if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89944();
      }
      if (__this_06 == (UnityEngine_CharacterController *)0x0) {
LAB_0006dc40:
        __this->cc = __this_06;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pUVar32 = (UnityEngine_Object *)
                  UnityEngine.Transform::Find
                            (pUVar29,*(System_String **)PTR_DAT_0127d014,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        unaff_r10 = (Weapon *)
                    UnityEngine.Transform::Find
                              (pUVar29,*(System_String **)PTR_DAT_0127d018,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pUVar29 = UnityEngine.Transform::Find
                            (pUVar29,*(System_String **)PTR_DAT_0127d01c,(void *)0x0);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        puVar30 = (undefined4 *)func_0x00e919f4(*puStack_554);
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        System.Object::_ctor(puVar30,(void *)0x0);
        puVar30[2] = pUVar32;
        puVar30[3] = unaff_r10;
        puVar30[4] = pUVar29;
        if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89944();
        }
        if (puVar30 != (undefined4 *)0x0) {
          pWVar16 = (Weapon *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),*puVar30);
          if (iVar10 == 0) goto LAB_0006e050;
        }
        pWVar16 = (Weapon *)0xffffffff;
        __this->userID = (int)puVar30;
        puVar25 = PTR_DAT_0127d020;
        pPStack_1fc->mArms = __this;
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        pWVar18 = (Weapon *)
                  UnityEngine.Resources::Load((void *)0x0,*(System_String **)puVar25,(void *)0x0);
        unaff_r10 = (Weapon *)0x0;
        if ((pWVar18 != (Weapon *)0x0) && (pWVar18->klass == pUStack_54c->klass)) {
          unaff_r10 = pWVar18;
        }
        if (pPStack_1fc->playerTransform != (UnityEngine_Transform *)0x0) {
          __this = (LocalPlayer *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          pUVar32 = (UnityEngine_Object *)0x0;
          UnityEngine.Transform::get_position(&UStack_514,pPStack_1fc->playerTransform);
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          UVar36 = UnityEngine.Quaternion::get_identity
                             (&UStack_530.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          pWStack_570 = (Weapon *)UStack_514.m_UnityRuntimeReferenceData.instanceID;
          pWStack_56c = UStack_530.m_UnityRuntimeReferenceData.cachedPtr;
          pWStack_568 = pWStack_520;
          pWStack_564 = pWStack_51c;
          pWStack_560 = pWStack_518;
          uStack_55c = 0;
          rotation_08.x = UVar36.w;
          rotation_08.y = (float)extraout_s4_19;
          rotation_08.w = (float)extraout_s6_09;
          rotation_08.z = (float)extraout_s5_19;
          pUVar21 = UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r10,UVar36._0_12_,rotation_08
                               ,UStack_514.klass);
          pWVar16 = pWStack_51c;
          if ((pUVar21 == (UnityEngine_Object *)0x0) || (pUVar21->klass != pUStack_54c->klass)) {
            pPStack_1fc->chuangsongObj = (UnityEngine_GameObject *)0x0;
          }
          else {
            pPStack_1fc->chuangsongObj = (UnityEngine_GameObject *)pUVar21;
            if (pUVar21 != (UnityEngine_Object *)0x0) {
              original = (Weapon *)0xffffffff;
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              pUVar32 = (UnityEngine_Object *)0x0;
              unaff_r10 = (Weapon *)
                          UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pUVar21,(void *)0x0);
              if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e012;
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              UnityEngine.Transform::get_position(&UStack_530,pPStack_1fc->playerTransform);
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              UVar35 = UnityEngine.Vector3::get_up(&pWStack_53c,(void *)0x0);
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              pWStack_570 = (Weapon *)UStack_530.m_UnityRuntimeReferenceData.instanceID;
              pWStack_56c = pWStack_53c;
              pWStack_568 = pWStack_538;
              pWStack_564 = pWStack_534;
              pWStack_560 = (Weapon *)0x0;
              b_13.y = (float)extraout_s4_20;
              b_13.x = (float)extraout_s3_09;
              b_13.z = extraout_s5_20;
              auVar37._0_12_ =
                   UnityEngine.Vector3::op_Addition(apvStack_548,UVar35,b_13,(void *)0x0);
              auVar37._12_4_ = extraout_s3_10;
              pWVar16 = pWStack_538;
              if (unaff_r10 != (Weapon *)0x0) {
                pWVar16 = (Weapon *)0xffffffff;
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pWStack_570 = (Weapon *)0x0;
                UnityEngine.Transform::set_position
                          ((UnityEngine_Transform *)unaff_r10,auVar37._0_12_,apvStack_548[0]);
                pWVar26 = pWStack_534;
                if (pPStack_1fc->chuangsongObj == (UnityEngine_GameObject *)0x0) {
LAB_0006e006:
                  pLStack_1f0 = (LocalPlayer *)pWVar16;
                  func_0x00e899f0();
                  goto LAB_0006e00c;
                }
                pLStack_1f0 = (LocalPlayer *)0xffffffff;
                pUVar29 = UnityEngine.GameObject::get_transform
                                    (pPStack_1fc->chuangsongObj,(void *)0x0);
                if (pUVar29 != (UnityEngine_Transform *)0x0) {
                  pWVar26 = (Weapon *)0xffffffff;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  UnityEngine.Transform::set_parent
                            (pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
                  if (pPStack_1fc->chuangsongObj == (UnityEngine_GameObject *)0x0)
                  goto LAB_0006e00c;
                  pLStack_1f0 = (LocalPlayer *)0xffffffff;
                  UnityEngine.GameObject::SetActiveRecursively
                            (pPStack_1fc->chuangsongObj,false,(void *)0x0);
                  pWVar16 = (Weapon *)PTR_DAT_0127ca34;
                  pWVar26 = (Weapon *)pPStack_1fc->playerTransform;
                  if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    auVar37._0_4_ = func_0x00e97f1c();
                    auVar37._4_12_ = extraout_var_19;
                  }
                  if (pWVar26 != (Weapon *)0x0) {
                    iVar10 = *(int *)pWVar16;
                    pWVar16 = (Weapon *)0xffffffff;
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pUVar29 = UnityEngine.Transform::FindChild
                                        ((UnityEngine_Transform *)pWVar26,
                                         *(System_String **)(*(int *)(iVar10 + 0x50) + 0x24),
                                         (void *)0x0);
                    if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e006;
                    pLStack_1f0 = (LocalPlayer *)0xffffffff;
                    pUVar29 = UnityEngine.Transform::FindChild
                                        (pUVar29,*(System_String **)PTR_DAT_0127cf34,(void *)0x0);
                    if (pUVar29 != (UnityEngine_Transform *)0x0) {
                      original = (Weapon *)0xffffffff;
                      pLStack_1f0 = (LocalPlayer *)0xffffffff;
                      pWVar16 = (Weapon *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar29,
                                           *(void **)PTR_DAT_0127ca7c);
                      pLStack_1f0 = (LocalPlayer *)0xffffffff;
                      bVar5 = UnityEngine.Object::op_Inequality
                                        ((void *)0x0,(UnityEngine_Object *)pWVar16,
                                         (UnityEngine_Object *)0x0,(void *)0x0);
                      if (bVar5) {
                        if (pWVar16 == (Weapon *)0x0) goto LAB_0006e03e;
                        pWVar16->hitParticles = (UnityEngine_GameObject *)pPStack_1fc;
                      }
                      pLStack_1f0 = (LocalPlayer *)0xffffffff;
                      pUVar24 = (UVOffsetScript *)
                                UnityEngine.Component::GetComponent<GUILayer>
                                          ((UnityEngine_Component *)pUVar29,
                                           *(void **)PTR_DAT_0127ca90);
                      pPStack_1fc->bagUVOffsetScript = pUVar24;
                      if (pPStack_1fc->userState != (UserState *)0x0) {
                        pWVar16 = (Weapon *)0xffffffff;
                        pLStack_1f0 = (LocalPlayer *)0xffffffff;
                        pWVar26 = (Weapon *)0x0;
                        iVar10 = UserState::get_Enegy(pPStack_1fc->userState,(void *)0x0);
                        pPStack_1fc->initEnegy = iVar10;
                        pPStack_1fc-><NeverGotHit>k__BackingField = true;
                        pPStack_1fc-><JustMakeAShoot>k__BackingField = false;
                        pPStack_1fc-><SendingRebirthRequest>k__BackingField = false;
                        if (pPStack_1fc->lastBloodEffectTimer == (Timer *)0x0) goto LAB_0006e006;
                        pLStack_1f0 = (LocalPlayer *)0xffffffff;
                        Timer::SetTimer(pPStack_1fc->lastBloodEffectTimer,auVar37._0_4_,true,
                                        (void *)0x0);
                        pPStack_1fc-><SlowEffect>k__BackingField = 1.0;
                        pPStack_1fc->mIsSlowDown = false;
                        if (pPStack_1fc->mSlowDownTimer != (Timer *)0x0) {
                          pWVar26 = (Weapon *)0xffffffff;
                          pLStack_1f0 = (LocalPlayer *)0xffffffff;
                          Timer::SetTimer(pPStack_1fc->mSlowDownTimer,auVar37._0_4_,false,
                                          (void *)0x1);
                          if (pPStack_1fc->mAimTimer != (Timer *)0x0) {
                            pLStack_1f0 = (LocalPlayer *)0xffffffff;
                            Timer::SetTimer(pPStack_1fc->mAimTimer,auVar37._0_4_,false,(void *)0x1);
                            if (pPStack_1fc->trackingGrenadeDic == (void *)0x0) goto LAB_0006e03e;
                            pWVar26 = (Weapon *)0xffffffff;
                            pLStack_1f0 = (LocalPlayer *)0xffffffff;
                            func_0x00e97d5c(&uStack_204,0x1f);
                            pLStack_1f0 = (LocalPlayer *)0xffffffff;
                            (*(code *)*puStack_200)(uStack_204);
                            if (pPStack_1fc->flyGrenadeDic != (void *)0x0) {
                              pLStack_1f0 = (LocalPlayer *)0xffffffff;
                              func_0x00e97d5c(&uStack_204,0x1f);
                              pLStack_1f0 = (LocalPlayer *)0xffffffff;
                              (*(code *)*puStack_200)(uStack_204);
                              pPStack_1fc-><SniperAttack>k__BackingField = false;
                              func_0x00e0bfa4(auStack_1f4);
                              return;
                            }
                          }
LAB_0006e00c:
                          pLStack_1f0 = (LocalPlayer *)pWVar26;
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
      pWVar16 = (Weapon *)0xffffffff;
      pLStack_1f0 = (LocalPlayer *)0xffffffff;
      iVar10 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),__this_06->klass);
      if (iVar10 != 0) goto LAB_0006dc40;
      goto LAB_0006e050;
    }
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pUVar32 = UnityEngine.Resources::Load
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cff0,(void *)0x0);
    pUStack_54c = (UnityEngine_Object *)0x0;
    if ((pUVar32 != (UnityEngine_Object *)0x0) && (pUVar32->klass == *(void **)PTR_DAT_0127c750)) {
      pUStack_54c = pUVar32;
    }
    pUVar32 = pPStack_1fc->powerObj;
    if (pPStack_1fc->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006e03e;
    __this = (LocalPlayer *)0xffffffff;
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    unaff_r10 = (Weapon *)0x0;
    UnityEngine.Transform::get_position(&UStack_414,pPStack_1fc->playerTransform);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    UVar35 = UnityEngine.Vector3::get_up(auStack_420,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = pWStack_418;
    pWStack_56c = (Weapon *)0x3f000000;
    pWStack_568 = (Weapon *)0x0;
    UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_42c,UVar35,d_05,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = (Weapon *)UStack_414.m_UnityRuntimeReferenceData.instanceID;
    pWStack_56c = (Weapon *)uStack_42c;
    pWStack_568 = (Weapon *)uStack_428;
    pWStack_564 = (Weapon *)uStack_424;
    pWStack_560 = (Weapon *)0x0;
    b_09.y = (float)extraout_s4_11;
    b_09.x = (float)extraout_s3_05;
    b_09.z = extraout_s5_11;
    UnityEngine.Vector3::op_Addition(auStack_438,UVar35,b_09,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    UVar35 = UnityEngine.Vector3::get_right(auStack_444,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = pWStack_43c;
    pWStack_56c = (Weapon *)0x3d8f5c29;
    pWStack_568 = (Weapon *)0x0;
    UVar35 = UnityEngine.Vector3::op_Multiply(&uStack_450,UVar35,d_06,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = pWStack_430;
    pWStack_56c = (Weapon *)uStack_450;
    pWStack_568 = (Weapon *)uStack_44c;
    pWStack_564 = (Weapon *)uStack_448;
    pWStack_560 = (Weapon *)0x0;
    b_10.y = (float)extraout_s4_12;
    b_10.x = (float)extraout_s3_06;
    b_10.z = extraout_s5_12;
    UnityEngine.Vector3::op_Addition(apvStack_45c,UVar35,b_10,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    UVar36 = UnityEngine.Quaternion::get_identity
                       (&UStack_478.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
    pLStack_1f0 = (LocalPlayer *)0xffffffff;
    pWStack_570 = pWStack_454;
    pWStack_56c = UStack_478.m_UnityRuntimeReferenceData.cachedPtr;
    pWStack_568 = pWStack_468;
    pWStack_564 = pWStack_464;
    pWStack_560 = pWStack_460;
    uStack_55c = 0;
    rotation_04.x = UVar36.w;
    rotation_04.y = (float)extraout_s4_13;
    rotation_04.w = (float)extraout_s6_05;
    rotation_04.z = (float)extraout_s5_13;
    pWVar31 = (Weapon *)
              UnityEngine.Object::Instantiate
                        ((void *)0x0,pUStack_54c,UVar36._0_12_,rotation_04,apvStack_45c[0]);
    if (pUVar32 != (UnityEngine_Object *)0x0) {
      if ((((UnityEngine_Transform *)pUVar32)->m_UnityRuntimeReferenceData).cachedPtr < (void *)0x9)
      {
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89b48();
        pLStack_1f0 = (LocalPlayer *)0xffffffff;
        func_0x00e89944();
      }
      original = (Weapon *)PTR_DAT_0127c750;
      if (pWVar31 == (Weapon *)0x0) {
        pWVar31 = (Weapon *)0x0;
        original = pWStack_454;
      }
      else {
        if ((pWVar31->klass == *(void **)PTR_DAT_0127c750) && (pWVar31 != (Weapon *)0x0)) {
          __this = (LocalPlayer *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          iVar10 = func_0x00e87760(*(undefined4 *)
                                    ((int)((UnityEngine_Transform *)pUVar32)->klass + 0x18),
                                   pWVar31->klass);
          if (iVar10 == 0) goto LAB_0006e08a;
        }
        if (pWVar31->klass != original->klass) {
          pWVar31 = (Weapon *)0x0;
        }
      }
      __this = (LocalPlayer *)0xffffffff;
      ((UnityEngine_Transform *)(pUVar32 + 3))->klass = pWVar31;
      pvVar12 = pPStack_1fc->powerObj;
      pWVar16 = pWVar31;
      if (pvVar12 != (void *)0x0) {
        if (*(uint *)((int)pvVar12 + 0xc) < 9) {
          pWVar31 = (Weapon *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89b48();
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          func_0x00e89944();
        }
        pWVar16 = pWVar31;
        if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x30) != (UnityEngine_GameObject *)0x0) {
          pWVar26 = (Weapon *)0xffffffff;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          pUVar29 = UnityEngine.GameObject::get_transform
                              (*(UnityEngine_GameObject **)((int)pvVar12 + 0x30),(void *)0x0);
          if (pUVar29 == (UnityEngine_Transform *)0x0) goto LAB_0006e00c;
          pLStack_1f0 = (LocalPlayer *)0xffffffff;
          UnityEngine.Transform::set_parent(pUVar29,pPStack_1fc->playerTransform,(void *)0x0);
          pvVar12 = pPStack_1fc->powerObj;
          if (pvVar12 != (void *)0x0) {
            if (*(uint *)((int)pvVar12 + 0xc) < 9) {
              pWVar31 = (Weapon *)0xffffffff;
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            pWVar16 = pWVar31;
            if (*(UnityEngine_GameObject **)((int)pvVar12 + 0x30) != (UnityEngine_GameObject *)0x0)
            {
              pLStack_1f0 = (LocalPlayer *)0xffffffff;
              UnityEngine.GameObject::SetActiveRecursively
                        (*(UnityEngine_GameObject **)((int)pvVar12 + 0x30),false,(void *)0x0);
              goto LAB_0006d266;
            }
          }
        }
      }
      goto LAB_0006e03e;
    }
  }
  pLStack_1f0 = __this;
  func_0x00e899f0();
LAB_0006e08a:
  pLStack_1f0 = __this;
  func_0x00e89c8c();
  pLStack_1f0 = __this;
  uVar34 = func_0x00047c54();
  *(int *)((int)uVar34 + 0x14) = (int)((ulonglong)uVar34 >> 0x20);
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PowerUp(LocalPlayer *__this,bool enable,int initialSkillIndex,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  GameApp *pGVar7;
  GameMode *pGVar8;
  LocalPlayer *pLVar9;
  AudioManager *pAVar10;
  UnityEngine_Camera *pUVar11;
  UnityEngine_Transform *pUVar12;
  float *pfVar13;
  UnityEngine_Object *pUVar14;
  undefined4 extraout_r0;
  IK1JointAnalytic *pIVar15;
  Weapon *pWVar16;
  undefined4 *puVar17;
  UnityEngine_SpriteRenderer *pUVar18;
  RemotePlayer *pRVar19;
  Player *__this_04;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  LocalPlayer **ppLVar20;
  undefined4 extraout_r0_02;
  int iVar21;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  void *pvVar22;
  System_String *pSVar23;
  int iVar24;
  System_AsyncCallback *__this_05;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  float *pfVar25;
  Enemy *method_04;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar26;
  void *method_05;
  undefined4 extraout_r1_03;
  LocalPlayer *extraout_r2;
  void *method_06;
  void *extraout_r2_00;
  void *method_07;
  void *method_08;
  void *method_09;
  code *pcVar27;
  int extraout_r2_01;
  int extraout_r2_02;
  void *method_10;
  int extraout_r2_03;
  int extraout_r2_04;
  void *extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  LocalPlayer *unaff_r4;
  UnityEngine_Transform *__this_06;
  AudioManager *pAVar28;
  LocalPlayer *pLVar29;
  undefined8 *puVar30;
  Enemy *unaff_r5;
  LocalPlayer *pLVar31;
  undefined4 uVar32;
  LocalPlayer *unaff_r6;
  UnityEngine_GameObject *pUVar33;
  Timer *pTVar34;
  NetworkManager *pNVar35;
  LocalPlayer *unaff_r7;
  LocalPlayer *unaff_r8;
  LocalPlayer *unaff_r10;
  LocalPlayer *pLVar36;
  LocalPlayer *pLVar37;
  LocalPlayer *unaff_r11;
  LocalPlayer *unaff_lr;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float fVar38;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined8 uVar39;
  UnityEngine_Vector3 UVar40;
  undefined4 extraout_s3;
  undefined1 auVar41 [16];
  undefined1 extraout_var [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar44 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar60;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar45 [16];
  UnityEngine_Quaternion UVar46;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar48 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar49 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar52 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar53 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar54 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar56 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar57 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar58 [16];
  undefined8 uVar59;
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float fVar61;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar62;
  undefined1 in_q8 [16];
  System_TimeSpan __this_07;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  LocalPlayer *pLStackY_3d0;
  LocalPlayer *pLStackY_3cc;
  undefined4 uStackY_3c8;
  void *pvStackY_3c4;
  LocalPlayer *pLStackY_3c0;
  Enemy *pEStackY_3bc;
  undefined4 uStackY_3b8;
  undefined1 auStackY_3b4 [24];
  undefined1 auStackY_39c [16];
  LocalPlayer *pLStackY_38c;
  undefined4 uStackY_388;
  UnityEngine_Transform UStackY_384;
  undefined4 *puStackY_374;
  LocalPlayer *pLStackY_370;
  LocalPlayer *pLStackY_36c;
  LocalPlayer *pLStackY_368;
  AudioManager *pAStackY_364;
  LocalPlayer *pLStackY_360;
  LocalPlayer *pLStackY_35c;
  Timer **ppTStackY_358;
  code *pcStackY_354;
  UnityEngine_Collider *pUVar63;
  UnityEngine_RaycastHit *pUVar64;
  Timer *in_stack_fffffccc;
  undefined1 auStack_318 [16];
  LocalPlayer *pLStack_308;
  LocalPlayer *pLStack_304;
  UnityEngine_Transform *pUStack_300;
  undefined8 uStack_2fc;
  void *pvStack_2f4;
  UnityEngine_Transform UStack_2f0;
  int iStack_2e0;
  int iStack_2dc;
  undefined1 auStack_2d8 [16];
  float fStack_2c8;
  undefined4 uStack_2c4;
  void *apvStack_2c0 [3];
  undefined1 auStack_2b4 [12];
  UnityEngine_Transform UStack_2a8;
  UnityEngine_GameObject *pUStack_298;
  void *pvStack_294;
  undefined8 uStack_290;
  Timer *pTStack_288;
  undefined1 auStack_284 [24];
  Timer *pTStack_26c;
  Timer *pTStack_268;
  LocalPlayer *pLStack_264;
  undefined1 auStack_260 [20];
  void *pvStack_24c;
  undefined8 uStack_248;
  Timer *pTStack_240;
  UnityEngine_RaycastHit UStack_23c;
  PlayerVSStatistics *pPStack_210;
  WayPoint *pWStack_20c;
  float fStack_208;
  UnityEngine_Collider *pUStack_204;
  LocalPlayer *pLStack_200;
  LocalPlayer *pLStack_1fc;
  LocalPlayer *pLStack_1f8;
  LocalPlayer *pLStack_1f4;
  LocalPlayer *pLStack_1f0;
  AudioManager *pAStack_1ec;
  LocalPlayer *pLStack_1e8;
  LocalPlayer *pLStack_1e4;
  Timer *pTStack_1e0;
  Enemy *pEStack_1dc;
  void *in_stack_fffffe44;
  undefined1 auStack_1a0 [16];
  void *pvStack_190;
  UnityEngine_GameObject *pUStack_18c;
  void *pvStack_188;
  undefined8 uStack_184;
  undefined4 uStack_17c;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  float fStack_150;
  float fStack_14c;
  void *pvStack_148;
  undefined8 uStack_144;
  undefined1 auStack_13c [12];
  UnityEngine_Transform UStack_130;
  LocalPlayer *pLStack_120;
  LocalPlayer *pLStack_11c;
  undefined8 uStack_118;
  undefined4 uStack_110;
  undefined1 auStack_10c [16];
  LocalPlayer *pLStack_fc;
  LocalPlayer *pLStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [12];
  undefined8 uStack_dc;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  UnityEngine_RaycastHit UStack_c4;
  undefined4 uStack_98;
  float fStack_94;
  float fStack_90;
  RemotePlayer *pRStack_8c;
  LocalPlayer *pLStack_88;
  LocalPlayer *pLStack_84;
  LocalPlayer *pLStack_80;
  LocalPlayer *pLStack_7c;
  LocalPlayer **ppLStack_68;
  LocalPlayer *pLStack_64;
  LocalPlayer *pLStack_4c;
  LocalPlayer *pLStack_48;
  LocalPlayer *pLStack_44;
  UnityEngine_GameObject *pUStack_40;
  LocalPlayer *pLStack_3c;
  UnityEngine_Transform UStack_38;
  UnityEngine_Transform *pUStack_28;
  Weapon *pWStack_24;
  void *pvStack_20;
  
  pUVar33 = (UnityEngine_GameObject *)(uint)enable;
  pLVar36 = unaff_r10;
  if (cRam0141c4ac == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xde);
    *(undefined4 *)PTR_DAT_0127cc20 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd);
    pLVar36 = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127c318 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x131);
    *(undefined4 *)PTR_DAT_0127cf84 = uVar6;
    uVar6 = func_0x00e8f1d0(0x132);
    *(undefined4 *)PTR_DAT_0127cf88 = uVar6;
    uVar6 = func_0x00e8f1d0(0x133);
    *(undefined4 *)PTR_DAT_0127cf8c = uVar6;
    uVar6 = func_0x00e8f1d0(0x134);
    *(undefined4 *)PTR_DAT_0127cf90 = uVar6;
    uVar6 = func_0x00e8f1d0(0x135);
    cRam0141c4ac = '\x01';
    *(undefined4 *)PTR_DAT_0127cf94 = uVar6;
    method = extraout_r3;
    in_s0 = extraout_s0;
  }
  Player::PowerUp((Player *)__this,enable,initialSkillIndex,method);
  puVar26 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    in_s0 = (float)func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
LAB_0006e49a:
    uVar59 = func_0x00e899f0();
    unaff_r8 = (LocalPlayer *)((ulonglong)uVar59 >> 0x20);
    unaff_r5 = (Enemy *)uVar59;
    UStack_38.m_UnityRuntimeReferenceData.instanceID = 0x6e49f;
    pUStack_40 = (UnityEngine_GameObject *)puVar26;
    pLStack_44 = __this;
    pLStack_3c = (LocalPlayer *)initialSkillIndex;
    UStack_38.klass = pUVar33;
    UStack_38.monitor = (UnityEngine_Transform *)((int)register0x00000054 + -8);
    if (cRam0141c548 == '\0') {
      uVar6 = func_0x00e8f1d0(0x163);
      *(undefined4 *)PTR_DAT_0127d04c = uVar6;
      cRam0141c548 = '\x01';
    }
    pTVar34 = unaff_r5->deadRemoveBodyTimer;
    unaff_r6 = (LocalPlayer *)0x0;
    if (pTVar34 != (Timer *)0x0) {
      if (*(LocalPlayer **)&pTVar34->start <= extraout_r2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(&pTVar34-><Name>k__BackingField)[(int)extraout_r2],
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        unaff_r6 = (LocalPlayer *)unaff_r5->deadRemoveBodyTimer;
        if (unaff_r6 != (LocalPlayer *)0x0) {
          if ((LocalPlayer *)unaff_r6->playerTransform <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((NetworkManager *)(&unaff_r6->cc)[(int)extraout_r2] != (NetworkManager *)0x0) {
            UnityEngine.GameObject::SetActiveRecursively
                      ((UnityEngine_GameObject *)(&unaff_r6->cc)[(int)extraout_r2],
                       SUB81((ulonglong)uVar59 >> 0x20,0),(void *)0x0);
            goto LAB_0006e524;
          }
        }
      }
      else {
LAB_0006e524:
        if (unaff_r8 != (LocalPlayer *)0x1) {
          return;
        }
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d04c,(void *)0x0);
        unaff_r6 = (LocalPlayer *)unaff_r5->targetPlayer;
        if (unaff_r6 != (LocalPlayer *)0x0) {
          if ((LocalPlayer *)unaff_r6->playerTransform <= extraout_r2) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((NetworkManager *)(&unaff_r6->cc)[(int)extraout_r2] != (NetworkManager *)0x0) {
            Timer::Do((Timer *)(&unaff_r6->cc)[(int)extraout_r2],(void *)0x0);
            unaff_r5 = (Enemy *)unaff_r5->hp;
            if (unaff_r5 != (Enemy *)0x0) {
              if ((LocalPlayer *)unaff_r5->enemyTransform <= extraout_r2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pLVar9 = pLStack_3c;
              if ((&unaff_r5->animation)[(int)extraout_r2] != (UnityEngine_Animation *)0x0) {
                UStack_38.klass = pUStack_40;
                iVar21 = ((&unaff_r5->animation)[(int)extraout_r2]->m_UnityRuntimeReferenceData).
                         instanceID;
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                if (iVar21 != 0) {
                  *(undefined4 *)(iVar21 + 8) = extraout_r0_00;
                  return;
                }
                iVar21 = func_0x00e899f0();
                pLStack_3c = (LocalPlayer *)(Timer::Ready + 1);
                pLStack_44 = (LocalPlayer *)0x0;
                if (*(char *)(iVar21 + 0xc) != '\0') {
                  pUStack_40 = (UnityEngine_GameObject *)&UStack_38.monitor;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  iVar21 = *(int *)(iVar21 + 8);
                  if (iVar21 == 0) {
                    iVar21 = func_0x00e899f0();
                    pLStack_48 = (LocalPlayer *)0x199479;
                    if (*(int *)(iVar21 + 8) != 0) {
                      return;
                    }
                    pLStack_4c = (LocalPlayer *)&pUStack_40;
                    ppLVar20 = (LocalPlayer **)func_0x00e899f0(0);
                    if (*(char *)(ppLVar20 + 3) == '\0') {
                      return;
                    }
                    pUVar33 = (UnityEngine_GameObject *)
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                    uVar59 = in_q8._0_8_;
                    pLVar36 = ppLVar20[2];
                    if (pLVar36 != (LocalPlayer *)0x0) {
                      uVar59 = CONCAT44(extraout_r0_02,extraout_r0_02);
                      pUVar33 = pLVar36->playerObj;
                    }
                    auVar58._4_12_ = extraout_var_10;
                    auVar58._0_4_ = pUVar33;
                    FloatVectorSub(uVar59,auVar58._0_8_,2,0x20);
                    if (pLVar36 != (LocalPlayer *)0x0) {
                      return;
                    }
                    iVar21 = func_0x00e899f0();
                    pLStack_64 = pLVar9;
                    ppLStack_68 = ppLVar20;
                    if (cRam0141dc80 == '\0') {
                      uVar6 = func_0x00e8f1d0(0x3d9);
                      *(undefined4 *)PTR_DAT_0127e770 = uVar6;
                      uVar6 = func_0x00e8f1d0(0x130);
                      *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
                      cRam0141dc80 = '\x01';
                    }
                    puVar4 = PTR_DAT_0127e770;
                    *(undefined1 *)(iVar21 + 0x10) = 1;
                    *(undefined1 *)(iVar21 + 0x11) = 1;
                    *(undefined4 *)(iVar21 + 0x14) = 0x3f800000;
                    *(undefined1 *)(iVar21 + 0x18) = 1;
                    *(undefined1 *)(iVar21 + 0x19) = 1;
                    *(undefined4 *)(iVar21 + 0x1c) = 0x3f800000;
                    puVar26 = PTR_DAT_0127cf80;
                    *(undefined4 *)(iVar21 + 0x28) = *(undefined4 *)puVar4;
                    *(undefined4 *)(iVar21 + 0x2c) = *(undefined4 *)puVar26;
                    if (pcRam014249f4 == (code *)0x0) {
                      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*pcRam014249f4)(iVar21);
                    return;
                  }
                  auVar57._0_4_ = *(undefined4 *)(iVar21 + 8);
                  auVar57._4_12_ = extraout_var_09;
                  uVar59 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar57._0_8_,2,
                                          0x20);
                  if (*(float *)(iVar21 + 0xc) < (float)uVar59) {
                    return;
                  }
                }
                return;
              }
            }
          }
        }
      }
    }
    uVar59 = func_0x00e899f0();
    uVar6 = (undefined4)((ulonglong)uVar59 >> 0x20);
    iVar21 = (int)uVar59;
    pLStack_48 = (LocalPlayer *)(RecoveHP + 1);
    uVar59 = CONCAT44(uVar6,uVar6);
    initialSkillIndex = (int)&cRam0141c4c0;
    pLStack_4c = (LocalPlayer *)&UStack_38.monitor;
    if (cRam0141c4c0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xe5);
      *(undefined4 *)PTR_DAT_0127cc38 = uVar6;
      cRam0141c4c0 = '\x01';
    }
    uVar39 = FPToFixed(uVar59,0,0,3,0x20);
    iVar24 = *(int *)(iVar21 + 0x124) + (int)uVar39;
    *(int *)(iVar21 + 0x124) = iVar24;
    iVar24 = UnityEngine.Mathf::Clamp((void *)0x0,iVar24,0,*(int *)(iVar21 + 0x128),(void *)0x0);
    *(int *)(iVar21 + 0x124) = iVar24;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 != (GameApp *)0x0) &&
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
      if (!bVar5) {
        return;
      }
      uVar59 = FPToFixed(uVar59,0,0,3,0x20);
      initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
      PlayerHpRecoveryRequest::_ctor
                ((PlayerHpRecoveryRequest *)initialSkillIndex,0,(short)uVar59,(void *)0x0);
      pLVar9 = *(LocalPlayer **)(iVar21 + 0x164);
      if (pLVar9 != (LocalPlayer *)0x0) {
        register0x00000054 = (BADSPACEBASE *)&pLStack_44;
        unaff_r4 = extraout_r2;
        unaff_r7 = pLStack_4c;
        unaff_lr = pLStack_48;
        goto code_r0x001a2610;
      }
    }
    unaff_d8 = uVar59;
    pLVar9 = (LocalPlayer *)func_0x00e899f0();
    pLStack_64 = (LocalPlayer *)0x6e68f;
    pLStack_80 = unaff_r8;
    pLStack_7c = pLVar36;
    ppLStack_68 = &pLStack_4c;
    if (cRam0141c4dc == '\0') {
      uVar6 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
      uVar6 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar6;
      uVar6 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
      uVar6 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar6;
      uVar6 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar6;
      cRam0141c4dc = '\x01';
    }
    UStack_c4.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_c4.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_c4.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_98 = 0;
    pLStack_84 = (LocalPlayer *)0x0;
    UStack_c4.m_Normal.y = 0.0;
    uStack_d0 = 0;
    uStack_dc = 0;
    pLStack_88 = (LocalPlayer *)0x0;
    UStack_c4.m_Point.x = 0.0;
    uStack_c8 = 0;
    uStack_d4 = 0;
    UStack_c4.m_Normal.z = UStack_c4.m_Point.y;
    UStack_c4.m_FaceID = (int)UStack_c4.m_Point.z;
    UStack_c4.m_Distance = UStack_c4.m_Normal.x;
    UStack_c4.m_UV.x = UStack_c4.m_Point.y;
    UStack_c4.m_UV.y = UStack_c4.m_Point.z;
    UStack_c4.m_Collider = (UnityEngine_Collider *)UStack_c4.m_Normal.x;
    fStack_94 = UStack_c4.m_Point.y;
    fStack_90 = UStack_c4.m_Point.z;
    pRStack_8c = (RemotePlayer *)UStack_c4.m_Normal.x;
    pAVar10 = AudioManager::GetInstance((void *)0x0,&UStack_c4.m_Normal.y);
    unaff_r8 = pLVar9;
    if ((NetworkManager *)pLVar9->playerTransform != (NetworkManager *)0x0) {
      auVar41._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_e8,(NetworkManager *)pLVar9->playerTransform)
      ;
      auVar41._12_4_ = extraout_s3;
      if (pAVar10 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar10,*(System_String **)PTR_DAT_0127cfd4,auVar41._0_12_,
                   (void *)auStack_e8._0_4_);
        pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (LocalPlayer *)auStack_e8._8_4_;
        if ((pUVar11 != (UnityEngine_Camera *)0x0) &&
           (pAVar10 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (LocalPlayer *)auStack_e8._8_4_, pAVar10 != (AudioManager *)0x0)) {
          pLVar29 = (LocalPlayer *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar10,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_98 = 0;
          }
          else {
            func_0x00e0c254(&uStack_98,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar41 = auVar2 << 0x20;
          }
          pLVar36 = (LocalPlayer *)pAVar10[7].m_UnityRuntimeReferenceData.instanceID;
          iVar21 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = pAVar10[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar59 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
          uStack_f0 = 0;
          pvStack_f4 = (void *)0x0;
          auVar43._8_8_ = auVar41._8_8_;
          auVar43._0_8_ = FloatVectorSub(uVar59,auVar42._0_8_,2,0x20);
          uStack_ec = 0;
          UnityEngine.Vector3::_ctor(auVar43._0_12_,auVar41._12_4_,y,z,&pvStack_f4);
          initialSkillIndex = (int)pLVar29;
          unaff_r6 = (LocalPlayer *)0x0;
          if (pLVar29 != (LocalPlayer *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_10c + 0xc),auVar43._0_12_,pLVar29);
            pUVar12 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pLVar29,(void *)0x0);
            pAVar10 = (AudioManager *)auStack_10c._12_4_;
            unaff_r6 = pLStack_f8;
            unaff_r8 = pLStack_fc;
            pLVar36 = pLVar29;
            if (pUVar12 != (UnityEngine_Transform *)0x0) {
              UVar40 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_10c,pUVar12);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_118,UVar40,b,(void *)0x0);
              uStack_c8 = uStack_110;
              uStack_d0 = uStack_118;
              UnityEngine.Vector3::get_normalized
                        (UVar40,&UStack_130.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar12 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pLVar29,(void *)0x0);
              initialSkillIndex = (int)pLStack_120;
              unaff_r6 = pLStack_f8;
              unaff_r8 = pLStack_11c;
              unaff_r11 = UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar12 != (UnityEngine_Transform *)0x0) {
                UVar40 = UnityEngine.Transform::get_position(&UStack_130,pUVar12);
                UVar40 = UnityEngine.Vector3::op_Multiply(auStack_13c,UVar40,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar44._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_148,UVar40,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pLStack_120;
                __this_00.m_Direction.y = (float)UStack_130.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_148;
                __this_00.m_Origin.x = (float)&uStack_98;
                __this_00.m_Origin.z = (float)(undefined4)uStack_144;
                __this_00.m_Direction.x = (float)uStack_144._4_4_;
                UVar40.y = (float)b_00.y;
                UVar40.x = (float)extraout_s3_02;
                UVar40.z = b_00.z;
                auVar44._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar44._0_12_,UVar40,pLStack_11c);
                pLVar36 = pLStack_84;
                unaff_r8 = pLStack_88;
                pRVar19 = pRStack_8c;
                puVar26 = PTR_DAT_0127cc1c;
                iVar21 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_94;
                ray.m_Origin.x = (float)uStack_98;
                ray.m_Origin.z = fStack_90;
                if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
                  auVar44._0_4_ = func_0x00e97f1c();
                  auVar44._4_12_ = extraout_var_00;
                  iVar21 = *(int *)puVar26;
                }
                iVar21 = *(int *)(iVar21 + 0x50);
                unaff_r11 = (LocalPlayer *)0x447a0000;
                pUVar64 = &UStack_c4;
                uVar6 = 0x447a0000;
                pAVar10 = (AudioManager *)(1 << (*(uint *)(iVar21 + 4) & 0x1f));
                uVar32 = 0;
                pvVar22 = (void *)(1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | (uint)pAVar10 |
                                  1 << (*(uint *)(iVar21 + 0x10) & 0x1f));
                ray.m_Direction.y = (float)unaff_r8;
                ray.m_Direction.x = (float)pRVar19;
                ray.m_Direction.z = (float)pLVar36;
                pLVar31 = unaff_r8;
                pLVar37 = pLVar36;
                bVar5 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar64,auVar44._0_4_,0x447a0000,pvVar22);
                if (bVar5) {
                  pAVar10 = (AudioManager *)(auStack_160 + 0xc);
                  __this_01.m_Normal.z = (float)pLVar31;
                  __this_01.m_Normal.y = (float)pRVar19;
                  __this_01.m_FaceID = (int)pLVar37;
                  __this_01.m_Distance = (float)pUVar64;
                  __this_01.m_UV.x = (float)uVar6;
                  __this_01.m_UV.y = (float)pvVar22;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar32;
                  __this_01.m_Point.y = (float)&UStack_c4;
                  __this_01.m_Point.x = (float)pAVar10;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
                  UVar40 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe44);
                  pfVar13 = &fStack_14c;
                  pfVar25 = &fStack_150;
                  fVar38 = extraout_s4_01;
                  fVar61 = extraout_s5_01;
                  fVar60 = extraout_s3_03;
                }
                else {
                  initialSkillIndex = 0;
                  pUVar12 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pLVar29,(void *)0x0);
                  unaff_r6 = pLVar9;
                  if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar10 = (AudioManager *)auStack_160;
                  UVar40 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar10,auVar44._0_4_,auVar44._4_4_,
                                      auVar44._8_4_,pUVar12);
                  pfVar13 = (float *)(auStack_160 + 8);
                  pfVar25 = (float *)(auStack_160 + 4);
                  fVar38 = extraout_s4_02;
                  fVar61 = extraout_s5_02;
                  fVar60 = extraout_s3_04;
                }
                pLVar29 = (LocalPlayer *)*pfVar13;
                unaff_r11 = (LocalPlayer *)*pfVar25;
                initialSkillIndex = 0;
                pNVar35 = (NetworkManager *)pLVar9->playerTransform;
                uStack_168 = 0;
                UStack_178.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pLVar36 = pAVar10->klass;
                uStack_164 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar40,fVar60,fVar38,fVar61,
                           &UStack_178.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (LocalPlayer *)0x0;
                unaff_r8 = pLVar29;
                if (pNVar35 != (NetworkManager *)0x0) {
                  UVar40 = UnityEngine.Transform::TransformPoint(&UStack_178,UVar40,pNVar35);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_184,UVar40,b_01,(void *)0x0);
                  uStack_d4 = uStack_17c;
                  uStack_dc = uStack_184;
                  auVar45._0_12_ = UnityEngine.Vector3::get_normalized(UVar40,&pvStack_190);
                  auVar45._12_4_ = extraout_s3_06;
                  pLVar9 = unaff_r11;
                  pLVar31 = (LocalPlayer *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pLVar31 != (LocalPlayer *)0x0) {
                    if (pLVar31->klass != *(void **)PTR_DAT_0127c750) {
                      pLVar31 = (LocalPlayer *)0x0;
                    }
                    initialSkillIndex = (int)pLVar31;
                  }
                  unaff_r11 = (LocalPlayer *)0x0;
                  UVar46 = UnityEngine.Quaternion::LookRotation
                                     (auStack_1a0,auVar45._0_12_,(void *)0x0);
                  unaff_r8 = (LocalPlayer *)(auStack_1a0 + -0x34);
                  rotation.x = UVar46.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar14 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)initialSkillIndex,
                                       UVar46._0_12_,rotation,UStack_178.klass);
                  pAVar10 = (AudioManager *)UStack_178.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_178.monitor;
                  if ((((pUVar14 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_178.monitor, pUVar14->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_178.monitor, pUVar14 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (LocalPlayer *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar14,
                                               *(void **)PTR_DAT_0127cb2c),
                        unaff_r6 = UStack_178.monitor, unaff_r8 != (LocalPlayer *)0x0)) {
                    unaff_r8->currentBagIndex = (int)pvStack_190;
                    unaff_r8->defentObj = pUStack_18c;
                    unaff_r11 = (LocalPlayer *)PTR_DAT_0127cb14;
                    unaff_r8->defentScript = pvStack_188;
                    unaff_r8->playerSkill = (PlayerSkill *)0x41200000;
                    unaff_r8->showDefentTimer = (Timer *)0x40400000;
                    unaff_r8->mArms = (void *)0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar46.x = (float)func_0x00e97f1c();
                      UVar46.y = (float)extraout_var_01._0_4_;
                      UVar46.z = (float)extraout_var_01._4_4_;
                      UVar46.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_178.monitor;
                    if ((pGVar7 != (GameApp *)0x0) &&
                       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                       unaff_r6 = UStack_178.monitor, pGVar8 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
                      puVar26 = PTR_DAT_0127cd10;
                      fVar38 = UVar46.x;
                      if (bVar5) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar38 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar38,(void *)0x46abe000);
                        auVar47._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar26 + 0x50) + 0x4c);
                        auVar47._4_12_ = extraout_var_02;
                        uVar59 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar47._0_8_,2,
                                                 0x20);
                        uVar59 = FPToFixed(uVar59,0,0,3,0x20);
                        pIVar15 = (IK1JointAnalytic *)uVar59;
                      }
                      else {
                        pIVar15 = (IK1JointAnalytic *)&UNK_000055f0;
                      }
                      unaff_r8->ikSolver = pIVar15;
                      unaff_r8->mWeapon = (UnityEngine_Transform *)0x16;
                      *(undefined1 *)((int)&unaff_r8->powerObj + 1) = 1;
                      unaff_r8->lastUpdateNearestPointTimer = (Timer *)pLVar36;
                      unaff_r8->userState = (UserState *)pLVar9;
                      unaff_r8->speed = (float)pLVar29;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_178.monitor;
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                         unaff_r6 = UStack_178.monitor, pGVar8 != (GameMode *)0x0)) {
                        unaff_r8 = (LocalPlayer *)0x0;
                        bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                        if (!bVar5) {
                          return;
                        }
                        initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar48._4_12_ = extraout_var_03;
                        auVar48._0_4_ = extraout_s0_01;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)initialSkillIndex,0x16,auVar48._0_12_,
                                   dir,UStack_178.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_178.monitor;
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           unaff_r6 = UStack_178.monitor, pNVar35 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar35,(void *)initialSkillIndex,(void *)0x0)
                          ;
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
LAB_0006ed18:
    pLVar9 = (LocalPlayer *)func_0x00e899f0();
    pEStack_1dc = (Enemy *)(TrackWave + 1);
    pLStack_1f8 = unaff_r8;
    pLStack_1f4 = pLVar36;
    pLStack_1f0 = unaff_r11;
    pAStack_1ec = pAVar10;
    pLStack_1e8 = (LocalPlayer *)initialSkillIndex;
    pLStack_1e4 = unaff_r6;
    pTStack_1e0 = (Timer *)&ppLStack_68;
    if (cRam0141c4e0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
      uVar6 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
      uVar6 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar6;
      uVar6 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
      uVar6 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar6;
      uVar6 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
      uVar6 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar6;
      cRam0141c4e0 = '\x01';
    }
    UStack_23c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_23c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_23c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pPStack_210 = (PlayerVSStatistics *)0x0;
    pLStack_1fc = (LocalPlayer *)0x0;
    UStack_23c.m_Normal.y = 0.0;
    uStack_248._0_1_ = false;
    uStack_248._1_1_ = false;
    uStack_248._2_2_ = 0;
    uStack_248._4_4_ = 0;
    auStack_260._12_4_ = (void *)0x0;
    auStack_260._16_4_ = (IK1JointAnalytic *)0x0;
    pLStack_200 = (LocalPlayer *)0x0;
    UStack_23c.m_Point.x = 0.0;
    pTStack_240 = (Timer *)0x0;
    pvStack_24c = (void *)0x0;
    UStack_23c.m_Normal.z = UStack_23c.m_Point.y;
    UStack_23c.m_FaceID = (int)UStack_23c.m_Point.z;
    UStack_23c.m_Distance = UStack_23c.m_Normal.x;
    UStack_23c.m_UV.x = UStack_23c.m_Point.y;
    UStack_23c.m_UV.y = UStack_23c.m_Point.z;
    UStack_23c.m_Collider = (UnityEngine_Collider *)UStack_23c.m_Normal.x;
    pWStack_20c = (WayPoint *)UStack_23c.m_Point.y;
    fStack_208 = UStack_23c.m_Point.z;
    pUStack_204 = (UnityEngine_Collider *)UStack_23c.m_Normal.x;
    pAVar10 = AudioManager::GetInstance((void *)0x0,&UStack_23c.m_Normal.y);
    pLVar36 = pLVar9;
    if ((NetworkManager *)pLVar9->playerTransform != (NetworkManager *)0x0) {
      auVar49._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_260,(NetworkManager *)pLVar9->playerTransform
                     );
      auVar49._12_4_ = extraout_s3_07;
      if (pAVar10 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar10,*(System_String **)PTR_DAT_0127cfd4,auVar49._0_12_,
                   (void *)auStack_260._0_4_);
        pUVar11 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (LocalPlayer *)auStack_260._8_4_;
        if (((pUVar11 != (UnityEngine_Camera *)0x0) &&
            (pAVar10 = (AudioManager *)
                       UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)pUVar11,*(void **)PTR_DAT_0127ca88),
            pAVar10 != (AudioManager *)0x0)) &&
           (unaff_r6 = (LocalPlayer *)
                       UnityEngine.Component::get_camera
                                 ((UnityEngine_Component *)pAVar10,(void *)0x0),
           unaff_r6 != (LocalPlayer *)0x0)) {
          pUVar12 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)unaff_r6,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            pPStack_210 = (PlayerVSStatistics *)0x0;
          }
          else {
            func_0x00e0c254(&pPStack_210,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar49 = auVar3 << 0x20;
          }
          iVar21 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar50._4_12_ = auVar49._4_12_;
          auVar50._0_4_ = pAVar10[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar59 = FixedToFP(CONCAT44(iVar21,iVar21),0,0,0,0x20);
          pTStack_268 = (Timer *)0x0;
          pTStack_26c = (Timer *)0x0;
          auVar51._8_8_ = auVar49._8_8_;
          auVar51._0_8_ = FloatVectorSub(uVar59,auVar50._0_8_,2,0x20);
          pLStack_264 = (LocalPlayer *)0x0;
          UnityEngine.Vector3::_ctor(auVar51._0_12_,auVar49._12_4_,y_00,z_00,&pTStack_26c);
          pLVar36 = pLStack_264;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_284 + 0xc),auVar51._0_12_,unaff_r6);
          unaff_r8 = (LocalPlayer *)0x0;
          initialSkillIndex = (int)(LocalPlayer *)0x0;
          if (pUVar12 != (UnityEngine_Transform *)0x0) {
            UVar40 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_284,pUVar12);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_290,UVar40,b_02,(void *)0x0);
            pTStack_240 = pTStack_288;
            uStack_248._0_1_ = uStack_290._0_1_;
            uStack_248._1_1_ = uStack_290._1_1_;
            uStack_248._2_2_ = uStack_290._2_2_;
            uStack_248._4_4_ = uStack_290._4_4_;
            UnityEngine.Vector3::get_normalized
                      (UVar40,&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr);
            UVar40 = UnityEngine.Transform::get_position(&UStack_2a8,pUVar12);
            UVar40 = UnityEngine.Vector3::op_Multiply(auStack_2b4,UVar40,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar52._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_2c0,UVar40,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)pUStack_298;
            __this_02.m_Direction.y = (float)UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_2c0[0];
            __this_02.m_Origin.x = (float)&pPStack_210;
            __this_02.m_Origin.z = (float)apvStack_2c0[1];
            __this_02.m_Direction.x = (float)apvStack_2c0[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar52._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar52._0_12_,direction,pvStack_294);
            unaff_r11 = pLStack_1fc;
            pLVar36 = pLStack_200;
            pUVar63 = pUStack_204;
            puVar26 = PTR_DAT_0127cc1c;
            iVar21 = *(int *)PTR_DAT_0127cc1c;
            ray_00.m_Origin.y = (float)pWStack_20c;
            ray_00.m_Origin.x = (float)pPStack_210;
            ray_00.m_Origin.z = fStack_208;
            if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
              auVar52._0_4_ = func_0x00e97f1c();
              auVar52._4_12_ = extraout_var_05;
              iVar21 = *(int *)puVar26;
            }
            iVar21 = *(int *)(iVar21 + 0x50);
            unaff_r8 = (LocalPlayer *)0x447a0000;
            pUVar64 = &UStack_23c;
            uVar6._0_1_ = 0;
            uVar6._1_3_ = 0x447a00;
            pAVar10 = (AudioManager *)0x1;
            pvVar22 = (void *)0x0;
            pWVar16 = (Weapon *)
                      (1 << (*(uint *)(iVar21 + 0x24) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 8) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar21 + 4) & 0x1f) |
                      1 << (*(uint *)(iVar21 + 0x10) & 0x1f));
            ray_00.m_Direction.y = (float)pLVar36;
            ray_00.m_Direction.x = (float)pUVar63;
            ray_00.m_Direction.z = (float)unaff_r11;
            pLVar29 = pLVar36;
            pLVar31 = unaff_r11;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,pUVar64,auVar52._0_4_,0x447a0000,pWVar16);
            if (bVar5) {
              __this_06 = (UnityEngine_Transform *)(auStack_2d8 + 0xc);
              __this_03.m_Normal.z = (float)pLVar29;
              __this_03.m_Normal.y = (float)pUVar63;
              __this_03.m_FaceID = (int)pLVar31;
              __this_03.m_Distance = (float)pUVar64;
              __this_03.m_UV.x = (float)uVar6;
              __this_03.m_UV.y = (float)pWVar16;
              __this_03.m_Collider = pvVar22;
              __this_03.m_Point.y = (float)&UStack_23c;
              __this_03.m_Point.x = (float)__this_06;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
              UVar40 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffccc);
              puVar17 = &uStack_2c4;
              pfVar13 = &fStack_2c8;
              fVar38 = extraout_s4_08;
              fVar61 = extraout_s5_08;
              fVar60 = extraout_s3_11;
            }
            else {
              initialSkillIndex = 0;
              pUVar12 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pLVar9;
              if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_06 = (UnityEngine_Transform *)auStack_2d8;
              UVar40 = UnityEngine.Transform::TransformPoint
                                 (__this_06,auVar52._0_4_,auVar52._4_4_,auVar52._8_4_,pUVar12);
              puVar17 = (undefined4 *)(auStack_2d8 + 8);
              pfVar13 = (float *)(auStack_2d8 + 4);
              fVar38 = extraout_s4_09;
              fVar61 = extraout_s5_09;
              fVar60 = extraout_s3_12;
            }
            pLVar29 = __this_06->klass;
            unaff_r8 = (LocalPlayer *)0x0;
            pAVar28 = (AudioManager *)*puVar17;
            pNVar35 = (NetworkManager *)pLVar9->playerTransform;
            pLVar9 = (LocalPlayer *)*pfVar13;
            iStack_2e0 = 0;
            UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_2dc = 0;
            UnityEngine.Vector3::_ctor
                      (UVar40,fVar60,fVar38,fVar61,&UStack_2f0.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar10 = pAVar28;
            initialSkillIndex = (int)(LocalPlayer *)0x0;
            unaff_r6 = pLVar9;
            unaff_r11 = pLVar29;
            if (pNVar35 != (NetworkManager *)0x0) {
              UVar40 = UnityEngine.Transform::TransformPoint(&UStack_2f0,UVar40,pNVar35);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar40 = UnityEngine.Vector3::op_Subtraction(&uStack_2fc,UVar40,b_04,(void *)0x0);
              pvStack_24c = pvStack_2f4;
              auStack_260._12_4_ = (void *)uStack_2fc;
              auStack_260._16_4_ = uStack_2fc._4_4_;
              auVar53._0_12_ = UnityEngine.Vector3::get_normalized(UVar40,&pLStack_308);
              auVar53._12_4_ = extraout_s3_14;
              pLVar36 = (LocalPlayer *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pLVar36 != (LocalPlayer *)0x0) {
                if (pLVar36->klass != *(void **)PTR_DAT_0127c750) {
                  pLVar36 = (LocalPlayer *)0x0;
                }
                unaff_r8 = pLVar36;
              }
              pAVar10 = (AudioManager *)0x0;
              UVar46 = UnityEngine.Quaternion::LookRotation(auStack_318,auVar53._0_12_,(void *)0x0);
              rotation_00.x = UVar46.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar14 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar46._0_12_,
                                   rotation_00,UStack_2f0.klass);
              initialSkillIndex = UStack_2f0.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pLStack_308;
              pLVar36 = UStack_2f0.klass;
              unaff_r11 = pLStack_304;
              if (((pUVar14 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pLStack_308, pUVar14->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pLStack_308, pUVar14 != (UnityEngine_Object *)0x0 &&
                  (pLVar31 = UStack_2f0.klass,
                  pUVar18 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar14,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pLStack_308, pUVar18 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar18[3].monitor = pLStack_308;
                pAVar10 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar18[3].m_UnityRuntimeReferenceData.instanceID = (int)pLStack_304;
                pUVar18[3].m_UnityRuntimeReferenceData.cachedPtr = pUStack_300;
                pUVar18[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar18[4].monitor = (void *)0x40400000;
                pUVar18[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar18[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar18[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar18[6].monitor + 1) = 0;
                pUVar18[2].monitor = pLVar29;
                pUVar18[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar9;
                pUVar18[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar28;
                if (((*(byte *)(*(int *)pAVar10 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar10 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                initialSkillIndex = (int)pLStack_308;
                unaff_r6 = (LocalPlayer *)0x41a00000;
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
                  unaff_r8 = (LocalPlayer *)0x0;
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  if (!bVar5) {
                    return;
                  }
                  unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar54._4_12_ = extraout_var_06;
                  auVar54._0_4_ = extraout_s0_02;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar54._0_12_,dir_00,pLVar31);
                  if (((*(byte *)(*(int *)pAVar10 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                     pNVar35 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar35,unaff_r6,(void *)0x0);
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
    uVar59 = func_0x00e899f0();
    method_04 = (Enemy *)((ulonglong)uVar59 >> 0x20);
    unaff_r4 = (LocalPlayer *)uVar59;
    pcStackY_354 = GravityForce + 1;
    unaff_r7 = (LocalPlayer *)&ppTStackY_358;
    pLStackY_370 = unaff_r8;
    pLStackY_36c = pLVar36;
    pLStackY_368 = unaff_r11;
    pAStackY_364 = pAVar10;
    pLStackY_360 = (LocalPlayer *)initialSkillIndex;
    pLStackY_35c = unaff_r6;
    ppTStackY_358 = &pTStack_1e0;
    if (cRam0141c4e4 == '\0') {
      uVar6 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x103);
      method_04 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (Enemy *)&cRam0141c4e4;
    if (unaff_r4->mAimEnemy == (Enemy *)0x0) {
LAB_0006f50e:
      if (unaff_r4->mAimPlayer == (RemotePlayer *)0x0) {
        return;
      }
      bVar5 = Player::InPlayingState((Player *)unaff_r4->mAimPlayer,method_04);
      if (!bVar5) {
        return;
      }
      if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
        unaff_r5 = (Enemy *)unaff_r4->mAimPlayer;
        UVar40 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_3b4 + 0xc),unaff_r4->playerTransform)
        ;
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar40,(void *)auStackY_3b4._12_4_);
          unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar7 != (GameApp *)0x0) &&
             (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
            if (!bVar5) {
              return;
            }
            pRVar19 = unaff_r4->mAimPlayer;
            pUVar12 = extraout_r1_01;
            if (pRVar19 != (RemotePlayer *)0x0) {
              pUVar12 = unaff_r4->playerTransform;
            }
            if (pRVar19 != (RemotePlayer *)0x0 && pUVar12 != (UnityEngine_Transform *)0x0) {
              unaff_r5 = (Enemy *)pRVar19->userID;
              unaff_r11 = (LocalPlayer *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_3b4,pUVar12);
              unaff_r4 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar56._4_12_ = extraout_var_08;
              auVar56._0_4_ = extraout_s0_04;
              pLStackY_3cc = (LocalPlayer *)auStackY_3b4._8_4_;
              uStackY_3c8 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar56._0_12_,
                         (void *)auStackY_3b4._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pLVar36 = (LocalPlayer *)auStackY_3b4._8_4_;
              if ((pGVar7 != (GameApp *)0x0) &&
                 (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                 pNVar35 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar35,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (Enemy *)Enemy::GetState(unaff_r4->mAimEnemy,(void *)0x0);
      unaff_r6 = (LocalPlayer *)PTR_DAT_0127cac4;
      iVar21 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar21 = *(int *)unaff_r6;
      }
      method_04 = *(Enemy **)(*(int *)(iVar21 + 0x50) + 0x14);
      if (unaff_r5 == method_04) goto LAB_0006f50e;
      unaff_r5 = unaff_r4->mAimEnemy;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_384.m_UnityRuntimeReferenceData.cachedPtr,0xd,unaff_r5);
        (*(code *)*puStackY_374)(UStackY_384.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4->mAimEnemy,(void *)0x0);
          if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
            unaff_r5 = unaff_r4->mAimEnemy;
            unaff_r6 = (LocalPlayer *)0x0;
            UVar40 = UnityEngine.Transform::get_position(&UStackY_384,unaff_r4->playerTransform);
            if (unaff_r5 != (Enemy *)0x0) {
              pLStackY_3cc = (LocalPlayer *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar40,UStackY_384.klass);
              if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4->mAimEnemy,(void *)0x0);
                unaff_r11 = (LocalPlayer *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  method_04 = extraout_r1;
                  if (!bVar5) goto LAB_0006f50e;
                  if (unaff_r4->mAimEnemy != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(unaff_r4->mAimEnemy,(void *)0x0);
                    unaff_r8 = (LocalPlayer *)(int)enemyID;
                    if ((unaff_r4->mAimEnemy != (Enemy *)0x0) &&
                       (pUVar12 = Enemy::GetTransform(unaff_r4->mAimEnemy,(void *)0x0),
                       pUVar12 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_39c + 0xc),pUVar12);
                      if (unaff_r4->playerTransform != (UnityEngine_Transform *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_39c,unaff_r4->playerTransform);
                        pLVar36 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar55._4_12_ = extraout_var_07;
                        auVar55._0_4_ = extraout_s0_03;
                        pLStackY_3cc = pLStackY_38c;
                        uStackY_3c8 = uStackY_388;
                        pvStackY_3c4 = (void *)auStackY_39c._0_4_;
                        pLStackY_3c0 = (LocalPlayer *)auStackY_39c._4_4_;
                        pEStackY_3bc = (Enemy *)auStackY_39c._8_4_;
                        uStackY_3b8 = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)pLVar36,enemyID,5,auVar55._0_12_,speed,
                                   (void *)auStackY_39c._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_39c._8_4_;
                        unaff_r6 = (LocalPlayer *)auStackY_39c._4_4_;
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (pNVar35 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           pNVar35 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar35,pLVar36,(void *)0x0);
                          method_04 = extraout_r1_00;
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
    uVar59 = func_0x00e899f0();
    __this_04 = (Player *)uVar59;
    pLStackY_3d0 = (LocalPlayer *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
      cRam0141c4b0 = '\x01';
    }
    if (__this_04->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    pWVar16 = UserState::GetWeaponInBag
                        (__this_04->userState,(int)((ulonglong)uVar59 >> 0x20),(void *)0x0);
    if (pWVar16 == __this_04->weapon) {
      return;
    }
    if (pWVar16 != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,pWVar16,method_06);
    }
    puVar26 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      return;
    }
    initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)initialSkillIndex,(byte)((ulonglong)uVar59 >> 0x20),
               (void *)0x0);
    if (((*(byte *)(*(int *)puVar26 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar26 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pLVar9 = (LocalPlayer *)GameApp::GetNetworkManager(pGVar7,(void *)0x0),
       pLVar9 == (LocalPlayer *)0x0)) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pLStackY_3cc;
    unaff_lr = pLStackY_3d0;
  }
  else {
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      if (pUVar33 == (UnityEngine_GameObject *)0x1) {
        UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127cf84,(void *)0x0);
        switch(initialSkillIndex) {
        case 3:
          pvStack_20 = (void *)0x3;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pvStack_20);
          fVar38 = extraout_s0_00;
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            fVar38 = (float)func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf88,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          RecoveHP(__this,fVar38,(void *)0x461c4000);
          break;
        case 6:
          pWStack_24 = (Weapon *)0x6;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pWStack_24);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf8c,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          ImpactWave(__this,method_01);
          break;
        case 7:
          pUStack_28 = (UnityEngine_Transform *)0x7;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&pUStack_28);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf90,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          TrackWave(__this,method_02);
          break;
        case 9:
          UStack_38.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x9;
          pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,
                                            &UStack_38.m_UnityRuntimeReferenceData.cachedPtr);
          if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pSVar23 = System.String::Concat
                              ((void *)0x0,*(void **)PTR_DAT_0127cf94,pvVar22,(void *)0x0);
          UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
          GravityForce(__this,method_03);
        }
      }
      return;
    }
    if (pUVar33 != (UnityEngine_GameObject *)0x1) {
      return;
    }
    pUVar33 = (UnityEngine_GameObject *)0x1;
    switch(initialSkillIndex) {
    case 1:
      break;
    case 2:
      pUVar33 = (UnityEngine_GameObject *)0x2;
      break;
    case 3:
      iVar21 = *(int *)puVar26;
      if (((*(byte *)(iVar21 + 0xad) & 1) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar7 == (GameApp *)0x0) ||
         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0))
      goto LAB_0006e49a;
      bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
      if (bVar5) {
        pvVar22 = (void *)0x43960000;
      }
      else {
        pvVar22 = (void *)0x461c4000;
      }
      RecoveHP(__this,in_s0,pvVar22);
      pUVar33 = (UnityEngine_GameObject *)0x3;
      break;
    case 4:
      pUVar33 = (UnityEngine_GameObject *)0x4;
      break;
    case 5:
      pUVar33 = (UnityEngine_GameObject *)0x5;
      break;
    case 6:
      ImpactWave(__this,method_00);
      pUVar33 = (UnityEngine_GameObject *)0x6;
      break;
    case 7:
      TrackWave(__this,method_00);
      pUVar33 = (UnityEngine_GameObject *)0x7;
      break;
    case 8:
      pUVar33 = (UnityEngine_GameObject *)0x8;
      break;
    default:
      if (initialSkillIndex == 9) {
        GravityForce(__this,method_00);
        pUVar33 = (UnityEngine_GameObject *)0x9;
      }
      else {
        pUVar33 = (UnityEngine_GameObject *)0x0;
      }
    }
    initialSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc20);
    PlayerBuffRequest::_ctor((PlayerBuffRequest *)initialSkillIndex,(byte)pUVar33,(void *)0x0);
    pLVar9 = (LocalPlayer *)__this->networkMgr;
    if (pLVar9 == (LocalPlayer *)0x0) goto LAB_0006e49a;
    pLVar36 = unaff_r10;
  }
code_r0x001a2610:
  pvVar22 = (void *)0x0;
  *(LocalPlayer **)((int)register0x00000054 + -4) = unaff_lr;
  *(LocalPlayer **)((int)register0x00000054 + -8) = unaff_r7;
  *(LocalPlayer **)((int)register0x00000054 + -0xc) = (LocalPlayer *)unaff_r5;
  *(LocalPlayer **)((int)register0x00000054 + -0x10) = unaff_r4;
  pUVar33 = pLVar9->defentObj;
  if (pUVar33 == (UnityEngine_GameObject *)0x0) {
    pUVar33 = (UnityEngine_GameObject *)func_0x00e899f0();
    pvVar22 = extraout_r2_00;
  }
  SendPacketCache::AddPacket((SendPacketCache *)pUVar33,(void *)initialSkillIndex,pvVar22);
  pLVar29 = *(LocalPlayer **)((int)register0x00000054 + -0x10);
  pLVar31 = *(LocalPlayer **)((int)register0x00000054 + -0xc);
  *(LocalPlayer **)((int)register0x00000054 + -4) = *(LocalPlayer **)((int)register0x00000054 + -4);
  *(LocalPlayer **)((int)register0x00000054 + -8) = *(LocalPlayer **)((int)register0x00000054 + -8);
  *(LocalPlayer **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(LocalPlayer **)((int)register0x00000054 + -0x10) = pLVar31;
  *(LocalPlayer **)((int)register0x00000054 + -0x14) = pLVar29;
  *(LocalPlayer **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(LocalPlayer **)((int)register0x00000054 + -0x1c) = pLVar36;
  *(LocalPlayer **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar6;
    uVar6 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
  }
  pLVar29 = (LocalPlayer *)PTR_DAT_0127e81c;
  *(LocalPlayer **)((int)register0x00000054 + -0x2c) = (LocalPlayer *)0x0;
  *(LocalPlayer **)((int)register0x00000054 + -0x30) = (LocalPlayer *)0x0;
  pLVar9->speed = (float)((int)pLVar9->speed + 1);
  pLVar31 = *(LocalPlayer **)&pLVar9->bagNum;
  iVar21 = func_0x001a2a3c(initialSkillIndex,pLVar29->klass);
  if (iVar21 != 0) {
    uVar6 = func_0x001a2a3c(initialSkillIndex,pLVar29->klass);
    func_0x00e97d5c((LocalPlayer **)((int)register0x00000054 + -0x28),4,uVar6);
    iVar21 = (*(*(LocalPlayer **)((int)register0x00000054 + -0x24))->klass)
                       (*(LocalPlayer **)((int)register0x00000054 + -0x28));
    initialSkillIndex = 0;
    if (iVar21 != 0) {
      if (*(uint *)(iVar21 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pLVar29 = (LocalPlayer *)PTR_DAT_0127c1ec;
      *(uint *)&pLVar9->bagNum = (int)&pLVar31->klass + *(byte *)(iVar21 + 0x11) + 2;
      if (((*(byte *)(*(int *)pLVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)pLVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (LocalPlayer *)&pLVar9->weaponList;
      pLVar36 = *(LocalPlayer **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pLVar37 = (LocalPlayer *)pLVar9->lastUpdateNearestPointTimer;
      pLVar31 = (LocalPlayer *)pLVar9->userState;
      *(LocalPlayer **)((int)register0x00000054 + -0x68) =
           *(LocalPlayer **)((int)register0x00000054 + -0x34);
      *(LocalPlayer **)((int)register0x00000054 + -100) = pLVar36;
      *(LocalPlayer **)((int)register0x00000054 + -0x60) = pLVar37;
      *(LocalPlayer **)((int)register0x00000054 + -0x5c) = pLVar31;
      *(LocalPlayer **)((int)register0x00000054 + -0x58) = (LocalPlayer *)0x0;
      d1.kind = *(int *)((int)register0x00000054 + -0x68);
      d1.ticks._ticks = *(longlong *)((int)register0x00000054 + -0x3c);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                 *(System_DateTime *)((int)register0x00000054 + -100),
                 *(LocalPlayer **)((int)register0x00000054 + -0x58));
      *(LocalPlayer **)((int)register0x00000054 + -0x2c) =
           *(LocalPlayer **)((int)register0x00000054 + -0x40);
      *(LocalPlayer **)((int)register0x00000054 + -0x30) =
           *(LocalPlayer **)((int)register0x00000054 + -0x44);
      __this_07._ticks._4_4_ = 0;
      __this_07._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_07,method_07);
      pLVar36 = (LocalPlayer *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_07._ticks._4_4_,extraout_r0_03) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pLVar31 = (LocalPlayer *)pLVar9->speed;
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_08,method_08);
      initialSkillIndex = 0;
      if (pGVar7 != (GameApp *)0x0) {
        uVar59 = FixedToFP(CONCAT44(pLVar31,pLVar31),0,0,0,0x20);
        pGVar7->AverageSendPacket =
             (float)uVar59 / (float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_04);
        initialSkillIndex = (int)GameApp::GetInstance((void *)0x0,(void *)0x0);
        pLVar31 = *(LocalPlayer **)&pLVar9->bagNum;
        __this_09._ticks._4_4_ = 0;
        __this_09._ticks._0_4_ = (LocalPlayer **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_09,method_09);
        if ((LocalPlayer *)initialSkillIndex != (LocalPlayer *)0x0) {
          uVar59 = FixedToFP(CONCAT44(pLVar31,pLVar31),0,0,0,0x20);
          ((LocalPlayer *)initialSkillIndex)->userState =
               (UserState *)
               ((float)uVar59 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_05));
          pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar7 != (GameApp *)0x0) {
            if (50.0 < pGVar7->AverageSendPacket) {
              if (((*(byte *)(*(int *)pLVar36 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pLVar36 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar7 == (GameApp *)0x0) goto LAB_001a293e;
              *(LocalPlayer **)((int)register0x00000054 + -0x48) =
                   (LocalPlayer *)pGVar7->AverageSendPacket;
              pvVar22 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (LocalPlayer **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar23 = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar22,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,pSVar23,(void *)0x0);
            }
            pLVar9->speed = 0.0;
            pLVar9->bagNum = 0;
            *(undefined3 *)&pLVar9->field_0x31 = 0;
            if (((*(byte *)(*(int *)pLVar29 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pLVar29 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar62 = *(longlong *)((int)register0x00000054 + -0x54);
            pLVar9->userState = (UserState *)*(LocalPlayer **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar62;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar21 = -(int)extraout_r1_02;
  *(LocalPlayer **)((int)register0x00000054 + -0x6c) = (LocalPlayer *)0x1a2943;
  *(LocalPlayer **)((int)register0x00000054 + -0x70) = (LocalPlayer *)((int)register0x00000054 + -8)
  ;
  *(LocalPlayer **)((int)register0x00000054 + -0x74) = (LocalPlayer *)initialSkillIndex;
  *(LocalPlayer **)((int)register0x00000054 + -0x78) = pLVar29;
  puVar26 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2f2);
    puVar26 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar6;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar21 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar21 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar21 + 0x38) != (SendPacketCache *)0x0) {
      bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar21 + 0x38),puVar26);
      cVar1 = bVar5;
      if (!bVar5) {
        cVar1 = *(char *)(iVar21 + 0x40);
      }
      if (bVar5 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar21 + 0x38) != (SendPacketCache *)0x0) {
        pvVar22 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar21 + 0x38),method_05);
        iVar24 = func_0x001a2a3c(pvVar22,*(undefined4 *)PTR_DAT_0127e81c);
        iVar21 = *(int *)(iVar21 + 0x18);
        if (iVar21 != 0) {
          pLVar29 = *(LocalPlayer **)((int)register0x00000054 + -0x78);
          pLVar37 = *(LocalPlayer **)((int)register0x00000054 + -0x74);
          *(LocalPlayer **)((int)register0x00000054 + -0x6c) =
               *(LocalPlayer **)((int)register0x00000054 + -0x6c);
          *(LocalPlayer **)((int)register0x00000054 + -0x70) =
               *(LocalPlayer **)((int)register0x00000054 + -0x70);
          *(LocalPlayer **)((int)register0x00000054 + -0x74) = pLVar31;
          *(LocalPlayer **)((int)register0x00000054 + -0x78) = pLVar37;
          *(LocalPlayer **)((int)register0x00000054 + -0x7c) = pLVar29;
          *(LocalPlayer **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(LocalPlayer **)((int)register0x00000054 + -0x84) = pLVar36;
          *(LocalPlayer **)((int)register0x00000054 + -0x88) = pLVar9;
          puVar30 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar30 = unaff_d8;
          puVar30[1] = unaff_d9;
          puVar30[2] = unaff_d10;
          puVar30[3] = unaff_d11;
          puVar30[4] = unaff_d12;
          puVar30[5] = unaff_d13;
          puVar30[6] = unaff_d14;
          puVar30[7] = unaff_d15;
          *(int *)(puVar30 + -9) = iVar21;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar30 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar30 + -3) = &UNK_0125aa84;
          *(LocalPlayer ***)((int)puVar30 - 0x14) =
               (LocalPlayer **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar30 - 0xc) = puVar30 + -0xe;
          *(undefined **)(puVar30 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar30 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar6;
            *(undefined4 *)(puVar30 + -6) = 0xffffffff;
            uVar6 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
          }
          if (iVar24 == 0) {
            *(undefined4 *)(puVar30 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar30 + -6) = 2;
          *(int *)((int)puVar30 - 0x4c) = iVar24;
          func_0x00e97d5c((int)puVar30 - 0x44,4,iVar24);
          uVar6 = *(undefined4 *)((int)puVar30 - 0x44);
          pcVar27 = (code *)**(undefined4 **)(puVar30 + -8);
          *(undefined4 *)(puVar30 + -6) = 3;
          iVar21 = (*pcVar27)(uVar6);
          iVar24 = *(int *)(*(int *)(puVar30 + -9) + 0x30);
          if (iVar24 == 0) {
            *(undefined4 *)(puVar30 + -6) = 4;
            iVar24 = func_0x00e899f0();
            iVar21 = extraout_r2_01;
          }
          if (iVar21 == 0) {
            *(undefined4 *)(puVar30 + -6) = 5;
            iVar24 = func_0x00e899f0();
            iVar21 = extraout_r2_02;
          }
          *(undefined4 *)(puVar30 + -0xb) = *(undefined4 *)(iVar24 + 0xc);
          puVar26 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar30 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar6 = *(undefined4 *)puVar26;
          *(undefined4 *)(puVar30 + -6) = 6;
          *(int *)(puVar30 + -10) = iVar21;
          __this_05 = (System_AsyncCallback *)func_0x00e919f4(uVar6);
          *(undefined4 *)(puVar30 + -6) = 7;
          method_10 = *(void **)((int)puVar30 - 0x54);
          pvVar22 = *(void **)(puVar30 + -9);
          *(System_AsyncCallback **)((int)puVar30 - 0x54) = __this_05;
          System.AsyncCallback::_ctor(__this_05,pvVar22,method_10,(void *)0x0);
          uVar32 = *(undefined4 *)((int)puVar30 - 0x54);
          uVar6 = *(undefined4 *)(puVar30 + -10);
          iVar21 = *(int *)(*(int *)(puVar30 + -9) + 0x30);
          if (iVar21 == 0) {
            *(undefined4 *)(puVar30 + -6) = 8;
            func_0x00e899f0();
            uVar6 = extraout_r1_03;
            iVar21 = extraout_r2_03;
          }
          uVar59 = CONCAT44(uVar6,*(int *)(puVar30 + -0xb));
          if (*(int *)(puVar30 + -0xb) == 0) {
            *(undefined4 *)(puVar30 + -6) = 9;
            uVar59 = func_0x00e899f0();
            iVar21 = extraout_r2_04;
          }
          pvVar22 = (void *)((ulonglong)uVar59 >> 0x20);
          uVar6 = *(undefined4 *)(iVar21 + 0xc);
          iVar21 = *(int *)((int)pvVar22 + 0xc);
          *(undefined4 *)(puVar30 + -6) = 10;
          *(undefined4 *)(puVar30 + -0xe) = 0;
          *(undefined4 *)((int)puVar30 - 0x6c) = uVar32;
          *(undefined4 *)(puVar30 + -0xd) = uVar6;
          *(undefined4 *)((int)puVar30 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar59,pvVar22,0,iVar21,*(int *)(puVar30 + -0xe),
                     *(System_AsyncCallback **)((int)puVar30 - 0x6c),*(void **)(puVar30 + -0xd),
                     *(void **)((int)puVar30 - 100));
          *(undefined4 *)(puVar30 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar30 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar30 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__RecoveHP (LocalPlayer_o* __this, float recoveryRate, const MethodInfo* method);
// RVA 0x6a594

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::RecoveHP(LocalPlayer *__this,float recoveryRate,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  GameApp *pGVar6;
  GameMode *pGVar7;
  AudioManager *pAVar8;
  UnityEngine_Camera *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Object *pUVar11;
  undefined4 extraout_r0;
  undefined *puVar12;
  UserState *method_00;
  undefined4 *puVar13;
  UnityEngine_SpriteRenderer *pUVar14;
  GameWorld *pGVar15;
  Player *__this_04;
  Weapon *w;
  SendPacketCache *__this_05;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar16;
  System_String *message;
  int iVar17;
  System_AsyncCallback *__this_06;
  int iVar18;
  float *pfVar19;
  undefined4 *puVar20;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  NetworkManager *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_02;
  undefined4 extraout_r1_03;
  void *method_03;
  void *extraout_r2;
  void *method_04;
  void *method_05;
  void *method_06;
  code *pcVar21;
  int extraout_r2_00;
  int extraout_r2_01;
  void *method_07;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  GameApp *unaff_r4;
  UnityEngine_Transform *__this_07;
  AudioManager *pAVar22;
  GameApp *pGVar23;
  undefined8 *puVar24;
  Enemy *unaff_r5;
  GameApp *pGVar25;
  GameApp *pGVar26;
  undefined4 uVar27;
  GameApp *unaff_r6;
  NetworkManager *pNVar28;
  GameApp *unaff_r7;
  GameApp *unaff_r8;
  GameApp *unaff_r10;
  GameApp *pGVar29;
  GameApp *unaff_r11;
  GameApp *unaff_lr;
  float fVar30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined8 uVar31;
  UnityEngine_Vector3 UVar32;
  undefined4 extraout_s3;
  undefined1 auVar33 [16];
  undefined1 extraout_var [12];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar36 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar49;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar37 [16];
  UnityEngine_Quaternion UVar38;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar41 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar44 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar45 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar46 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar48 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float fVar50;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d8;
  undefined8 uVar51;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  longlong lVar52;
  System_TimeSpan __this_08;
  System_TimeSpan __this_09;
  System_TimeSpan __this_10;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  GameApp *pGStackY_38c;
  GameApp *pGStackY_388;
  undefined4 uStackY_384;
  void *pvStackY_380;
  GameApp *pGStackY_37c;
  Enemy *pEStackY_378;
  undefined4 uStackY_374;
  undefined1 auStackY_370 [24];
  undefined1 auStackY_358 [16];
  GameApp *pGStackY_348;
  undefined4 uStackY_344;
  UnityEngine_Transform UStackY_340;
  undefined4 *puStackY_330;
  GameApp *pGStackY_32c;
  GameApp *pGStackY_328;
  GameApp *pGStackY_324;
  AudioManager *pAStackY_320;
  GameApp *pGStackY_31c;
  GameApp *pGStackY_318;
  undefined1 **ppuStackY_314;
  code *pcStackY_310;
  UnityEngine_RaycastHit *pUVar53;
  GameConfig *pGVar54;
  void *in_stack_fffffd10;
  undefined1 auStack_2d4 [16];
  GameApp *pGStack_2c4;
  GameApp *pGStack_2c0;
  void *pvStack_2bc;
  undefined8 uStack_2b8;
  int iStack_2b0;
  UnityEngine_Transform UStack_2ac;
  int iStack_29c;
  int iStack_298;
  undefined1 auStack_294 [16];
  undefined4 uStack_284;
  undefined4 uStack_280;
  void *apvStack_27c [3];
  undefined1 auStack_270 [12];
  UnityEngine_Transform UStack_264;
  undefined4 uStack_254;
  void *pvStack_250;
  undefined8 uStack_24c;
  undefined4 uStack_244;
  undefined1 auStack_240 [24];
  void *pvStack_228;
  undefined4 uStack_224;
  GameApp *pGStack_220;
  undefined1 auStack_21c [20];
  int iStack_208;
  undefined8 uStack_204;
  undefined4 uStack_1fc;
  UnityEngine_RaycastHit UStack_1f8;
  undefined4 uStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  GameWorld *pGStack_1c0;
  GameApp *pGStack_1bc;
  GameApp *pGStack_1b8;
  GameApp *pGStack_1b4;
  GameApp *pGStack_1b0;
  GameApp *pGStack_1ac;
  AudioManager *pAStack_1a8;
  GameApp *pGStack_1a4;
  GameApp *pGStack_1a0;
  undefined1 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  void *in_stack_fffffe88;
  undefined1 auStack_15c [16];
  void *pvStack_14c;
  int iStack_148;
  int iStack_144;
  undefined1 auStack_140 [12];
  UnityEngine_Transform UStack_134;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [16];
  float fStack_10c;
  undefined4 uStack_108;
  void *pvStack_104;
  undefined8 uStack_100;
  undefined1 auStack_f8 [12];
  UnityEngine_Transform UStack_ec;
  GameApp *pGStack_dc;
  GameApp *pGStack_d8;
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [16];
  GameApp *pGStack_b8;
  GameApp *pGStack_b4;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  UnityEngine_Transform aUStack_a4 [2];
  UnityEngine_RaycastHit UStack_80;
  undefined1 auStack_54 [16];
  GameApp *pGStack_44;
  GameApp *pGStack_40;
  undefined1 auStack_24 [8];
  
  uVar51 = CONCAT44(method,method);
  pGVar25 = (GameApp *)&cRam0141c4c0;
  if (cRam0141c4c0 == '\0') {
    uVar5 = func_0x00e8e7f8(recoveryRate,0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar5;
    cRam0141c4c0 = '\x01';
  }
  uVar31 = FPToFixed(uVar51,0,0,3,0x20);
  iVar18 = __this-><Hp>k__BackingField + (int)uVar31;
  __this-><Hp>k__BackingField = iVar18;
  iVar18 = UnityEngine.Mathf::Clamp((void *)0x0,iVar18,0,__this-><MaxHp>k__BackingField,(void *)0x0)
  ;
  __this-><Hp>k__BackingField = iVar18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar6 == (GameApp *)0x0) ||
     (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 == (GameMode *)0x0)) {
LAB_0006e68a:
    pGVar6 = (GameApp *)func_0x00e899f0();
    if (cRam0141c4dc == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdd);
      *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
      uVar5 = func_0x00e8e7f8(0xff);
      *(undefined4 *)PTR_DAT_0127cc3c = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000118);
      *(undefined4 *)PTR_DAT_0127cb2c = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x146);
      *(undefined4 *)PTR_DAT_0127cfd8 = uVar5;
      cRam0141c4dc = '\x01';
    }
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar55 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pGStack_40 = (GameApp *)0x0;
    pGStack_44 = (GameApp *)0x0;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_80.m_Normal.y);
    unaff_r8 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar33._0_12_ = UnityEngine.Transform::get_position(aUStack_a4,pGVar6->networkMgr);
      auVar33._12_4_ = extraout_s3;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar33._0_12_,aUStack_a4[0].klass);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)aUStack_a4[0].m_UnityRuntimeReferenceData.instanceID;
        if ((pUVar9 != (UnityEngine_Camera *)0x0) &&
           (pAVar8 = (AudioManager *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
           unaff_r6 = (GameApp *)aUStack_a4[0].m_UnityRuntimeReferenceData.instanceID,
           pAVar8 != (AudioManager *)0x0)) {
          pGVar23 = (GameApp *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar8,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) != 0) {
            func_0x00e0c254(auStack_54,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar33 = auVar2 << 0x20;
          }
          unaff_r10 = (GameApp *)pAVar8[7].m_UnityRuntimeReferenceData.instanceID;
          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar34._4_12_ = auVar33._4_12_;
          auVar34._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
          uStack_ac = 0;
          pvStack_b0 = (void *)0x0;
          auVar35._8_8_ = auVar33._8_8_;
          auVar35._0_8_ = FloatVectorSub(uVar31,auVar34._0_8_,2,0x20);
          uStack_a8 = 0;
          UnityEngine.Vector3::_ctor(auVar35._0_12_,auVar33._12_4_,y,z,&pvStack_b0);
          pGVar25 = pGVar23;
          unaff_r6 = (GameApp *)0x0;
          if (pGVar23 != (GameApp *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_c8 + 0xc),auVar35._0_12_,pGVar23);
            pUVar10 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pGVar23,(void *)0x0);
            pAVar8 = (AudioManager *)auStack_c8._12_4_;
            unaff_r6 = pGStack_b4;
            unaff_r8 = pGStack_b8;
            unaff_r10 = pGVar23;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              UVar32 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_c8,pUVar10);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar32 = UnityEngine.Vector3::op_Subtraction(auStack_d4,UVar32,b,(void *)0x0);
              UnityEngine.Vector3::get_normalized
                        (UVar32,&UStack_ec.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar23,(void *)0x0);
              pGVar25 = pGStack_dc;
              unaff_r6 = pGStack_b4;
              unaff_r8 = pGStack_d8;
              unaff_r11 = UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                UVar32 = UnityEngine.Transform::get_position(&UStack_ec,pUVar10);
                UVar32 = UnityEngine.Vector3::op_Multiply(auStack_f8,UVar32,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar36._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_104,UVar32,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pGStack_dc;
                __this_00.m_Direction.y = (float)UStack_ec.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_104;
                __this_00.m_Origin.x = (float)auStack_54;
                __this_00.m_Origin.z = (float)(undefined4)uStack_100;
                __this_00.m_Direction.x = (float)uStack_100._4_4_;
                UVar32.y = (float)b_00.y;
                UVar32.x = (float)extraout_s3_02;
                UVar32.z = b_00.z;
                auVar36._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar36._0_12_,UVar32,pGStack_d8);
                puVar12 = PTR_DAT_0127cc1c;
                iVar18 = *(int *)PTR_DAT_0127cc1c;
                if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
                  auVar36._0_4_ = func_0x00e97f1c();
                  auVar36._4_12_ = extraout_var_00;
                  iVar18 = *(int *)puVar12;
                }
                iVar18 = *(int *)(iVar18 + 0x50);
                unaff_r11 = (GameApp *)0x447a0000;
                pUVar53 = &UStack_80;
                uVar56 = 0x447a0000;
                pAVar8 = (AudioManager *)(1 << (*(uint *)(iVar18 + 4) & 0x1f));
                uVar57 = 0;
                pvVar16 = (void *)(1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | (uint)pAVar8 |
                                  1 << (*(uint *)(iVar18 + 0x10) & 0x1f));
                pGVar25 = pGStack_44;
                pGVar26 = pGStack_40;
                bVar4 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,
                                   (UnityEngine_Ray)
                                   (ZEXT1224(CONCAT48(uVar55,CONCAT44(uVar27,uVar5))) << 0x20),
                                   pUVar53,auVar36._0_4_,0x447a0000,pvVar16);
                if (bVar4) {
                  pAVar8 = (AudioManager *)(auStack_11c + 0xc);
                  __this_01.m_Normal.z = (float)pGVar25;
                  __this_01.m_Normal.y = (float)uVar55;
                  __this_01.m_FaceID = (int)pGVar26;
                  __this_01.m_Distance = (float)pUVar53;
                  __this_01.m_UV.x = (float)uVar56;
                  __this_01.m_UV.y = (float)pvVar16;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar57;
                  __this_01.m_Point.y = (float)&UStack_80;
                  __this_01.m_Point.x = (float)pAVar8;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar32 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe88);
                  puVar13 = &uStack_108;
                  pfVar19 = &fStack_10c;
                  fVar30 = extraout_s4_01;
                  fVar50 = extraout_s5_01;
                  fVar49 = extraout_s3_03;
                }
                else {
                  pGVar25 = (GameApp *)0x0;
                  pUVar10 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pGVar23,(void *)0x0);
                  unaff_r6 = pGVar6;
                  unaff_r8 = pGStack_44;
                  unaff_r10 = pGStack_40;
                  if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar8 = (AudioManager *)auStack_11c;
                  UVar32 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar8,auVar36._0_4_,auVar36._4_4_,
                                      auVar36._8_4_,pUVar10);
                  puVar13 = (undefined4 *)(auStack_11c + 8);
                  pfVar19 = (float *)(auStack_11c + 4);
                  fVar30 = extraout_s4_02;
                  fVar50 = extraout_s5_02;
                  fVar49 = extraout_s3_04;
                }
                pGVar23 = (GameApp *)*puVar13;
                unaff_r11 = (GameApp *)*pfVar19;
                pGVar25 = (GameApp *)0x0;
                pNVar28 = pGVar6->networkMgr;
                uStack_124 = 0;
                UStack_134.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                unaff_r10 = pAVar8->klass;
                uStack_120 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar32,fVar49,fVar30,fVar50,
                           &UStack_134.m_UnityRuntimeReferenceData.cachedPtr);
                unaff_r6 = (GameApp *)0x0;
                unaff_r8 = pGVar23;
                if (pNVar28 != (NetworkManager *)0x0) {
                  UVar32 = UnityEngine.Transform::TransformPoint(&UStack_134,UVar32,pNVar28);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar32 = UnityEngine.Vector3::op_Subtraction(auStack_140,UVar32,b_01,(void *)0x0);
                  auVar37._0_12_ = UnityEngine.Vector3::get_normalized(UVar32,&pvStack_14c);
                  auVar37._12_4_ = extraout_s3_06;
                  pGVar6 = unaff_r11;
                  pGVar26 = (GameApp *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pGVar26 != (GameApp *)0x0) {
                    if (pGVar26->klass != *(void **)PTR_DAT_0127c750) {
                      pGVar26 = (GameApp *)0x0;
                    }
                    pGVar25 = pGVar26;
                  }
                  unaff_r11 = (GameApp *)0x0;
                  UVar38 = UnityEngine.Quaternion::LookRotation
                                     (auStack_15c,auVar37._0_12_,(void *)0x0);
                  unaff_r8 = (GameApp *)(auStack_15c + -0x34);
                  rotation.x = UVar38.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar11 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pGVar25,UVar38._0_12_,
                                       rotation,UStack_134.klass);
                  pAVar8 = (AudioManager *)UStack_134.m_UnityRuntimeReferenceData.instanceID;
                  unaff_r6 = UStack_134.monitor;
                  if ((((pUVar11 != (UnityEngine_Object *)0x0) &&
                       (unaff_r6 = UStack_134.monitor, pUVar11->klass == *(void **)PTR_DAT_0127c750)
                       ) && (unaff_r6 = UStack_134.monitor, pUVar11 != (UnityEngine_Object *)0x0))
                     && (unaff_r8 = (GameApp *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)pUVar11,
                                               *(void **)PTR_DAT_0127cb2c),
                        unaff_r6 = UStack_134.monitor, unaff_r8 != (GameApp *)0x0)) {
                    *(void **)&unaff_r8->httpRequestSent = pvStack_14c;
                    unaff_r8->Base64MinLength = iStack_148;
                    unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                    unaff_r8->MithrilFromTapjoy = iStack_144;
                    unaff_r8-><LogoFirstPop>k__BackingField = false;
                    unaff_r8-><AdsPoped>k__BackingField = false;
                    *(undefined2 *)&unaff_r8->field_0x4a = 0x4120;
                    unaff_r8-><PreviousOrientation>k__BackingField = 0x40400000;
                    unaff_r8-><FlurryStatus>k__BackingField = 0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar38.x = (float)func_0x00e97f1c();
                      UVar38.y = (float)extraout_var_01._0_4_;
                      UVar38.z = (float)extraout_var_01._4_4_;
                      UVar38.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_134.monitor;
                    if ((pGVar26 != (GameApp *)0x0) &&
                       (pGVar7 = GameApp::GetGameMode(pGVar26,(void *)0x0),
                       unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                      bVar4 = GameMode::IsVSMode(pGVar7,(void *)0x0);
                      puVar12 = PTR_DAT_0127cd10;
                      fVar30 = UVar38.x;
                      if (bVar4) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar30 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar30,(void *)0x46abe000);
                        auVar39._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar12 + 0x50) + 0x4c);
                        auVar39._4_12_ = extraout_var_02;
                        uVar31 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar39._0_8_,2,
                                                 0x20);
                        uVar31 = FPToFixed(uVar31,0,0,3,0x20);
                        puVar12 = (undefined *)uVar31;
                      }
                      else {
                        puVar12 = &UNK_000055f0;
                      }
                      unaff_r8-><FlurrySize>k__BackingField = (int)puVar12;
                      *(undefined4 *)&unaff_r8-><AppStatus>k__BackingField = 0x16;
                      *(undefined1 *)((int)&unaff_r8-><SponsorPayStatus>k__BackingField + 1) = 1;
                      unaff_r8->AverageSendPacket = (float)unaff_r10;
                      unaff_r8->AverageSendByte = (float)pGVar6;
                      unaff_r8->AverageReceivePacket = (float)pGVar23;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_134.monitor;
                      if ((pGVar6 != (GameApp *)0x0) &&
                         (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0),
                         unaff_r6 = UStack_134.monitor, pGVar7 != (GameMode *)0x0)) {
                        unaff_r8 = (GameApp *)0x0;
                        bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                        if (!bVar4) {
                          return;
                        }
                        pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar40._4_12_ = extraout_var_03;
                        auVar40._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)pGVar25,0x16,auVar40._0_12_,dir,
                                   UStack_134.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r6 = UStack_134.monitor;
                        if ((pGVar6 != (GameApp *)0x0) &&
                           (pNVar28 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                           unaff_r6 = UStack_134.monitor, pNVar28 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar28,pGVar25,(void *)0x0);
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
LAB_0006ed18:
    pGVar6 = (GameApp *)func_0x00e899f0();
    uStack_198 = 0x6ed1d;
    pGStack_1b4 = unaff_r8;
    pGStack_1b0 = unaff_r10;
    pGStack_1ac = unaff_r11;
    pAStack_1a8 = pAVar8;
    pGStack_1a4 = pGVar25;
    pGStack_1a0 = unaff_r6;
    puStack_19c = auStack_24;
    if (cRam0141c4e0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xfe);
      *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
      uVar5 = func_0x00e8e7f8(0xd5);
      *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
      uVar5 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x101);
      *(undefined4 *)PTR_DAT_0127cc54 = uVar5;
      uVar5 = func_0x00e8e864(0x80000117);
      *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
      uVar5 = func_0x00e8e864(0x80000119);
      *(undefined4 *)PTR_DAT_0127cb38 = uVar5;
      uVar5 = func_0x00e8f1d0(0x145);
      *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
      uVar5 = func_0x00e8f1d0(0x147);
      *(undefined4 *)PTR_DAT_0127cfdc = uVar5;
      cRam0141c4e0 = '\x01';
    }
    UStack_1f8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_1f8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_1f8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1cc = 0;
    pGStack_1b8 = (GameApp *)0x0;
    UStack_1f8.m_Normal.y = 0.0;
    uStack_204 = 0;
    auStack_21c._12_4_ = 0;
    auStack_21c._16_4_ = 0;
    pGStack_1bc = (GameApp *)0x0;
    UStack_1f8.m_Point.x = 0.0;
    uStack_1fc = 0;
    iStack_208 = 0;
    UStack_1f8.m_Normal.z = UStack_1f8.m_Point.y;
    UStack_1f8.m_FaceID = (int)UStack_1f8.m_Point.z;
    UStack_1f8.m_Distance = UStack_1f8.m_Normal.x;
    UStack_1f8.m_UV.x = UStack_1f8.m_Point.y;
    UStack_1f8.m_UV.y = UStack_1f8.m_Point.z;
    UStack_1f8.m_Collider = (UnityEngine_Collider *)UStack_1f8.m_Normal.x;
    fStack_1c8 = UStack_1f8.m_Point.y;
    fStack_1c4 = UStack_1f8.m_Point.z;
    pGStack_1c0 = (GameWorld *)UStack_1f8.m_Normal.x;
    pAVar8 = AudioManager::GetInstance((void *)0x0,&UStack_1f8.m_Normal.y);
    unaff_r10 = pGVar6;
    if (pGVar6->networkMgr != (NetworkManager *)0x0) {
      auVar41._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_21c,pGVar6->networkMgr);
      auVar41._12_4_ = extraout_s3_07;
      if (pAVar8 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar8,*(System_String **)PTR_DAT_0127cfd4,auVar41._0_12_,
                   (void *)auStack_21c._0_4_);
        pUVar9 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        unaff_r6 = (GameApp *)auStack_21c._8_4_;
        if (((pUVar9 != (UnityEngine_Camera *)0x0) &&
            (pAVar8 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar9,*(void **)PTR_DAT_0127ca88),
            pAVar8 != (AudioManager *)0x0)) &&
           (unaff_r6 = (GameApp *)
                       UnityEngine.Component::get_camera
                                 ((UnityEngine_Component *)pAVar8,(void *)0x0),
           unaff_r6 != (GameApp *)0x0)) {
          pUVar10 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)unaff_r6,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_1cc = 0;
          }
          else {
            func_0x00e0c254(&uStack_1cc,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar41 = auVar3 << 0x20;
          }
          iVar18 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = pAVar8[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar31 = FixedToFP(CONCAT44(iVar18,iVar18),0,0,0,0x20);
          uStack_224 = 0;
          pvStack_228 = (void *)0x0;
          auVar43._8_8_ = auVar41._8_8_;
          auVar43._0_8_ = FloatVectorSub(uVar31,auVar42._0_8_,2,0x20);
          pGStack_220 = (GameApp *)0x0;
          UnityEngine.Vector3::_ctor(auVar43._0_12_,auVar41._12_4_,y_00,z_00,&pvStack_228);
          unaff_r10 = pGStack_220;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_240 + 0xc),auVar43._0_12_,unaff_r6);
          unaff_r8 = (GameApp *)0x0;
          pGVar25 = (GameApp *)0x0;
          if (pUVar10 != (UnityEngine_Transform *)0x0) {
            UVar32 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_240,pUVar10);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar32 = UnityEngine.Vector3::op_Subtraction(&uStack_24c,UVar32,b_02,(void *)0x0);
            uStack_1fc = uStack_244;
            uStack_204 = uStack_24c;
            UnityEngine.Vector3::get_normalized
                      (UVar32,&UStack_264.m_UnityRuntimeReferenceData.cachedPtr);
            UVar32 = UnityEngine.Transform::get_position(&UStack_264,pUVar10);
            UVar32 = UnityEngine.Vector3::op_Multiply(auStack_270,UVar32,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar44._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_27c,UVar32,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)uStack_254;
            __this_02.m_Direction.y = (float)UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_27c[0];
            __this_02.m_Origin.x = (float)&uStack_1cc;
            __this_02.m_Origin.z = (float)apvStack_27c[1];
            __this_02.m_Direction.x = (float)apvStack_27c[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar44._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar44._0_12_,direction,pvStack_250);
            unaff_r11 = pGStack_1b8;
            unaff_r10 = pGStack_1bc;
            pGVar15 = pGStack_1c0;
            puVar12 = PTR_DAT_0127cc1c;
            iVar18 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_1c8;
            ray.m_Origin.x = (float)uStack_1cc;
            ray.m_Origin.z = fStack_1c4;
            if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
              auVar44._0_4_ = func_0x00e97f1c();
              auVar44._4_12_ = extraout_var_05;
              iVar18 = *(int *)puVar12;
            }
            iVar18 = *(int *)(iVar18 + 0x50);
            unaff_r8 = (GameApp *)0x447a0000;
            pUVar53 = &UStack_1f8;
            pGVar54 = (GameConfig *)0x447a0000;
            pAVar8 = (AudioManager *)0x1;
            pGVar7 = (GameMode *)0x0;
            method_00 = (UserState *)
                        (1 << (*(uint *)(iVar18 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar18 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar18 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar18 + 0x10) & 0x1f));
            ray.m_Direction.y = (float)unaff_r10;
            ray.m_Direction.x = (float)pGVar15;
            ray.m_Direction.z = (float)unaff_r11;
            pGVar25 = unaff_r10;
            pGVar23 = unaff_r11;
            bVar4 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,pUVar53,auVar44._0_4_,0x447a0000,method_00);
            if (bVar4) {
              __this_07 = (UnityEngine_Transform *)(auStack_294 + 0xc);
              __this_03.m_Normal.z = (float)pGVar25;
              __this_03.m_Normal.y = (float)pGVar15;
              __this_03.m_FaceID = (int)pGVar23;
              __this_03.m_Distance = (float)pUVar53;
              __this_03.m_UV.x = (float)pGVar54;
              __this_03.m_UV.y = (float)method_00;
              __this_03.m_Collider = (UnityEngine_Collider *)pGVar7;
              __this_03.m_Point.y = (float)&UStack_1f8;
              __this_03.m_Point.x = (float)__this_07;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UVar32 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd10);
              puVar13 = &uStack_280;
              puVar20 = &uStack_284;
              fVar30 = extraout_s4_08;
              fVar50 = extraout_s5_08;
              fVar49 = extraout_s3_11;
            }
            else {
              pGVar25 = (GameApp *)0x0;
              pUVar10 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)unaff_r6,(void *)0x0);
              unaff_r6 = pGVar6;
              if (pUVar10 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_07 = (UnityEngine_Transform *)auStack_294;
              UVar32 = UnityEngine.Transform::TransformPoint
                                 (__this_07,auVar44._0_4_,auVar44._4_4_,auVar44._8_4_,pUVar10);
              puVar13 = (undefined4 *)(auStack_294 + 8);
              puVar20 = (undefined4 *)(auStack_294 + 4);
              fVar30 = extraout_s4_09;
              fVar50 = extraout_s5_09;
              fVar49 = extraout_s3_12;
            }
            pGVar23 = __this_07->klass;
            unaff_r8 = (GameApp *)0x0;
            pAVar22 = (AudioManager *)*puVar13;
            pNVar28 = pGVar6->networkMgr;
            pGVar6 = (GameApp *)*puVar20;
            iStack_29c = 0;
            UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_298 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar32,fVar49,fVar30,fVar50,&UStack_2ac.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar8 = pAVar22;
            pGVar25 = (GameApp *)0x0;
            unaff_r6 = pGVar6;
            unaff_r11 = pGVar23;
            if (pNVar28 != (NetworkManager *)0x0) {
              UVar32 = UnityEngine.Transform::TransformPoint(&UStack_2ac,UVar32,pNVar28);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar32 = UnityEngine.Vector3::op_Subtraction(&uStack_2b8,UVar32,b_04,(void *)0x0);
              iStack_208 = iStack_2b0;
              auStack_21c._12_4_ = (int)uStack_2b8;
              auStack_21c._16_4_ = uStack_2b8._4_4_;
              auVar45._0_12_ = UnityEngine.Vector3::get_normalized(UVar32,&pGStack_2c4);
              auVar45._12_4_ = extraout_s3_14;
              pGVar25 = (GameApp *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pGVar25 != (GameApp *)0x0) {
                if (pGVar25->klass != *(void **)PTR_DAT_0127c750) {
                  pGVar25 = (GameApp *)0x0;
                }
                unaff_r8 = pGVar25;
              }
              pAVar8 = (AudioManager *)0x0;
              UVar38 = UnityEngine.Quaternion::LookRotation(auStack_2d4,auVar45._0_12_,(void *)0x0);
              rotation_00.x = UVar38.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar11 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,
                                   rotation_00,UStack_2ac.klass);
              pGVar25 = (GameApp *)UStack_2ac.m_UnityRuntimeReferenceData.instanceID;
              unaff_r6 = pGStack_2c4;
              unaff_r10 = UStack_2ac.klass;
              unaff_r11 = pGStack_2c0;
              if (((pUVar11 != (UnityEngine_Object *)0x0) &&
                  (unaff_r6 = pGStack_2c4, pUVar11->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((unaff_r6 = pGStack_2c4, pUVar11 != (UnityEngine_Object *)0x0 &&
                  (pGVar26 = UStack_2ac.klass,
                  pUVar14 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar11,*(void **)PTR_DAT_0127cb38)
                  , unaff_r6 = pGStack_2c4, pUVar14 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar14[3].monitor = pGStack_2c4;
                pAVar8 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar14[3].m_UnityRuntimeReferenceData.instanceID = (int)pGStack_2c0;
                pUVar14[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2bc;
                pUVar14[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar14[4].monitor = (void *)0x40400000;
                pUVar14[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar14[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar14[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar14[6].monitor + 1) = 0;
                pUVar14[2].monitor = pGVar23;
                pUVar14[2].m_UnityRuntimeReferenceData.instanceID = (int)pGVar6;
                pUVar14[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar22;
                if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pGVar25 = pGStack_2c4;
                unaff_r6 = (GameApp *)0x41a00000;
                if ((pGVar6 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar6,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
                  unaff_r8 = (GameApp *)0x0;
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  unaff_r6 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar46._4_12_ = extraout_var_06;
                  auVar46._0_4_ = extraout_s0_00;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar46._0_12_,dir_00,pGVar26);
                  if (((*(byte *)(*(int *)pAVar8 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar6 != (GameApp *)0x0) &&
                     (pNVar28 = GameApp::GetNetworkManager(pGVar6,(void *)0x0),
                     pNVar28 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar28,unaff_r6,(void *)0x0);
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
    uVar31 = func_0x00e899f0();
    method_01 = (Enemy *)((ulonglong)uVar31 >> 0x20);
    unaff_r4 = (GameApp *)uVar31;
    pcStackY_310 = GravityForce + 1;
    unaff_r7 = (GameApp *)&ppuStackY_314;
    pGStackY_32c = unaff_r8;
    pGStackY_328 = unaff_r10;
    pGStackY_324 = unaff_r11;
    pAStackY_320 = pAVar8;
    pGStackY_31c = pGVar25;
    pGStackY_318 = unaff_r6;
    ppuStackY_314 = &puStack_19c;
    if (cRam0141c4e4 == '\0') {
      uVar5 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
      uVar5 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar5;
      cRam0141c4e4 = '\x01';
    }
    unaff_r5 = (Enemy *)&cRam0141c4e4;
    if (unaff_r4[2].monitor == (Enemy *)0x0) {
LAB_0006f50e:
      if ((Player *)unaff_r4[2].gameWorld == (Player *)0x0) {
        return;
      }
      bVar4 = Player::InPlayingState((Player *)unaff_r4[2].gameWorld,method_01);
      if (!bVar4) {
        return;
      }
      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
        unaff_r5 = (Enemy *)unaff_r4[2].gameWorld;
        UVar32 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_370 + 0xc),unaff_r4->networkMgr);
        if (unaff_r5 != (Enemy *)0x0) {
          Player::OnGravityForce((Player *)unaff_r5,UVar32,(void *)auStackY_370._12_4_);
          unaff_r6 = (GameApp *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar25 != (GameApp *)0x0) &&
             (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 != (GameMode *)0x0)) {
            bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
            if (!bVar4) {
              return;
            }
            pGVar15 = unaff_r4[2].gameWorld;
            pNVar28 = extraout_r1_01;
            if (pGVar15 != (GameWorld *)0x0) {
              pNVar28 = unaff_r4->networkMgr;
            }
            if (pGVar15 != (GameWorld *)0x0 && pNVar28 != (NetworkManager *)0x0) {
              unaff_r5 = pGVar15->lostEnemyList;
              unaff_r11 = (GameApp *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_370,pNVar28);
              unaff_r4 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar48._4_12_ = extraout_var_08;
              auVar48._0_4_ = extraout_s0_02;
              pGStackY_388 = (GameApp *)auStackY_370._8_4_;
              uStackY_384 = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)unaff_r4,(int)unaff_r5,auVar48._0_12_,
                         (void *)auStackY_370._0_4_);
              if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r10 = (GameApp *)auStackY_370._8_4_;
              if ((pGVar25 != (GameApp *)0x0) &&
                 (pNVar28 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
                 pNVar28 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar28,unaff_r4,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      unaff_r5 = (Enemy *)Enemy::GetState(unaff_r4[2].monitor,(void *)0x0);
      unaff_r6 = (GameApp *)PTR_DAT_0127cac4;
      iVar18 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar18 = *(int *)unaff_r6;
      }
      method_01 = *(Enemy **)(*(int *)(iVar18 + 0x50) + 0x14);
      if (unaff_r5 == method_01) goto LAB_0006f50e;
      unaff_r5 = unaff_r4[2].monitor;
      if (((*(byte *)(iVar18 + 0xad) & 1) != 0) && (*(int *)(iVar18 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if (unaff_r5 != (Enemy *)0x0) {
        unaff_r6 = *(GameApp **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,0xd,unaff_r5);
        (*(code *)*puStackY_330)(UStackY_340.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
        if (unaff_r4[2].monitor != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow(unaff_r4[2].monitor,(void *)0x0);
          if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
            unaff_r5 = unaff_r4[2].monitor;
            unaff_r6 = (GameApp *)0x0;
            UVar32 = UnityEngine.Transform::get_position(&UStackY_340,unaff_r4->networkMgr);
            if (unaff_r5 != (Enemy *)0x0) {
              pGStackY_388 = (GameApp *)0x0;
              Enemy::SetGravityForceTarget(unaff_r5,UVar32,UStackY_340.klass);
              if (unaff_r4[2].monitor != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect(unaff_r4[2].monitor,(void *)0x0);
                unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar25 != (GameApp *)0x0) &&
                   (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 != (GameMode *)0x0))
                {
                  bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
                  method_01 = extraout_r1;
                  if (!bVar4) goto LAB_0006f50e;
                  if (unaff_r4[2].monitor != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(unaff_r4[2].monitor,(void *)0x0);
                    unaff_r8 = (GameApp *)(int)enemyID;
                    if ((unaff_r4[2].monitor != (Enemy *)0x0) &&
                       (pUVar10 = Enemy::GetTransform(unaff_r4[2].monitor,(void *)0x0),
                       pUVar10 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_358 + 0xc),pUVar10);
                      if (unaff_r4->networkMgr != (NetworkManager *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_358,unaff_r4->networkMgr);
                        unaff_r10 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar47._4_12_ = extraout_var_07;
                        auVar47._0_4_ = extraout_s0_01;
                        pGStackY_388 = pGStackY_348;
                        uStackY_384 = uStackY_344;
                        pvStackY_380 = (void *)auStackY_358._0_4_;
                        pGStackY_37c = (GameApp *)auStackY_358._4_4_;
                        pEStackY_378 = (Enemy *)auStackY_358._8_4_;
                        uStackY_374 = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar47._0_12_,speed,
                                   (void *)auStackY_358._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        unaff_r5 = (Enemy *)auStackY_358._8_4_;
                        unaff_r6 = (GameApp *)auStackY_358._4_4_;
                        if ((pGVar25 != (GameApp *)0x0) &&
                           (pNVar28 = GameApp::GetNetworkManager(pGVar25,(void *)0x0),
                           pNVar28 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar28,unaff_r10,(void *)0x0);
                          method_01 = extraout_r1_00;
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
    __this_04 = (Player *)uVar31;
    pGStackY_38c = (GameApp *)0x6f5ff;
    if (cRam0141c4b0 == '\0') {
      uVar5 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
      uVar5 = func_0x00e8e7f8(0xdf);
      *(undefined4 *)PTR_DAT_0127cc24 = uVar5;
      cRam0141c4b0 = '\x01';
    }
    if (__this_04->userState == (UserState *)0x0) {
LAB_0006f6f4:
      func_0x00e899f0();
      return;
    }
    w = UserState::GetWeaponInBag(__this_04->userState,(int)((ulonglong)uVar31 >> 0x20),(void *)0x0)
    ;
    if (w == __this_04->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_04,w,method_03);
    }
    puVar12 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar25 == (GameApp *)0x0) ||
       (pGVar7 = GameApp::GetGameMode(pGVar25,(void *)0x0), pGVar7 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pGVar25,(byte)((ulonglong)uVar31 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar12 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar12 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar6 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar6 == (GameApp *)0x0) ||
       (pGVar6 = (GameApp *)GameApp::GetNetworkManager(pGVar6,(void *)0x0), pGVar6 == (GameApp *)0x0
       )) goto LAB_0006f6f4;
    register0x00000054 = (BADSPACEBASE *)&pGStackY_388;
    unaff_lr = pGStackY_38c;
  }
  else {
    bVar4 = GameMode::IsMultiPlayer(pGVar7,(void *)0x0);
    if (!bVar4) {
      return;
    }
    uVar51 = FPToFixed(uVar51,0,0,3,0x20);
    pGVar25 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pGVar25,0,(short)uVar51,(void *)0x0);
    pGVar6 = (GameApp *)__this->networkMgr;
    if (pGVar6 == (GameApp *)0x0) goto LAB_0006e68a;
    uVar51 = unaff_d8;
  }
  pvVar16 = (void *)0x0;
  *(GameApp **)((int)register0x00000054 + -4) = unaff_lr;
  *(GameApp **)((int)register0x00000054 + -8) = unaff_r7;
  *(GameApp **)((int)register0x00000054 + -0xc) = (GameApp *)unaff_r5;
  *(GameApp **)((int)register0x00000054 + -0x10) = unaff_r4;
  __this_05 = (SendPacketCache *)pGVar6->Base64MinLength;
  if (__this_05 == (SendPacketCache *)0x0) {
    __this_05 = (SendPacketCache *)func_0x00e899f0();
    pvVar16 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_05,pGVar25,pvVar16);
  pGVar23 = *(GameApp **)((int)register0x00000054 + -0x10);
  pGVar26 = *(GameApp **)((int)register0x00000054 + -0xc);
  *(GameApp **)((int)register0x00000054 + -4) = *(GameApp **)((int)register0x00000054 + -4);
  *(GameApp **)((int)register0x00000054 + -8) = *(GameApp **)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(GameApp **)((int)register0x00000054 + -0x10) = pGVar26;
  *(GameApp **)((int)register0x00000054 + -0x14) = pGVar23;
  *(GameApp **)((int)register0x00000054 + -0x18) = unaff_r11;
  *(GameApp **)((int)register0x00000054 + -0x1c) = unaff_r10;
  *(GameApp **)((int)register0x00000054 + -0x20) = unaff_r8;
  if (cRam0141dd30 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8f1d0(0x427);
    cRam0141dd30 = '\x01';
    *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
  }
  pGVar23 = (GameApp *)PTR_DAT_0127e81c;
  *(GameApp **)((int)register0x00000054 + -0x2c) = (GameApp *)0x0;
  *(GameApp **)((int)register0x00000054 + -0x30) = (GameApp *)0x0;
  pGVar6->AverageReceivePacket = (float)((int)pGVar6->AverageReceivePacket + 1);
  pGVar26 = (GameApp *)pGVar6->AverageReceiveByte;
  iVar18 = func_0x001a2a3c(pGVar25,pGVar23->klass);
  if (iVar18 != 0) {
    uVar5 = func_0x001a2a3c(pGVar25,pGVar23->klass);
    func_0x00e97d5c((GameApp **)((int)register0x00000054 + -0x28),4,uVar5);
    iVar18 = (*(*(GameApp **)((int)register0x00000054 + -0x24))->klass)
                       (*(GameApp **)((int)register0x00000054 + -0x28));
    pGVar25 = (GameApp *)0x0;
    if (iVar18 != 0) {
      if (*(uint *)(iVar18 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pGVar23 = (GameApp *)PTR_DAT_0127c1ec;
      pGVar6->AverageReceiveByte = (float)((int)&pGVar26->klass + *(byte *)(iVar18 + 0x11) + 2);
      if (((*(byte *)(*(int *)pGVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now
                ((System_DateTime *)((int)register0x00000054 + -0x3c),(void *)0x0,(void *)0x0);
      unaff_r11 = (GameApp *)&pGVar6->gameMode;
      pGVar25 = *(GameApp **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pGVar29 = (GameApp *)pGVar6->AverageSendPacket;
      pGVar26 = (GameApp *)pGVar6->AverageSendByte;
      *(GameApp **)((int)register0x00000054 + -0x68) =
           *(GameApp **)((int)register0x00000054 + -0x34);
      *(GameApp **)((int)register0x00000054 + -100) = pGVar25;
      *(GameApp **)((int)register0x00000054 + -0x60) = pGVar29;
      *(GameApp **)((int)register0x00000054 + -0x5c) = pGVar26;
      *(GameApp **)((int)register0x00000054 + -0x58) = (GameApp *)0x0;
      d1.kind = *(int *)((int)register0x00000054 + -0x68);
      d1.ticks._ticks = *(longlong *)((int)register0x00000054 + -0x3c);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)((int)register0x00000054 + -0x44),(void *)0x0,d1,
                 *(System_DateTime *)((int)register0x00000054 + -100),
                 *(GameApp **)((int)register0x00000054 + -0x58));
      *(GameApp **)((int)register0x00000054 + -0x2c) =
           *(GameApp **)((int)register0x00000054 + -0x40);
      *(GameApp **)((int)register0x00000054 + -0x30) =
           *(GameApp **)((int)register0x00000054 + -0x44);
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_08,method_04);
      unaff_r10 = (GameApp *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_00) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pGVar26 = (GameApp *)pGVar6->AverageReceivePacket;
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
      System.TimeSpan::get_TotalSeconds(__this_09,method_05);
      pGVar25 = (GameApp *)0x0;
      if (pGVar29 != (GameApp *)0x0) {
        uVar31 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
        pGVar29->AverageSendPacket =
             (float)uVar31 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_01);
        pGVar25 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pGVar26 = (GameApp *)pGVar6->AverageReceiveByte;
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = (GameApp **)((int)register0x00000054 + -0x30);
        System.TimeSpan::get_TotalSeconds(__this_10,method_06);
        if (pGVar25 != (GameApp *)0x0) {
          uVar31 = FixedToFP(CONCAT44(pGVar26,pGVar26),0,0,0,0x20);
          pGVar25->AverageSendByte =
               (float)uVar31 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_02);
          pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar29 != (GameApp *)0x0) {
            if (50.0 < pGVar29->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar29 == (GameApp *)0x0) goto LAB_001a293e;
              *(GameApp **)((int)register0x00000054 + -0x48) = (GameApp *)pGVar29->AverageSendPacket
              ;
              pvVar16 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,
                                                (GameApp **)((int)register0x00000054 + -0x48));
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar16,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pGVar6->AverageReceivePacket = 0.0;
            pGVar6->AverageReceiveByte = 0.0;
            if (((*(byte *)(*(int *)pGVar23 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pGVar23 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now
                      ((System_DateTime *)((int)register0x00000054 + -0x54),(void *)0x0,(void *)0x0)
            ;
            lVar52 = *(longlong *)((int)register0x00000054 + -0x54);
            pGVar6->AverageSendByte = (float)*(GameApp **)((int)register0x00000054 + -0x4c);
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar52;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar18 = -(int)extraout_r1_02;
  *(GameApp **)((int)register0x00000054 + -0x6c) = (GameApp *)0x1a2943;
  *(GameApp **)((int)register0x00000054 + -0x70) = (GameApp *)((int)register0x00000054 + -8);
  *(GameApp **)((int)register0x00000054 + -0x74) = pGVar25;
  *(GameApp **)((int)register0x00000054 + -0x78) = pGVar23;
  puVar12 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f2);
    puVar12 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar5;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar18 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar18 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar18 + 0x38) != (SendPacketCache *)0x0) {
      bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar18 + 0x38),puVar12);
      cVar1 = bVar4;
      if (!bVar4) {
        cVar1 = *(char *)(iVar18 + 0x40);
      }
      if (bVar4 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar18 + 0x38) != (SendPacketCache *)0x0) {
        pvVar16 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar18 + 0x38),method_02);
        iVar17 = func_0x001a2a3c(pvVar16,*(undefined4 *)PTR_DAT_0127e81c);
        iVar18 = *(int *)(iVar18 + 0x18);
        if (iVar18 != 0) {
          pGVar25 = *(GameApp **)((int)register0x00000054 + -0x78);
          pGVar23 = *(GameApp **)((int)register0x00000054 + -0x74);
          *(GameApp **)((int)register0x00000054 + -0x6c) =
               *(GameApp **)((int)register0x00000054 + -0x6c);
          *(GameApp **)((int)register0x00000054 + -0x70) =
               *(GameApp **)((int)register0x00000054 + -0x70);
          *(GameApp **)((int)register0x00000054 + -0x74) = pGVar26;
          *(GameApp **)((int)register0x00000054 + -0x78) = pGVar23;
          *(GameApp **)((int)register0x00000054 + -0x7c) = pGVar25;
          *(GameApp **)((int)register0x00000054 + -0x80) = unaff_r11;
          *(GameApp **)((int)register0x00000054 + -0x84) = unaff_r10;
          *(GameApp **)((int)register0x00000054 + -0x88) = pGVar6;
          puVar24 = (undefined8 *)((uint)((int)register0x00000054 + -200) & 0xfffffff0);
          *puVar24 = uVar51;
          puVar24[1] = unaff_d9;
          puVar24[2] = unaff_d10;
          puVar24[3] = unaff_d11;
          puVar24[4] = unaff_d12;
          puVar24[5] = unaff_d13;
          puVar24[6] = unaff_d14;
          puVar24[7] = unaff_d15;
          *(int *)(puVar24 + -9) = iVar18;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar24 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar24 + -3) = &UNK_0125aa84;
          *(GameApp ***)((int)puVar24 - 0x14) = (GameApp **)((int)register0x00000054 + -0x70);
          *(undefined8 **)((int)puVar24 - 0xc) = puVar24 + -0xe;
          *(undefined **)(puVar24 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar24 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar5;
            *(undefined4 *)(puVar24 + -6) = 0xffffffff;
            uVar5 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
          }
          if (iVar17 == 0) {
            *(undefined4 *)(puVar24 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar24 + -6) = 2;
          *(int *)((int)puVar24 - 0x4c) = iVar17;
          func_0x00e97d5c((int)puVar24 - 0x44,4,iVar17);
          uVar5 = *(undefined4 *)((int)puVar24 - 0x44);
          pcVar21 = (code *)**(undefined4 **)(puVar24 + -8);
          *(undefined4 *)(puVar24 + -6) = 3;
          iVar18 = (*pcVar21)(uVar5);
          iVar17 = *(int *)(*(int *)(puVar24 + -9) + 0x30);
          if (iVar17 == 0) {
            *(undefined4 *)(puVar24 + -6) = 4;
            iVar17 = func_0x00e899f0();
            iVar18 = extraout_r2_00;
          }
          if (iVar18 == 0) {
            *(undefined4 *)(puVar24 + -6) = 5;
            iVar17 = func_0x00e899f0();
            iVar18 = extraout_r2_01;
          }
          *(undefined4 *)(puVar24 + -0xb) = *(undefined4 *)(iVar17 + 0xc);
          puVar12 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar24 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar5 = *(undefined4 *)puVar12;
          *(undefined4 *)(puVar24 + -6) = 6;
          *(int *)(puVar24 + -10) = iVar18;
          __this_06 = (System_AsyncCallback *)func_0x00e919f4(uVar5);
          *(undefined4 *)(puVar24 + -6) = 7;
          method_07 = *(void **)((int)puVar24 - 0x54);
          pvVar16 = *(void **)(puVar24 + -9);
          *(System_AsyncCallback **)((int)puVar24 - 0x54) = __this_06;
          System.AsyncCallback::_ctor(__this_06,pvVar16,method_07,(void *)0x0);
          uVar27 = *(undefined4 *)((int)puVar24 - 0x54);
          uVar5 = *(undefined4 *)(puVar24 + -10);
          iVar18 = *(int *)(*(int *)(puVar24 + -9) + 0x30);
          if (iVar18 == 0) {
            *(undefined4 *)(puVar24 + -6) = 8;
            func_0x00e899f0();
            uVar5 = extraout_r1_03;
            iVar18 = extraout_r2_02;
          }
          uVar51 = CONCAT44(uVar5,*(int *)(puVar24 + -0xb));
          if (*(int *)(puVar24 + -0xb) == 0) {
            *(undefined4 *)(puVar24 + -6) = 9;
            uVar51 = func_0x00e899f0();
            iVar18 = extraout_r2_03;
          }
          pvVar16 = (void *)((ulonglong)uVar51 >> 0x20);
          uVar5 = *(undefined4 *)(iVar18 + 0xc);
          iVar18 = *(int *)((int)pvVar16 + 0xc);
          *(undefined4 *)(puVar24 + -6) = 10;
          *(undefined4 *)(puVar24 + -0xe) = 0;
          *(undefined4 *)((int)puVar24 - 0x6c) = uVar27;
          *(undefined4 *)(puVar24 + -0xd) = uVar5;
          *(undefined4 *)((int)puVar24 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar51,pvVar16,0,iVar18,*(int *)(puVar24 + -0xe),
                     *(System_AsyncCallback **)((int)puVar24 - 0x6c),*(void **)(puVar24 + -0xd),
                     *(void **)((int)puVar24 - 100));
          *(undefined4 *)(puVar24 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar24 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar24 - 0x34);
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ImpactWave(LocalPlayer *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray __this_02;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_03;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  AudioManager *pAVar7;
  UnityEngine_Camera *pUVar8;
  LocalPlayer *pLVar9;
  int iVar10;
  UnityEngine_Transform *pUVar11;
  void *pvVar12;
  int *piVar13;
  LocalPlayer *pLVar14;
  UnityEngine_Object *pUVar15;
  GameApp *pGVar16;
  GameMode *pGVar17;
  undefined4 extraout_r0;
  IK1JointAnalytic *pIVar18;
  NetworkManager *pNVar19;
  undefined4 *puVar20;
  LocalPlayer *pLVar21;
  UnityEngine_SpriteRenderer *pUVar22;
  Enemy *__this_04;
  Enemy *__this_05;
  Player *pPVar23;
  PlayerGravityForceRequest *__this_06;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_07;
  SendPacketCache *__this_08;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  System_String *message;
  void *pvVar24;
  int iVar25;
  void *method_00;
  System_AsyncCallback *__this_09;
  float *pfVar26;
  undefined4 *puVar27;
  Enemy *pEVar28;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar29;
  void *method_01;
  int extraout_r1_03;
  void *method_02;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  uint extraout_r3_00;
  UnityEngine_Transform *__this_10;
  AudioManager *pAVar30;
  LocalPlayer *unaff_r5;
  LocalPlayer *unaff_r6;
  int iVar31;
  LocalPlayer *unaff_r10;
  UserState *unaff_r11;
  UserState *pUVar32;
  float fVar33;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  UnityEngine_Vector3 UVar34;
  undefined4 extraout_s3;
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar38 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar51;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar39 [16];
  UnityEngine_Quaternion UVar40;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar41 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar42 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar43 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar46 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar47 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar49 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar50 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_00;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float extraout_s4_08;
  float extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float z_00;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float fVar52;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float extraout_s5_12;
  float extraout_s5_13;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 uVar53;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 dir_00;
  UnityEngine_Vector3 speed;
  System_TimeSpan __this_11;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  undefined1 auStackY_530 [128];
  undefined4 uStack_484;
  undefined4 *puStack_480;
  undefined1 auStack_474 [4];
  undefined4 uStack_470;
  undefined *puStack_45c;
  undefined *puStack_458;
  undefined1 *****pppppuStack_454;
  undefined *puStack_450;
  undefined1 *puStack_44c;
  undefined1 ****ppppuStack_3dc;
  undefined4 uStack_3d8;
  System_DateTime SStack_3c0;
  float fStack_3b4;
  System_TimeSpan SStack_3b0;
  System_DateTime SStack_3a8;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 *puStack_390;
  LocalPlayer *pLStack_38c;
  LocalPlayer *pLStack_388;
  UserState *pUStack_384;
  PlayerGravityForceRequest *pPStack_380;
  Enemy *pEStack_37c;
  Enemy *pEStack_378;
  undefined1 ***pppuStack_374;
  undefined4 uStack_370;
  LocalPlayer *pLStack_36c;
  undefined4 uStack_368;
  void *pvStack_364;
  LocalPlayer *pLStack_360;
  Enemy *pEStack_35c;
  undefined4 uStack_358;
  undefined1 auStack_354 [24];
  undefined1 auStack_33c [16];
  LocalPlayer *pLStack_32c;
  undefined4 uStack_328;
  UnityEngine_Transform UStack_324;
  undefined4 *puStack_314;
  LocalPlayer *pLStack_310;
  LocalPlayer *pLStack_30c;
  UserState *pUStack_308;
  AudioManager *pAStack_304;
  LocalPlayer *pLStack_300;
  LocalPlayer *pLStack_2fc;
  undefined1 **ppuStack_2f8;
  undefined4 uStack_2f4;
  UnityEngine_Collider *pUVar54;
  LocalPlayer *pLVar55;
  UnityEngine_RaycastHit *pUVar56;
  void *in_stack_fffffd2c;
  undefined1 auStack_2b8 [16];
  LocalPlayer *pLStack_2a8;
  UserState *pUStack_2a4;
  void *pvStack_2a0;
  undefined8 uStack_29c;
  undefined4 uStack_294;
  UnityEngine_Transform UStack_290;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  undefined4 uStack_264;
  void *pvStack_260;
  undefined8 uStack_25c;
  undefined1 auStack_254 [12];
  UnityEngine_Transform UStack_248;
  undefined4 uStack_238;
  void *pvStack_234;
  undefined8 uStack_230;
  undefined4 uStack_228;
  undefined1 auStack_224 [24];
  void *pvStack_20c;
  undefined4 uStack_208;
  LocalPlayer *pLStack_204;
  undefined1 auStack_200 [12];
  undefined8 uStack_1f4;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  undefined4 uStack_1e0;
  UnityEngine_RaycastHit UStack_1dc;
  undefined4 uStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  UnityEngine_Collider *pUStack_1a4;
  LocalPlayer *pLStack_1a0;
  UserState *pUStack_19c;
  LocalPlayer *pLStack_198;
  LocalPlayer *pLStack_194;
  UserState *pUStack_190;
  AudioManager *pAStack_18c;
  LocalPlayer *pLStack_188;
  LocalPlayer *pLStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uVar57;
  void *in_stack_fffffea4;
  undefined1 auStack_140 [16];
  Timer *pTStack_130;
  UnityEngine_GameObject *pUStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  float fStack_f0;
  int iStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined1 auStack_dc [12];
  UnityEngine_Transform UStack_d0;
  LocalPlayer *pLStack_c0;
  LocalPlayer *pLStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [16];
  LocalPlayer *pLStack_9c;
  LocalPlayer *pLStack_98;
  Timer *pTStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  LocalPlayer *pLStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4dc == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar6;
    uVar6 = func_0x00e8e7f8(0xff);
    *(undefined4 *)PTR_DAT_0127cc3c = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    uVar6 = func_0x00e8e864(0x80000118);
    *(undefined4 *)PTR_DAT_0127cb2c = uVar6;
    uVar6 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x146);
    *(undefined4 *)PTR_DAT_0127cfd8 = uVar6;
    cRam0141c4dc = '\x01';
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_24 = (LocalPlayer *)0x0;
  UStack_64.m_Normal.y = 0.0;
  uStack_70 = 0;
  uStack_7c = 0;
  pLStack_28 = (LocalPlayer *)0x0;
  UStack_64.m_Point.x = 0.0;
  uStack_68 = 0;
  uStack_74 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  pAVar7 = AudioManager::GetInstance((void *)0x0,&UStack_64.m_Normal.y);
  pLVar14 = __this;
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar35._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_88,__this->playerTransform);
    auVar35._12_4_ = extraout_s3;
    if (pAVar7 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (pAVar7,*(System_String **)PTR_DAT_0127cfd4,auVar35._0_12_,(void *)auStack_88._0_4_)
      ;
      pUVar8 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_88._8_4_;
      if ((pUVar8 != (UnityEngine_Camera *)0x0) &&
         (pAVar7 = (AudioManager *)
                   UnityEngine.Component::GetComponent<GUILayer>
                             ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca88),
         unaff_r6 = (LocalPlayer *)auStack_88._8_4_, pAVar7 != (AudioManager *)0x0)) {
        pLVar9 = (LocalPlayer *)
                 UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar7,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_38 = 0.0;
        }
        else {
          func_0x00e0c254(&fStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          auVar35 = auVar2 << 0x20;
        }
        unaff_r10 = (LocalPlayer *)pAVar7[7].m_UnityRuntimeReferenceData.instanceID;
        iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar36._4_12_ = auVar35._4_12_;
        auVar36._0_4_ = pAVar7[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uStack_90 = 0;
        pTStack_94 = (Timer *)0x0;
        auVar37._8_8_ = auVar35._8_8_;
        auVar37._0_8_ = FloatVectorSub(uVar53,auVar36._0_8_,2,0x20);
        uStack_8c = 0;
        UnityEngine.Vector3::_ctor(auVar37._0_12_,auVar35._12_4_,y,z,&pTStack_94);
        unaff_r5 = pLVar9;
        unaff_r6 = (LocalPlayer *)0x0;
        if (pLVar9 != (LocalPlayer *)0x0) {
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_ac + 0xc),auVar37._0_12_,pLVar9);
          pUVar11 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pLVar9,(void *)0x0);
          pAVar7 = (AudioManager *)auStack_ac._12_4_;
          unaff_r6 = pLStack_98;
          pLVar14 = pLStack_9c;
          unaff_r10 = pLVar9;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_ac,pUVar11);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3_00;
            b.z = extraout_s5;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar34,b,(void *)0x0);
            uStack_68 = uStack_b0;
            uStack_70 = uStack_b8;
            UnityEngine.Vector3::get_normalized
                      (UVar34,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pLVar9,(void *)0x0);
            unaff_r5 = pLStack_c0;
            unaff_r6 = pLStack_98;
            pLVar14 = pLStack_bc;
            unaff_r11 = UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UVar34 = UnityEngine.Transform::get_position(&UStack_d0,pUVar11);
              UVar34 = UnityEngine.Vector3::op_Multiply(auStack_dc,UVar34,d,(void *)0x0);
              b_00.y = (float)extraout_s4_00;
              b_00.x = (float)extraout_s3_01;
              b_00.z = extraout_s5_00;
              auVar38._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_e8,UVar34,b_00,(void *)0x0)
              ;
              __this_00.m_Direction.z = (float)pLStack_c0;
              __this_00.m_Direction.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
              __this_00.m_Origin.y = (float)pvStack_e8;
              __this_00.m_Origin.x = (float)&fStack_38;
              __this_00.m_Origin.z = (float)(undefined4)uStack_e4;
              __this_00.m_Direction.x = (float)uStack_e4._4_4_;
              UVar34.y = (float)b_00.y;
              UVar34.x = (float)extraout_s3_02;
              UVar34.z = b_00.z;
              auVar38._12_4_ = extraout_s3_02;
              UnityEngine.Ray::_ctor(__this_00,auVar38._0_12_,UVar34,pLStack_bc);
              unaff_r10 = uStack_24;
              pLVar14 = pLStack_28;
              pUVar54 = pUStack_2c;
              puVar29 = PTR_DAT_0127cc1c;
              iVar10 = *(int *)PTR_DAT_0127cc1c;
              ray.m_Origin.y = fStack_34;
              ray.m_Origin.x = fStack_38;
              ray.m_Origin.z = fStack_30;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                auVar38._0_4_ = func_0x00e97f1c();
                auVar38._4_12_ = extraout_var_00;
                iVar10 = *(int *)puVar29;
              }
              iVar10 = *(int *)(iVar10 + 0x50);
              unaff_r11 = (UserState *)0x447a0000;
              pUVar56 = &UStack_64;
              uVar6 = 0x447a0000;
              pAVar7 = (AudioManager *)(1 << (*(uint *)(iVar10 + 4) & 0x1f));
              uVar57 = 0;
              pvVar12 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                                1 << (*(uint *)(iVar10 + 0xc) & 0x1f) | (uint)pAVar7 |
                                1 << (*(uint *)(iVar10 + 0x10) & 0x1f));
              ray.m_Direction.y = (float)pLVar14;
              ray.m_Direction.x = (float)pUVar54;
              ray.m_Direction.z = (float)unaff_r10;
              pLVar21 = pLVar14;
              pLVar55 = unaff_r10;
              bVar5 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray,pUVar56,auVar38._0_4_,0x447a0000,pvVar12);
              if (bVar5) {
                pAVar7 = (AudioManager *)(auStack_100 + 0xc);
                __this_01.m_Normal.z = (float)pLVar21;
                __this_01.m_Normal.y = (float)pUVar54;
                __this_01.m_FaceID = (int)pLVar55;
                __this_01.m_Distance = (float)pUVar56;
                __this_01.m_UV.x = (float)uVar6;
                __this_01.m_UV.y = (float)pvVar12;
                __this_01.m_Collider = (UnityEngine_Collider *)uVar57;
                __this_01.m_Point.y = (float)&UStack_64;
                __this_01.m_Point.x = (float)pAVar7;
                __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UVar34 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffea4);
                piVar13 = &iStack_ec;
                pfVar26 = &fStack_f0;
                fVar33 = extraout_s4_01;
                fVar52 = extraout_s5_01;
                fVar51 = extraout_s3_03;
              }
              else {
                unaff_r5 = (LocalPlayer *)0x0;
                pUVar11 = UnityEngine.Component::get_transform
                                    ((UnityEngine_Component *)pLVar9,(void *)0x0);
                unaff_r6 = __this;
                if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                pAVar7 = (AudioManager *)auStack_100;
                UVar34 = UnityEngine.Transform::TransformPoint
                                   ((UnityEngine_Transform *)pAVar7,auVar38._0_4_,auVar38._4_4_,
                                    auVar38._8_4_,pUVar11);
                piVar13 = (int *)(auStack_100 + 8);
                pfVar26 = (float *)(auStack_100 + 4);
                fVar33 = extraout_s4_02;
                fVar52 = extraout_s5_02;
                fVar51 = extraout_s3_04;
              }
              pLVar9 = (LocalPlayer *)*piVar13;
              unaff_r11 = (UserState *)*pfVar26;
              unaff_r5 = (LocalPlayer *)0x0;
              pUVar11 = __this->playerTransform;
              uStack_108 = 0;
              UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
              unaff_r10 = pAVar7->klass;
              uStack_104 = 0;
              UnityEngine.Vector3::_ctor
                        (UVar34,fVar51,fVar33,fVar52,
                         &UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
              unaff_r6 = (LocalPlayer *)0x0;
              pLVar14 = pLVar9;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::TransformPoint(&UStack_118,UVar34,pUVar11);
                b_01.y = (float)extraout_s4_03;
                b_01.x = (float)extraout_s3_05;
                b_01.z = extraout_s5_03;
                UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_124,UVar34,b_01,(void *)0x0);
                uStack_74 = uStack_11c;
                uStack_7c = uStack_124;
                auVar39._0_12_ = UnityEngine.Vector3::get_normalized(UVar34,&pTStack_130);
                auVar39._12_4_ = extraout_s3_06;
                pUVar32 = unaff_r11;
                pLVar14 = (LocalPlayer *)
                          UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                if (pLVar14 != (LocalPlayer *)0x0) {
                  if (pLVar14->klass != *(void **)PTR_DAT_0127c750) {
                    pLVar14 = (LocalPlayer *)0x0;
                  }
                  unaff_r5 = pLVar14;
                }
                unaff_r11 = (UserState *)0x0;
                UVar40 = UnityEngine.Quaternion::LookRotation
                                   (auStack_140,auVar39._0_12_,(void *)0x0);
                pLVar14 = (LocalPlayer *)(auStack_140 + -0x34);
                rotation.x = UVar40.w;
                rotation.y = (float)extraout_s4_04;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_04;
                pUVar15 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,(UnityEngine_Object *)unaff_r5,UVar40._0_12_,
                                     rotation,UStack_118.klass);
                pAVar7 = (AudioManager *)UStack_118.m_UnityRuntimeReferenceData.instanceID;
                unaff_r6 = UStack_118.monitor;
                if ((((pUVar15 != (UnityEngine_Object *)0x0) &&
                     (unaff_r6 = UStack_118.monitor, pUVar15->klass == *(void **)PTR_DAT_0127c750))
                    && (unaff_r6 = UStack_118.monitor, pUVar15 != (UnityEngine_Object *)0x0)) &&
                   (pLVar14 = (LocalPlayer *)
                              UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                        ((UnityEngine_GameObject *)pUVar15,
                                         *(void **)PTR_DAT_0127cb2c), unaff_r6 = UStack_118.monitor,
                   pLVar14 != (LocalPlayer *)0x0)) {
                  pLVar14->currentBagIndex = (int)pTStack_130;
                  pLVar14->defentObj = pUStack_12c;
                  unaff_r11 = (UserState *)PTR_DAT_0127cb14;
                  pLVar14->defentScript = pvStack_128;
                  pLVar14->playerSkill = (PlayerSkill *)0x41200000;
                  pLVar14->showDefentTimer = (Timer *)0x40400000;
                  pLVar14->mArms = (void *)0x41000000;
                  if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                    UVar40.x = (float)func_0x00e97f1c();
                    UVar40.y = (float)extraout_var_01._0_4_;
                    UVar40.z = (float)extraout_var_01._4_4_;
                    UVar40.w = (float)extraout_var_01._8_4_;
                  }
                  pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  unaff_r6 = UStack_118.monitor;
                  if ((pGVar16 != (GameApp *)0x0) &&
                     (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0),
                     unaff_r6 = UStack_118.monitor, pGVar17 != (GameMode *)0x0)) {
                    bVar5 = GameMode::IsVSMode(pGVar17,(void *)0x0);
                    puVar29 = PTR_DAT_0127cd10;
                    fVar33 = UVar40.x;
                    if (bVar5) {
                      if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                        fVar33 = (float)func_0x00e97f1c();
                      }
                      VSMath::GetDamageInVS((void *)0x0,fVar33,(void *)0x46abe000);
                      auVar41._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar29 + 0x50) + 0x4c);
                      auVar41._4_12_ = extraout_var_02;
                      uVar53 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar41._0_8_,2,
                                               0x20);
                      uVar53 = FPToFixed(uVar53,0,0,3,0x20);
                      pIVar18 = (IK1JointAnalytic *)uVar53;
                    }
                    else {
                      pIVar18 = (IK1JointAnalytic *)&UNK_000055f0;
                    }
                    pLVar14->ikSolver = pIVar18;
                    pLVar14->mWeapon = (UnityEngine_Transform *)0x16;
                    *(undefined1 *)((int)&pLVar14->powerObj + 1) = 1;
                    pLVar14->lastUpdateNearestPointTimer = (Timer *)unaff_r10;
                    pLVar14->userState = pUVar32;
                    pLVar14->speed = (float)pLVar9;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    unaff_r6 = UStack_118.monitor;
                    if ((pGVar16 != (GameApp *)0x0) &&
                       (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0),
                       unaff_r6 = UStack_118.monitor, pGVar17 != (GameMode *)0x0)) {
                      pLVar14 = (LocalPlayer *)0x0;
                      bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                      if (!bVar5) {
                        return;
                      }
                      unaff_r5 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                      auVar42._4_12_ = extraout_var_03;
                      auVar42._0_4_ = extraout_s0;
                      dir.x = extraout_var_03._8_4_;
                      dir.y = (float)extraout_s4_05;
                      dir.z = extraout_s5_05;
                      PlayerImpactWaveRequest::_ctor
                                ((PlayerImpactWaveRequest *)unaff_r5,0x16,auVar42._0_12_,dir,
                                 UStack_118.klass);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      unaff_r6 = UStack_118.monitor;
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                         unaff_r6 = UStack_118.monitor, pNVar19 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar19,unaff_r5,(void *)0x0);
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
LAB_0006ed18:
  pLVar9 = (LocalPlayer *)func_0x00e899f0();
  uStack_17c = 0x6ed1d;
  pLStack_198 = pLVar14;
  pLStack_194 = unaff_r10;
  pUStack_190 = unaff_r11;
  pAStack_18c = pAVar7;
  pLStack_188 = unaff_r5;
  pLStack_184 = unaff_r6;
  puStack_180 = auStack_88 + 0x80;
  if (cRam0141c4e0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x101);
    *(undefined4 *)PTR_DAT_0127cc54 = uVar6;
    uVar6 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar6;
    uVar6 = func_0x00e8e864(0x80000119);
    *(undefined4 *)PTR_DAT_0127cb38 = uVar6;
    uVar6 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x147);
    *(undefined4 *)PTR_DAT_0127cfdc = uVar6;
    cRam0141c4e0 = '\x01';
  }
  UStack_1dc.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_1dc.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_1dc.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1b0 = 0;
  pUStack_19c = (UserState *)0x0;
  UStack_1dc.m_Normal.y = 0.0;
  uStack_1e8 = 0;
  uStack_1f4 = 0;
  pLStack_1a0 = (LocalPlayer *)0x0;
  UStack_1dc.m_Point.x = 0.0;
  uStack_1e0 = 0;
  uStack_1ec = 0;
  UStack_1dc.m_Normal.z = UStack_1dc.m_Point.y;
  UStack_1dc.m_FaceID = (int)UStack_1dc.m_Point.z;
  UStack_1dc.m_Distance = UStack_1dc.m_Normal.x;
  UStack_1dc.m_UV.x = UStack_1dc.m_Point.y;
  UStack_1dc.m_UV.y = UStack_1dc.m_Point.z;
  UStack_1dc.m_Collider = (UnityEngine_Collider *)UStack_1dc.m_Normal.x;
  fStack_1ac = UStack_1dc.m_Point.y;
  fStack_1a8 = UStack_1dc.m_Point.z;
  pUStack_1a4 = (UnityEngine_Collider *)UStack_1dc.m_Normal.x;
  pAVar7 = AudioManager::GetInstance((void *)0x0,&UStack_1dc.m_Normal.y);
  pLVar21 = pLVar9;
  if (pLVar9->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar43._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_200,pLVar9->playerTransform);
    auVar43._12_4_ = extraout_s3_07;
    if (pAVar7 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (pAVar7,*(System_String **)PTR_DAT_0127cfd4,auVar43._0_12_,(void *)auStack_200._0_4_
                );
      pUVar8 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_200._8_4_;
      if (((pUVar8 != (UnityEngine_Camera *)0x0) &&
          (pAVar7 = (AudioManager *)
                    UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)pUVar8,*(void **)PTR_DAT_0127ca88),
          pAVar7 != (AudioManager *)0x0)) &&
         (unaff_r6 = (LocalPlayer *)
                     UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar7,(void *)0x0),
         unaff_r6 != (LocalPlayer *)0x0)) {
        pUVar11 = UnityEngine.Component::get_transform
                            ((UnityEngine_Component *)unaff_r6,(void *)0x0);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_1b0 = 0;
        }
        else {
          func_0x00e0c254(&uStack_1b0,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar3._12_4_ = 0;
          auVar3._0_12_ = extraout_var_04;
          auVar43 = auVar3 << 0x20;
        }
        iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar44._4_12_ = auVar43._4_12_;
        auVar44._0_4_ = pAVar7[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
        uStack_208 = 0;
        pvStack_20c = (void *)0x0;
        auVar45._8_8_ = auVar43._8_8_;
        auVar45._0_8_ = FloatVectorSub(uVar53,auVar44._0_8_,2,0x20);
        pLStack_204 = (LocalPlayer *)0x0;
        UnityEngine.Vector3::_ctor(auVar45._0_12_,auVar43._12_4_,y_00,z_00,&pvStack_20c);
        pLVar21 = pLStack_204;
        UnityEngine.Camera::ScreenToWorldPoint
                  ((UnityEngine_Camera *)(auStack_224 + 0xc),auVar45._0_12_,unaff_r6);
        pLVar14 = (LocalPlayer *)0x0;
        unaff_r5 = (LocalPlayer *)0x0;
        if (pUVar11 != (UnityEngine_Transform *)0x0) {
          UVar34 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_224,pUVar11)
          ;
          b_02.y = (float)extraout_s4_06;
          b_02.x = (float)extraout_s3_08;
          b_02.z = extraout_s5_06;
          UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_230,UVar34,b_02,(void *)0x0);
          uStack_1e0 = uStack_228;
          uStack_1e8 = uStack_230;
          UnityEngine.Vector3::get_normalized
                    (UVar34,&UStack_248.m_UnityRuntimeReferenceData.cachedPtr);
          UVar34 = UnityEngine.Transform::get_position(&UStack_248,pUVar11);
          UVar34 = UnityEngine.Vector3::op_Multiply(auStack_254,UVar34,d_00,(void *)0x0);
          b_03.y = (float)extraout_s4_07;
          b_03.x = (float)extraout_s3_09;
          b_03.z = extraout_s5_07;
          auVar46._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_260,UVar34,b_03,(void *)0x0);
          __this_02.m_Direction.z = (float)uStack_238;
          __this_02.m_Direction.y = (float)UStack_248.m_UnityRuntimeReferenceData.cachedPtr;
          __this_02.m_Origin.y = (float)pvStack_260;
          __this_02.m_Origin.x = (float)&uStack_1b0;
          __this_02.m_Origin.z = (float)(undefined4)uStack_25c;
          __this_02.m_Direction.x = (float)uStack_25c._4_4_;
          direction.y = (float)b_03.y;
          direction.x = (float)extraout_s3_10;
          direction.z = b_03.z;
          auVar46._12_4_ = extraout_s3_10;
          UnityEngine.Ray::_ctor(__this_02,auVar46._0_12_,direction,pvStack_234);
          unaff_r11 = pUStack_19c;
          pLVar21 = pLStack_1a0;
          pUVar54 = pUStack_1a4;
          puVar29 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          ray_00.m_Origin.y = fStack_1ac;
          ray_00.m_Origin.x = (float)uStack_1b0;
          ray_00.m_Origin.z = fStack_1a8;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            auVar46._0_4_ = func_0x00e97f1c();
            auVar46._4_12_ = extraout_var_05;
            iVar10 = *(int *)puVar29;
          }
          iVar10 = *(int *)(iVar10 + 0x50);
          pLVar14 = (LocalPlayer *)0x447a0000;
          pUVar56 = &UStack_1dc;
          uVar6 = 0x447a0000;
          pAVar7 = (AudioManager *)0x1;
          uVar57 = 0;
          pvVar12 = (void *)(1 << (*(uint *)(iVar10 + 0x24) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 8) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 0xc) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 4) & 0x1f) |
                            1 << (*(uint *)(iVar10 + 0x10) & 0x1f));
          ray_00.m_Direction.y = (float)pLVar21;
          ray_00.m_Direction.x = (float)pUVar54;
          ray_00.m_Direction.z = (float)unaff_r11;
          pLVar55 = pLVar21;
          pUVar32 = unaff_r11;
          bVar5 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_00,pUVar56,auVar46._0_4_,0x447a0000,pvVar12);
          if (bVar5) {
            __this_10 = (UnityEngine_Transform *)(auStack_278 + 0xc);
            __this_03.m_Normal.z = (float)pLVar55;
            __this_03.m_Normal.y = (float)pUVar54;
            __this_03.m_FaceID = (int)pUVar32;
            __this_03.m_Distance = (float)pUVar56;
            __this_03.m_UV.x = (float)uVar6;
            __this_03.m_UV.y = (float)pvVar12;
            __this_03.m_Collider = (UnityEngine_Collider *)uVar57;
            __this_03.m_Point.y = (float)&UStack_1dc;
            __this_03.m_Point.x = (float)__this_10;
            __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
            __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
            UVar34 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd2c);
            puVar20 = &uStack_264;
            puVar27 = &uStack_268;
            fVar33 = extraout_s4_08;
            fVar52 = extraout_s5_08;
            fVar51 = extraout_s3_11;
          }
          else {
            unaff_r5 = (LocalPlayer *)0x0;
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)unaff_r6,(void *)0x0);
            unaff_r6 = pLVar9;
            if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
            __this_10 = (UnityEngine_Transform *)auStack_278;
            UVar34 = UnityEngine.Transform::TransformPoint
                               (__this_10,auVar46._0_4_,auVar46._4_4_,auVar46._8_4_,pUVar11);
            puVar20 = (undefined4 *)(auStack_278 + 8);
            puVar27 = (undefined4 *)(auStack_278 + 4);
            fVar33 = extraout_s4_09;
            fVar52 = extraout_s5_09;
            fVar51 = extraout_s3_12;
          }
          pUVar32 = __this_10->klass;
          pLVar14 = (LocalPlayer *)0x0;
          pAVar30 = (AudioManager *)*puVar20;
          pUVar11 = pLVar9->playerTransform;
          pLVar9 = (LocalPlayer *)*puVar27;
          uStack_280 = 0;
          UStack_290.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_27c = 0;
          UnityEngine.Vector3::_ctor
                    (UVar34,fVar51,fVar33,fVar52,&UStack_290.m_UnityRuntimeReferenceData.cachedPtr);
          pAVar7 = pAVar30;
          unaff_r5 = (LocalPlayer *)0x0;
          unaff_r6 = pLVar9;
          unaff_r11 = pUVar32;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::TransformPoint(&UStack_290,UVar34,pUVar11);
            b_04.y = (float)extraout_s4_10;
            b_04.x = (float)extraout_s3_13;
            b_04.z = extraout_s5_10;
            UVar34 = UnityEngine.Vector3::op_Subtraction(&uStack_29c,UVar34,b_04,(void *)0x0);
            uStack_1ec = uStack_294;
            uStack_1f4 = uStack_29c;
            auVar47._0_12_ = UnityEngine.Vector3::get_normalized(UVar34,&pLStack_2a8);
            auVar47._12_4_ = extraout_s3_14;
            pLVar21 = (LocalPlayer *)
                      UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
            if (pLVar21 != (LocalPlayer *)0x0) {
              if (pLVar21->klass != *(void **)PTR_DAT_0127c750) {
                pLVar21 = (LocalPlayer *)0x0;
              }
              pLVar14 = pLVar21;
            }
            pAVar7 = (AudioManager *)0x0;
            UVar40 = UnityEngine.Quaternion::LookRotation(auStack_2b8,auVar47._0_12_,(void *)0x0);
            rotation_00.x = UVar40.w;
            rotation_00.y = (float)extraout_s4_11;
            rotation_00.w = (float)extraout_s6_00;
            rotation_00.z = (float)extraout_s5_11;
            pUVar15 = UnityEngine.Object::Instantiate
                                ((void *)0x0,(UnityEngine_Object *)pLVar14,UVar40._0_12_,rotation_00
                                 ,UStack_290.klass);
            unaff_r5 = (LocalPlayer *)UStack_290.m_UnityRuntimeReferenceData.instanceID;
            unaff_r6 = pLStack_2a8;
            pLVar21 = UStack_290.klass;
            unaff_r11 = pUStack_2a4;
            if (((pUVar15 != (UnityEngine_Object *)0x0) &&
                (unaff_r6 = pLStack_2a8, pUVar15->klass == *(void **)PTR_DAT_0127c750)) &&
               ((unaff_r6 = pLStack_2a8, pUVar15 != (UnityEngine_Object *)0x0 &&
                (pLVar55 = UStack_290.klass,
                pUVar22 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar15,*(void **)PTR_DAT_0127cb38),
                unaff_r6 = pLStack_2a8, pUVar22 != (UnityEngine_SpriteRenderer *)0x0)))) {
              pUVar22[3].monitor = pLStack_2a8;
              pAVar7 = (AudioManager *)PTR_DAT_0127cb14;
              pUVar22[3].m_UnityRuntimeReferenceData.instanceID = (int)pUStack_2a4;
              pUVar22[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2a0;
              pUVar22[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
              pUVar22[4].monitor = (void *)0x40400000;
              pUVar22[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
              pUVar22[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
              pUVar22[6].klass = (void *)0x1;
              *(undefined1 *)((int)&pUVar22[6].monitor + 1) = 0;
              pUVar22[2].monitor = pUVar32;
              pUVar22[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar9;
              pUVar22[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar30;
              if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r5 = pLStack_2a8;
              unaff_r6 = (LocalPlayer *)0x41a00000;
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0))
              {
                pLVar14 = (LocalPlayer *)0x0;
                bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                if (!bVar5) {
                  return;
                }
                unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                auVar48._4_12_ = extraout_var_06;
                auVar48._0_4_ = extraout_s0_00;
                dir_00.x = extraout_var_06._8_4_;
                dir_00.y = (float)extraout_s4_12;
                dir_00.z = extraout_s5_12;
                PlayerTrackWaveRequest::_ctor
                          ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar48._0_12_,dir_00,pLVar55);
                if (((*(byte *)(*(int *)pAVar7 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar7 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar16 != (GameApp *)0x0) &&
                   (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                   pNVar19 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar19,unaff_r6,(void *)0x0);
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
  uVar53 = func_0x00e899f0();
  pEVar28 = (Enemy *)((ulonglong)uVar53 >> 0x20);
  __this_06 = (PlayerGravityForceRequest *)uVar53;
  uStack_2f4 = 0x6f2e5;
  pLStack_310 = pLVar14;
  pLStack_30c = pLVar21;
  pUStack_308 = unaff_r11;
  pAStack_304 = pAVar7;
  pLStack_300 = unaff_r5;
  pLStack_2fc = unaff_r6;
  ppuStack_2f8 = &puStack_180;
  if (cRam0141c4e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x103);
    pEVar28 = (Enemy *)PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
    cRam0141c4e4 = '\x01';
  }
  __this_04 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
  __this_05 = (Enemy *)&cRam0141c4e4;
  if (__this_04 == (Enemy *)0x0) {
LAB_0006f50e:
    pPVar23 = *(Player **)((int)&__this_06[0x15].monitor + 2);
    if (pPVar23 == (Player *)0x0) {
      return;
    }
    bVar5 = Player::InPlayingState(pPVar23,pEVar28);
    if (!bVar5) {
      return;
    }
    if (*(void **)&__this_06->x != (void *)0x0) {
      __this_05 = *(Enemy **)((int)&__this_06[0x15].monitor + 2);
      UVar34 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_354 + 0xc),*(void **)&__this_06->x);
      if (__this_05 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)__this_05,UVar34,(void *)auStack_354._12_4_);
        unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar16 != (GameApp *)0x0) &&
           (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
          bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
          if (!bVar5) {
            return;
          }
          iVar10 = *(int *)((int)&__this_06[0x15].monitor + 2);
          pvVar12 = extraout_r1_01;
          if (iVar10 != 0) {
            pvVar12 = *(void **)&__this_06->x;
          }
          if (iVar10 != 0 && pvVar12 != (void *)0x0) {
            __this_05 = *(Enemy **)(iVar10 + 0x14);
            unaff_r11 = (UserState *)0x0;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_354,pvVar12);
            __this_06 = (PlayerGravityForceRequest *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            auVar50._4_12_ = extraout_var_08;
            auVar50._0_4_ = extraout_s0_02;
            pLStack_36c = (LocalPlayer *)auStack_354._8_4_;
            uStack_368 = 0;
            PlayerGravityForceRequest::_ctor
                      (__this_06,(int)__this_05,auVar50._0_12_,(void *)auStack_354._0_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            pLVar21 = (LocalPlayer *)auStack_354._8_4_;
            if ((pGVar16 != (GameApp *)0x0) &&
               (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
               pNVar19 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar19,__this_06,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    __this_05 = (Enemy *)Enemy::GetState(__this_04,(void *)0x0);
    unaff_r6 = (LocalPlayer *)PTR_DAT_0127cac4;
    iVar10 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar10 = *(int *)unaff_r6;
    }
    pEVar28 = *(Enemy **)(*(int *)(iVar10 + 0x50) + 0x14);
    if (__this_05 == pEVar28) goto LAB_0006f50e;
    __this_05 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_05 != (Enemy *)0x0) {
      unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_324.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_05);
      (*(code *)*puStack_314)(UStack_324.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
      if (pEVar28 != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(pEVar28,(void *)0x0);
        if (*(void **)&__this_06->x != (void *)0x0) {
          __this_05 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
          unaff_r6 = (LocalPlayer *)0x0;
          UVar34 = UnityEngine.Transform::get_position(&UStack_324,*(void **)&__this_06->x);
          if (__this_05 != (Enemy *)0x0) {
            pLStack_36c = (LocalPlayer *)0x0;
            Enemy::SetGravityForceTarget(__this_05,UVar34,UStack_324.klass);
            pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
            if (pEVar28 != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(pEVar28,(void *)0x0);
              unaff_r11 = (UserState *)PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar16 != (GameApp *)0x0) &&
                 (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0))
              {
                bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
                pEVar28 = extraout_r1;
                if (!bVar5) goto LAB_0006f50e;
                pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
                if (pEVar28 != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(pEVar28,(void *)0x0);
                  pLVar14 = (LocalPlayer *)(int)enemyID;
                  pEVar28 = *(Enemy **)((int)&__this_06[0x15].klass + 2);
                  if ((pEVar28 != (Enemy *)0x0) &&
                     (pUVar11 = Enemy::GetTransform(pEVar28,(void *)0x0),
                     pUVar11 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_33c + 0xc),pUVar11);
                    if (*(void **)&__this_06->x != (void *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_33c,*(void **)&__this_06->x);
                      pLVar21 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      auVar49._4_12_ = extraout_var_07;
                      auVar49._0_4_ = extraout_s0_01;
                      pLStack_36c = pLStack_32c;
                      uStack_368 = uStack_328;
                      pvStack_364 = (void *)auStack_33c._0_4_;
                      pLStack_360 = (LocalPlayer *)auStack_33c._4_4_;
                      pEStack_35c = (Enemy *)auStack_33c._8_4_;
                      uStack_358 = 0;
                      speed.x = extraout_var_07._8_4_;
                      speed.y = (float)extraout_s4_13;
                      speed.z = extraout_s5_13;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)pLVar21,enemyID,5,auVar49._0_12_,speed,
                                 (void *)auStack_33c._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      __this_05 = (Enemy *)auStack_33c._8_4_;
                      unaff_r6 = (LocalPlayer *)auStack_33c._4_4_;
                      if ((pGVar16 != (GameApp *)0x0) &&
                         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0),
                         pNVar19 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar19,pLVar21,(void *)0x0);
                        pEVar28 = extraout_r1_00;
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
  uVar53 = func_0x00e899f0();
  pPVar23 = (Player *)uVar53;
  uStack_370 = 0x6f5ff;
  pPStack_380 = __this_06;
  pEStack_37c = __this_05;
  pEStack_378 = (Enemy *)unaff_r6;
  pppuStack_374 = &ppuStack_2f8;
  if (cRam0141c4b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
    cRam0141c4b0 = '\x01';
  }
  if (pPVar23->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(pPVar23->userState,(int)((ulonglong)uVar53 >> 0x20),(void *)0x0);
    if (w == pPVar23->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(pPVar23,w,method_02);
    }
    puVar29 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar16 != (GameApp *)0x0) &&
       (pGVar17 = GameApp::GetGameMode(pGVar16,(void *)0x0), pGVar17 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar17,(void *)0x0);
      if (!bVar5) {
        return;
      }
      __this_07 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_07,(byte)((ulonglong)uVar53 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar29 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar29 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar16 != (GameApp *)0x0) &&
         (pNVar19 = GameApp::GetNetworkManager(pGVar16,(void *)0x0), pEVar28 = pEStack_378,
         pNVar19 != (NetworkManager *)0x0)) {
        pvVar12 = (void *)0x0;
        pEStack_378 = pEStack_37c;
        pEStack_37c = (Enemy *)pPStack_380;
        __this_08 = pNVar19->sendPacketCache;
        if (__this_08 == (SendPacketCache *)0x0) {
          __this_08 = (SendPacketCache *)func_0x00e899f0();
          pvVar12 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_08,__this_07,pvVar12);
        pPStack_380 = (PlayerGravityForceRequest *)pEStack_37c;
        pEStack_37c = pEStack_378;
        pEStack_378 = pEVar28;
        pLStack_38c = pLVar14;
        pLStack_388 = pLVar21;
        pUStack_384 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          uVar6 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
        }
        puVar29 = PTR_DAT_0127e81c;
        uStack_398 = 0;
        uStack_39c = 0;
        pNVar19->packetNum = pNVar19->packetNum + 1;
        iVar31 = pNVar19->byteNum;
        iVar10 = func_0x001a2a3c(__this_07,*(undefined4 *)puVar29);
        if (iVar10 != 0) {
          uVar6 = func_0x001a2a3c(__this_07,*(undefined4 *)puVar29);
          func_0x00e97d5c(&uStack_394,4,uVar6);
          iVar10 = (*(code *)*puStack_390)(uStack_394);
          if (iVar10 != 0) {
            if (*(uint *)(iVar10 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar29 = PTR_DAT_0127c1ec;
            pNVar19->byteNum = iVar31 + (uint)*(byte *)(iVar10 + 0x11) + 2;
            iVar10 = *(int *)puVar29;
            if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_3a8,(void *)0x0,(void *)0x0);
            d1.kind = SStack_3a8.kind;
            d1.ticks._ticks = SStack_3a8.ticks._ticks;
            System.DateTime::op_Subtraction
                      (&SStack_3b0,(void *)0x0,d1,pNVar19->lastTime,(void *)0x0);
            uStack_398 = SStack_3b0._ticks._4_4_;
            uStack_39c = (undefined4)SStack_3b0._ticks;
            __this_11._ticks._4_4_ = 0;
            __this_11._ticks._0_4_ = &uStack_39c;
            System.TimeSpan::get_TotalSeconds(__this_11,method_03);
            puVar4 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_11._ticks._4_4_,extraout_r0_00) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar10 = pNVar19->packetNum;
            __this_12._ticks._4_4_ = 0;
            __this_12._ticks._0_4_ = &uStack_39c;
            System.TimeSpan::get_TotalSeconds(__this_12,method_04);
            if (pGVar16 != (GameApp *)0x0) {
              uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
              pGVar16->AverageSendPacket =
                   (float)uVar53 / (float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0_01);
              pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar10 = pNVar19->byteNum;
              __this_13._ticks._4_4_ = 0;
              __this_13._ticks._0_4_ = &uStack_39c;
              System.TimeSpan::get_TotalSeconds(__this_13,method_05);
              if (pGVar16 != (GameApp *)0x0) {
                uVar53 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
                pGVar16->AverageSendByte =
                     (float)uVar53 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_02);
                pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar16 != (GameApp *)0x0) {
                  if (50.0 < pGVar16->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar16 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar16 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_3b4 = pGVar16->AverageSendPacket;
                    pvVar12 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_3b4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar12,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar19->packetNum = 0;
                  pNVar19->byteNum = 0;
                  iVar10 = *(int *)puVar29;
                  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_3c0,(void *)0x0,(void *)0x0);
                  (pNVar19->lastTime).kind = SStack_3c0.kind;
                  (pNVar19->lastTime).ticks._ticks = SStack_3c0.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar10 = -(int)extraout_r1_02;
        uStack_3d8 = 0x1a2943;
        puVar29 = extraout_r1_02;
        ppppuStack_3dc = &pppuStack_374;
        if (cRam0141dd28 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          puVar29 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar10 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar10 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
            bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar10 + 0x38),puVar29);
            cVar1 = bVar5;
            if (!bVar5) {
              cVar1 = *(char *)(iVar10 + 0x40);
            }
            if (bVar5 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar10 + 0x38) != (SendPacketCache *)0x0) {
              pvVar12 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar10 + 0x38),method_01);
              pvVar12 = (void *)func_0x001a2a3c(pvVar12,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar24 = *(void **)(iVar10 + 0x18);
              if (pvVar24 != (void *)0x0) {
                pppppuStack_454 = &ppppuStack_3dc;
                puStack_44c = auStackY_530 + 0x80;
                puStack_45c = PTR____gxx_personality_sj0_0127c070;
                puStack_458 = &UNK_0125aa84;
                puStack_450 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_474);
                if (cVar1 == '\0') {
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                  uStack_470 = 0xffffffff;
                  uVar6 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                }
                if (pvVar12 == (void *)0x0) {
                  uStack_470 = 1;
                  func_0x00e899f0();
                }
                uStack_470 = 2;
                func_0x00e97d5c(&uStack_484,4,pvVar12);
                uStack_470 = 3;
                iVar10 = (*(code *)*puStack_480)(uStack_484);
                iVar31 = *(int *)((int)pvVar24 + 0x30);
                if (iVar31 == 0) {
                  uStack_470 = 4;
                  iVar31 = func_0x00e899f0();
                  iVar10 = extraout_r2_00;
                }
                if (iVar10 == 0) {
                  uStack_470 = 5;
                  iVar31 = func_0x00e899f0();
                  iVar10 = extraout_r2_01;
                }
                iVar25 = *(int *)(iVar31 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_470 = 6;
                __this_09 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_470 = 7;
                System.AsyncCallback::_ctor(__this_09,pvVar24,method_00,(void *)0x0);
                iVar31 = *(int *)((int)pvVar24 + 0x30);
                if (iVar31 == 0) {
                  uStack_470 = 8;
                  func_0x00e899f0();
                  iVar10 = extraout_r1_03;
                  iVar31 = extraout_r2_02;
                }
                uVar53 = CONCAT44(iVar10,iVar25);
                if (iVar25 == 0) {
                  uStack_470 = 9;
                  uVar53 = func_0x00e899f0();
                  iVar31 = extraout_r2_03;
                }
                pvVar24 = (void *)((ulonglong)uVar53 >> 0x20);
                uStack_470 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar53,pvVar24,0,
                           *(int *)((int)pvVar24 + 0xc),0,__this_09,*(void **)(iVar31 + 0xc),
                           (void *)0x0);
                uStack_470 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar12,(void *)0x0);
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::TrackWave(LocalPlayer *__this,void *method)

{
  char cVar1;
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  System_DateTime d1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  bool bVar4;
  short enemyID;
  undefined4 uVar5;
  AudioManager *__this_02;
  UnityEngine_Camera *__this_03;
  UnityEngine_Transform *pUVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_SpriteRenderer *pUVar11;
  GameApp *pGVar12;
  GameMode *pGVar13;
  NetworkManager *pNVar14;
  Enemy *__this_04;
  Enemy *__this_05;
  LocalPlayer *__this_06;
  Player *pPVar15;
  PlayerGravityForceRequest *__this_07;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_08;
  SendPacketCache *__this_09;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar16;
  int iVar17;
  void *method_00;
  System_AsyncCallback *__this_10;
  undefined4 *puVar18;
  Enemy *pEVar19;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  void *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_01;
  int extraout_r1_03;
  void *method_02;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  uint extraout_r3;
  UnityEngine_Transform *__this_11;
  AudioManager *pAVar20;
  LocalPlayer *unaff_r5;
  LocalPlayer *unaff_r6;
  LocalPlayer *pLVar21;
  int iVar22;
  UnityEngine_Object *unaff_r8;
  undefined *unaff_r11;
  undefined *puVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector3 UVar24;
  undefined4 extraout_s3;
  undefined1 auVar25 [16];
  undefined1 extraout_var [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar28 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float x;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar29 [16];
  UnityEngine_Quaternion UVar30;
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar33 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s4_01;
  float extraout_s4_02;
  float y_00;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float z_00;
  float extraout_s5_03;
  undefined4 extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined8 uVar34;
  System_TimeSpan __this_12;
  System_TimeSpan __this_13;
  System_TimeSpan __this_14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 speed;
  UnityEngine_Quaternion rotation;
  undefined1 auStackY_3b0 [128];
  undefined4 uStack_304;
  undefined4 *puStack_300;
  undefined1 auStack_2f4 [4];
  undefined4 uStack_2f0;
  undefined *puStack_2dc;
  undefined *puStack_2d8;
  undefined1 ****ppppuStack_2d4;
  undefined *puStack_2d0;
  undefined1 *puStack_2cc;
  undefined1 ***pppuStack_264;
  undefined4 uStack_260;
  System_DateTime SStack_248;
  float fStack_23c;
  System_TimeSpan SStack_238;
  System_DateTime SStack_230;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  UnityEngine_Object *pUStack_214;
  LocalPlayer *pLStack_210;
  undefined *puStack_20c;
  PlayerGravityForceRequest *pPStack_208;
  Enemy *pEStack_204;
  Enemy *pEStack_200;
  undefined1 **ppuStack_1fc;
  undefined4 uStack_1f8;
  LocalPlayer *pLStack_1f4;
  undefined4 uStack_1f0;
  void *pvStack_1ec;
  LocalPlayer *pLStack_1e8;
  Enemy *pEStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1dc [24];
  undefined1 auStack_1c4 [16];
  LocalPlayer *pLStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_Transform UStack_1ac;
  undefined4 *puStack_19c;
  UnityEngine_Object *pUStack_198;
  LocalPlayer *pLStack_194;
  undefined *puStack_190;
  AudioManager *pAStack_18c;
  LocalPlayer *pLStack_188;
  LocalPlayer *pLStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_17c;
  UnityEngine_Collider *pUVar35;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar36;
  void *in_stack_fffffea4;
  LocalPlayer *method_06;
  undefined1 auStack_140 [16];
  LocalPlayer *pLStack_130;
  undefined *puStack_12c;
  void *pvStack_128;
  undefined8 uStack_124;
  undefined4 uStack_11c;
  UnityEngine_Transform UStack_118;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [16];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  undefined8 uStack_e4;
  undefined1 auStack_dc [12];
  UnityEngine_Transform UStack_d0;
  undefined4 uStack_c0;
  void *pvStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  undefined1 auStack_ac [24];
  void *pvStack_94;
  undefined4 uStack_90;
  LocalPlayer *pLStack_8c;
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 uStack_68;
  UnityEngine_RaycastHit UStack_64;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  UnityEngine_Collider *pUStack_2c;
  LocalPlayer *pLStack_28;
  undefined4 uStack_24;
  
  if (cRam0141c4e0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar5;
    uVar5 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x101);
    *(undefined4 *)PTR_DAT_0127cc54 = uVar5;
    uVar5 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar5;
    uVar5 = func_0x00e8e864(0x80000119);
    *(undefined4 *)PTR_DAT_0127cb38 = uVar5;
    uVar5 = func_0x00e8f1d0(0x145);
    *(undefined4 *)PTR_DAT_0127cfd4 = uVar5;
    uVar5 = func_0x00e8f1d0(0x147);
    *(undefined4 *)PTR_DAT_0127cfdc = uVar5;
    cRam0141c4e0 = '\x01';
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_38 = 0;
  uStack_24 = (undefined *)0x0;
  UStack_64.m_Normal.y = 0.0;
  uStack_70 = 0;
  uStack_7c = 0;
  pLStack_28 = (LocalPlayer *)0x0;
  UStack_64.m_Point.x = 0.0;
  uStack_68 = 0;
  uStack_74 = 0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pUStack_2c = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  __this_02 = AudioManager::GetInstance((void *)0x0,&UStack_64.m_Normal.y);
  __this_06 = __this;
  if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
    auVar25._0_12_ =
         UnityEngine.Transform::get_position
                   ((UnityEngine_Transform *)auStack_88,__this->playerTransform);
    auVar25._12_4_ = extraout_s3;
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySoundAt
                (__this_02,*(System_String **)PTR_DAT_0127cfd4,auVar25._0_12_,
                 (void *)auStack_88._0_4_);
      __this_03 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      unaff_r6 = (LocalPlayer *)auStack_88._8_4_;
      if (((__this_03 != (UnityEngine_Camera *)0x0) &&
          (__this_02 = (AudioManager *)
                       UnityEngine.Component::GetComponent<GUILayer>
                                 ((UnityEngine_Component *)__this_03,*(void **)PTR_DAT_0127ca88),
          unaff_r6 = (LocalPlayer *)auStack_88._8_4_, __this_02 != (AudioManager *)0x0)) &&
         (unaff_r6 = (LocalPlayer *)
                     UnityEngine.Component::get_camera
                               ((UnityEngine_Component *)__this_02,(void *)0x0),
         unaff_r6 != (LocalPlayer *)0x0)) {
        pUVar6 = UnityEngine.Component::get_transform((UnityEngine_Component *)unaff_r6,(void *)0x0)
        ;
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          uStack_38 = 0;
        }
        else {
          func_0x00e0c254(&uStack_38,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          auVar2._12_4_ = 0;
          auVar2._0_12_ = extraout_var;
          auVar25 = auVar2 << 0x20;
        }
        unaff_r5 = (LocalPlayer *)0x0;
        iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
        auVar26._4_12_ = auVar25._4_12_;
        auVar26._0_4_ = __this_02[7].m_UnityRuntimeReferenceData.cachedPtr;
        uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        uStack_90 = 0;
        pvStack_94 = (void *)0x0;
        auVar27._8_8_ = auVar25._8_8_;
        auVar27._0_8_ = FloatVectorSub(uVar34,auVar26._0_8_,2,0x20);
        pLStack_8c = (LocalPlayer *)0x0;
        UnityEngine.Vector3::_ctor(auVar27._0_12_,auVar25._12_4_,y,z,&pvStack_94);
        __this_06 = pLStack_8c;
        UnityEngine.Camera::ScreenToWorldPoint
                  ((UnityEngine_Camera *)(auStack_ac + 0xc),auVar27._0_12_,unaff_r6);
        unaff_r8 = (UnityEngine_Object *)0x0;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_ac,pUVar6);
          b.y = (float)extraout_s4;
          b.x = (float)extraout_s3_00;
          b.z = extraout_s5;
          UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_b8,UVar24,b,(void *)0x0);
          uStack_68 = uStack_b0;
          uStack_70 = uStack_b8;
          UnityEngine.Vector3::get_normalized
                    (UVar24,&UStack_d0.m_UnityRuntimeReferenceData.cachedPtr);
          UVar24 = UnityEngine.Transform::get_position(&UStack_d0,pUVar6);
          UVar24 = UnityEngine.Vector3::op_Multiply(auStack_dc,UVar24,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          auVar28._0_12_ = UnityEngine.Vector3::op_Addition(&pvStack_e8,UVar24,b_00,(void *)0x0);
          __this_00.m_Direction.z = (float)uStack_c0;
          __this_00.m_Direction.y = (float)UStack_d0.m_UnityRuntimeReferenceData.cachedPtr;
          __this_00.m_Origin.y = (float)pvStack_e8;
          __this_00.m_Origin.x = (float)&uStack_38;
          __this_00.m_Origin.z = (float)(undefined4)uStack_e4;
          __this_00.m_Direction.x = (float)uStack_e4._4_4_;
          UVar24.y = (float)b_00.y;
          UVar24.x = (float)extraout_s3_02;
          UVar24.z = b_00.z;
          auVar28._12_4_ = extraout_s3_02;
          UnityEngine.Ray::_ctor(__this_00,auVar28._0_12_,UVar24,pvStack_bc);
          unaff_r11 = uStack_24;
          __this_06 = pLStack_28;
          pUVar35 = pUStack_2c;
          puVar23 = PTR_DAT_0127cc1c;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          ray.m_Origin.y = fStack_34;
          ray.m_Origin.x = (float)uStack_38;
          ray.m_Origin.z = fStack_30;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            auVar28._0_4_ = func_0x00e97f1c();
            auVar28._4_12_ = extraout_var_00;
            iVar7 = *(int *)puVar23;
          }
          iVar7 = *(int *)(iVar7 + 0x50);
          unaff_r8 = (UnityEngine_Object *)0x447a0000;
          hitInfo = &UStack_64;
          uVar5 = 0x447a0000;
          __this_02 = (AudioManager *)0x1;
          uVar36 = 0;
          pvVar8 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                           1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                           1 << (*(uint *)(iVar7 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar7 + 4) & 0x1f)
                           | 1 << (*(uint *)(iVar7 + 0x10) & 0x1f));
          ray.m_Direction.y = (float)__this_06;
          ray.m_Direction.x = (float)pUVar35;
          ray.m_Direction.z = (float)unaff_r11;
          pLVar21 = __this_06;
          puVar23 = unaff_r11;
          bVar4 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray,hitInfo,auVar28._0_4_,0x447a0000,pvVar8);
          if (bVar4) {
            __this_11 = (UnityEngine_Transform *)(auStack_100 + 0xc);
            __this_01.m_Normal.z = (float)pLVar21;
            __this_01.m_Normal.y = (float)pUVar35;
            __this_01.m_FaceID = (int)puVar23;
            __this_01.m_Distance = (float)hitInfo;
            __this_01.m_UV.x = (float)uVar5;
            __this_01.m_UV.y = (float)pvVar8;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar36;
            __this_01.m_Point.y = (float)&UStack_64;
            __this_01.m_Point.x = (float)__this_11;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UVar24 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffea4);
            puVar9 = &uStack_ec;
            puVar18 = &uStack_f0;
            y_00 = extraout_s4_01;
            z_00 = extraout_s5_01;
            x = extraout_s3_03;
          }
          else {
            unaff_r5 = (LocalPlayer *)0x0;
            pUVar6 = UnityEngine.Component::get_transform
                               ((UnityEngine_Component *)unaff_r6,(void *)0x0);
            unaff_r6 = __this;
            if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
            __this_11 = (UnityEngine_Transform *)auStack_100;
            UVar24 = UnityEngine.Transform::TransformPoint
                               (__this_11,auVar28._0_4_,auVar28._4_4_,auVar28._8_4_,pUVar6);
            puVar9 = (undefined4 *)(auStack_100 + 8);
            puVar18 = (undefined4 *)(auStack_100 + 4);
            y_00 = extraout_s4_02;
            z_00 = extraout_s5_02;
            x = extraout_s3_04;
          }
          puVar23 = __this_11->klass;
          unaff_r8 = (UnityEngine_Object *)0x0;
          pAVar20 = (AudioManager *)*puVar9;
          pUVar6 = __this->playerTransform;
          pLVar21 = (LocalPlayer *)*puVar18;
          uStack_108 = 0;
          UStack_118.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_104 = 0;
          UnityEngine.Vector3::_ctor
                    (UVar24,x,y_00,z_00,&UStack_118.m_UnityRuntimeReferenceData.cachedPtr);
          unaff_r5 = (LocalPlayer *)0x0;
          __this_02 = pAVar20;
          unaff_r6 = pLVar21;
          unaff_r11 = puVar23;
          if (pUVar6 != (UnityEngine_Transform *)0x0) {
            UVar24 = UnityEngine.Transform::TransformPoint(&UStack_118,UVar24,pUVar6);
            b_01.y = (float)extraout_s4_03;
            b_01.x = (float)extraout_s3_05;
            b_01.z = extraout_s5_03;
            UVar24 = UnityEngine.Vector3::op_Subtraction(&uStack_124,UVar24,b_01,(void *)0x0);
            uStack_74 = uStack_11c;
            uStack_7c = uStack_124;
            auVar29._0_12_ = UnityEngine.Vector3::get_normalized(UVar24,&pLStack_130);
            auVar29._12_4_ = extraout_s3_06;
            pUVar10 = UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
            if (pUVar10 != (UnityEngine_Object *)0x0) {
              if (pUVar10->klass != *(void **)PTR_DAT_0127c750) {
                pUVar10 = (UnityEngine_Object *)0x0;
              }
              unaff_r8 = pUVar10;
            }
            __this_02 = (AudioManager *)0x0;
            UVar30 = UnityEngine.Quaternion::LookRotation(auStack_140,auVar29._0_12_,(void *)0x0);
            rotation.x = UVar30.w;
            rotation.y = (float)extraout_s4_04;
            rotation.w = (float)extraout_s6;
            rotation.z = (float)extraout_s5_04;
            pUVar10 = UnityEngine.Object::Instantiate
                                ((void *)0x0,unaff_r8,UVar30._0_12_,rotation,UStack_118.klass);
            unaff_r5 = (LocalPlayer *)UStack_118.m_UnityRuntimeReferenceData.instanceID;
            unaff_r6 = pLStack_130;
            __this_06 = UStack_118.klass;
            unaff_r11 = puStack_12c;
            if (((pUVar10 != (UnityEngine_Object *)0x0) &&
                (unaff_r6 = pLStack_130, pUVar10->klass == *(void **)PTR_DAT_0127c750)) &&
               ((unaff_r6 = pLStack_130, pUVar10 != (UnityEngine_Object *)0x0 &&
                (method_06 = UStack_118.klass,
                pUVar11 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                    ((UnityEngine_GameObject *)pUVar10,*(void **)PTR_DAT_0127cb38),
                unaff_r6 = pLStack_130, pUVar11 != (UnityEngine_SpriteRenderer *)0x0)))) {
              pUVar11[3].monitor = pLStack_130;
              __this_02 = (AudioManager *)PTR_DAT_0127cb14;
              pUVar11[3].m_UnityRuntimeReferenceData.instanceID = (int)puStack_12c;
              pUVar11[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_128;
              pUVar11[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
              pUVar11[4].monitor = (void *)0x40400000;
              pUVar11[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
              pUVar11[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
              pUVar11[6].klass = (void *)0x1;
              *(undefined1 *)((int)&pUVar11[6].monitor + 1) = 0;
              pUVar11[2].monitor = puVar23;
              pUVar11[2].m_UnityRuntimeReferenceData.instanceID = (int)pLVar21;
              pUVar11[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar20;
              if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r5 = pLStack_130;
              unaff_r6 = (LocalPlayer *)0x41a00000;
              if ((pGVar12 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0))
              {
                unaff_r8 = (UnityEngine_Object *)0x0;
                bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                if (!bVar4) {
                  return;
                }
                unaff_r6 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                auVar31._4_12_ = extraout_var_01;
                auVar31._0_4_ = extraout_s0;
                dir.x = extraout_var_01._8_4_;
                dir.y = (float)extraout_s4_05;
                dir.z = extraout_s5_05;
                PlayerTrackWaveRequest::_ctor
                          ((PlayerTrackWaveRequest *)unaff_r6,0x27,auVar31._0_12_,dir,method_06);
                if (((*(byte *)(*(int *)__this_02 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)__this_02 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar12 != (GameApp *)0x0) &&
                   (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                   pNVar14 != (NetworkManager *)0x0)) {
                  NetworkManager::SendRequest(pNVar14,unaff_r6,(void *)0x0);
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
  uVar34 = func_0x00e899f0();
  pEVar19 = (Enemy *)((ulonglong)uVar34 >> 0x20);
  __this_07 = (PlayerGravityForceRequest *)uVar34;
  uStack_17c = 0x6f2e5;
  pUStack_198 = unaff_r8;
  pLStack_194 = __this_06;
  puStack_190 = unaff_r11;
  pAStack_18c = __this_02;
  pLStack_188 = unaff_r5;
  pLStack_184 = unaff_r6;
  puStack_180 = auStack_88 + 0x80;
  if (cRam0141c4e4 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar5;
    uVar5 = func_0x00e8e7f8(0x103);
    pEVar19 = (Enemy *)PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar5;
    cRam0141c4e4 = '\x01';
  }
  __this_04 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
  __this_05 = (Enemy *)&cRam0141c4e4;
  if (__this_04 == (Enemy *)0x0) {
LAB_0006f50e:
    pPVar15 = *(Player **)((int)&__this_07[0x15].monitor + 2);
    if (pPVar15 == (Player *)0x0) {
      return;
    }
    bVar4 = Player::InPlayingState(pPVar15,pEVar19);
    if (!bVar4) {
      return;
    }
    if (*(void **)&__this_07->x != (void *)0x0) {
      __this_05 = *(Enemy **)((int)&__this_07[0x15].monitor + 2);
      UVar24 = UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)(auStack_1dc + 0xc),*(void **)&__this_07->x);
      if (__this_05 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)__this_05,UVar24,(void *)auStack_1dc._12_4_);
        unaff_r6 = (LocalPlayer *)PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar12 != (GameApp *)0x0) &&
           (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
          if (!bVar4) {
            return;
          }
          iVar7 = *(int *)((int)&__this_07[0x15].monitor + 2);
          pvVar8 = extraout_r1_01;
          if (iVar7 != 0) {
            pvVar8 = *(void **)&__this_07->x;
          }
          if (iVar7 != 0 && pvVar8 != (void *)0x0) {
            __this_05 = *(Enemy **)(iVar7 + 0x14);
            unaff_r11 = (undefined *)0x0;
            UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_1dc,pvVar8);
            __this_07 = (PlayerGravityForceRequest *)
                        func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
            auVar33._4_12_ = extraout_var_03;
            auVar33._0_4_ = extraout_s0_01;
            pLStack_1f4 = (LocalPlayer *)auStack_1dc._8_4_;
            uStack_1f0 = 0;
            PlayerGravityForceRequest::_ctor
                      (__this_07,(int)__this_05,auVar33._0_12_,(void *)auStack_1dc._0_4_);
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            __this_06 = (LocalPlayer *)auStack_1dc._8_4_;
            if ((pGVar12 != (GameApp *)0x0) &&
               (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
               pNVar14 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar14,__this_07,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    __this_05 = (Enemy *)Enemy::GetState(__this_04,(void *)0x0);
    unaff_r6 = (LocalPlayer *)PTR_DAT_0127cac4;
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)unaff_r6;
    }
    pEVar19 = *(Enemy **)(*(int *)(iVar7 + 0x50) + 0x14);
    if (__this_05 == pEVar19) goto LAB_0006f50e;
    __this_05 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (__this_05 != (Enemy *)0x0) {
      unaff_r6 = *(LocalPlayer **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this_05);
      (*(code *)*puStack_19c)(UStack_1ac.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
      if (pEVar19 != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(pEVar19,(void *)0x0);
        if (*(void **)&__this_07->x != (void *)0x0) {
          __this_05 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
          unaff_r6 = (LocalPlayer *)0x0;
          UVar24 = UnityEngine.Transform::get_position(&UStack_1ac,*(void **)&__this_07->x);
          if (__this_05 != (Enemy *)0x0) {
            pLStack_1f4 = (LocalPlayer *)0x0;
            Enemy::SetGravityForceTarget(__this_05,UVar24,UStack_1ac.klass);
            pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
            if (pEVar19 != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(pEVar19,(void *)0x0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar12 != (GameApp *)0x0) &&
                 (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0))
              {
                bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
                pEVar19 = extraout_r1;
                if (!bVar4) goto LAB_0006f50e;
                pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
                if (pEVar19 != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(pEVar19,(void *)0x0);
                  unaff_r8 = (UnityEngine_Object *)(int)enemyID;
                  pEVar19 = *(Enemy **)((int)&__this_07[0x15].klass + 2);
                  if ((pEVar19 != (Enemy *)0x0) &&
                     (pUVar6 = Enemy::GetTransform(pEVar19,(void *)0x0),
                     pUVar6 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_1c4 + 0xc),pUVar6);
                    if (*(void **)&__this_07->x != (void *)0x0) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)auStack_1c4,*(void **)&__this_07->x);
                      __this_06 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                      auVar32._4_12_ = extraout_var_02;
                      auVar32._0_4_ = extraout_s0_00;
                      pLStack_1f4 = pLStack_1b4;
                      uStack_1f0 = uStack_1b0;
                      pvStack_1ec = (void *)auStack_1c4._0_4_;
                      pLStack_1e8 = (LocalPlayer *)auStack_1c4._4_4_;
                      pEStack_1e4 = (Enemy *)auStack_1c4._8_4_;
                      uStack_1e0 = 0;
                      speed.x = extraout_var_02._8_4_;
                      speed.y = (float)extraout_s4_06;
                      speed.z = extraout_s5_06;
                      EnemyStateRequest::_ctor
                                ((EnemyStateRequest *)__this_06,enemyID,5,auVar32._0_12_,speed,
                                 (void *)auStack_1c4._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      __this_05 = (Enemy *)auStack_1c4._8_4_;
                      unaff_r6 = (LocalPlayer *)auStack_1c4._4_4_;
                      if ((pGVar12 != (GameApp *)0x0) &&
                         (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0),
                         pNVar14 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar14,__this_06,(void *)0x0);
                        pEVar19 = extraout_r1_00;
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
  uVar34 = func_0x00e899f0();
  pPVar15 = (Player *)uVar34;
  uStack_1f8 = 0x6f5ff;
  pPStack_208 = __this_07;
  pEStack_204 = __this_05;
  pEStack_200 = (Enemy *)unaff_r6;
  ppuStack_1fc = &puStack_180;
  if (cRam0141c4b0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar5;
    cRam0141c4b0 = '\x01';
  }
  if (pPVar15->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(pPVar15->userState,(int)((ulonglong)uVar34 >> 0x20),(void *)0x0);
    if (w == pPVar15->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(pPVar15,w,method_02);
    }
    puVar23 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar12 != (GameApp *)0x0) &&
       (pGVar13 = GameApp::GetGameMode(pGVar12,(void *)0x0), pGVar13 != (GameMode *)0x0)) {
      bVar4 = GameMode::IsMultiPlayer(pGVar13,(void *)0x0);
      if (!bVar4) {
        return;
      }
      __this_08 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_08,(byte)((ulonglong)uVar34 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar23 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar23 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar12 != (GameApp *)0x0) &&
         (pNVar14 = GameApp::GetNetworkManager(pGVar12,(void *)0x0), pEVar19 = pEStack_200,
         pNVar14 != (NetworkManager *)0x0)) {
        pvVar8 = (void *)0x0;
        pEStack_200 = pEStack_204;
        pEStack_204 = (Enemy *)pPStack_208;
        __this_09 = pNVar14->sendPacketCache;
        if (__this_09 == (SendPacketCache *)0x0) {
          __this_09 = (SendPacketCache *)func_0x00e899f0();
          pvVar8 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_09,__this_08,pvVar8);
        pPStack_208 = (PlayerGravityForceRequest *)pEStack_204;
        pEStack_204 = pEStack_200;
        pEStack_200 = pEVar19;
        pUStack_214 = unaff_r8;
        pLStack_210 = __this_06;
        puStack_20c = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar5 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar5;
          uVar5 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
          uVar5 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
          uVar5 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar5;
          uVar5 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar5;
          uVar5 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar5;
        }
        puVar23 = PTR_DAT_0127e81c;
        uStack_220 = 0;
        uStack_224 = 0;
        pNVar14->packetNum = pNVar14->packetNum + 1;
        iVar22 = pNVar14->byteNum;
        iVar7 = func_0x001a2a3c(__this_08,*(undefined4 *)puVar23);
        if (iVar7 != 0) {
          uVar5 = func_0x001a2a3c(__this_08,*(undefined4 *)puVar23);
          func_0x00e97d5c(&uStack_21c,4,uVar5);
          iVar7 = (*(code *)*puStack_218)(uStack_21c);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar23 = PTR_DAT_0127c1ec;
            pNVar14->byteNum = iVar22 + (uint)*(byte *)(iVar7 + 0x11) + 2;
            iVar7 = *(int *)puVar23;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_230,(void *)0x0,(void *)0x0);
            d1.kind = SStack_230.kind;
            d1.ticks._ticks = SStack_230.ticks._ticks;
            System.DateTime::op_Subtraction
                      (&SStack_238,(void *)0x0,d1,pNVar14->lastTime,(void *)0x0);
            uStack_220 = SStack_238._ticks._4_4_;
            uStack_224 = (undefined4)SStack_238._ticks;
            __this_12._ticks._4_4_ = 0;
            __this_12._ticks._0_4_ = &uStack_224;
            System.TimeSpan::get_TotalSeconds(__this_12,method_03);
            puVar3 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_12._ticks._4_4_,extraout_r0) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar14->packetNum;
            __this_13._ticks._4_4_ = 0;
            __this_13._ticks._0_4_ = &uStack_224;
            System.TimeSpan::get_TotalSeconds(__this_13,method_04);
            if (pGVar12 != (GameApp *)0x0) {
              uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar12->AverageSendPacket =
                   (float)uVar34 / (float)(double)CONCAT44(__this_13._ticks._4_4_,extraout_r0_00);
              pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar7 = pNVar14->byteNum;
              __this_14._ticks._4_4_ = 0;
              __this_14._ticks._0_4_ = &uStack_224;
              System.TimeSpan::get_TotalSeconds(__this_14,method_05);
              if (pGVar12 != (GameApp *)0x0) {
                uVar34 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                pGVar12->AverageSendByte =
                     (float)uVar34 / (float)(double)CONCAT44(__this_14._ticks._4_4_,extraout_r0_01);
                pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar12 != (GameApp *)0x0) {
                  if (50.0 < pGVar12->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar12 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar12 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_23c = pGVar12->AverageSendPacket;
                    pvVar8 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_23c);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar8,(void *)0x0);
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar14->packetNum = 0;
                  pNVar14->byteNum = 0;
                  iVar7 = *(int *)puVar23;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_248,(void *)0x0,(void *)0x0);
                  (pNVar14->lastTime).kind = SStack_248.kind;
                  (pNVar14->lastTime).ticks._ticks = SStack_248.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar7 = -(int)extraout_r1_02;
        uStack_260 = 0x1a2943;
        puVar23 = extraout_r1_02;
        pppuStack_264 = &ppuStack_1fc;
        if (cRam0141dd28 == '\0') {
          uVar5 = func_0x00e8e7f8(0x2f2);
          puVar23 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar5;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar7 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            bVar4 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar23);
            cVar1 = bVar4;
            if (!bVar4) {
              cVar1 = *(char *)(iVar7 + 0x40);
            }
            if (bVar4 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
              pvVar8 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
              pvVar8 = (void *)func_0x001a2a3c(pvVar8,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar16 = *(void **)(iVar7 + 0x18);
              if (pvVar16 != (void *)0x0) {
                ppppuStack_2d4 = &pppuStack_264;
                puStack_2cc = auStackY_3b0 + 0x80;
                puStack_2dc = PTR____gxx_personality_sj0_0127c070;
                puStack_2d8 = &UNK_0125aa84;
                puStack_2d0 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_2f4);
                if (cVar1 == '\0') {
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar5;
                  uStack_2f0 = 0xffffffff;
                  uVar5 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar5;
                }
                if (pvVar8 == (void *)0x0) {
                  uStack_2f0 = 1;
                  func_0x00e899f0();
                }
                uStack_2f0 = 2;
                func_0x00e97d5c(&uStack_304,4,pvVar8);
                uStack_2f0 = 3;
                iVar7 = (*(code *)*puStack_300)(uStack_304);
                iVar22 = *(int *)((int)pvVar16 + 0x30);
                if (iVar22 == 0) {
                  uStack_2f0 = 4;
                  iVar22 = func_0x00e899f0();
                  iVar7 = extraout_r2_00;
                }
                if (iVar7 == 0) {
                  uStack_2f0 = 5;
                  iVar22 = func_0x00e899f0();
                  iVar7 = extraout_r2_01;
                }
                iVar17 = *(int *)(iVar22 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_2f0 = 6;
                __this_10 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_2f0 = 7;
                System.AsyncCallback::_ctor(__this_10,pvVar16,method_00,(void *)0x0);
                iVar22 = *(int *)((int)pvVar16 + 0x30);
                if (iVar22 == 0) {
                  uStack_2f0 = 8;
                  func_0x00e899f0();
                  iVar7 = extraout_r1_03;
                  iVar22 = extraout_r2_02;
                }
                uVar34 = CONCAT44(iVar7,iVar17);
                if (iVar17 == 0) {
                  uStack_2f0 = 9;
                  uVar34 = func_0x00e899f0();
                  iVar22 = extraout_r2_03;
                }
                pvVar16 = (void *)((ulonglong)uVar34 >> 0x20);
                uStack_2f0 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar34,pvVar16,0,
                           *(int *)((int)pvVar16 + 0xc),0,__this_10,*(void **)(iVar22 + 0xc),
                           (void *)0x0);
                uStack_2f0 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar8,(void *)0x0);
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::GravityForce(LocalPlayer *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  UnityEngine_Vector3 pos;
  double dVar2;
  UnityEngine_Vector3 UVar3;
  undefined *puVar4;
  bool bVar5;
  short enemyID;
  undefined4 uVar6;
  Enemy *pEVar7;
  int iVar8;
  GameApp *pGVar9;
  GameMode *pGVar10;
  UnityEngine_Transform *pUVar11;
  NetworkManager *pNVar12;
  RemotePlayer *pRVar13;
  Player *__this_00;
  Weapon *w;
  PlayerChangeWeaponRequest *__this_01;
  SendPacketCache *__this_02;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar14;
  int iVar15;
  void *method_00;
  System_AsyncCallback *__this_03;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  undefined *extraout_r1_02;
  undefined *puVar16;
  void *method_01;
  int extraout_r1_03;
  void *method_02;
  void *pvVar17;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  undefined *unaff_r6;
  int iVar18;
  int unaff_r8;
  EnemyStateRequest *unaff_r10;
  undefined *unaff_r11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 uVar19;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  UnityEngine_Vector3 speed;
  undefined1 auStackY_240 [128];
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined1 auStack_184 [4];
  undefined4 uStack_180;
  undefined *puStack_16c;
  undefined *puStack_168;
  undefined1 ***pppuStack_164;
  undefined *puStack_160;
  undefined1 *puStack_15c;
  undefined1 **ppuStack_ec;
  undefined4 uStack_e8;
  System_DateTime SStack_d0;
  float fStack_c4;
  System_TimeSpan SStack_c0;
  System_DateTime SStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  int iStack_9c;
  EnemyStateRequest *pEStack_98;
  undefined *puStack_94;
  LocalPlayer *pLStack_90;
  Enemy *pEStack_8c;
  Enemy *pEStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  EnemyStateRequest *pEStack_7c;
  undefined4 uStack_78;
  void *pvStack_74;
  undefined *puStack_70;
  Enemy *pEStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [24];
  undefined1 auStack_4c [16];
  EnemyStateRequest *pEStack_3c;
  undefined4 uStack_38;
  UnityEngine_Transform UStack_34;
  undefined4 uStack_24;
  
  if (cRam0141c4e4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0x102);
    *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
    uVar6 = func_0x00e8e7f8(0x103);
    method = PTR_DAT_0127cc2c;
    *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
    cRam0141c4e4 = '\x01';
  }
  pEVar7 = (Enemy *)&cRam0141c4e4;
  if (__this->mAimEnemy == (Enemy *)0x0) {
LAB_0006f50e:
    if (__this->mAimPlayer == (RemotePlayer *)0x0) {
      return;
    }
    bVar5 = Player::InPlayingState((Player *)__this->mAimPlayer,method);
    if (!bVar5) {
      return;
    }
    if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
      pEVar7 = (Enemy *)__this->mAimPlayer;
      UVar3 = UnityEngine.Transform::get_position
                        ((UnityEngine_Transform *)(auStack_64 + 0xc),__this->playerTransform);
      if (pEVar7 != (Enemy *)0x0) {
        Player::OnGravityForce((Player *)pEVar7,UVar3,(void *)auStack_64._12_4_);
        unaff_r6 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar9 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
          if (!bVar5) {
            return;
          }
          pRVar13 = __this->mAimPlayer;
          pUVar11 = extraout_r1_01;
          if (pRVar13 != (RemotePlayer *)0x0) {
            pUVar11 = __this->playerTransform;
          }
          if (pRVar13 != (RemotePlayer *)0x0 && pUVar11 != (UnityEngine_Transform *)0x0) {
            pEVar7 = (Enemy *)pRVar13->userID;
            unaff_r11 = (undefined *)0x0;
            UVar3 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_64,pUVar11)
            ;
            __this = (LocalPlayer *)
                     func_0x00e919f4(UVar3.x,UVar3.y,UVar3.z,*(undefined4 *)PTR_DAT_0127cc2c);
            pEStack_7c = (EnemyStateRequest *)auStack_64._8_4_;
            uStack_78 = 0;
            pos.y = (float)extraout_s1_00;
            pos.x = (float)extraout_s0_00;
            pos.z = extraout_s2_00;
            PlayerGravityForceRequest::_ctor
                      ((PlayerGravityForceRequest *)__this,(int)pEVar7,pos,(void *)auStack_64._0_4_)
            ;
            if (((*(byte *)(*(int *)unaff_r6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r6 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            unaff_r10 = (EnemyStateRequest *)auStack_64._8_4_;
            if ((pGVar9 != (GameApp *)0x0) &&
               (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
               pNVar12 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar12,__this,(void *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  else {
    pEVar7 = (Enemy *)Enemy::GetState(__this->mAimEnemy,(void *)0x0);
    unaff_r6 = PTR_DAT_0127cac4;
    iVar8 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar8 = *(int *)unaff_r6;
    }
    method = *(void **)(*(int *)(iVar8 + 0x50) + 0x14);
    if (pEVar7 == method) goto LAB_0006f50e;
    pEVar7 = __this->mAimEnemy;
    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    if (pEVar7 != (Enemy *)0x0) {
      unaff_r6 = *(undefined **)(*(int *)(*(int *)unaff_r6 + 0x50) + 0x18);
      func_0x00e97d5c(&UStack_34.m_UnityRuntimeReferenceData.cachedPtr,0xd,pEVar7);
      (*(code *)*uStack_24)(UStack_34.m_UnityRuntimeReferenceData.cachedPtr,unaff_r6);
      if (__this->mAimEnemy != (Enemy *)0x0) {
        Enemy::SetStartGravityForceTimeNow(__this->mAimEnemy,(void *)0x0);
        if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
          pEVar7 = __this->mAimEnemy;
          unaff_r6 = (undefined *)0x0;
          UVar3 = UnityEngine.Transform::get_position(&UStack_34,__this->playerTransform);
          if (pEVar7 != (Enemy *)0x0) {
            pEStack_7c = (EnemyStateRequest *)0x0;
            Enemy::SetGravityForceTarget(pEVar7,UVar3,UStack_34.klass);
            if (__this->mAimEnemy != (Enemy *)0x0) {
              Enemy::StartGravityForceEffect(__this->mAimEnemy,(void *)0x0);
              unaff_r11 = PTR_DAT_0127cb14;
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar9 != (GameApp *)0x0) &&
                 (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
                bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
                method = extraout_r1;
                if (!bVar5) goto LAB_0006f50e;
                if (__this->mAimEnemy != (Enemy *)0x0) {
                  enemyID = Enemy::get_EnemyID(__this->mAimEnemy,(void *)0x0);
                  unaff_r8 = (int)enemyID;
                  if ((__this->mAimEnemy != (Enemy *)0x0) &&
                     (pUVar11 = Enemy::GetTransform(__this->mAimEnemy,(void *)0x0),
                     pUVar11 != (UnityEngine_Transform *)0x0)) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_4c + 0xc),pUVar11);
                    if (__this->playerTransform != (UnityEngine_Transform *)0x0) {
                      UVar3 = UnityEngine.Transform::get_position
                                        ((UnityEngine_Transform *)auStack_4c,__this->playerTransform
                                        );
                      unaff_r10 = (EnemyStateRequest *)
                                  func_0x00e919f4(UVar3.x,UVar3.y,UVar3.z,
                                                  *(undefined4 *)PTR_DAT_0127cac0);
                      pEStack_7c = pEStack_3c;
                      uStack_78 = uStack_38;
                      pvStack_74 = (void *)auStack_4c._0_4_;
                      puStack_70 = (undefined *)auStack_4c._4_4_;
                      pEStack_6c = (Enemy *)auStack_4c._8_4_;
                      uStack_68 = 0;
                      speed.y = (float)extraout_s4;
                      speed.x = (float)extraout_s3;
                      speed.z = extraout_s5;
                      UVar3.y = (float)extraout_s1;
                      UVar3.x = (float)extraout_s0;
                      UVar3.z = extraout_s2;
                      EnemyStateRequest::_ctor
                                (unaff_r10,enemyID,5,UVar3,speed,(void *)auStack_4c._12_4_);
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pEVar7 = (Enemy *)auStack_4c._8_4_;
                      unaff_r6 = (undefined *)auStack_4c._4_4_;
                      if ((pGVar9 != (GameApp *)0x0) &&
                         (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0),
                         pNVar12 != (NetworkManager *)0x0)) {
                        NetworkManager::SendRequest(pNVar12,unaff_r10,(void *)0x0);
                        method = extraout_r1_00;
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
  __this_00 = (Player *)uVar19;
  uStack_80 = 0x6f5ff;
  pLStack_90 = __this;
  pEStack_8c = pEVar7;
  pEStack_88 = (Enemy *)unaff_r6;
  puStack_84 = auStack_4c + 0x44;
  if (cRam0141c4b0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdf);
    *(undefined4 *)PTR_DAT_0127cc24 = uVar6;
    cRam0141c4b0 = '\x01';
  }
  if (__this_00->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(__this_00->userState,(int)((ulonglong)uVar19 >> 0x20),(void *)0x0)
    ;
    if (w == __this_00->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon(__this_00,w,method_02);
    }
    puVar16 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar9 != (GameApp *)0x0) &&
       (pGVar10 = GameApp::GetGameMode(pGVar9,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
      bVar5 = GameMode::IsMultiPlayer(pGVar10,(void *)0x0);
      if (!bVar5) {
        return;
      }
      __this_01 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_01,(byte)((ulonglong)uVar19 >> 0x20),(void *)0x0);
      if (((*(byte *)(*(int *)puVar16 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar16 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar9 != (GameApp *)0x0) &&
         (pNVar12 = GameApp::GetNetworkManager(pGVar9,(void *)0x0), pEVar7 = pEStack_88,
         pNVar12 != (NetworkManager *)0x0)) {
        pvVar17 = (void *)0x0;
        pEStack_88 = pEStack_8c;
        pEStack_8c = (Enemy *)pLStack_90;
        __this_02 = pNVar12->sendPacketCache;
        if (__this_02 == (SendPacketCache *)0x0) {
          __this_02 = (SendPacketCache *)func_0x00e899f0();
          pvVar17 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_02,__this_01,pvVar17);
        pLStack_90 = (LocalPlayer *)pEStack_8c;
        pEStack_8c = pEStack_88;
        pEStack_88 = pEVar7;
        iStack_9c = unaff_r8;
        pEStack_98 = unaff_r10;
        puStack_94 = unaff_r11;
        if (cRam0141dd30 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          uVar6 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar6;
          uVar6 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
          uVar6 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar6;
          uVar6 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar6;
          uVar6 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar6;
        }
        puVar16 = PTR_DAT_0127e81c;
        uStack_a8 = 0;
        uStack_ac = 0;
        pNVar12->packetNum = pNVar12->packetNum + 1;
        iVar18 = pNVar12->byteNum;
        iVar8 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar16);
        if (iVar8 != 0) {
          uVar6 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar16);
          func_0x00e97d5c(&uStack_a4,4,uVar6);
          iVar8 = (*(code *)*puStack_a0)(uStack_a4);
          if (iVar8 != 0) {
            if (*(uint *)(iVar8 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar16 = PTR_DAT_0127c1ec;
            pNVar12->byteNum = iVar18 + (uint)*(byte *)(iVar8 + 0x11) + 2;
            iVar8 = *(int *)puVar16;
            if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_b8,(void *)0x0,(void *)0x0);
            d1.kind = SStack_b8.kind;
            d1.ticks._ticks = SStack_b8.ticks._ticks;
            System.DateTime::op_Subtraction(&SStack_c0,(void *)0x0,d1,pNVar12->lastTime,(void *)0x0)
            ;
            uStack_a8 = SStack_c0._ticks._4_4_;
            uStack_ac = (undefined4)SStack_c0._ticks;
            __this_04._ticks._4_4_ = 0;
            __this_04._ticks._0_4_ = &uStack_ac;
            dVar2 = System.TimeSpan::get_TotalSeconds(__this_04,method_03);
            puVar4 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0),
                              (int)((ulonglong)dVar2 >> 0x20),0x3f800000,0x3f800000);
            }
            pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar8 = pNVar12->packetNum;
            __this_05._ticks._4_4_ = 0;
            __this_05._ticks._0_4_ = &uStack_ac;
            System.TimeSpan::get_TotalSeconds(__this_05,method_04);
            if (pGVar9 != (GameApp *)0x0) {
              uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              pGVar9->AverageSendPacket =
                   (float)uVar19 / (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00);
              pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar8 = pNVar12->byteNum;
              __this_06._ticks._4_4_ = 0;
              __this_06._ticks._0_4_ = &uStack_ac;
              System.TimeSpan::get_TotalSeconds(__this_06,method_05);
              if (pGVar9 != (GameApp *)0x0) {
                uVar19 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
                pGVar9->AverageSendByte =
                     (float)uVar19 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_01);
                pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar9 != (GameApp *)0x0) {
                  if (50.0 < pGVar9->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar9 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar9 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_c4 = pGVar9->AverageSendPacket;
                    pvVar17 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_c4);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar17,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar12->packetNum = 0;
                  pNVar12->byteNum = 0;
                  iVar8 = *(int *)puVar16;
                  if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_d0,(void *)0x0,(void *)0x0);
                  (pNVar12->lastTime).kind = SStack_d0.kind;
                  (pNVar12->lastTime).ticks._ticks = SStack_d0.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar8 = -(int)extraout_r1_02;
        uStack_e8 = 0x1a2943;
        puVar16 = extraout_r1_02;
        ppuStack_ec = &puStack_84;
        if (cRam0141dd28 == '\0') {
          uVar6 = func_0x00e8e7f8(0x2f2);
          puVar16 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar6;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar8 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar8 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
            bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar8 + 0x38),puVar16);
            cVar1 = bVar5;
            if (!bVar5) {
              cVar1 = *(char *)(iVar8 + 0x40);
            }
            if (bVar5 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar8 + 0x38) != (SendPacketCache *)0x0) {
              pvVar17 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar8 + 0x38),method_01);
              pvVar17 = (void *)func_0x001a2a3c(pvVar17,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar14 = *(void **)(iVar8 + 0x18);
              if (pvVar14 != (void *)0x0) {
                pppuStack_164 = &ppuStack_ec;
                puStack_15c = auStackY_240 + 0x80;
                puStack_16c = PTR____gxx_personality_sj0_0127c070;
                puStack_168 = &UNK_0125aa84;
                puStack_160 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_184);
                if (cVar1 == '\0') {
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x305);
                  *(undefined4 *)PTR_DAT_0127e778 = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(0x79);
                  *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e7f8(1);
                  *(undefined4 *)PTR_DAT_0127c380 = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8e864(0x1b9);
                  *(undefined4 *)PTR_DAT_0127e82c = uVar6;
                  uStack_180 = 0xffffffff;
                  uVar6 = func_0x00e8f1d0(0x42c);
                  cRam0141dd74 = '\x01';
                  *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
                }
                if (pvVar17 == (void *)0x0) {
                  uStack_180 = 1;
                  func_0x00e899f0();
                }
                uStack_180 = 2;
                func_0x00e97d5c(&uStack_194,4,pvVar17);
                uStack_180 = 3;
                iVar8 = (*(code *)*puStack_190)(uStack_194);
                iVar18 = *(int *)((int)pvVar14 + 0x30);
                if (iVar18 == 0) {
                  uStack_180 = 4;
                  iVar18 = func_0x00e899f0();
                  iVar8 = extraout_r2_00;
                }
                if (iVar8 == 0) {
                  uStack_180 = 5;
                  iVar18 = func_0x00e899f0();
                  iVar8 = extraout_r2_01;
                }
                iVar15 = *(int *)(iVar18 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_180 = 6;
                __this_03 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_180 = 7;
                System.AsyncCallback::_ctor(__this_03,pvVar14,method_00,(void *)0x0);
                iVar18 = *(int *)((int)pvVar14 + 0x30);
                if (iVar18 == 0) {
                  uStack_180 = 8;
                  func_0x00e899f0();
                  iVar8 = extraout_r1_03;
                  iVar18 = extraout_r2_02;
                }
                uVar19 = CONCAT44(iVar8,iVar15);
                if (iVar15 == 0) {
                  uStack_180 = 9;
                  uVar19 = func_0x00e899f0();
                  iVar18 = extraout_r2_03;
                }
                pvVar14 = (void *)((ulonglong)uVar19 >> 0x20);
                uStack_180 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar19,pvVar14,0,
                           *(int *)((int)pvVar14 + 0xc),0,__this_03,*(void **)(iVar18 + 0xc),
                           (void *)0x0);
                uStack_180 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar17,(void *)0x0);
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

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::ChangeWeaponInBag(LocalPlayer *__this,int bagIndex,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  Weapon *w;
  GameApp *pGVar5;
  GameMode *__this_00;
  PlayerChangeWeaponRequest *__this_01;
  NetworkManager *pNVar6;
  SendPacketCache *__this_02;
  int iVar7;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  System_String *message;
  void *pvVar8;
  int iVar9;
  void *method_00;
  System_AsyncCallback *__this_03;
  undefined *extraout_r1;
  undefined *puVar10;
  void *method_01;
  int extraout_r1_00;
  void *method_02;
  void *pvVar11;
  void *extraout_r2;
  void *method_03;
  void *method_04;
  void *method_05;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int iVar12;
  undefined8 uVar13;
  System_TimeSpan __this_04;
  System_TimeSpan __this_05;
  System_TimeSpan __this_06;
  undefined1 auStackY_1c0 [128];
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined1 auStack_104 [4];
  undefined4 uStack_100;
  undefined *puStack_ec;
  undefined *puStack_e8;
  int **ppiStack_e4;
  undefined *puStack_e0;
  undefined1 *puStack_dc;
  int *piStack_70;
  undefined4 uStack_6c;
  System_DateTime SStack_54;
  float fStack_48;
  System_TimeSpan SStack_44;
  System_DateTime SStack_3c;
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
  if (__this->userState != (UserState *)0x0) {
    w = UserState::GetWeaponInBag(__this->userState,bagIndex,(void *)0x0);
    if (w == __this->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      Player::ChangeWeapon((Player *)__this,w,method_02);
    }
    puVar10 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar5 != (GameApp *)0x0) &&
       (__this_00 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_00 != (GameMode *)0x0)) {
      bVar3 = GameMode::IsMultiPlayer(__this_00,(void *)0x0);
      if (!bVar3) {
        return;
      }
      __this_01 = (PlayerChangeWeaponRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
      PlayerChangeWeaponRequest::_ctor(__this_01,(byte)bagIndex,(void *)0x0);
      if (((*(byte *)(*(int *)puVar10 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar10 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar5 != (GameApp *)0x0) &&
         (pNVar6 = GameApp::GetNetworkManager(pGVar5,(void *)0x0), pNVar6 != (NetworkManager *)0x0))
      {
        pvVar11 = (void *)0x0;
        __this_02 = pNVar6->sendPacketCache;
        if (__this_02 == (SendPacketCache *)0x0) {
          __this_02 = (SendPacketCache *)func_0x00e899f0();
          pvVar11 = extraout_r2;
        }
        SendPacketCache::AddPacket(__this_02,__this_01,pvVar11);
        if (cRam0141dd30 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          uVar4 = func_0x00e8e7f8(10);
          *(undefined4 *)PTR_DAT_0127c1ec = uVar4;
          uVar4 = func_0x00e8e7f8(0xcd);
          *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
          uVar4 = func_0x00e8e7f8(9);
          *(undefined4 *)PTR_DAT_0127c378 = uVar4;
          uVar4 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar4;
          uVar4 = func_0x00e8f1d0(0x427);
          cRam0141dd30 = '\x01';
          *(undefined4 *)PTR_DAT_0127ea0c = uVar4;
        }
        puVar10 = PTR_DAT_0127e81c;
        uStack_2c = 0;
        uStack_30 = 0;
        pNVar6->packetNum = pNVar6->packetNum + 1;
        iVar12 = pNVar6->byteNum;
        iVar7 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar10);
        if (iVar7 != 0) {
          uVar4 = func_0x001a2a3c(__this_01,*(undefined4 *)puVar10);
          func_0x00e97d5c(&uStack_28,4,uVar4);
          iVar7 = (*(code *)*puStack_24)(uStack_28);
          if (iVar7 != 0) {
            if (*(uint *)(iVar7 + 0xc) < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            puVar10 = PTR_DAT_0127c1ec;
            pNVar6->byteNum = iVar12 + (uint)*(byte *)(iVar7 + 0x11) + 2;
            iVar7 = *(int *)puVar10;
            if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now(&SStack_3c,(void *)0x0,(void *)0x0);
            d1.kind = SStack_3c.kind;
            d1.ticks._ticks = SStack_3c.ticks._ticks;
            System.DateTime::op_Subtraction(&SStack_44,(void *)0x0,d1,pNVar6->lastTime,(void *)0x0);
            uStack_2c = SStack_44._ticks._4_4_;
            uStack_30 = (undefined4)SStack_44._ticks;
            __this_04._ticks._4_4_ = 0;
            __this_04._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_04,method_03);
            puVar2 = PTR_DAT_0127cb14;
            if ((float)(double)CONCAT44(__this_04._ticks._4_4_,extraout_r0) <= 1.0) {
              return;
            }
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            iVar7 = pNVar6->packetNum;
            __this_05._ticks._4_4_ = 0;
            __this_05._ticks._0_4_ = &uStack_30;
            System.TimeSpan::get_TotalSeconds(__this_05,method_04);
            if (pGVar5 != (GameApp *)0x0) {
              uVar13 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              pGVar5->AverageSendPacket =
                   (float)uVar13 / (float)(double)CONCAT44(__this_05._ticks._4_4_,extraout_r0_00);
              pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              iVar7 = pNVar6->byteNum;
              __this_06._ticks._4_4_ = 0;
              __this_06._ticks._0_4_ = &uStack_30;
              System.TimeSpan::get_TotalSeconds(__this_06,method_05);
              if (pGVar5 != (GameApp *)0x0) {
                uVar13 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                pGVar5->AverageSendByte =
                     (float)uVar13 / (float)(double)CONCAT44(__this_06._ticks._4_4_,extraout_r0_01);
                pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar5 != (GameApp *)0x0) {
                  if (50.0 < pGVar5->AverageSendPacket) {
                    if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    if (pGVar5 == (GameApp *)0x0) goto LAB_001a293e;
                    fStack_48 = pGVar5->AverageSendPacket;
                    pvVar11 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,&fStack_48);
                    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                      func_0x00e97f1c();
                    }
                    message = System.String::Concat
                                        ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar11,(void *)0x0)
                    ;
                    UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
                  }
                  pNVar6->packetNum = 0;
                  pNVar6->byteNum = 0;
                  iVar7 = *(int *)puVar10;
                  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  System.DateTime::get_Now(&SStack_54,(void *)0x0,(void *)0x0);
                  (pNVar6->lastTime).kind = SStack_54.kind;
                  (pNVar6->lastTime).ticks._ticks = SStack_54.ticks._ticks;
                  return;
                }
              }
            }
          }
        }
LAB_001a293e:
        func_0x00e899f0();
        iVar7 = -(int)extraout_r1;
        uStack_6c = 0x1a2943;
        puVar10 = extraout_r1;
        piStack_70 = (int *)((int)register0x00000054 + -8);
        if (cRam0141dd28 == '\0') {
          uVar4 = func_0x00e8e7f8(0x2f2);
          puVar10 = PTR_DAT_0127e81c;
          *(undefined4 *)PTR_DAT_0127e81c = uVar4;
          cRam0141dd28 = '\x01';
        }
        if (*(int *)(iVar7 + 0x18) != 0) {
          if (*(char *)(*(int *)(iVar7 + 0x18) + 0x2c) == '\0') {
            return;
          }
          if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
            bVar3 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar7 + 0x38),puVar10);
            cVar1 = bVar3;
            if (!bVar3) {
              cVar1 = *(char *)(iVar7 + 0x40);
            }
            if (bVar3 || cVar1 != '\0') {
              return;
            }
            if (*(SendPacketCache **)(iVar7 + 0x38) != (SendPacketCache *)0x0) {
              pvVar11 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar7 + 0x38),method_01);
              pvVar11 = (void *)func_0x001a2a3c(pvVar11,*(undefined4 *)PTR_DAT_0127e81c);
              cVar1 = cRam0141dd74;
              pvVar8 = *(void **)(iVar7 + 0x18);
              if (pvVar8 != (void *)0x0) {
                ppiStack_e4 = &piStack_70;
                puStack_dc = auStackY_1c0 + 0x80;
                puStack_ec = PTR____gxx_personality_sj0_0127c070;
                puStack_e8 = &UNK_0125aa84;
                puStack_e0 = &UNK_001a2d6d;
                __Unwind_SjLj_Register(auStack_104);
                if (cVar1 == '\0') {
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
                if (pvVar11 == (void *)0x0) {
                  uStack_100 = 1;
                  func_0x00e899f0();
                }
                uStack_100 = 2;
                func_0x00e97d5c(&uStack_114,4,pvVar11);
                uStack_100 = 3;
                iVar7 = (*(code *)*puStack_110)(uStack_114);
                iVar12 = *(int *)((int)pvVar8 + 0x30);
                if (iVar12 == 0) {
                  uStack_100 = 4;
                  iVar12 = func_0x00e899f0();
                  iVar7 = extraout_r2_00;
                }
                if (iVar7 == 0) {
                  uStack_100 = 5;
                  iVar12 = func_0x00e899f0();
                  iVar7 = extraout_r2_01;
                }
                iVar9 = *(int *)(iVar12 + 0xc);
                method_00 = *(void **)PTR_DAT_0127e82c;
                uStack_100 = 6;
                __this_03 = (System_AsyncCallback *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e778)
                ;
                uStack_100 = 7;
                System.AsyncCallback::_ctor(__this_03,pvVar8,method_00,(void *)0x0);
                iVar12 = *(int *)((int)pvVar8 + 0x30);
                if (iVar12 == 0) {
                  uStack_100 = 8;
                  func_0x00e899f0();
                  iVar7 = extraout_r1_00;
                  iVar12 = extraout_r2_02;
                }
                uVar13 = CONCAT44(iVar7,iVar9);
                if (iVar9 == 0) {
                  uStack_100 = 9;
                  uVar13 = func_0x00e899f0();
                  iVar12 = extraout_r2_03;
                }
                pvVar8 = (void *)((ulonglong)uVar13 >> 0x20);
                uStack_100 = 10;
                System.Net.Sockets.Socket::BeginSend
                          ((System_Net_Sockets_Socket *)uVar13,pvVar8,0,*(int *)((int)pvVar8 + 0xc),
                           0,__this_03,*(void **)(iVar12 + 0xc),(void *)0x0);
                uStack_100 = 0xb;
                UnityEngine.Debug::Log((void *)0x0,pvVar11,(void *)0x0);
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

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckAttackShiled(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  GameApp *pGVar8;
  GameMode *pGVar9;
  undefined4 extraout_r0;
  GameWorld *pGVar10;
  void *pvVar11;
  Player *__this_00;
  float extraout_r0_00;
  PlayerHitPlayerRequest *__this_01;
  NetworkManager *__this_02;
  System_String *pSVar12;
  Enemy *__this_03;
  float extraout_r0_01;
  UnityEngine_GameObject *pUVar13;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *extraout_r1_00;
  uint uVar15;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  PlayerHitPlayerRequest *extraout_r2_01;
  int extraout_r3;
  int iVar16;
  UnityEngine_Collider *c;
  Enemy *unaff_r6;
  uint unaff_r8;
  undefined4 extraout_s0;
  float fVar17;
  undefined8 uVar18;
  undefined8 extraout_var;
  undefined1 auVar19 [12];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 UVar20;
  undefined8 extraout_var_02;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined1 auStackY_1c0 [128];
  undefined1 auStack_10c [24];
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [24];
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
  LocalPlayer *pLStack_98;
  undefined1 auStack_94 [4];
  Enemy *pEStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141c4b4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1c0 + 0x80;
  iVar16 = 0x141c4b4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e4c;
  puStack_70 = &UNK_0006fb87;
  pLStack_98 = __this;
  auVar19._0_4_ = func_0x00e0bfbc(auStack_94);
  auVar19._4_8_ = extraout_var;
  pvVar11 = extraout_r2;
  if (cVar5 == '\0') {
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    pEStack_90 = (Enemy *)0xffffffff;
    uVar7 = func_0x00e8f1d0(0x136);
    auVar19._4_8_ = extraout_var_00;
    auVar19._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cf98 = uVar7;
    cRam0141c4b4 = '\x01';
    pvVar11 = extraout_r2_00;
  }
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_b0 = (void *)0x0;
  pEStack_90 = (Enemy *)0xffffffff;
  bVar6 = Player::IsPowerUp((Player *)pLStack_98,5,pvVar11);
  if (!bVar6) goto LAB_0006fe42;
  if (pLStack_98->attackShiledTimer == (Timer *)0x0) goto LAB_0006fe66;
  pEStack_90 = (Enemy *)0xffffffff;
  bVar6 = Timer::Ready(pLStack_98->attackShiledTimer,(void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (!bVar6) goto LAB_0006fe42;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    pEStack_90 = (Enemy *)0xffffffff;
    auVar19._0_4_ = func_0x00e97f1c();
    auVar19._4_8_ = extraout_var_01;
  }
  iVar16 = -1;
  pEStack_90 = (Enemy *)0xffffffff;
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    pEStack_90 = (Enemy *)0xffffffff;
    pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
    if (pGVar9 != (GameMode *)0x0) {
      pEStack_90 = (Enemy *)0xffffffff;
      bVar6 = GameMode::IsVSMode(pGVar9,(void *)0x0);
      fVar17 = auVar19._0_4_;
      if (bVar6) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          fVar17 = (float)func_0x00e97f1c();
        }
        iVar16 = -1;
        pEStack_90 = (Enemy *)0xffffffff;
        VSMath::GetDamageInVS((void *)0x0,fVar17,(void *)0x42c80000);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          pEStack_90 = (Enemy *)0xffffffff;
          func_0x00e97f1c();
        }
        pEStack_90 = (Enemy *)0xffffffff;
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar8 != (GameApp *)0x0) {
          iVar16 = -1;
          pEStack_90 = (Enemy *)0xffffffff;
          pGVar10 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
          if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe70;
          pEStack_90 = (Enemy *)0xffffffff;
          pvVar11 = GameWorld::GetRemotePlayers(pGVar10,(void *)0x0);
          if (pvVar11 != (void *)0x0) {
            uVar18 = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
            pEStack_90 = (Enemy *)0xffffffff;
            System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_c0,pvVar11);
            puVar4 = PTR_DAT_0127cc34;
            puVar2 = PTR_DAT_0127cae0;
            puVar1 = PTR_DAT_0127cacc;
            pvStack_b0 = pvStack_c0;
            uStack_ac = uStack_bc;
            uStack_a8 = uStack_b8;
            uStack_a4 = uStack_b4;
LAB_0006fa3a:
            do {
              pEStack_90 = (Enemy *)0x11;
              bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                                (&pvStack_b0,*(void **)puVar1);
              if (!bVar6) goto LAB_0006fe5e;
              pEStack_90 = (Enemy *)0x12;
              __this_00 = (Player *)
                          System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                    (&pvStack_b0,*(void **)puVar2);
              if (__this_00 != (Player *)0x0) {
                if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                  pEStack_90 = (Enemy *)0x1;
                  func_0x00e97f1c();
                }
                pEStack_90 = (Enemy *)0x2;
                pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if (pGVar8 == (GameApp *)0x0) {
                  pEStack_90 = (Enemy *)0x3;
                  pGVar8 = (GameApp *)func_0x00e899f0();
                }
                pEStack_90 = (Enemy *)0x4;
                pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0);
                if (pGVar9 == (GameMode *)0x0) {
                  pEStack_90 = (Enemy *)0x5;
                  pGVar9 = (GameMode *)func_0x00e899f0();
                }
                pEStack_90 = (Enemy *)0x6;
                bVar6 = GameMode::IsTeamMode(pGVar9,(void *)0x0);
                if (bVar6) {
                  pEStack_90 = (Enemy *)0x7;
                  bVar6 = Player::IsSameTeam(__this_00,(Player *)pLStack_98,method_00);
                  if (bVar6) goto LAB_0006fa3a;
                }
                pUVar14 = pLStack_98->playerTransform;
                if (pUVar14 == (UnityEngine_Transform *)0x0) {
                  pEStack_90 = (Enemy *)0x8;
                  func_0x00e899f0();
                  pUVar14 = extraout_r1;
                }
                pEStack_90 = (Enemy *)0x9;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar14);
                pUVar14 = __this_00->playerTransform;
                if (pUVar14 == (UnityEngine_Transform *)0x0) {
                  pEStack_90 = (Enemy *)0xa;
                  func_0x00e899f0();
                  pUVar14 = extraout_r1_00;
                }
                pEStack_90 = (Enemy *)0xb;
                UVar20 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_d8,pUVar14);
                pEStack_90 = (Enemy *)0xc;
                b.y = (float)extraout_s4;
                b.x = (float)extraout_s3;
                b.z = extraout_s5;
                UnityEngine.Vector3::Distance((void *)0x0,UVar20,b,(void *)auStack_d8._12_4_);
                if (extraout_r0_00 < 4.0) {
                  iVar16 = __this_00->userID;
                  pEStack_90 = (Enemy *)0xd;
                  __this_01 = (PlayerHitPlayerRequest *)func_0x00e919f4(*(undefined4 *)puVar4);
                  pEStack_90 = (Enemy *)0xe;
                  PlayerHitPlayerRequest::_ctor(__this_01,(short)uVar18,iVar16,false,0,(void *)0x0);
                  __this_02 = pLStack_98->networkMgr;
                  if (__this_02 == (NetworkManager *)0x0) {
                    pEStack_90 = (Enemy *)0xf;
                    __this_02 = (NetworkManager *)func_0x00e899f0();
                    __this_01 = extraout_r2_01;
                  }
                  pEStack_90 = (Enemy *)0x10;
                  NetworkManager::SendRequest(__this_02,__this_01,(void *)0x0);
                }
              }
            } while( true );
          }
        }
      }
      else if (pLStack_98->playerTransform != (UnityEngine_Transform *)0x0) {
        pEStack_90 = (Enemy *)0xffffffff;
        iVar16 = 0;
        UVar20 = UnityEngine.Transform::get_position(&UStack_f4,pLStack_98->playerTransform);
        fVar17 = extraout_s3_00;
        if (((*(byte *)(*(int *)PTR_DAT_0127cc1c + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cc1c + 0x60) == 0)) {
          pEStack_90 = (Enemy *)0xffffffff;
          UVar20.x = (float)func_0x00e97f1c();
          UVar20.y = (float)(int)extraout_var_02;
          UVar20.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
          fVar17 = extraout_s3_01;
        }
        unaff_r6 = (Enemy *)0x40800000;
        pEStack_90 = (Enemy *)0xffffffff;
        pvVar11 = UnityEngine.Physics::OverlapSphere
                            ((void *)0x0,UVar20,fVar17,(int)UStack_f4.klass,UStack_f4.monitor);
        puVar4 = PTR_DAT_0127cf98;
        puVar2 = PTR_DAT_0127cac4;
        puVar1 = PTR_DAT_0127ca9c;
        if (pvVar11 != (void *)0x0) {
          for (unaff_r8 = 0; (int)unaff_r8 < (int)*(uint *)((int)pvVar11 + 0xc);
              unaff_r8 = unaff_r8 + 1) {
            unaff_r6 = (Enemy *)0xffffffff;
            if (*(uint *)((int)pvVar11 + 0xc) <= unaff_r8) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e89b48();
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e89944();
            }
            c = *(UnityEngine_Collider **)((int)pvVar11 + unaff_r8 * 4 + 0x10);
            if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
              pEStack_90 = (Enemy *)0xffffffff;
              func_0x00e97f1c();
            }
            pEStack_90 = (Enemy *)0xffffffff;
            pUVar13 = Enemy::GetEnemyByCollider((void *)0x0,c,(void *)0x0);
            if (pUVar13 == (UnityEngine_GameObject *)0x0) goto LAB_0006fe66;
            pEStack_90 = (Enemy *)0xffffffff;
            pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
            if (pSVar12 == (System_String *)0x0) goto LAB_0006fe66;
            pEStack_90 = (Enemy *)0xffffffff;
            bVar6 = System.String::StartsWith(pSVar12,*(System_String **)puVar4,(void *)0x0);
            if (bVar6) {
              iVar16 = -1;
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                pEStack_90 = (Enemy *)0xffffffff;
                func_0x00e97f1c();
              }
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar8 == (GameApp *)0x0) goto LAB_0006fe66;
              pEStack_90 = (Enemy *)0xffffffff;
              pGVar10 = GameApp::GetGameWorld(pGVar8,(void *)0x0);
              pEStack_90 = (Enemy *)0xffffffff;
              pSVar12 = UnityEngine.Object::get_name((UnityEngine_Object *)pUVar13,(void *)0x0);
              unaff_r6 = (Enemy *)0x0;
              if (pGVar10 == (GameWorld *)0x0) goto LAB_0006fe66;
              pEStack_90 = (Enemy *)0xffffffff;
              __this_03 = GameWorld::GetEnemyByID(pGVar10,pSVar12,(void *)0x0);
              unaff_r6 = __this_03;
              if (__this_03 != (Enemy *)0x0) {
                pEStack_90 = (Enemy *)0xffffffff;
                pUVar14 = Enemy::GetTransform(__this_03,(void *)0x0);
                if (pUVar14 == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_90 = (Enemy *)0xffffffff;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_10c + 0xc),pUVar14);
                if (pLStack_98->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_0006fe66;
                pEStack_90 = (Enemy *)0xffffffff;
                UVar20 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStack_10c,pLStack_98->playerTransform
                                   );
                iVar16 = auStack_10c._8_4_;
                unaff_r6 = (Enemy *)auStack_10c._4_4_;
                pEStack_90 = (Enemy *)0xffffffff;
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_02;
                b_00.z = extraout_s5_00;
                UnityEngine.Vector3::Distance((void *)0x0,UVar20,b_00,(void *)auStack_10c._12_4_);
                if (extraout_r0_01 < 4.0) {
                  iVar16 = -1;
                  pEStack_90 = (Enemy *)0xffffffff;
                  unaff_r6 = (Enemy *)func_0x00e919f4(*(undefined4 *)puVar1);
                  pEStack_90 = (Enemy *)0xffffffff;
                  DamageProperty::_ctor((DamageProperty *)unaff_r6,(void *)0x0);
                  if (unaff_r6 == (Enemy *)0x0) goto LAB_0006fe66;
                  *(undefined1 *)((int)&(unaff_r6->spawnCenter).z + 1) = 1;
                  unaff_r6->rigidbody = (UnityEngine_Rigidbody *)0x64;
                  pEStack_90 = (Enemy *)0xffffffff;
                  Enemy::HitEnemy(__this_03,(DamageProperty *)unaff_r6,(void *)0x0);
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
LAB_0006fe70:
  pEStack_90 = (Enemy *)iVar16;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e0bfa0();
LAB_0006fe80:
  pEStack_90 = unaff_r6;
  func_0x00e899f0();
  pEStack_90 = (Enemy *)0xffffffff;
  uVar18 = func_0x00047c54(unaff_r8);
  uVar15 = (uint)((ulonglong)uVar18 >> 0x20);
  *(short *)(extraout_r3 + 0x36) = (short)uVar18;
  iVar16 = *(int *)((int)uVar18 + 100);
  if (iVar16 != 0) {
    if (*(uint *)(iVar16 + 0xc) <= uVar15) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,*(UnityEngine_Object **)(iVar16 + uVar15 * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar6) {
      return;
    }
    iVar16 = *(int *)((int)uVar18 + 100);
    if (iVar16 != 0) {
      if (*(uint *)(iVar16 + 0xc) <= uVar15) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar13 = *(UnityEngine_GameObject **)(iVar16 + uVar15 * 4 + 0x10);
      if (pUVar13 != (UnityEngine_GameObject *)0x0) {
        UnityEngine.GameObject::get_active(pUVar13,(void *)0x0);
        return;
      }
    }
  }
  uVar18 = func_0x00e899f0();
  if (cRam0141c504 == '\x01') {
    iVar16 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar16 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar16;
    cRam0141c504 = '\x01';
  }
  if (((*(byte *)(iVar16 + 0xad) & 1) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (((pGVar8 == (GameApp *)0x0) ||
      (pGVar9 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar9 == (GameMode *)0x0)) ||
     ((bVar6 = GameMode::IsTeamMode(pGVar9,(void *)0x0), bVar6 &&
      ((int)((ulonglong)uVar18 >> 0x20) == 0)))) {
    func_0x00e899f0();
    return;
  }
  return;
LAB_0006fe5e:
  unaff_r8 = 0;
  unaff_r6 = (Enemy *)0xffffffff;
  UStack_f4.m_UnityRuntimeReferenceData.cachedPtr = pvStack_b0;
  uStack_e4 = uStack_ac;
  uStack_e0 = uStack_a8;
  uStack_dc = uStack_a4;
  pEStack_90 = (Enemy *)0xffffffff;
  iVar16 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
  if (iVar16 == 0) goto LAB_0006fe80;
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
  pEStack_90 = (Enemy *)0xffffffff;
  (*(code *)*puStack_9c)(uStack_a0);
  iVar16 = 1;
LAB_0006fe2e:
  if (pLStack_98->attackShiledTimer != (Timer *)0x0) {
    pEStack_90 = (Enemy *)0xffffffff;
    Timer::Do(pLStack_98->attackShiledTimer,(void *)0x0);
LAB_0006fe42:
    func_0x00e0bfa4(auStack_94);
    return;
  }
LAB_0006fe66:
  pEStack_90 = (Enemy *)0xffffffff;
  func_0x00e899f0();
  goto LAB_0006fe70;
}



// void LocalPlayer__Loop (LocalPlayer_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x6bf88

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::Loop(LocalPlayer *__this,float deltaTime,void *method)

{
  UnityEngine_Color __this_00;
  UnityEngine_Color color;
  UnityEngine_Vector3 UVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  InputController *pIVar22;
  InputController *pIVar23;
  bool bVar24;
  bool bVar25;
  byte bVar26;
  undefined4 uVar27;
  int iVar28;
  GameApp *pGVar29;
  GameMode *pGVar30;
  GameWorld *pGVar31;
  ThirdPersonStandardCameraScript *x;
  UnityEngine_GameObject *__this_01;
  PlayerVSStatistics *pPVar32;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Renderer *__this_02;
  UnityEngine_Material *__this_03;
  AssistItem *__this_04;
  undefined4 extraout_r0_02;
  void *pvVar33;
  Player *pPVar34;
  Weapon *pWVar35;
  SnowGun *__this_05;
  LaserCannon *__this_06;
  Player *pPVar36;
  NetworkManager *pNVar37;
  System_String *pSVar38;
  UserState *pUVar39;
  Armor *pAVar40;
  ArmorVerify *__this_07;
  SendUdidVerifyDataRequest *__this_08;
  UnityEngine_GUILayoutEntry *pUVar41;
  int *piVar42;
  undefined4 *puVar43;
  undefined4 extraout_r0_03;
  float realValue;
  VerifyData *pVVar44;
  undefined4 extraout_r0_04;
  float realValue_00;
  Player *pPVar45;
  Weapon *pWVar46;
  UnityEngine_CharacterController *pUVar47;
  Timer *method_00;
  Timer *method_01;
  Timer *method_02;
  Timer *method_03;
  Timer *method_04;
  Timer *method_05;
  void *method_06;
  WeaponUpgrade *__this_09;
  Player *pPVar48;
  TimeManager *__this_10;
  int iVar49;
  SendTransformStateRequest *__this_11;
  LocalPlayer *__this_12;
  undefined4 extraout_r0_05;
  TeamSkill *pTVar50;
  void *extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined *puVar51;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *extraout_r1;
  void *method_11;
  void *extraout_r1_00;
  void *method_12;
  void *method_13;
  void *method_14;
  void *method_15;
  void *method_16;
  int *extraout_r1_01;
  undefined4 *extraout_r1_02;
  undefined4 *extraout_r1_03;
  undefined4 *extraout_r1_04;
  undefined4 *extraout_r1_05;
  undefined4 *extraout_r1_06;
  int *extraout_r1_07;
  undefined4 *extraout_r1_08;
  undefined4 *extraout_r1_09;
  undefined4 *extraout_r1_10;
  undefined4 *extraout_r1_11;
  void *extraout_r1_12;
  void *extraout_r1_13;
  void *extraout_r1_14;
  void *method_17;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_18;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  ArmorVerify *__this_13;
  ArmorVerify *extraout_r2_02;
  UnityEngine_GUILayoutEntry *extraout_r2_03;
  int *extraout_r2_04;
  int *extraout_r2_05;
  UnityEngine_GUILayoutEntry *extraout_r2_06;
  ArmorRewardsVerify *extraout_r2_07;
  ArmorRewardsVerify *extraout_r2_08;
  void *method_19;
  int *piVar52;
  int *extraout_r3;
  int *extraout_r3_00;
  PlayerVSStatistics *pPVar53;
  InputInfo *__this_14;
  TimerInfo *pTVar54;
  InputController *unaff_r5;
  Timer *pTVar55;
  Timer *level;
  void *pvVar56;
  InputController *pIVar57;
  AlphaAnimationScript *unaff_r10;
  InputInfo *__this_15;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float r;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float g;
  float extraout_s5;
  float extraout_s5_00;
  float b;
  float a;
  float fVar58;
  undefined8 unaff_d8;
  undefined8 uVar59;
  undefined8 unaff_d9;
  undefined1 auVar60 [16];
  longlong lVar61;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_33c [16];
  undefined8 uStackY_32c;
  undefined1 auStackY_324 [24];
  undefined1 auStackY_30c [24];
  undefined8 uStackY_2f4;
  Player *pPStackY_2ec;
  Player *pPStackY_2e8;
  Weapon *pWStackY_2e4;
  Timer *pTStackY_2e0;
  Player *pPStackY_2dc;
  Timer **ppTStackY_2d8;
  undefined4 uStackY_2d4;
  ArmorRewardsVerify *pAStack_298;
  Player *pPStack_274;
  undefined4 uStack_270;
  ArmorRewards *pAStack_264;
  Player *pPStack_240;
  int iStack_234;
  int iStack_230;
  Timer *pTStack_22c;
  void *pvStack_228;
  undefined1 auStack_224 [4];
  Weapon *pWStack_220;
  undefined1 auStack_21c [4];
  undefined4 uStack_218;
  undefined1 auStack_214 [4];
  int iStack_210;
  undefined1 auStack_20c [4];
  UnityEngine_CharacterController *pUStack_208;
  undefined1 auStack_204 [4];
  UnityEngine_Transform *pUStack_200;
  undefined1 auStack_1fc [4];
  UnityEngine_GameObject *pUStack_1f8;
  undefined1 auStack_1f4 [4];
  int iStack_1f0;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined1 auStack_1dc [4];
  float fStack_1d8;
  float fStack_1d4;
  int iStack_1d0;
  void *pvStack_1cc;
  void *pvStack_1c8;
  UnityEngine_GameObject *pUStack_1c4;
  UnityEngine_Transform *pUStack_1c0;
  undefined8 uStack_1bc;
  undefined8 uStack_1b4;
  undefined1 auStack_1ac [4];
  float fStack_1a8;
  float fStack_1a4;
  byte abStack_1a0 [4];
  int iStack_19c;
  undefined1 auStack_198 [16];
  void *pvStack_188;
  void *pvStack_184;
  UnityEngine_GameObject *pUStack_180;
  UnityEngine_Transform *pUStack_17c;
  UnityEngine_CharacterController *pUStack_178;
  void *pvStack_174;
  TimerInfo *pTStack_170;
  Weapon *pWStack_16c;
  UnityEngine_CharacterController *pUStack_168;
  Timer *pTStack_164;
  UserState *pUStack_160;
  Weapon *pWStack_15c;
  void *pvStack_158;
  Timer *pTStack_154;
  UserState *pUStack_150;
  undefined4 *puStack_14c;
  void *pvStack_148;
  Timer *pTStack_144;
  UnityEngine_GameObject *pUStack_140;
  undefined4 *puStack_13c;
  UnityEngine_Transform *pUStack_138;
  Timer *pTStack_134;
  UnityEngine_Transform *pUStack_130;
  void *pvStack_12c;
  Timer *pTStack_128;
  undefined1 auStack_124 [4];
  Player *pPStack_120;
  undefined *puStack_10c;
  UnityEngine_GameObject *pUStack_108;
  Timer **ppTStack_104;
  undefined *puStack_100;
  undefined1 *puStack_fc;
  Timer *pTStack_98;
  int iStack_94;
  UVOffsetScript *pUStack_84;
  UnityEngine_GameObject *pUStack_80;
  Player *pPStack_7c;
  AlphaAnimationScript *pAStack_78;
  PlayerVSStatistics *pPStack_74;
  InputController *pIStack_70;
  InputController *pIStack_6c;
  undefined1 auStack_68 [12];
  InputController *pIStack_5c;
  WayPoint *pWStack_58;
  void *pvStack_54;
  float fStack_50;
  InputController *pIStack_4c;
  InputController *pIStack_48;
  int iStack_44;
  PlayerVSStatistics *pPStack_40;
  void *pvStack_3c;
  float *pfStack_28;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 *puStack_1c;
  
  pIVar57 = (InputController *)&cRam0141c4b8;
  puVar51 = method;
  if (cRam0141c4b8 == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    puVar51 = PTR_DAT_0127cb14;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    cRam0141c4b8 = '\x01';
    deltaTime = extraout_s0;
  }
  Player::Loop((Player *)__this,deltaTime,puVar51);
  if ((__this-><inputController>k__BackingField != (InputController *)0x0) &&
     (InputController::Process(__this-><inputController>k__BackingField,(void *)0x0),
     __this->weapon != (Weapon *)0x0)) {
    func_0x00e97d5c(&fStack_20,6);
    iVar28 = (*(code *)*puStack_1c)(fStack_20);
    if (iVar28 != __this->lastWT) {
      if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
      func_0x00e97d5c(&fStack_20,6);
      iVar28 = (*(code *)*puStack_1c)(fStack_20);
      __this->lastWT = iVar28;
    }
    pIVar57 = (InputController *)PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar29 != (GameApp *)0x0) &&
       (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
      bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
      if (bVar24) {
        SendInput(__this,method_07);
        SendVerifyData(__this,method_08);
      }
      if (__this-><State>k__BackingField != (PlayerState *)0x0) {
        func_0x00e97d5c(&fStack_20,4);
        unaff_r5 = (InputController *)*puStack_1c;
        (*(code *)unaff_r5)(fStack_20,__this,method);
        if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar29 != (GameApp *)0x0) &&
           (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
          bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
          pvVar33 = method_09;
          if ((bVar24) &&
             (bVar24 = Player::InPlayingState((Player *)__this,method_09), pvVar33 = method_10,
             bVar24)) {
            SendTransform(__this,method_10);
            pvVar33 = extraout_r1;
          }
          CheckHPRecovery(__this,pvVar33);
          if (__this->uploadScoreTimer != (Timer *)0x0) {
            bVar24 = Timer::Ready(__this->uploadScoreTimer,(void *)0x0);
            pvVar33 = method_11;
            if (bVar24) {
              Player::UploadStatistaic((Player *)__this,method_11);
              if (__this->uploadScoreTimer == (Timer *)0x0) goto LAB_000701ea;
              Timer::Do(__this->uploadScoreTimer,(void *)0x0);
              pvVar33 = extraout_r1_00;
            }
            CheckAttackShiled(__this,pvVar33);
            if (__this->weapon != (Weapon *)0x0) {
              func_0x00e97d5c(&fStack_20,6);
              iVar28 = (*(code *)*puStack_1c)(fStack_20);
              if (iVar28 != 0x15) {
                if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
                func_0x00e97d5c(&fStack_20,6);
                iVar28 = (*(code *)*puStack_1c)(fStack_20);
                if (iVar28 != 0x18) {
                  if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
                  func_0x00e97d5c(&fStack_20,6);
                  iVar28 = (*(code *)*puStack_1c)(fStack_20);
                  if (iVar28 != 0x2b) goto LAB_00070162;
                }
              }
              if (__this->weapon == (Weapon *)0x0) goto LAB_000701ea;
              func_0x00e97d5c(&fStack_20,0x11);
              (*(code *)*puStack_1c)(fStack_20,method);
            }
LAB_00070162:
            if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar29 != (GameApp *)0x0) &&
               (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
              bVar24 = GameMode::IsMultiPlayer(pGVar30,(void *)0x0);
              if (bVar24) {
                SendShootDir(__this,method_12);
              }
              if (((*(byte *)(*(int *)pIVar57 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pIVar57 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar29 != (GameApp *)0x0) &&
                 (pGVar31 = GameApp::GetGameWorld(pGVar29,(void *)0x0), pGVar31 != (GameWorld *)0x0)
                 ) {
                x = GameWorld::GetCamera(pGVar31,(void *)0x0);
                bVar24 = UnityEngine.Object::op_Inequality
                                   ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,
                                    (void *)0x0);
                if (!bVar24) {
                  return;
                }
                unaff_r5 = (InputController *)0x0;
                if (x != (ThirdPersonStandardCameraScript *)0x0) {
                  __this-><AngleV>k__BackingField = x->angelV;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000701ea:
  pPStack_274 = (Player *)func_0x00e899f0();
  uStack_24 = 0x701ef;
  pPVar53 = (PlayerVSStatistics *)&cRam0141c514;
  pvStack_3c = method;
  pfStack_28 = (float *)(auStack_68 + 0x60);
  if (cRam0141c514 == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8f1d0(0x69);
    *(undefined4 *)PTR_DAT_0127c8a4 = uVar27;
    cRam0141c514 = '\x01';
  }
  fStack_50 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pIStack_4c = *(InputController **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pIStack_48 = *(InputController **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_54 = (void *)0x0;
  if (pPStack_274->lastUpdateNearestPointTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(pPStack_274->lastUpdateNearestPointTimer,(void *)0x0);
    if (bVar24) {
      Player::UpdateNearestPoint(pPStack_274,method_13);
      if (pPStack_274->lastUpdateNearestPointTimer == (Timer *)0x0) goto LAB_000705e8;
      Timer::Do(pPStack_274->lastUpdateNearestPointTimer,(void *)0x0);
    }
    unaff_r5 = (InputController *)0x0;
    pIVar57 = (InputController *)&iStack_44;
    do {
      pPVar53 = pPStack_274->powerTimer;
      if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
      if ((InputController *)pPVar53->COMBO_INTERVAL <= unaff_r5) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if ((Timer *)(&pPVar53-><Kills>k__BackingField)[(int)unaff_r5] == (Timer *)0x0)
      goto LAB_000705e8;
      bVar24 = Timer::Ready((Timer *)(&pPVar53-><Kills>k__BackingField)[(int)unaff_r5],(void *)0x0);
      if (bVar24) {
        func_0x00e97d5c(pIVar57,8,pPStack_274);
        pPVar53 = pPStack_40->klass;
        (*(code *)pPVar53)(iStack_44,0,unaff_r5);
      }
      unaff_r5 = (InputController *)((int)&unaff_r5->klass + 1);
    } while ((int)unaff_r5 < 10);
    if (pPStack_274->comboTimer != (Timer *)0x0) {
      pPVar53 = (PlayerVSStatistics *)0x0;
      bVar24 = Timer::Ready(pPStack_274->comboTimer,(void *)0x0);
      if (bVar24) {
        pPStack_274->combo = 0;
        if (pPStack_274->comboTimer == (Timer *)0x0) goto LAB_000705e8;
        Timer::Do(pPStack_274->comboTimer,(void *)0x0);
      }
      if (pPStack_274->mAim != false) {
        if (pPStack_274->mAimTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar53 = (PlayerVSStatistics *)0x0;
        bVar24 = Timer::Ready(pPStack_274->mAimTimer,(void *)0x0);
        if (bVar24) {
          pPStack_274->mAim = false;
          pPStack_274->isAiming = false;
          pPStack_274-><SlowEffect>k__BackingField = 1.0;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pPStack_274->mTrackEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar24) {
            if (pPStack_274->mTrackEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActive(pPStack_274->mTrackEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar53 = (PlayerVSStatistics *)0x0;
      if (pPStack_274->mIsSlowDown != false) {
        if (pPStack_274->mSlowDownTimer == (Timer *)0x0) goto LAB_000705e8;
        pPVar53 = (PlayerVSStatistics *)0x0;
        bVar24 = Timer::Ready(pPStack_274->mSlowDownTimer,(void *)0x0);
        if (bVar24) {
          pPStack_274->mIsSlowDown = false;
          pPStack_274-><SlowEffect>k__BackingField = 1.0;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)pPStack_274->mSlowDownEffectObj,
                              (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar24) {
            if (pPStack_274->mSlowDownEffectObj == (UnityEngine_GameObject *)0x0) goto LAB_000705e8;
            UnityEngine.GameObject::SetActiveRecursively
                      (pPStack_274->mSlowDownEffectObj,false,(void *)0x0);
          }
        }
      }
      pPVar53 = (PlayerVSStatistics *)0x0;
      if (pPStack_274->assistItems != (void *)0x0) {
        func_0x00e97d5c(&iStack_44,0x14);
        iVar28 = (*pPStack_40->klass)(iStack_44);
        __this_01 = pPStack_274->itemAssistEffectObj;
        if (__this_01 != (UnityEngine_GameObject *)0x0) {
          if (iVar28 < 1) {
            UnityEngine.GameObject::SetActiveRecursively(__this_01,false,(void *)0x0);
LAB_000704b2:
            if (pPStack_274->assistItems != (void *)0x0) {
              func_0x00e97d5c(&iStack_44,0x14);
              unaff_r5 = (InputController *)(*pPStack_40->klass)(iStack_44);
              if (0 < (int)unaff_r5) {
                unaff_r10 = (AlphaAnimationScript *)&iStack_44;
                do {
                  if (pPStack_274->assistItems == (void *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)&unaff_r5[-1].joyStickInit;
                  func_0x00e97d5c(unaff_r10,0x1f);
                  __this_04 = (AssistItem *)(*pPStack_40->klass)(iStack_44,unaff_r5);
                  if (__this_04 == (AssistItem *)0x0) goto LAB_000705e8;
                  bVar24 = AssistItem::TimeOut(__this_04,(void *)0x0);
                  if (bVar24) {
                    pPVar53 = pPStack_274->assistItems;
                    if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                    func_0x00e97d5c(unaff_r10,0x1f,pPVar53);
                    pIVar57 = (InputController *)(*pPStack_40->klass)(iStack_44,unaff_r5);
                    func_0x00e97d5c(unaff_r10,0x1a,pPVar53);
                    (*pPStack_40->klass)(iStack_44,pIVar57);
                  }
                } while (0 < (int)unaff_r5);
              }
              if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if ((pGVar29 != (GameApp *)0x0) &&
                 (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0))
              {
                bVar24 = GameMode::IsVSMode(pGVar30,(void *)0x0);
                if (bVar24) {
                  pPVar53 = pPStack_274-><VSStatistics>k__BackingField;
                  if (pPVar53 == (PlayerVSStatistics *)0x0) goto LAB_000705e8;
                  unaff_r5 = (InputController *)0x0;
                  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  uVar59 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                          CONCAT44(extraout_s1_01,pPVar53->lastKillTime),2,0x20);
                  if (pPVar53->COMBO_INTERVAL < (float)uVar59) {
                    pPVar53-><Combo>k__BackingField = 0;
                  }
                }
                if (pPStack_274->userState != (UserState *)0x0) {
                  pvVar33 = UserState::GetAvatar(pPStack_274->userState,(void *)0x0);
                  pPVar53 = (PlayerVSStatistics *)0x0;
                  if (pvVar33 != (void *)0x0) {
                    pvVar56 = extraout_r2;
                    if (*(uint *)((int)pvVar33 + 0xc) < 5) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      pvVar56 = extraout_r2_00;
                    }
                    if (*(int *)((int)pvVar33 + 0x20) == 0x14) {
                      bVar24 = Player::IsPowerUp(pPStack_274,4,pvVar56);
                      Player::PlayBagUVAnimation(pPStack_274,bVar24,method_18);
                    }
                    return;
                  }
                }
              }
            }
          }
          else {
            bVar24 = UnityEngine.GameObject::get_active(__this_01,(void *)0x0);
            if (bVar24) {
              if (pPStack_274->assistItems == (void *)0x0) goto LAB_000705e8;
              pPVar53 = (PlayerVSStatistics *)pPStack_274->lastAssistItemCount;
              func_0x00e97d5c(&iStack_44,0x14);
              pPVar32 = (PlayerVSStatistics *)(*pPStack_40->klass)(iStack_44);
              if (pPVar53 == pPVar32) goto LAB_000704b2;
            }
            if (pPStack_274->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) {
              unaff_r5 = (InputController *)0x0;
              UnityEngine.GameObject::SetActiveRecursively
                        (pPStack_274->itemAssistEffectObj,true,(void *)0x0);
              pPVar53 = (PlayerVSStatistics *)0x3f800000;
              auStack_68._8_4_ = (InputController *)0x3f800000;
              pIStack_5c = (InputController *)0x0;
              __this_00.g = (float)extraout_s1;
              __this_00.r = (float)extraout_s0_00;
              __this_00.b = (float)extraout_s2;
              __this_00.a = extraout_s3;
              UnityEngine.Color::_ctor(__this_00,r,g,b,a,&pvStack_54);
              Player::GetSpeedItemAssist(pPStack_274,method_14);
              if (0.0 < extraout_r0) {
                pIStack_4c = (InputController *)0x3f800000;
              }
              Player::GetAttackItemAssist(pPStack_274,method_15);
              if (0.0 < extraout_r0_00) {
                pvStack_54 = (void *)0x3f800000;
              }
              Player::GetDamageReduceItemAssist(pPStack_274,method_16);
              if (extraout_r0_01 != 0.0) {
                fStack_50 = 1.0;
              }
              if ((pPStack_274->itemAssistEffectObj != (UnityEngine_GameObject *)0x0) &&
                 (__this_02 = UnityEngine.GameObject::get_renderer
                                        (pPStack_274->itemAssistEffectObj,(void *)0x0),
                 __this_02 != (UnityEngine_Renderer *)0x0)) {
                pPVar53 = (PlayerVSStatistics *)0x0;
                __this_03 = UnityEngine.Renderer::get_material(__this_02,(void *)0x0);
                pIVar23 = pIStack_48;
                pIVar22 = pIStack_4c;
                if (__this_03 != (UnityEngine_Material *)0x0) {
                  auStack_68._8_4_ = pIStack_4c;
                  pIStack_5c = pIStack_48;
                  pWStack_58 = (WayPoint *)0x0;
                  color.g = (float)extraout_s1_00;
                  color.r = (float)extraout_s0_01;
                  color.b = (float)extraout_s2_00;
                  color.a = extraout_s3_00;
                  UnityEngine.Material::SetColor
                            (__this_03,*(System_String **)PTR_DAT_0127c8a4,color,pvStack_54);
                  unaff_r5 = pIVar23;
                  pIVar57 = pIVar22;
                  if (pPStack_274->assistItems != (void *)0x0) {
                    func_0x00e97d5c(&iStack_44,0x14);
                    iVar28 = (*pPStack_40->klass)(iStack_44);
                    pPStack_274->lastAssistItemCount = iVar28;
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
  pPVar34 = (Player *)func_0x00e899f0();
  auStack_68._4_4_ = SendInput + 1;
  pWVar35 = (Weapon *)(uint)bRam0141c4c8;
  pPStack_7c = pPStack_274;
  pAStack_78 = unaff_r10;
  pPStack_74 = pPVar53;
  pIStack_70 = unaff_r5;
  pIStack_6c = pIVar57;
  auStack_68._0_4_ = (WayPoint *)&pfStack_28;
  if (pWVar35 == (Weapon *)0x0) {
    uVar27 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar27;
    uVar27 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar27;
    uVar27 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar27;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pWVar35 = (Weapon *)0x1;
    bRam0141c4c8 = 1;
  }
  pIVar57 = pPVar34-><inputController>k__BackingField;
  if (pIVar57 != (InputController *)0x0) {
    __this_14 = pIVar57->inputInfo;
    if (__this_14 != (InputInfo *)0x0) {
      pWVar35 = pPVar34->weapon;
    }
    if (__this_14 != (InputInfo *)0x0 && pWVar35 != (Weapon *)0x0) {
      __this_15 = pIVar57->previousInputInfo;
      bVar24 = __this_14->fire;
      bVar25 = Weapon::CheckBullets(pWVar35,(void *)0x0);
      if (pPVar34->weapon != (Weapon *)0x0) {
        pPStack_274 = (Player *)(uint)(bVar25 && bVar24 != false);
        func_0x00e97d5c(&pUStack_84,6);
        iVar28 = (*pUStack_80->klass)(pUStack_84);
        if (iVar28 != 8) goto LAB_000706f8;
        if (pPVar34->weapon != (Weapon *)0x0) {
          iVar28 = Weapon::get_GunID(pPVar34->weapon,(void *)0x0);
          if (iVar28 == 0x26) {
            __this_05 = (SnowGun *)func_0x00055ca4(pPVar34->weapon,*(undefined4 *)PTR_DAT_0127cca4);
            if (__this_05 != (SnowGun *)0x0) {
              bVar24 = SnowGun::get_IsOverHeat(__this_05,(void *)0x0);
LAB_000706f0:
              pPStack_274 = (Player *)((uint)pPStack_274 & (bVar24 ^ 1));
            }
          }
          else {
            __this_06 = (LaserCannon *)
                        func_0x00055ca4(pPVar34->weapon,*(undefined4 *)PTR_DAT_0127cb6c);
            if (__this_06 != (LaserCannon *)0x0) {
              bVar24 = LaserCannon::get_IsOverHeat(__this_06,(void *)0x0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          bVar24 = InputInfo::IsMoving(__this_14,(void *)0x0);
          pPVar34 = (Player *)(uint)bVar24;
          if (__this_15 != (InputInfo *)0x0) {
            bVar24 = InputInfo::IsMoving(__this_15,(void *)0x0);
            pPVar36 = (Player *)(uint)bVar24;
            bVar24 = pPVar34 == pPVar36;
            if (bVar24) {
              pPVar36 = (Player *)(uint)__this_15->fire;
            }
            if (bVar24 && pPStack_274 == pPVar36) {
              return;
            }
            bVar24 = InputInfo::IsMoving(__this_14,(void *)0x0);
            pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)pPVar34,SUB41(pPStack_274,0),bVar24,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar29 != (GameApp *)0x0) &&
               (pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0),
               pNVar37 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar37,pPVar34,(void *)0x0);
              fVar58 = (__this_14->moveDirection).x;
              fVar2 = (__this_14->moveDirection).y;
              (__this_15->moveDirection).z = (__this_14->moveDirection).z;
              (__this_15->moveDirection).x = fVar58;
              (__this_15->moveDirection).y = fVar2;
              __this_15->fire = SUB41(pPStack_274,0);
              return;
            }
          }
        }
      }
    }
  }
  pUStack_138 = (UnityEngine_Transform *)func_0x00e899f0();
  iStack_94 = 0x707ab;
  puStack_fc = auStackY_30c + 0x3c;
  pTVar55 = (Timer *)(uint)bRam0141c4c4;
  puStack_10c = PTR____gxx_personality_sj0_0127c070;
  pUStack_108 = (UnityEngine_GameObject *)&UNK_01257e7c;
  puStack_100 = &UNK_00071963;
  ppTStack_104 = &pTStack_98;
  pTStack_98 = (Timer *)auStack_68;
  func_0x00e0bfbc(auStack_124);
  if (pTVar55 == (Timer *)0x0) {
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    pPVar34 = (Player *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar27;
    pPStack_120 = (Player *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar27;
  }
  auVar60 = (undefined1  [16])0x0;
  pUStack_178 = (UnityEngine_CharacterController *)0x0;
  pvStack_174 = (void *)0x0;
  pTStack_170 = (TimerInfo *)0x0;
  pWStack_16c = (Weapon *)0x0;
  pvStack_188 = (void *)0x0;
  pvStack_184 = (void *)0x0;
  pUStack_180 = (UnityEngine_GameObject *)0x0;
  pUStack_17c = (UnityEngine_Transform *)0x0;
  pPVar36 = (Player *)&pUStack_178;
  if (pUStack_138[0x16].klass != (Timer *)0x0) {
    pPStack_120 = (Player *)0xffffffff;
    bVar24 = Timer::Ready(pUStack_138[0x16].klass,(void *)0x0);
    if (!bVar24) goto LAB_00072d0e;
    if (pUStack_138[0x16].klass != (Timer *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      Timer::Do(pUStack_138[0x16].klass,(void *)0x0);
      puVar51 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pPStack_120 = (Player *)0xffffffff;
        func_0x00e97f1c();
      }
      pPStack_120 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pPStack_120 = (Player *)0xffffffff;
        pSVar38 = GameApp::get_UUID(pGVar29,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_120 = (Player *)0xffffffff;
        bVar24 = System.String::IsNullOrEmpty((void *)0x0,pSVar38,(void *)0x0);
        puVar16 = PTR_DAT_0127cbe0;
        if (bVar24) goto LAB_00072d0e;
        pPStack_120 = (Player *)0xffffffff;
        pTStack_134 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar15 = PTR_DAT_0127cba8;
        pPStack_120 = (Player *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pTStack_134,*(void **)PTR_DAT_0127cba8);
        puVar21 = PTR_DAT_0127cfa0;
        puVar20 = PTR_DAT_0127cf9c;
        puVar19 = PTR_DAT_0127cd20;
        puVar18 = PTR_DAT_0127cc9c;
        puVar17 = PTR_DAT_0127cc8c;
        puVar14 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pPStack_274 = (Player *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pPStack_240 = (Player *)PTR_DAT_0127c93c;
        uStack_270 = 0;
        pvStack_12c = (void *)0x0;
        while( true ) {
          iVar28 = *(int *)puVar14;
          pUStack_130 = (UnityEngine_Transform *)0x0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar14;
          }
          pTVar55 = pTStack_134;
          pPVar34 = pPStack_240;
          pPVar36 = (Player *)&pUStack_178;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= (int)pvStack_12c) break;
          pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
          pTVar55 = (Timer *)0x0;
          if (pUVar39 == (UserState *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          pAVar40 = UserState::GetArmor(pUVar39,(int)pvStack_12c,(void *)0x0);
          pPVar34 = (Player *)0x0;
          if (pAVar40 == (Armor *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          pvVar33 = Armor::GetSkills(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          pTVar55 = (Timer *)Armor::GetArmorType(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          bVar26 = Armor::GetArmorID(pAVar40,(void *)0x0);
          pPStack_120 = (Player *)0xffffffff;
          __this_07 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pPStack_120 = (Player *)0xffffffff;
          ArmorVerify::_ctor(__this_07,(int)pTVar55,(int)(uint)bVar26,(void *)0x0);
          pPVar34 = (Player *)(uint)bVar26;
          if (pvVar33 == (void *)0x0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((Timer *)auStack_198,pvVar33);
          pUStack_178 = (UnityEngine_CharacterController *)auStack_198._0_4_;
          pvStack_174 = (void *)auStack_198._4_4_;
          pTStack_170 = (TimerInfo *)auStack_198._8_4_;
          pWStack_16c = (Weapon *)auStack_198._12_4_;
          while( true ) {
            pPStack_120 = (Player *)0x51;
            bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pUStack_178,*(void **)puVar11);
            if (!bVar24) break;
            pPStack_120 = (Player *)0x52;
            pUVar41 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&pUStack_178,*(void **)puVar12);
            if (pUVar41 == (UnityEngine_GUILayoutEntry *)0x0) {
              pPStack_120 = (Player *)0x1;
              func_0x00e899f0();
              pUVar41 = extraout_r2_01;
            }
            if ((0x1b < (uint)pUVar41->minWidth) ||
               ((1 << ((uint)pUVar41->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar27 = *(undefined4 *)puVar5;
              pPStack_120 = (Player *)0x2;
              func_0x00e87108(uVar27);
              pPStack_120 = (Player *)0x3;
              piVar42 = (int *)func_0x00e860a0(uVar27,10);
              if (piVar42 == (int *)0x0) {
                pPStack_120 = (Player *)0x4;
                func_0x00e899f0();
                piVar42 = extraout_r1_01;
              }
              if (piVar42[3] == 0) {
                pPStack_120 = (Player *)0x5;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x6;
                func_0x00e89944();
              }
              puVar43 = *(undefined4 **)puVar20;
              if (puVar43 == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,*(undefined4 *)puVar20);
                }
                else {
                  pPStack_120 = (Player *)0x8;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x9;
                  lVar61 = func_0x00047c54();
                }
              }
              piVar42 = (int *)((ulonglong)lVar61 >> 0x20);
              piVar42[4] = (int)lVar61;
              pPStack_120 = (Player *)0xa;
              iStack_19c = Armor::GetArmorType(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_19c);
              if (iVar28 == 0) {
                pPStack_120 = (Player *)0xc;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0xd;
              func_0x00e97d5c(&pUStack_168,3);
              pPStack_120 = (Player *)0xe;
              puVar43 = (undefined4 *)(*pTStack_164->klass)(pUStack_168);
              if ((uint)piVar42[3] < 2) {
                pPStack_120 = (Player *)0xf;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x10;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x12;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x13;
                  func_0x00047c54();
                  puVar43 = extraout_r1_02;
                }
              }
              piVar42[5] = (int)puVar43;
              if ((uint)piVar42[3] < 3) {
                pPStack_120 = (Player *)0x14;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x15;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x17;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x18;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x18) = (int)lVar61;
              pPStack_120 = (Player *)0x19;
              abStack_1a0[0] = Armor::GetArmorID(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0x1a;
              puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_1a0);
              if ((uint)piVar42[3] < 4) {
                pPStack_120 = (Player *)0x1b;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x1c;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x1e;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x1f;
                  func_0x00047c54();
                  puVar43 = extraout_r1_03;
                }
              }
              piVar42[7] = (int)puVar43;
              if ((uint)piVar42[3] < 5) {
                pPStack_120 = (Player *)0x20;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x21;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x23;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x24;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x20) = (int)lVar61;
              fStack_1a4 = pUVar41->minWidth;
              pPStack_120 = (Player *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar18,&fStack_1a4);
              if (iVar28 == 0) {
                pPStack_120 = (Player *)0x26;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0x27;
              func_0x00e97d5c(&pUStack_160,3);
              pPStack_120 = (Player *)0x28;
              puVar43 = (undefined4 *)(*pWStack_15c->klass)(pUStack_160);
              if ((uint)piVar42[3] < 6) {
                pPStack_120 = (Player *)0x29;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x2a;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x2c;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x2d;
                  func_0x00047c54();
                  puVar43 = extraout_r1_04;
                }
              }
              piVar42[9] = (int)puVar43;
              if ((uint)piVar42[3] < 7) {
                pPStack_120 = (Player *)0x2e;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x2f;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(piVar42) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(piVar42,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x31;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x32;
                  lVar61 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar61 >> 0x20) + 0x28) = (int)lVar61;
              fStack_1a8 = pUVar41->maxWidth;
              pPStack_120 = (Player *)0x33;
              puVar43 = (undefined4 *)func_0x00e91990(pPStack_274->klass,&fStack_1a8);
              if ((uint)piVar42[3] < 8) {
                pPStack_120 = (Player *)0x34;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x35;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x37;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x38;
                  func_0x00047c54();
                  puVar43 = extraout_r1_05;
                }
              }
              piVar42[0xb] = (int)puVar43;
              if ((uint)piVar42[3] < 9) {
                pPStack_120 = (Player *)0x39;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x3a;
                func_0x00e89944();
              }
              if (pPStack_240->klass == (undefined4 *)0x0) {
                lVar61 = ZEXT48(pPStack_240) << 0x20;
              }
              else {
                pPStack_120 = (Player *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                         *(undefined4 *)pPStack_240->klass);
                if (iVar28 == 1) {
                  lVar61 = CONCAT44(pPStack_240,pPStack_240->klass);
                }
                else {
                  pPStack_120 = (Player *)0x3c;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x3d;
                  lVar61 = func_0x00047c54();
                }
              }
              pPStack_240 = (Player *)((ulonglong)lVar61 >> 0x20);
              piVar42[0xc] = (int)lVar61;
              __this_13 = __this_07;
              if (__this_07 == (ArmorVerify *)0x0) {
                pPStack_120 = (Player *)0x3e;
                func_0x00e899f0();
                __this_13 = extraout_r2_02;
              }
              pPStack_120 = (Player *)0x3f;
              ArmorVerify::GetSkill(__this_13,(int)pUVar41->minWidth,(void *)0x0);
              pPStack_120 = (Player *)0x40;
              puVar43 = (undefined4 *)
                        func_0x00e91990(extraout_r0_03,extraout_r0_03,pPStack_274->klass,auStack_1ac
                                       );
              if ((uint)piVar42[3] < 10) {
                pPStack_120 = (Player *)0x41;
                func_0x00e89b48();
                pPStack_120 = (Player *)0x42;
                func_0x00e89944();
              }
              if (puVar43 != (undefined4 *)0x0) {
                pPStack_120 = (Player *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
                if (iVar28 == 0) {
                  pPStack_120 = (Player *)0x44;
                  func_0x00e89c8c();
                  pPStack_120 = (Player *)0x45;
                  func_0x00047c54();
                  puVar43 = extraout_r1_06;
                }
              }
              piVar42[0xd] = (int)puVar43;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pPStack_120 = (Player *)0x46;
                func_0x00e97f1c();
              }
              pPStack_120 = (Player *)0x47;
              pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
              pPStack_120 = (Player *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
              pPStack_120 = (Player *)0x49;
              iVar28 = Armor::GetArmorType(pAVar40,(void *)0x0);
              pPStack_120 = (Player *)0x4a;
              bVar26 = Armor::GetArmorID(pAVar40,(void *)0x0);
              pvVar33 = (void *)pUVar41->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar33);
              fVar58 = pUVar41->minWidth;
              pPStack_120 = (Player *)0x4b;
              ArmorVerify::GetSkill(__this_07,(int)fVar58,(void *)0x0);
              pPStack_120 = (Player *)0x4c;
              pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
              pPStack_120 = (Player *)0x4d;
              VerifyData::_ctor(pVVar44,iVar28,bVar26,(int)fVar58,realValue,realValue,pvVar33);
              if (pTStack_134 == (Timer *)0x0) {
                pPStack_120 = (Player *)0x4e;
                func_0x00e899f0();
              }
              pPStack_120 = (Player *)0x4f;
              func_0x00e97d5c(&pvStack_158,0x16,pTStack_134);
              pPStack_120 = (Player *)0x50;
              (*pTStack_154->klass)(pvStack_158,pVVar44);
            }
          }
          uStack_1bc = CONCAT44(pvStack_174,pUStack_178);
          auVar60._8_4_ = pTStack_170;
          auVar60._0_8_ = uStack_1bc;
          auVar60._12_4_ = pWStack_16c;
          uStack_1b4 = auVar60._8_8_;
          pPStack_120 = (Player *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pTVar55 = (Timer *)auStack_198;
          pPVar34 = pPStack_240;
          pPVar36 = (Player *)&pUStack_178;
          if (iVar28 == 0) goto LAB_00072d38;
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97d9c(&pUStack_140,0,*(undefined4 *)puVar3);
          pPStack_120 = (Player *)0xffffffff;
          (*(code *)*puStack_13c)(pUStack_140);
          pvStack_12c = (void *)((int)pvStack_12c + 1);
        }
        pPStack_120 = (Player *)0xffffffff;
        __this_08 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar17);
        pPStack_120 = (Player *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(__this_08,pTVar55,(void *)0x0);
        if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
          pPStack_120 = (Player *)0xffffffff;
          func_0x00e97f1c();
        }
        pPStack_120 = (Player *)0xffffffff;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar29 != (GameApp *)0x0) {
          pPStack_120 = (Player *)0xffffffff;
          pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
          pPVar36 = pPStack_240;
          if (pNVar37 != (NetworkManager *)0x0) {
            pPStack_120 = (Player *)0xffffffff;
            NetworkManager::SendRequest(pNVar37,__this_08,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pTStack_128 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar16);
            pPStack_120 = (Player *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pTStack_128,*(void **)puVar15);
            pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
            if (pUVar39 != (UserState *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              bVar24 = UserState::ArmorInOneCollection(pUVar39,(void *)0x0);
              if (!bVar24) goto LAB_00071b86;
              pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
              if (pUVar39 != (UserState *)0x0) {
                pPStack_120 = (Player *)0xffffffff;
                pAVar40 = UserState::GetArmor(pUVar39,0,(void *)0x0);
                pPVar34 = (Player *)&pvStack_188;
                if (pAVar40 != (Armor *)0x0) {
                  pPStack_120 = (Player *)0xffffffff;
                  bVar26 = Armor::GetArmorGroupID(pAVar40,(void *)0x0);
                  pUVar39 = (UserState *)pUStack_138[2].m_UnityRuntimeReferenceData.instanceID;
                  if (pUVar39 != (UserState *)0x0) {
                    pPStack_120 = (Player *)0xffffffff;
                    pvVar33 = UserState::GetArmorRewards(pUVar39,(void *)0x0);
                    if (pvVar33 != (void *)0x0) {
                      pPStack_120 = (Player *)0xffffffff;
                      func_0x00e97d5c(&pUStack_140,0x1f);
                      pPStack_120 = (Player *)0xffffffff;
                      pAStack_264 = (ArmorRewards *)(*(code *)*puStack_13c)(pUStack_140,bVar26);
                      pTVar55 = (Timer *)0x0;
                      if (pAStack_264 != (ArmorRewards *)0x0) {
                        pPStack_120 = (Player *)0xffffffff;
                        pvVar33 = ArmorRewards::GetSkills(pAStack_264,(void *)0x0);
                        pPStack_120 = (Player *)0xffffffff;
                        pTVar55 = (Timer *)ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
                        pPStack_120 = (Player *)0xffffffff;
                        pAStack_298 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pPStack_120 = (Player *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_298,(int)pTVar55,(void *)0x0);
                        if (pvVar33 != (void *)0x0) {
                          pPStack_120 = (Player *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_1cc,pvVar33);
                          pvStack_188 = pvStack_1cc;
                          pvStack_184 = pvStack_1c8;
                          pUStack_180 = pUStack_1c4;
                          pUStack_17c = pUStack_1c0;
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
  pPStack_120 = (Player *)0x93;
  bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (&pvStack_188,*(void **)puVar11);
  if (bVar24) {
    pPStack_120 = (Player *)0x94;
    pUVar41 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_188,*(void **)puVar12);
    if (pUVar41 == (UnityEngine_GUILayoutEntry *)0x0) {
      pPStack_120 = (Player *)0x53;
      func_0x00e899f0();
      pUVar41 = extraout_r2_03;
    }
    if ((0x1b < (uint)pUVar41->minWidth) ||
       ((1 << ((uint)pUVar41->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar27 = *(undefined4 *)puVar5;
      pPStack_120 = (Player *)0x54;
      func_0x00e87108(uVar27);
      pPStack_120 = (Player *)0x55;
      piVar42 = (int *)func_0x00e860a0(uVar27,8);
      if (piVar42 == (int *)0x0) {
        pPStack_120 = (Player *)0x56;
        func_0x00e899f0();
        piVar42 = extraout_r1_07;
      }
      if (piVar42[3] == 0) {
        pPStack_120 = (Player *)0x57;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x58;
        func_0x00e89944();
      }
      puVar43 = *(undefined4 **)puVar21;
      if (puVar43 == (undefined4 *)0x0) {
        uVar27 = 0;
LAB_00071566:
        uVar59 = CONCAT44(pAStack_264,uVar27);
      }
      else {
        pPStack_120 = (Player *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 1) {
          uVar27 = *(undefined4 *)puVar21;
          goto LAB_00071566;
        }
        pPStack_120 = (Player *)0x5a;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x5b;
        uVar59 = func_0x00047c54();
        piVar42 = extraout_r2_04;
      }
      pAStack_264 = (ArmorRewards *)((ulonglong)uVar59 >> 0x20);
      piVar42[4] = (int)uVar59;
      pPStack_120 = (Player *)0x5c;
      iStack_1d0 = ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
      pPStack_120 = (Player *)0x5d;
      puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d0);
      if ((uint)piVar42[3] < 2) {
        pPStack_120 = (Player *)0x5e;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x5f;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x61;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x62;
          func_0x00047c54();
          puVar43 = extraout_r1_08;
        }
      }
      piVar42[5] = (int)puVar43;
      if ((uint)piVar42[3] < 3) {
        pPStack_120 = (Player *)0x63;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x64;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_00071602:
        uVar59 = CONCAT44(pUVar41,pvVar33);
      }
      else {
        pPStack_120 = (Player *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_00071602;
        }
        pPStack_120 = (Player *)0x66;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x67;
        uVar59 = func_0x00047c54();
        piVar42 = extraout_r2_05;
      }
      piVar42[6] = (int)uVar59;
      fStack_1d4 = *(float *)((int)((ulonglong)uVar59 >> 0x20) + 8);
      pPStack_120 = (Player *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar18,&fStack_1d4);
      if (iVar28 == 0) {
        pPStack_120 = (Player *)0x69;
        func_0x00e899f0();
      }
      pPStack_120 = (Player *)0x6a;
      func_0x00e97d5c(&pUStack_150,3);
      pPStack_120 = (Player *)0x6b;
      puVar43 = (undefined4 *)(*(code *)*puStack_14c)(pUStack_150);
      if ((uint)piVar42[3] < 4) {
        pPStack_120 = (Player *)0x6c;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x6d;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x6f;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x70;
          func_0x00047c54();
          puVar43 = extraout_r1_09;
        }
      }
      piVar42[7] = (int)puVar43;
      if ((uint)piVar42[3] < 5) {
        pPStack_120 = (Player *)0x71;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x72;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_000716e6:
        uVar59 = CONCAT44(pPStack_274,pvVar33);
        piVar52 = piVar42;
      }
      else {
        pPStack_120 = (Player *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_000716e6;
        }
        pPStack_120 = (Player *)0x74;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x75;
        uVar59 = func_0x00047c54();
        pUVar41 = extraout_r2_06;
        piVar52 = extraout_r3;
      }
      pPStack_274 = (Player *)((ulonglong)uVar59 >> 0x20);
      piVar52[8] = (int)uVar59;
      fStack_1d8 = pUVar41->maxWidth;
      pPStack_120 = (Player *)0x76;
      puVar43 = (undefined4 *)func_0x00e91990(pPStack_274->klass,&fStack_1d8);
      if ((uint)piVar42[3] < 6) {
        pPStack_120 = (Player *)0x77;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x78;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x7a;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x7b;
          func_0x00047c54();
          puVar43 = extraout_r1_10;
        }
      }
      piVar42[9] = (int)puVar43;
      if ((uint)piVar42[3] < 7) {
        pPStack_120 = (Player *)0x7c;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x7d;
        func_0x00e89944();
      }
      if (pPStack_240->klass == (undefined4 *)0x0) {
        pvVar33 = (void *)0x0;
LAB_00071778:
        uVar59 = CONCAT44(pPStack_240,pvVar33);
      }
      else {
        pPStack_120 = (Player *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*(undefined4 *)pPStack_240->klass)
        ;
        if (iVar28 == 1) {
          pvVar33 = pPStack_240->klass;
          goto LAB_00071778;
        }
        pPStack_120 = (Player *)0x7f;
        func_0x00e89c8c();
        pPStack_120 = (Player *)0x80;
        uVar59 = func_0x00047c54();
        pAStack_298 = extraout_r2_08;
        piVar42 = extraout_r3_00;
      }
      pPStack_240 = (Player *)((ulonglong)uVar59 >> 0x20);
      piVar42[10] = (int)uVar59;
      if (pAStack_298 == (ArmorRewardsVerify *)0x0) {
        pPStack_120 = (Player *)0x81;
        func_0x00e899f0();
        pAStack_298 = extraout_r2_07;
      }
      pPStack_120 = (Player *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_298,(int)pUVar41->minWidth,(void *)0x0);
      pPStack_120 = (Player *)0x83;
      puVar43 = (undefined4 *)
                func_0x00e91990(extraout_r0_04,extraout_r0_04,pPStack_274->klass,auStack_1dc);
      if ((uint)piVar42[3] < 8) {
        pPStack_120 = (Player *)0x84;
        func_0x00e89b48();
        pPStack_120 = (Player *)0x85;
        func_0x00e89944();
      }
      if (puVar43 != (undefined4 *)0x0) {
        pPStack_120 = (Player *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
        if (iVar28 == 0) {
          pPStack_120 = (Player *)0x87;
          func_0x00e89c8c();
          pPStack_120 = (Player *)0x88;
          func_0x00047c54();
          puVar43 = extraout_r1_11;
        }
      }
      piVar42[0xb] = (int)puVar43;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pPStack_120 = (Player *)0x89;
        func_0x00e97f1c();
      }
      pPStack_120 = (Player *)0x8a;
      pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
      pPStack_120 = (Player *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
      pPStack_120 = (Player *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_264,(void *)0x0);
      pvVar33 = (void *)pUVar41->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar33);
      fVar58 = pUVar41->minWidth;
      pPStack_120 = (Player *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_298,(int)fVar58,(void *)0x0);
      pPStack_120 = (Player *)0x8e;
      pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
      pPStack_120 = (Player *)0x8f;
      VerifyData::_ctor(pVVar44,iVar28,(int)fVar58,realValue_00,realValue_00,pvVar33);
      if (pTStack_128 == (Timer *)0x0) {
        pPStack_120 = (Player *)0x90;
        func_0x00e899f0();
      }
      pPStack_120 = (Player *)0x91;
      func_0x00e97d5c(&pvStack_148,0x16,pTStack_128);
      pPStack_120 = (Player *)0x92;
      (*pTStack_144->klass)(pvStack_148,pVVar44);
    }
    goto LAB_000716c4;
  }
  pWVar35 = (Weapon *)0x394;
  uStack_1ec = CONCAT44(pvStack_184,pvStack_188);
  auVar60._8_4_ = pUStack_180;
  auVar60._0_8_ = uStack_1ec;
  auVar60._12_4_ = pUStack_17c;
  pTVar55 = (Timer *)0xffffffff;
  uStack_1e4 = auVar60._8_8_;
  pPStack_120 = (Player *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  pPVar34 = pPStack_240;
  pPVar48 = pPStack_274;
  pPVar45 = pPStack_240;
  if (iVar28 == 0) goto LAB_00072d5e;
  pPStack_120 = (Player *)0xffffffff;
  func_0x00e97d9c(&pUStack_140,0,*(undefined4 *)puVar3);
  pPStack_120 = (Player *)0xffffffff;
  (*(code *)*puStack_13c)(pUStack_140);
LAB_00071b86:
  pTVar55 = pTStack_128;
  pPVar34 = (Player *)0xffffffff;
  pPStack_120 = (Player *)0xffffffff;
  pWVar35 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar17);
  pPStack_120 = (Player *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pWVar35,pTVar55,(void *)0x0);
  if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97f1c();
  }
  pPStack_120 = (Player *)0xffffffff;
  pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pPVar36 = pPStack_240;
  if (pGVar29 == (GameApp *)0x0) goto LAB_00072d38;
  pTVar55 = (Timer *)0xffffffff;
  pPStack_120 = (Player *)0xffffffff;
  pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
  pPVar48 = pPStack_240;
  pPVar45 = pPStack_240;
  if (pNVar37 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pPStack_120 = (Player *)0xffffffff;
  NetworkManager::SendRequest(pNVar37,pWVar35,(void *)0x0);
  pPStack_120 = (Player *)0xffffffff;
  pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar16);
  pPStack_120 = (Player *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)puVar15);
  pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pWVar35 == (Weapon *)0x0) {
LAB_0007291c:
    pPVar34 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pTVar55 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
    pPStack_120 = (Player *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar55,pvVar33,(void *)0x0);
    if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pPStack_120 = (Player *)0xffffffff;
    pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pPStack_274 = pPStack_240;
    if (pGVar29 == (GameApp *)0x0) {
LAB_00072d38:
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e899f0();
      pPVar45 = pPVar36;
LAB_00072d46:
      pWVar35 = (Weapon *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89c8c();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pPStack_120 = (Player *)pTVar55;
      func_0x00e89c8c();
      pPStack_120 = (Player *)pTVar55;
      func_0x00047c54();
      pPVar48 = pPStack_274;
      goto LAB_00072d5e;
    }
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
    pPStack_274 = pPStack_240;
    if (pNVar37 != (NetworkManager *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      NetworkManager::SendRequest(pNVar37,pTVar55,(void *)0x0);
      pPStack_120 = (Player *)0xffffffff;
      pvVar33 = (void *)func_0x00e919f4(*(undefined4 *)puVar16);
      pPStack_120 = (Player *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar33,*(void **)puVar15);
      pPStack_120 = (Player *)0xffffffff;
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar29 != (GameApp *)0x0) {
        pWVar35 = (Weapon *)0xffffffff;
        pPStack_120 = (Player *)0xffffffff;
        pUVar39 = GameApp::GetUserState(pGVar29,(void *)0x0);
        pPVar34 = (Player *)puVar4;
        if (pUVar39 == (UserState *)0x0) goto LAB_00072d64;
        __this_09 = pUVar39->weaponUpgrade;
        if (__this_09 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pPStack_120 = (Player *)0xffffffff;
          pTVar55 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
          pPStack_120 = (Player *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar55,pvVar33,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar51 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar51 + 0x60) == 0)) {
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97f1c();
          }
          pPStack_120 = (Player *)0xffffffff;
          pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          pPVar34 = (Player *)puVar4;
          pPStack_274 = pPStack_240;
          if (pGVar29 != (GameApp *)0x0) {
            pWVar35 = (Weapon *)0xffffffff;
            pPStack_120 = (Player *)0xffffffff;
            pNVar37 = GameApp::GetNetworkManager(pGVar29,(void *)0x0);
            pPStack_274 = pPStack_240;
            if (pNVar37 != (NetworkManager *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              NetworkManager::SendRequest(pNVar37,pTVar55,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_124);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pPVar36 = (Player *)0xffffffff;
          pPStack_120 = (Player *)0xffffffff;
          pPVar48 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pPStack_120 = (Player *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pPVar48,(void *)0x0);
          puVar16 = PTR_DAT_0127cfc4;
          level = (Timer *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar14;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar14;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)level) goto LAB_00072cb4;
            uVar27 = *(undefined4 *)puVar5;
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e87108(uVar27);
            pPStack_120 = (Player *)0xffffffff;
            piVar42 = (int *)func_0x00e860a0(uVar27,6);
            pTVar55 = level;
            pPVar34 = (Player *)puVar4;
            pPStack_274 = pPStack_240;
            if (piVar42 == (int *)0x0) break;
            if (piVar42[3] == 0) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            puVar43 = *(undefined4 **)puVar16;
            pPVar45 = pPVar36;
            if (puVar43 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              pPStack_274 = pPStack_240;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar16;
            }
            piVar42[4] = iVar28;
            pPStack_120 = (Player *)0xffffffff;
            pTStack_22c = level;
            pPStack_274 = (Player *)func_0x00e91990(*(undefined4 *)puVar4,&pTStack_22c);
            if ((uint)piVar42[3] < 2) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pTVar55 = (Timer *)puVar4;
            if (pPStack_274 != (Player *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),pPStack_274->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[5] = (int)pPStack_274;
            if ((uint)piVar42[3] < 3) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            pPVar34 = pPStack_240;
            if (pPStack_240->klass == (undefined4 *)0x0) {
              pvVar56 = (void *)0x0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                       *(undefined4 *)pPStack_240->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar56 = pPStack_240->klass;
            }
            piVar42[6] = (int)pvVar56;
            pPStack_120 = (Player *)0xffffffff;
            iStack_230 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_230);
            if ((uint)piVar42[3] < 4) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar43 != (undefined4 *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[7] = (int)puVar43;
            if ((uint)piVar42[3] < 5) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (pPStack_240->klass == (undefined4 *)0x0) {
              pvVar56 = (void *)0x0;
            }
            else {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),
                                       *(undefined4 *)pPStack_240->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar56 = pPStack_240->klass;
            }
            piVar42[8] = (int)pvVar56;
            pPVar34 = pPVar48;
            if (pPVar48 == (Player *)0x0) break;
            pPStack_120 = (Player *)0xffffffff;
            iStack_234 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pPVar48,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            puVar43 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_234);
            if ((uint)piVar42[3] < 6) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89b48();
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar43 != (undefined4 *)0x0) {
              pPStack_120 = (Player *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar42 + 0x18),*puVar43);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar42[9] = (int)puVar43;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pPStack_120 = (Player *)0xffffffff;
              func_0x00e97f1c();
            }
            pPStack_120 = (Player *)0xffffffff;
            pSVar38 = System.String::Concat((void *)0x0,piVar42,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_09,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pPVar34 = (Player *)
                      WeaponUpgradeVerify::GetDamage
                                ((WeaponUpgradeVerify *)pPVar48,(int)level,(void *)0x0);
            pPStack_120 = (Player *)0xffffffff;
            pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
            pPStack_120 = (Player *)0xffffffff;
            VerifyData::_ctor(pVVar44,(int)level,iVar28,(int)pPVar34,(void *)0x0);
            pTVar55 = level;
            pPStack_274 = (Player *)puVar4;
            if (pvVar33 == (void *)0x0) break;
            pPStack_120 = (Player *)0xffffffff;
            func_0x00e97d5c(&pUStack_140,0x16);
            pPStack_120 = (Player *)0xffffffff;
            (*(code *)*puStack_13c)(pUStack_140,pVVar44);
            level = (Timer *)((int)&level->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pPStack_120 = (Player *)pWVar35;
    func_0x00e899f0();
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e0bfa0();
    pPStack_120 = (Player *)0xffffffff;
    func_0x00047c54(uStack_270);
LAB_00072d80:
    pPVar45 = pPStack_274;
    pPStack_120 = pPVar34;
    func_0x00e899f0();
  }
  else {
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)Weapon::get_GunID(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pPVar45 = (Player *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pPStack_120 = (Player *)0xffffffff;
    WeaponVerify::_ctor((WeaponVerify *)pPVar45,(int)pWVar35,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pPVar48 = pPStack_240;
    if (pWVar46 == (Weapon *)0x0) {
LAB_00072d5e:
      pPStack_274 = pPVar48;
      pPStack_120 = (Player *)pTVar55;
      func_0x00e899f0();
      pPVar36 = pPVar45;
      goto LAB_00072d64;
    }
    pPStack_120 = (Player *)0xffffffff;
    iStack_1f0 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pvVar56 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1f0);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97f1c();
    }
    pTVar55 = (Timer *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar56,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    pPVar48 = pPStack_274;
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        pUVar47 = pWVar35->klass;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    pUVar47 = (UnityEngine_CharacterController *)0x0;
LAB_00071d12:
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    pPVar36 = pPVar45;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_1f4);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pTVar55 = (Timer *)0xffffffff;
    if (pPStack_240->klass != (undefined4 *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      if (iVar28 == 1) {
        pvVar56 = pPStack_240->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar56 = (void *)0x0;
LAB_00071da2:
    *(void **)&pPVar34->seatID = pvVar56;
    if (pPVar45 == (Player *)0x0) goto LAB_00072d38;
    pUStack_1f8 = pPVar45->playerObj;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_1f8);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_1fc);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pUStack_200 = pPVar45->playerTransform;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_200);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_204);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pUStack_208 = pPVar45->cc;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pUStack_208);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_20c);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    iStack_210 = pPVar45->userID;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&iStack_210);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_214);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    uStack_218 = *(undefined4 *)&pPVar45->seatID;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&uStack_218);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_21c);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pWStack_220 = pPVar45->weapon;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pWStack_220);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar35 = *(Weapon **)puVar5;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e87108(pWVar35);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e860a0(pWVar35,4);
    if (pPVar34 == (Player *)0x0) goto LAB_00072d5e;
    if (pPVar34->playerTransform == (UnityEngine_Transform *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    pWVar35 = (Weapon *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      pUVar47 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar47 = pWVar35->klass;
    }
    pPVar34->cc = pUVar47;
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = (Timer *)0xffffffff;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSpeedDrag(pWVar35,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,auStack_224);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x2) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pPVar34->userID = (int)pWVar35;
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x3) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pPStack_240->klass == (undefined4 *)0x0) {
      pvVar56 = (void *)0x0;
    }
    else {
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),
                               *(undefined4 *)pPStack_240->klass);
      pTVar55 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar56 = pPStack_240->klass;
    }
    *(void **)&pPVar34->seatID = pvVar56;
    pvStack_228 = pPVar45->weaponList;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e91990(pPStack_274->klass,&pvStack_228);
    if (pPVar34->playerTransform < (UnityEngine_Transform *)0x4) {
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89b48();
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar35 != (Weapon *)0x0) {
      pTVar55 = (Timer *)0xffffffff;
      pPStack_120 = (Player *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)pPVar34->klass + 0x18),pWVar35->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar55 = (Timer *)0xffffffff;
    pPVar34->weapon = pWVar35;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pSVar38 = System.String::Concat((void *)0x0,pPVar34,(void *)0x0);
    pPStack_120 = (Player *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar38,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar35 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar35 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar34 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetRange(pWVar35,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar27,pPVar45->playerObj);
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pWVar35,iVar28,0,realValue_01,verifyValue,method_00);
    pTVar55 = method_00;
    if (pvVar33 == (void *)0x0) goto LAB_00072d80;
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pWVar35);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetDamageInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->playerTransform);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,1,realValue_02,verifyValue_00,method_01);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_01;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_01;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->cc);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,2,realValue_03,verifyValue_01,method_02);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_02;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_02;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetSplashDuration(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->userID);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,3,realValue_04,verifyValue_02,method_03);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_03;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pPStack_274 = (Player *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_03;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,*(undefined4 *)&pPVar45->seatID);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,4,realValue_05,verifyValue_03,method_04);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_04;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar35 = (Weapon *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_04;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d64;
    pPStack_120 = (Player *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar46,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pPVar45->weapon);
    pPStack_120 = (Player *)0xffffffff;
    pPVar34 = (Player *)func_0x00e919f4(*(undefined4 *)puVar19);
    pPStack_120 = (Player *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pPVar34,iVar28,5,realValue_06,verifyValue_04,method_05);
    pPStack_120 = (Player *)0xffffffff;
    func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
    pPStack_120 = (Player *)0xffffffff;
    (*(code *)*puStack_13c)(pUStack_140,pPVar34);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_05;
    pPStack_274 = pPVar45;
    if (pWVar46 == (Weapon *)0x0) goto LAB_00072d38;
    pPVar36 = (Player *)0xffffffff;
    pPStack_120 = (Player *)0xffffffff;
    pWVar35 = (Weapon *)0x0;
    iVar28 = Weapon::get_GunID(pWVar46,(void *)0x0);
    pWVar46 = pUStack_138[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar55 = method_05;
    if (pWVar46 != (Weapon *)0x0) {
      pPStack_120 = (Player *)0xffffffff;
      Weapon::GetSpeedDrag(pWVar46,(void *)0x0);
      unaff_d8 = CONCAT44(uVar27,pPVar45->weaponList);
      pPStack_120 = (Player *)0xffffffff;
      pVVar44 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar19);
      pPStack_120 = (Player *)0xffffffff;
      VerifyData::_ctor(pVVar44,iVar28,6,realValue_07,verifyValue_05,method_06);
      pPStack_120 = (Player *)0xffffffff;
      func_0x00e97d5c(&pUStack_140,0x16,pvVar33);
      pPStack_120 = (Player *)0xffffffff;
      (*(code *)*puStack_13c)(pUStack_140,pVVar44);
      goto LAB_0007291c;
    }
  }
  pPStack_120 = pPVar36;
  iVar28 = func_0x00e899f0();
  uStackY_2d4 = 0x72d8f;
  uStackY_2f4 = unaff_d8;
  pPStackY_2ec = pPVar45;
  pPStackY_2e8 = pPVar36;
  pWStackY_2e4 = pWVar35;
  pTStackY_2e0 = pTVar55;
  pPStackY_2dc = pPVar34;
  ppTStackY_2d8 = &pTStack_98;
  if (cRam0141c4cc == '\0') {
    uVar27 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar27;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar24 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar24) {
    return;
  }
  __this_10 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_10 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar24 = TimeManager::get_NetworkTimeSynchronized(__this_10,(void *)0x0);
  if (!bVar24) {
    return;
  }
  iVar49 = *(int *)(iVar28 + 0x168);
  pvVar33 = extraout_r1_12;
  if (iVar49 != 0) {
    pvVar33 = *(void **)(iVar28 + 0xc);
  }
  if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
  pvVar56 = *(void **)(iVar49 + 8);
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_30c + 0xc),pvVar33)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3_01;
  rhs.z = extraout_s5;
  bVar24 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar56);
  if (bVar24) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_324 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_324,*(void **)(iVar28 + 0xc));
    __this_11 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_02;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1_02;
    UVar1.x = (float)extraout_s0_02;
    UVar1.z = extraout_s2_01;
    SendTransformStateRequest::_ctor(__this_11,UVar1,elurAngles,(void *)auStackY_324._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_11,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar49 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_33c + 0xc),*(void **)(iVar28 + 0xc));
    pvVar33 = extraout_r1_14;
    if (iVar49 != 0) {
      auVar60._0_8_ = uStackY_32c;
      *(undefined4 *)(iVar49 + 8) = auStackY_33c._12_4_;
      *(undefined8 *)(iVar49 + 0xc) = uStackY_32c;
      pvVar33 = *(void **)(iVar28 + 0xc);
    }
    if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
    iVar49 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_33c,pvVar33);
    if (iVar49 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar49 + 0x14) = auStackY_33c._4_4_;
  }
  else {
    iVar49 = *(int *)(iVar28 + 0x168);
    pvVar33 = extraout_r1_13;
    if (iVar49 != 0) {
      pvVar33 = *(void **)(iVar28 + 0xc);
    }
    if (iVar49 == 0 || pvVar33 == (void *)0x0) goto LAB_00072f06;
    fVar58 = *(float *)(iVar49 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_30c,pvVar33);
    if (fVar58 != (float)auStackY_30c._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_12 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar27;
    cRam0141c4bc = '\x01';
  }
  if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(__this_12->hpRecoveryTimer,(void *)0x0);
    if (!bVar24) {
      return;
    }
    bVar24 = Player::InPlayingState((Player *)__this_12,method_17);
    if (!bVar24) {
      return;
    }
    if (__this_12->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_12->playerSkill,7,method_19);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar29 != (GameApp *)0x0) &&
          (pGVar31 = GameApp::GetGameWorld(pGVar29,(void *)0x0), pGVar31 != (GameWorld *)0x0)) &&
         (pTVar50 = GameWorld::get_TeamSkills(pGVar31,(void *)0x0), pTVar50 != (TeamSkill *)0x0)) {
        fVar58 = pTVar50->teamHpRecovery;
        pGVar29 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar29 != (GameApp *)0x0) &&
           (pGVar30 = GameApp::GetGameMode(pGVar29,(void *)0x0), pGVar30 != (GameMode *)0x0)) {
          uVar59 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar58),2);
          pvVar33 = (void *)uVar59;
          bVar24 = GameMode::IsVSMode(pGVar30,(void *)0x0);
          fVar58 = extraout_s0_03;
          if (bVar24) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar58 = (float)func_0x00e97f1c();
            }
            fVar58 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar58,pvVar33);
            pvVar33 = extraout_r0_06;
          }
          RecoveHP(__this_12,fVar58,pvVar33);
          if (__this_12->hpRecoveryTimer != (Timer *)0x0) {
            pTVar54 = __this_12->hpRecoveryTimer->info;
            fVar58 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar54 != (TimerInfo *)0x0) {
              pTVar54->lastDoTime = extraout_r0_07;
              return;
            }
            iVar28 = func_0x00e899f0(fVar58,extraout_s1_03);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar58 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar59 = auVar60._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar59 = CONCAT44(extraout_r0_09,extraout_r0_09);
                  fVar58 = *(float *)(iVar28 + 8);
                }
                uVar59 = FloatVectorSub(uVar59,CONCAT44(extraout_s1_05,fVar58),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar59,(int)((ulonglong)uVar59 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar27 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar27;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar51 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar51;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar59 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),
                                      CONCAT44(extraout_s1_04,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar59) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__SendInput (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c5ec

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendInput(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  bool bVar23;
  bool bVar24;
  byte bVar25;
  Weapon *pWVar26;
  undefined4 uVar27;
  int iVar28;
  SnowGun *__this_00;
  LaserCannon *__this_01;
  LocalPlayer *pLVar29;
  GameApp *pGVar30;
  NetworkManager *pNVar31;
  System_String *pSVar32;
  UserState *pUVar33;
  Armor *pAVar34;
  void *pvVar35;
  ArmorVerify *__this_02;
  SendUdidVerifyDataRequest *__this_03;
  UnityEngine_GUILayoutEntry *pUVar36;
  int *piVar37;
  undefined4 *puVar38;
  undefined4 extraout_r0;
  float realValue;
  VerifyData *pVVar39;
  undefined4 extraout_r0_00;
  float realValue_00;
  LocalPlayer *pLVar40;
  Weapon *pWVar41;
  UnityEngine_CharacterController *pUVar42;
  Timer *method_00;
  Timer *method_01;
  Timer *method_02;
  Timer *method_03;
  Timer *method_04;
  Timer *method_05;
  void *method_06;
  WeaponUpgrade *__this_04;
  LocalPlayer *pLVar43;
  TimeManager *__this_05;
  int iVar44;
  SendTransformStateRequest *__this_06;
  undefined4 extraout_r0_01;
  GameWorld *__this_07;
  TeamSkill *pTVar45;
  GameMode *__this_08;
  void *extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  InputController *pIVar46;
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
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2;
  ArmorVerify *__this_09;
  ArmorVerify *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  ArmorRewardsVerify *extraout_r2_05;
  ArmorRewardsVerify *extraout_r2_06;
  void *method_08;
  int *piVar47;
  int *extraout_r3;
  int *extraout_r3_00;
  InputInfo *__this_10;
  TimerInfo *pTVar48;
  Timer *pTVar49;
  Timer *level;
  void *pvVar50;
  LocalPlayer *unaff_r8;
  InputInfo *__this_11;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar51;
  undefined8 unaff_d8;
  undefined8 uVar52;
  undefined8 unaff_d9;
  undefined1 auVar53 [16];
  longlong lVar54;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_2dc [16];
  undefined8 uStackY_2cc;
  undefined1 auStackY_2c4 [24];
  undefined1 auStackY_2ac [24];
  undefined8 uStackY_294;
  LocalPlayer *pLStackY_28c;
  LocalPlayer *pLStackY_288;
  Weapon *pWStackY_284;
  Timer *pTStackY_280;
  LocalPlayer *pLStackY_27c;
  Timer **ppTStackY_278;
  undefined4 uStackY_274;
  ArmorRewardsVerify *pAStack_238;
  LocalPlayer *pLStack_214;
  undefined4 uStack_210;
  ArmorRewards *pAStack_204;
  LocalPlayer *pLStack_1e0;
  int iStack_1d4;
  int iStack_1d0;
  Timer *pTStack_1cc;
  void *pvStack_1c8;
  undefined1 auStack_1c4 [4];
  Weapon *pWStack_1c0;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined1 auStack_1b4 [4];
  int iStack_1b0;
  undefined1 auStack_1ac [4];
  UnityEngine_CharacterController *pUStack_1a8;
  undefined1 auStack_1a4 [4];
  UnityEngine_Transform *pUStack_1a0;
  undefined1 auStack_19c [4];
  UnityEngine_GameObject *pUStack_198;
  undefined1 auStack_194 [4];
  int iStack_190;
  undefined8 uStack_18c;
  undefined8 uStack_184;
  undefined1 auStack_17c [4];
  float fStack_178;
  float fStack_174;
  int iStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  UnityEngine_GameObject *pUStack_164;
  UnityEngine_Transform *pUStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined1 auStack_14c [4];
  float fStack_148;
  float fStack_144;
  byte abStack_140 [4];
  int iStack_13c;
  undefined1 auStack_138 [16];
  void *pvStack_128;
  void *pvStack_124;
  UnityEngine_GameObject *pUStack_120;
  UnityEngine_Transform *pUStack_11c;
  UnityEngine_CharacterController *pUStack_118;
  void *pvStack_114;
  TimerInfo *pTStack_110;
  Weapon *pWStack_10c;
  UnityEngine_CharacterController *pUStack_108;
  Timer *pTStack_104;
  UserState *pUStack_100;
  Weapon *pWStack_fc;
  void *pvStack_f8;
  Timer *pTStack_f4;
  UserState *pUStack_f0;
  undefined4 *puStack_ec;
  void *pvStack_e8;
  Timer *pTStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  undefined4 *puStack_dc;
  UnityEngine_Transform *pUStack_d8;
  Timer *pTStack_d4;
  UnityEngine_Transform *pUStack_d0;
  void *pvStack_cc;
  Timer *pTStack_c8;
  undefined1 auStack_c4 [4];
  LocalPlayer *pLStack_c0;
  undefined *puStack_ac;
  UnityEngine_GameObject *pUStack_a8;
  Timer **ppTStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  Timer *pTStack_38;
  int iStack_34;
  undefined1 auStack_30 [12];
  UVOffsetScript *pUStack_24;
  UnityEngine_GameObject *pUStack_20;
  
  pWVar26 = (Weapon *)(uint)bRam0141c4c8;
  if (pWVar26 == (Weapon *)0x0) {
    uVar27 = func_0x00e8e7f8(0xf2);
    *(undefined4 *)PTR_DAT_0127cca4 = uVar27;
    uVar27 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar27;
    uVar27 = func_0x00e8e7f8(0xf4);
    *(undefined4 *)PTR_DAT_0127cc80 = uVar27;
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pWVar26 = (Weapon *)0x1;
    bRam0141c4c8 = 1;
  }
  pIVar46 = __this-><inputController>k__BackingField;
  if (pIVar46 != (InputController *)0x0) {
    __this_10 = pIVar46->inputInfo;
    if (__this_10 != (InputInfo *)0x0) {
      pWVar26 = __this->weapon;
    }
    if (__this_10 != (InputInfo *)0x0 && pWVar26 != (Weapon *)0x0) {
      __this_11 = pIVar46->previousInputInfo;
      bVar24 = __this_10->fire;
      bVar23 = Weapon::CheckBullets(pWVar26,(void *)0x0);
      if (__this->weapon != (Weapon *)0x0) {
        unaff_r8 = (LocalPlayer *)(uint)(bVar23 && bVar24 != false);
        func_0x00e97d5c(&pUStack_24,6);
        iVar28 = (*pUStack_20->klass)(pUStack_24);
        if (iVar28 != 8) goto LAB_000706f8;
        if (__this->weapon != (Weapon *)0x0) {
          iVar28 = Weapon::get_GunID(__this->weapon,(void *)0x0);
          if (iVar28 == 0x26) {
            __this_00 = (SnowGun *)func_0x00055ca4(__this->weapon,*(undefined4 *)PTR_DAT_0127cca4);
            if (__this_00 != (SnowGun *)0x0) {
              bVar24 = SnowGun::get_IsOverHeat(__this_00,(void *)0x0);
LAB_000706f0:
              unaff_r8 = (LocalPlayer *)((uint)unaff_r8 & (bVar24 ^ 1));
            }
          }
          else {
            __this_01 = (LaserCannon *)
                        func_0x00055ca4(__this->weapon,*(undefined4 *)PTR_DAT_0127cb6c);
            if (__this_01 != (LaserCannon *)0x0) {
              bVar24 = LaserCannon::get_IsOverHeat(__this_01,(void *)0x0);
              goto LAB_000706f0;
            }
          }
LAB_000706f8:
          bVar24 = InputInfo::IsMoving(__this_10,(void *)0x0);
          __this = (LocalPlayer *)(uint)bVar24;
          if (__this_11 != (InputInfo *)0x0) {
            bVar24 = InputInfo::IsMoving(__this_11,(void *)0x0);
            pLVar29 = (LocalPlayer *)(uint)bVar24;
            bVar24 = __this == pLVar29;
            if (bVar24) {
              pLVar29 = (LocalPlayer *)(uint)__this_11->fire;
            }
            if (bVar24 && unaff_r8 == pLVar29) {
              return;
            }
            bVar24 = InputInfo::IsMoving(__this_10,(void *)0x0);
            __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc80);
            SendPlayerInputRequest::_ctor
                      ((SendPlayerInputRequest *)__this,SUB41(unaff_r8,0),bVar24,(void *)0x0);
            if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
            if ((pGVar30 != (GameApp *)0x0) &&
               (pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0),
               pNVar31 != (NetworkManager *)0x0)) {
              NetworkManager::SendRequest(pNVar31,__this,(void *)0x0);
              fVar51 = (__this_10->moveDirection).x;
              fVar2 = (__this_10->moveDirection).y;
              (__this_11->moveDirection).z = (__this_10->moveDirection).z;
              (__this_11->moveDirection).x = fVar51;
              (__this_11->moveDirection).y = fVar2;
              __this_11->fire = SUB41(unaff_r8,0);
              return;
            }
          }
        }
      }
    }
  }
  pUStack_d8 = (UnityEngine_Transform *)func_0x00e899f0();
  iStack_34 = 0x707ab;
  puStack_9c = auStackY_2ac + 0x3c;
  pTVar49 = (Timer *)(uint)bRam0141c4c4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  pUStack_a8 = (UnityEngine_GameObject *)&UNK_01257e7c;
  puStack_a0 = &UNK_00071963;
  ppTStack_a4 = &pTStack_38;
  pTStack_38 = (Timer *)(auStack_30 + 0x28);
  func_0x00e0bfbc(auStack_c4);
  if (pTVar49 == (Timer *)0x0) {
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xcd);
    __this = (LocalPlayer *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar27;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    uVar27 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar27;
  }
  auVar53 = (undefined1  [16])0x0;
  pUStack_118 = (UnityEngine_CharacterController *)0x0;
  pvStack_114 = (void *)0x0;
  pTStack_110 = (TimerInfo *)0x0;
  pWStack_10c = (Weapon *)0x0;
  pvStack_128 = (void *)0x0;
  pvStack_124 = (void *)0x0;
  pUStack_120 = (UnityEngine_GameObject *)0x0;
  pUStack_11c = (UnityEngine_Transform *)0x0;
  pLStack_214 = unaff_r8;
  pLVar29 = (LocalPlayer *)&pUStack_118;
  if (pUStack_d8[0x16].klass != (Timer *)0x0) {
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    bVar24 = Timer::Ready(pUStack_d8[0x16].klass,(void *)0x0);
    if (!bVar24) goto LAB_00072d0e;
    if (pUStack_d8[0x16].klass != (Timer *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      Timer::Do(pUStack_d8[0x16].klass,(void *)0x0);
      puVar14 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        func_0x00e97f1c();
      }
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar30 != (GameApp *)0x0) {
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pSVar32 = GameApp::get_UUID(pGVar30,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97f1c();
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        bVar24 = System.String::IsNullOrEmpty((void *)0x0,pSVar32,(void *)0x0);
        puVar17 = PTR_DAT_0127cbe0;
        if (bVar24) goto LAB_00072d0e;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pTStack_d4 = (Timer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar16 = PTR_DAT_0127cba8;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pTStack_d4,*(void **)PTR_DAT_0127cba8);
        puVar22 = PTR_DAT_0127cfa0;
        puVar21 = PTR_DAT_0127cf9c;
        puVar20 = PTR_DAT_0127cd20;
        puVar19 = PTR_DAT_0127cc9c;
        puVar18 = PTR_DAT_0127cc8c;
        puVar15 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pLStack_214 = (LocalPlayer *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pLStack_1e0 = (LocalPlayer *)PTR_DAT_0127c93c;
        uStack_210 = 0;
        pvStack_cc = (void *)0x0;
        while( true ) {
          iVar28 = *(int *)puVar15;
          pUStack_d0 = (UnityEngine_Transform *)0x0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar15;
          }
          pTVar49 = pTStack_d4;
          __this = pLStack_1e0;
          pLVar29 = (LocalPlayer *)&pUStack_118;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= (int)pvStack_cc) break;
          pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
          pTVar49 = (Timer *)0x0;
          if (pUVar33 == (UserState *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pAVar34 = UserState::GetArmor(pUVar33,(int)pvStack_cc,(void *)0x0);
          __this = (LocalPlayer *)0x0;
          if (pAVar34 == (Armor *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pvVar35 = Armor::GetSkills(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pTVar49 = (Timer *)Armor::GetArmorType(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          bVar25 = Armor::GetArmorID(pAVar34,(void *)0x0);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          __this_02 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          ArmorVerify::_ctor(__this_02,(int)pTVar49,(int)(uint)bVar25,(void *)0x0);
          __this = (LocalPlayer *)(uint)bVar25;
          if (pvVar35 == (void *)0x0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator((Timer *)auStack_138,pvVar35);
          pUStack_118 = (UnityEngine_CharacterController *)auStack_138._0_4_;
          pvStack_114 = (void *)auStack_138._4_4_;
          pTStack_110 = (TimerInfo *)auStack_138._8_4_;
          pWStack_10c = (Weapon *)auStack_138._12_4_;
          while( true ) {
            pLStack_c0 = (LocalPlayer *)0x51;
            bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (&pUStack_118,*(void **)puVar11);
            if (!bVar24) break;
            pLStack_c0 = (LocalPlayer *)0x52;
            pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&pUStack_118,*(void **)puVar12);
            if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
              pLStack_c0 = (LocalPlayer *)0x1;
              func_0x00e899f0();
              pUVar36 = extraout_r2;
            }
            if ((0x1b < (uint)pUVar36->minWidth) ||
               ((1 << ((uint)pUVar36->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar27 = *(undefined4 *)puVar5;
              pLStack_c0 = (LocalPlayer *)0x2;
              func_0x00e87108(uVar27);
              pLStack_c0 = (LocalPlayer *)0x3;
              piVar37 = (int *)func_0x00e860a0(uVar27,10);
              if (piVar37 == (int *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x4;
                func_0x00e899f0();
                piVar37 = extraout_r1;
              }
              if (piVar37[3] == 0) {
                pLStack_c0 = (LocalPlayer *)0x5;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x6;
                func_0x00e89944();
              }
              puVar38 = *(undefined4 **)puVar21;
              if (puVar38 == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,*(undefined4 *)puVar21);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x8;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x9;
                  lVar54 = func_0x00047c54();
                }
              }
              piVar37 = (int *)((ulonglong)lVar54 >> 0x20);
              piVar37[4] = (int)lVar54;
              pLStack_c0 = (LocalPlayer *)0xa;
              iStack_13c = Armor::GetArmorType(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_13c);
              if (iVar28 == 0) {
                pLStack_c0 = (LocalPlayer *)0xc;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0xd;
              func_0x00e97d5c(&pUStack_108,3);
              pLStack_c0 = (LocalPlayer *)0xe;
              puVar38 = (undefined4 *)(*pTStack_104->klass)(pUStack_108);
              if ((uint)piVar37[3] < 2) {
                pLStack_c0 = (LocalPlayer *)0xf;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x10;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x12;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x13;
                  func_0x00047c54();
                  puVar38 = extraout_r1_00;
                }
              }
              piVar37[5] = (int)puVar38;
              if ((uint)piVar37[3] < 3) {
                pLStack_c0 = (LocalPlayer *)0x14;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x15;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x17;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x18;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x18) = (int)lVar54;
              pLStack_c0 = (LocalPlayer *)0x19;
              abStack_140[0] = Armor::GetArmorID(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x1a;
              puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_140);
              if ((uint)piVar37[3] < 4) {
                pLStack_c0 = (LocalPlayer *)0x1b;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x1c;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x1e;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x1f;
                  func_0x00047c54();
                  puVar38 = extraout_r1_01;
                }
              }
              piVar37[7] = (int)puVar38;
              if ((uint)piVar37[3] < 5) {
                pLStack_c0 = (LocalPlayer *)0x20;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x21;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x23;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x24;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x20) = (int)lVar54;
              fStack_144 = pUVar36->minWidth;
              pLStack_c0 = (LocalPlayer *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_144);
              if (iVar28 == 0) {
                pLStack_c0 = (LocalPlayer *)0x26;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0x27;
              func_0x00e97d5c(&pUStack_100,3);
              pLStack_c0 = (LocalPlayer *)0x28;
              puVar38 = (undefined4 *)(*pWStack_fc->klass)(pUStack_100);
              if ((uint)piVar37[3] < 6) {
                pLStack_c0 = (LocalPlayer *)0x29;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x2a;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x2c;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x2d;
                  func_0x00047c54();
                  puVar38 = extraout_r1_02;
                }
              }
              piVar37[9] = (int)puVar38;
              if ((uint)piVar37[3] < 7) {
                pLStack_c0 = (LocalPlayer *)0x2e;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x2f;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(piVar37) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(piVar37,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x31;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x32;
                  lVar54 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar54 >> 0x20) + 0x28) = (int)lVar54;
              fStack_148 = pUVar36->maxWidth;
              pLStack_c0 = (LocalPlayer *)0x33;
              puVar38 = (undefined4 *)func_0x00e91990(pLStack_214->klass,&fStack_148);
              if ((uint)piVar37[3] < 8) {
                pLStack_c0 = (LocalPlayer *)0x34;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x35;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x37;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x38;
                  func_0x00047c54();
                  puVar38 = extraout_r1_03;
                }
              }
              piVar37[0xb] = (int)puVar38;
              if ((uint)piVar37[3] < 9) {
                pLStack_c0 = (LocalPlayer *)0x39;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x3a;
                func_0x00e89944();
              }
              if (pLStack_1e0->klass == (undefined4 *)0x0) {
                lVar54 = ZEXT48(pLStack_1e0) << 0x20;
              }
              else {
                pLStack_c0 = (LocalPlayer *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                         *(undefined4 *)pLStack_1e0->klass);
                if (iVar28 == 1) {
                  lVar54 = CONCAT44(pLStack_1e0,pLStack_1e0->klass);
                }
                else {
                  pLStack_c0 = (LocalPlayer *)0x3c;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x3d;
                  lVar54 = func_0x00047c54();
                }
              }
              pLStack_1e0 = (LocalPlayer *)((ulonglong)lVar54 >> 0x20);
              piVar37[0xc] = (int)lVar54;
              __this_09 = __this_02;
              if (__this_02 == (ArmorVerify *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x3e;
                func_0x00e899f0();
                __this_09 = extraout_r2_00;
              }
              pLStack_c0 = (LocalPlayer *)0x3f;
              ArmorVerify::GetSkill(__this_09,(int)pUVar36->minWidth,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x40;
              puVar38 = (undefined4 *)
                        func_0x00e91990(extraout_r0,extraout_r0,pLStack_214->klass,auStack_14c);
              if ((uint)piVar37[3] < 10) {
                pLStack_c0 = (LocalPlayer *)0x41;
                func_0x00e89b48();
                pLStack_c0 = (LocalPlayer *)0x42;
                func_0x00e89944();
              }
              if (puVar38 != (undefined4 *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
                if (iVar28 == 0) {
                  pLStack_c0 = (LocalPlayer *)0x44;
                  func_0x00e89c8c();
                  pLStack_c0 = (LocalPlayer *)0x45;
                  func_0x00047c54();
                  puVar38 = extraout_r1_04;
                }
              }
              piVar37[0xd] = (int)puVar38;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pLStack_c0 = (LocalPlayer *)0x46;
                func_0x00e97f1c();
              }
              pLStack_c0 = (LocalPlayer *)0x47;
              pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x49;
              iVar28 = Armor::GetArmorType(pAVar34,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x4a;
              bVar25 = Armor::GetArmorID(pAVar34,(void *)0x0);
              pvVar35 = (void *)pUVar36->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar35);
              fVar51 = pUVar36->minWidth;
              pLStack_c0 = (LocalPlayer *)0x4b;
              ArmorVerify::GetSkill(__this_02,(int)fVar51,(void *)0x0);
              pLStack_c0 = (LocalPlayer *)0x4c;
              pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
              pLStack_c0 = (LocalPlayer *)0x4d;
              VerifyData::_ctor(pVVar39,iVar28,bVar25,(int)fVar51,realValue,realValue,pvVar35);
              if (pTStack_d4 == (Timer *)0x0) {
                pLStack_c0 = (LocalPlayer *)0x4e;
                func_0x00e899f0();
              }
              pLStack_c0 = (LocalPlayer *)0x4f;
              func_0x00e97d5c(&pvStack_f8,0x16,pTStack_d4);
              pLStack_c0 = (LocalPlayer *)0x50;
              (*pTStack_f4->klass)(pvStack_f8,pVVar39);
            }
          }
          uStack_15c = CONCAT44(pvStack_114,pUStack_118);
          auVar53._8_4_ = pTStack_110;
          auVar53._0_8_ = uStack_15c;
          auVar53._12_4_ = pWStack_10c;
          uStack_154 = auVar53._8_8_;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pTVar49 = (Timer *)auStack_138;
          __this = pLStack_1e0;
          pLVar29 = (LocalPlayer *)&pUStack_118;
          if (iVar28 == 0) goto LAB_00072d38;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97d9c(&pUStack_e0,0,*(undefined4 *)puVar3);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          (*(code *)*puStack_dc)(pUStack_e0);
          pvStack_cc = (void *)((int)pvStack_cc + 1);
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        __this_03 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(__this_03,pTVar49,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          func_0x00e97f1c();
        }
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar30 != (GameApp *)0x0) {
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
          pLVar29 = pLStack_1e0;
          if (pNVar31 != (NetworkManager *)0x0) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            NetworkManager::SendRequest(pNVar31,__this_03,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pTStack_c8 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar17);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pTStack_c8,*(void **)puVar16);
            pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
            if (pUVar33 != (UserState *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              bVar24 = UserState::ArmorInOneCollection(pUVar33,(void *)0x0);
              if (!bVar24) goto LAB_00071b86;
              pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
              if (pUVar33 != (UserState *)0x0) {
                pLStack_c0 = (LocalPlayer *)0xffffffff;
                pAVar34 = UserState::GetArmor(pUVar33,0,(void *)0x0);
                __this = (LocalPlayer *)&pvStack_128;
                if (pAVar34 != (Armor *)0x0) {
                  pLStack_c0 = (LocalPlayer *)0xffffffff;
                  bVar25 = Armor::GetArmorGroupID(pAVar34,(void *)0x0);
                  pUVar33 = (UserState *)pUStack_d8[2].m_UnityRuntimeReferenceData.instanceID;
                  if (pUVar33 != (UserState *)0x0) {
                    pLStack_c0 = (LocalPlayer *)0xffffffff;
                    pvVar35 = UserState::GetArmorRewards(pUVar33,(void *)0x0);
                    if (pvVar35 != (void *)0x0) {
                      pLStack_c0 = (LocalPlayer *)0xffffffff;
                      func_0x00e97d5c(&pUStack_e0,0x1f);
                      pLStack_c0 = (LocalPlayer *)0xffffffff;
                      pAStack_204 = (ArmorRewards *)(*(code *)*puStack_dc)(pUStack_e0,bVar25);
                      pTVar49 = (Timer *)0x0;
                      if (pAStack_204 != (ArmorRewards *)0x0) {
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pvVar35 = ArmorRewards::GetSkills(pAStack_204,(void *)0x0);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pTVar49 = (Timer *)ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        pAStack_238 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pLStack_c0 = (LocalPlayer *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_238,(int)pTVar49,(void *)0x0);
                        if (pvVar35 != (void *)0x0) {
                          pLStack_c0 = (LocalPlayer *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_16c,pvVar35);
                          pvStack_128 = pvStack_16c;
                          pvStack_124 = pvStack_168;
                          pUStack_120 = pUStack_164;
                          pUStack_11c = pUStack_160;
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
  pLStack_c0 = (LocalPlayer *)0x93;
  bVar24 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (&pvStack_128,*(void **)puVar11);
  if (bVar24) {
    pLStack_c0 = (LocalPlayer *)0x94;
    pUVar36 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (&pvStack_128,*(void **)puVar12);
    if (pUVar36 == (UnityEngine_GUILayoutEntry *)0x0) {
      pLStack_c0 = (LocalPlayer *)0x53;
      func_0x00e899f0();
      pUVar36 = extraout_r2_01;
    }
    if ((0x1b < (uint)pUVar36->minWidth) ||
       ((1 << ((uint)pUVar36->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar27 = *(undefined4 *)puVar5;
      pLStack_c0 = (LocalPlayer *)0x54;
      func_0x00e87108(uVar27);
      pLStack_c0 = (LocalPlayer *)0x55;
      piVar37 = (int *)func_0x00e860a0(uVar27,8);
      if (piVar37 == (int *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x56;
        func_0x00e899f0();
        piVar37 = extraout_r1_05;
      }
      if (piVar37[3] == 0) {
        pLStack_c0 = (LocalPlayer *)0x57;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x58;
        func_0x00e89944();
      }
      puVar38 = *(undefined4 **)puVar22;
      if (puVar38 == (undefined4 *)0x0) {
        uVar27 = 0;
LAB_00071566:
        uVar52 = CONCAT44(pAStack_204,uVar27);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 1) {
          uVar27 = *(undefined4 *)puVar22;
          goto LAB_00071566;
        }
        pLStack_c0 = (LocalPlayer *)0x5a;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x5b;
        uVar52 = func_0x00047c54();
        piVar37 = extraout_r2_02;
      }
      pAStack_204 = (ArmorRewards *)((ulonglong)uVar52 >> 0x20);
      piVar37[4] = (int)uVar52;
      pLStack_c0 = (LocalPlayer *)0x5c;
      iStack_170 = ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x5d;
      puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_170);
      if ((uint)piVar37[3] < 2) {
        pLStack_c0 = (LocalPlayer *)0x5e;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x5f;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x61;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x62;
          func_0x00047c54();
          puVar38 = extraout_r1_06;
        }
      }
      piVar37[5] = (int)puVar38;
      if ((uint)piVar37[3] < 3) {
        pLStack_c0 = (LocalPlayer *)0x63;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x64;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_00071602:
        uVar52 = CONCAT44(pUVar36,pvVar35);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_00071602;
        }
        pLStack_c0 = (LocalPlayer *)0x66;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x67;
        uVar52 = func_0x00047c54();
        piVar37 = extraout_r2_03;
      }
      piVar37[6] = (int)uVar52;
      fStack_174 = *(float *)((int)((ulonglong)uVar52 >> 0x20) + 8);
      pLStack_c0 = (LocalPlayer *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_174);
      if (iVar28 == 0) {
        pLStack_c0 = (LocalPlayer *)0x69;
        func_0x00e899f0();
      }
      pLStack_c0 = (LocalPlayer *)0x6a;
      func_0x00e97d5c(&pUStack_f0,3);
      pLStack_c0 = (LocalPlayer *)0x6b;
      puVar38 = (undefined4 *)(*(code *)*puStack_ec)(pUStack_f0);
      if ((uint)piVar37[3] < 4) {
        pLStack_c0 = (LocalPlayer *)0x6c;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x6d;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x6f;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x70;
          func_0x00047c54();
          puVar38 = extraout_r1_07;
        }
      }
      piVar37[7] = (int)puVar38;
      if ((uint)piVar37[3] < 5) {
        pLStack_c0 = (LocalPlayer *)0x71;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x72;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_000716e6:
        uVar52 = CONCAT44(pLStack_214,pvVar35);
        piVar47 = piVar37;
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_000716e6;
        }
        pLStack_c0 = (LocalPlayer *)0x74;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x75;
        uVar52 = func_0x00047c54();
        pUVar36 = extraout_r2_04;
        piVar47 = extraout_r3;
      }
      pLStack_214 = (LocalPlayer *)((ulonglong)uVar52 >> 0x20);
      piVar47[8] = (int)uVar52;
      fStack_178 = pUVar36->maxWidth;
      pLStack_c0 = (LocalPlayer *)0x76;
      puVar38 = (undefined4 *)func_0x00e91990(pLStack_214->klass,&fStack_178);
      if ((uint)piVar37[3] < 6) {
        pLStack_c0 = (LocalPlayer *)0x77;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x78;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x7a;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x7b;
          func_0x00047c54();
          puVar38 = extraout_r1_08;
        }
      }
      piVar37[9] = (int)puVar38;
      if ((uint)piVar37[3] < 7) {
        pLStack_c0 = (LocalPlayer *)0x7c;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x7d;
        func_0x00e89944();
      }
      if (pLStack_1e0->klass == (undefined4 *)0x0) {
        pvVar35 = (void *)0x0;
LAB_00071778:
        uVar52 = CONCAT44(pLStack_1e0,pvVar35);
      }
      else {
        pLStack_c0 = (LocalPlayer *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*(undefined4 *)pLStack_1e0->klass)
        ;
        if (iVar28 == 1) {
          pvVar35 = pLStack_1e0->klass;
          goto LAB_00071778;
        }
        pLStack_c0 = (LocalPlayer *)0x7f;
        func_0x00e89c8c();
        pLStack_c0 = (LocalPlayer *)0x80;
        uVar52 = func_0x00047c54();
        pAStack_238 = extraout_r2_06;
        piVar37 = extraout_r3_00;
      }
      pLStack_1e0 = (LocalPlayer *)((ulonglong)uVar52 >> 0x20);
      piVar37[10] = (int)uVar52;
      if (pAStack_238 == (ArmorRewardsVerify *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x81;
        func_0x00e899f0();
        pAStack_238 = extraout_r2_05;
      }
      pLStack_c0 = (LocalPlayer *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_238,(int)pUVar36->minWidth,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x83;
      puVar38 = (undefined4 *)
                func_0x00e91990(extraout_r0_00,extraout_r0_00,pLStack_214->klass,auStack_17c);
      if ((uint)piVar37[3] < 8) {
        pLStack_c0 = (LocalPlayer *)0x84;
        func_0x00e89b48();
        pLStack_c0 = (LocalPlayer *)0x85;
        func_0x00e89944();
      }
      if (puVar38 != (undefined4 *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
        if (iVar28 == 0) {
          pLStack_c0 = (LocalPlayer *)0x87;
          func_0x00e89c8c();
          pLStack_c0 = (LocalPlayer *)0x88;
          func_0x00047c54();
          puVar38 = extraout_r1_09;
        }
      }
      piVar37[0xb] = (int)puVar38;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pLStack_c0 = (LocalPlayer *)0x89;
        func_0x00e97f1c();
      }
      pLStack_c0 = (LocalPlayer *)0x8a;
      pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_204,(void *)0x0);
      pvVar35 = (void *)pUVar36->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar35);
      fVar51 = pUVar36->minWidth;
      pLStack_c0 = (LocalPlayer *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_238,(int)fVar51,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0x8e;
      pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pLStack_c0 = (LocalPlayer *)0x8f;
      VerifyData::_ctor(pVVar39,iVar28,(int)fVar51,realValue_00,realValue_00,pvVar35);
      if (pTStack_c8 == (Timer *)0x0) {
        pLStack_c0 = (LocalPlayer *)0x90;
        func_0x00e899f0();
      }
      pLStack_c0 = (LocalPlayer *)0x91;
      func_0x00e97d5c(&pvStack_e8,0x16,pTStack_c8);
      pLStack_c0 = (LocalPlayer *)0x92;
      (*pTStack_e4->klass)(pvStack_e8,pVVar39);
    }
    goto LAB_000716c4;
  }
  pWVar26 = (Weapon *)0x394;
  uStack_18c = CONCAT44(pvStack_124,pvStack_128);
  auVar53._8_4_ = pUStack_120;
  auVar53._0_8_ = uStack_18c;
  auVar53._12_4_ = pUStack_11c;
  pTVar49 = (Timer *)0xffffffff;
  uStack_184 = auVar53._8_8_;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  __this = pLStack_1e0;
  pLVar43 = pLStack_214;
  pLVar40 = pLStack_1e0;
  if (iVar28 == 0) goto LAB_00072d5e;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  func_0x00e97d9c(&pUStack_e0,0,*(undefined4 *)puVar3);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  (*(code *)*puStack_dc)(pUStack_e0);
LAB_00071b86:
  pTVar49 = pTStack_c8;
  __this = (LocalPlayer *)0xffffffff;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pWVar26 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar18);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pWVar26,pTVar49,(void *)0x0);
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97f1c();
  }
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pLVar29 = pLStack_1e0;
  if (pGVar30 == (GameApp *)0x0) goto LAB_00072d38;
  pTVar49 = (Timer *)0xffffffff;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
  pLVar43 = pLStack_1e0;
  pLVar40 = pLStack_1e0;
  if (pNVar31 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  NetworkManager::SendRequest(pNVar31,pWVar26,(void *)0x0);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
  pLStack_c0 = (LocalPlayer *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar35,*(void **)puVar16);
  pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
  if (pWVar26 == (Weapon *)0x0) {
LAB_0007291c:
    __this = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pTVar49 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar49,pvVar35,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
    }
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pLStack_214 = pLStack_1e0;
    if (pGVar30 == (GameApp *)0x0) {
LAB_00072d38:
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e899f0();
      pLVar40 = pLVar29;
LAB_00072d46:
      pWVar26 = (Weapon *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89c8c();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00e89c8c();
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00047c54();
      pLVar43 = pLStack_214;
      goto LAB_00072d5e;
    }
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
    pLStack_214 = pLStack_1e0;
    if (pNVar31 != (NetworkManager *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      NetworkManager::SendRequest(pNVar31,pTVar49,(void *)0x0);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pvVar35 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar35,*(void **)puVar16);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar30 != (GameApp *)0x0) {
        pWVar26 = (Weapon *)0xffffffff;
        pLStack_c0 = (LocalPlayer *)0xffffffff;
        pUVar33 = GameApp::GetUserState(pGVar30,(void *)0x0);
        __this = (LocalPlayer *)puVar4;
        if (pUVar33 == (UserState *)0x0) goto LAB_00072d64;
        __this_04 = pUVar33->weaponUpgrade;
        if (__this_04 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pTVar49 = (Timer *)func_0x00e919f4(*(undefined4 *)puVar18);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pTVar49,pvVar35,(void *)0x0)
          ;
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97f1c();
          }
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          __this = (LocalPlayer *)puVar4;
          pLStack_214 = pLStack_1e0;
          if (pGVar30 != (GameApp *)0x0) {
            pWVar26 = (Weapon *)0xffffffff;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pNVar31 = GameApp::GetNetworkManager(pGVar30,(void *)0x0);
            pLStack_214 = pLStack_1e0;
            if (pNVar31 != (NetworkManager *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              NetworkManager::SendRequest(pNVar31,pTVar49,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_c4);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pLVar29 = (LocalPlayer *)0xffffffff;
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          pLVar43 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pLStack_c0 = (LocalPlayer *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pLVar43,(void *)0x0);
          puVar17 = PTR_DAT_0127cfc4;
          level = (Timer *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar15;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)level) goto LAB_00072cb4;
            uVar27 = *(undefined4 *)puVar5;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e87108(uVar27);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            piVar37 = (int *)func_0x00e860a0(uVar27,6);
            pTVar49 = level;
            __this = (LocalPlayer *)puVar4;
            pLStack_214 = pLStack_1e0;
            if (piVar37 == (int *)0x0) break;
            if (piVar37[3] == 0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            puVar38 = *(undefined4 **)puVar17;
            pLVar40 = pLVar29;
            if (puVar38 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              pLStack_214 = pLStack_1e0;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar17;
            }
            piVar37[4] = iVar28;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pTStack_1cc = level;
            pLStack_214 = (LocalPlayer *)func_0x00e91990(*(undefined4 *)puVar4,&pTStack_1cc);
            if ((uint)piVar37[3] < 2) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            pTVar49 = (Timer *)puVar4;
            if (pLStack_214 != (LocalPlayer *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),pLStack_214->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[5] = (int)pLStack_214;
            if ((uint)piVar37[3] < 3) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            __this = pLStack_1e0;
            if (pLStack_1e0->klass == (undefined4 *)0x0) {
              pvVar50 = (void *)0x0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                       *(undefined4 *)pLStack_1e0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar50 = pLStack_1e0->klass;
            }
            piVar37[6] = (int)pvVar50;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iStack_1d0 = WeaponUpgrade::GetDamage(__this_04,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d0);
            if ((uint)piVar37[3] < 4) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar38 != (undefined4 *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[7] = (int)puVar38;
            if ((uint)piVar37[3] < 5) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (pLStack_1e0->klass == (undefined4 *)0x0) {
              pvVar50 = (void *)0x0;
            }
            else {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),
                                       *(undefined4 *)pLStack_1e0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar50 = pLStack_1e0->klass;
            }
            piVar37[8] = (int)pvVar50;
            __this = pLVar43;
            if (pLVar43 == (LocalPlayer *)0x0) break;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iStack_1d4 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pLVar43,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            puVar38 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1d4);
            if ((uint)piVar37[3] < 6) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89b48();
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar38 != (undefined4 *)0x0) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar37 + 0x18),*puVar38);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar37[9] = (int)puVar38;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pLStack_c0 = (LocalPlayer *)0xffffffff;
              func_0x00e97f1c();
            }
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pSVar32 = System.String::Concat((void *)0x0,piVar37,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_04,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            __this = (LocalPlayer *)
                     WeaponUpgradeVerify::GetDamage
                               ((WeaponUpgradeVerify *)pLVar43,(int)level,(void *)0x0);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            VerifyData::_ctor(pVVar39,(int)level,iVar28,(int)__this,(void *)0x0);
            pTVar49 = level;
            pLStack_214 = (LocalPlayer *)puVar4;
            if (pvVar35 == (void *)0x0) break;
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            func_0x00e97d5c(&pUStack_e0,0x16);
            pLStack_c0 = (LocalPlayer *)0xffffffff;
            (*(code *)*puStack_dc)(pUStack_e0,pVVar39);
            level = (Timer *)((int)&level->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pLStack_c0 = (LocalPlayer *)pWVar26;
    func_0x00e899f0();
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e0bfa0();
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00047c54(uStack_210);
LAB_00072d80:
    pLVar40 = pLStack_214;
    pLStack_c0 = __this;
    func_0x00e899f0();
  }
  else {
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)Weapon::get_GunID(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLVar40 = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    WeaponVerify::_ctor((WeaponVerify *)pLVar40,(int)pWVar26,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pLVar43 = pLStack_1e0;
    if (pWVar41 == (Weapon *)0x0) {
LAB_00072d5e:
      pLStack_214 = pLVar43;
      pLStack_c0 = (LocalPlayer *)pTVar49;
      func_0x00e899f0();
      pLVar29 = pLVar40;
      goto LAB_00072d64;
    }
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    iStack_190 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pvVar50 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_190);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97f1c();
    }
    pTVar49 = (Timer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar50,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    pLVar43 = pLStack_214;
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        pUVar42 = pWVar26->klass;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    pUVar42 = (UnityEngine_CharacterController *)0x0;
LAB_00071d12:
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    pLVar29 = pLVar40;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetRange(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_194);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pTVar49 = (Timer *)0xffffffff;
    if (pLStack_1e0->klass != (undefined4 *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      if (iVar28 == 1) {
        pvVar50 = pLStack_1e0->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar50 = (void *)0x0;
LAB_00071da2:
    *(void **)&__this->seatID = pvVar50;
    if (pLVar40 == (LocalPlayer *)0x0) goto LAB_00072d38;
    pUStack_198 = pLVar40->playerObj;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_198);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetDamageInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_19c);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pUStack_1a0 = pLVar40->playerTransform;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_1a0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1a4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pUStack_1a8 = pLVar40->cc;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pUStack_1a8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDuration(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1ac);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    iStack_1b0 = pLVar40->userID;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&iStack_1b0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1b4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    uStack_1b8 = *(undefined4 *)&pLVar40->seatID;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&uStack_1b8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1bc);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pWStack_1c0 = pLVar40->weapon;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pWStack_1c0);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar26 = *(Weapon **)puVar5;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e87108(pWVar26);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e860a0(pWVar26,4);
    if (__this == (LocalPlayer *)0x0) goto LAB_00072d5e;
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    pWVar26 = (Weapon *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      pUVar42 = (UnityEngine_CharacterController *)0x0;
    }
    else {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      pUVar42 = pWVar26->klass;
    }
    __this->cc = pUVar42;
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = (Timer *)0xffffffff;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSpeedDrag(pWVar26,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,auStack_1c4);
    if (__this->playerTransform < (UnityEngine_Transform *)0x2) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    __this->userID = (int)pWVar26;
    if (__this->playerTransform < (UnityEngine_Transform *)0x3) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pLStack_1e0->klass == (undefined4 *)0x0) {
      pvVar50 = (void *)0x0;
    }
    else {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),
                               *(undefined4 *)pLStack_1e0->klass);
      pTVar49 = (Timer *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar50 = pLStack_1e0->klass;
    }
    *(void **)&__this->seatID = pvVar50;
    pvStack_1c8 = pLVar40->weaponList;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e91990(pLStack_214->klass,&pvStack_1c8);
    if (__this->playerTransform < (UnityEngine_Transform *)0x4) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89b48();
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e89944();
    }
    if (pWVar26 != (Weapon *)0x0) {
      pTVar49 = (Timer *)0xffffffff;
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)__this->klass + 0x18),pWVar26->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pTVar49 = (Timer *)0xffffffff;
    __this->weapon = pWVar26;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pSVar32 = System.String::Concat((void *)0x0,__this,(void *)0x0);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar32,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar26 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar26 == (Weapon *)0x0) goto LAB_00072d38;
    __this = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetRange(pWVar26,(void *)0x0);
    uVar27 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar27,pLVar40->playerObj);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)pWVar26,iVar28,0,realValue_01,verifyValue,method_00);
    pTVar49 = method_00;
    if (pvVar35 == (void *)0x0) goto LAB_00072d80;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,pWVar26);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetDamageInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->playerTransform);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,1,realValue_02,verifyValue_00,method_01);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_01;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_01;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDamageInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->cc);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,2,realValue_03,verifyValue_01,method_02);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_02;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_02;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetSplashDuration(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->userID);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,3,realValue_04,verifyValue_02,method_03);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_03;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pLStack_214 = (LocalPlayer *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_03;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetBombRangeInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,*(undefined4 *)&pLVar40->seatID);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,4,realValue_05,verifyValue_03,method_04);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_04;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pWVar26 = (Weapon *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_04;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d64;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pWVar41,(void *)0x0);
    unaff_d8 = CONCAT44(uVar27,pLVar40->weapon);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    __this = (LocalPlayer *)func_0x00e919f4(*(undefined4 *)puVar20);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    VerifyData::_ctor((VerifyData *)__this,iVar28,5,realValue_06,verifyValue_04,method_05);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    (*(code *)*puStack_dc)(pUStack_e0,__this);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_05;
    pLStack_214 = pLVar40;
    if (pWVar41 == (Weapon *)0x0) goto LAB_00072d38;
    pLVar29 = (LocalPlayer *)0xffffffff;
    pLStack_c0 = (LocalPlayer *)0xffffffff;
    pWVar26 = (Weapon *)0x0;
    iVar28 = Weapon::get_GunID(pWVar41,(void *)0x0);
    pWVar41 = pUStack_d8[1].m_UnityRuntimeReferenceData.cachedPtr;
    pTVar49 = method_05;
    if (pWVar41 != (Weapon *)0x0) {
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      Weapon::GetSpeedDrag(pWVar41,(void *)0x0);
      unaff_d8 = CONCAT44(uVar27,pLVar40->weaponList);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      pVVar39 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      VerifyData::_ctor(pVVar39,iVar28,6,realValue_07,verifyValue_05,method_06);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      func_0x00e97d5c(&pUStack_e0,0x16,pvVar35);
      pLStack_c0 = (LocalPlayer *)0xffffffff;
      (*(code *)*puStack_dc)(pUStack_e0,pVVar39);
      goto LAB_0007291c;
    }
  }
  pLStack_c0 = pLVar29;
  iVar28 = func_0x00e899f0();
  uStackY_274 = 0x72d8f;
  uStackY_294 = unaff_d8;
  pLStackY_28c = pLVar40;
  pLStackY_288 = pLVar29;
  pWStackY_284 = pWVar26;
  pTStackY_280 = pTVar49;
  pLStackY_27c = __this;
  ppTStackY_278 = &pTStack_38;
  if (cRam0141c4cc == '\0') {
    uVar27 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar27;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar24 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar24) {
    return;
  }
  __this_05 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_05 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar24 = TimeManager::get_NetworkTimeSynchronized(__this_05,(void *)0x0);
  if (!bVar24) {
    return;
  }
  iVar44 = *(int *)(iVar28 + 0x168);
  pvVar35 = extraout_r1_10;
  if (iVar44 != 0) {
    pvVar35 = *(void **)(iVar28 + 0xc);
  }
  if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
  pvVar50 = *(void **)(iVar44 + 8);
  UVar1 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_2ac + 0xc),pvVar35)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar24 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar50);
  if (bVar24) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2c4 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_2c4,*(void **)(iVar28 + 0xc));
    __this_06 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_06,UVar1,elurAngles,(void *)auStackY_2c4._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_06,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar44 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2dc + 0xc),*(void **)(iVar28 + 0xc));
    pvVar35 = extraout_r1_12;
    if (iVar44 != 0) {
      auVar53._0_8_ = uStackY_2cc;
      *(undefined4 *)(iVar44 + 8) = auStackY_2dc._12_4_;
      *(undefined8 *)(iVar44 + 0xc) = uStackY_2cc;
      pvVar35 = *(void **)(iVar28 + 0xc);
    }
    if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
    iVar44 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2dc,pvVar35);
    if (iVar44 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar44 + 0x14) = auStackY_2dc._4_4_;
  }
  else {
    iVar44 = *(int *)(iVar28 + 0x168);
    pvVar35 = extraout_r1_11;
    if (iVar44 != 0) {
      pvVar35 = *(void **)(iVar28 + 0xc);
    }
    if (iVar44 == 0 || pvVar35 == (void *)0x0) goto LAB_00072f06;
    fVar51 = *(float *)(iVar44 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2ac,pvVar35);
    if (fVar51 != (float)auStackY_2ac._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  pLVar29 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar27 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar27;
    uVar27 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar27;
    cRam0141c4bc = '\x01';
  }
  if (pLVar29->hpRecoveryTimer != (Timer *)0x0) {
    bVar24 = Timer::Ready(pLVar29->hpRecoveryTimer,(void *)0x0);
    if (!bVar24) {
      return;
    }
    bVar24 = Player::InPlayingState((Player *)pLVar29,method_07);
    if (!bVar24) {
      return;
    }
    if (pLVar29->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pLVar29->playerSkill,7,method_08);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar30 != (GameApp *)0x0) &&
          (__this_07 = GameApp::GetGameWorld(pGVar30,(void *)0x0), __this_07 != (GameWorld *)0x0))
         && (pTVar45 = GameWorld::get_TeamSkills(__this_07,(void *)0x0), pTVar45 != (TeamSkill *)0x0
            )) {
        fVar51 = pTVar45->teamHpRecovery;
        pGVar30 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar30 != (GameApp *)0x0) &&
           (__this_08 = GameApp::GetGameMode(pGVar30,(void *)0x0), __this_08 != (GameMode *)0x0)) {
          uVar52 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar51),2);
          pvVar35 = (void *)uVar52;
          bVar24 = GameMode::IsVSMode(__this_08,(void *)0x0);
          fVar51 = extraout_s0_00;
          if (bVar24) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar51 = (float)func_0x00e97f1c();
            }
            fVar51 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar51,pvVar35);
            pvVar35 = extraout_r0_02;
          }
          RecoveHP(pLVar29,fVar51,pvVar35);
          if (pLVar29->hpRecoveryTimer != (Timer *)0x0) {
            pTVar48 = pLVar29->hpRecoveryTimer->info;
            fVar51 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar48 != (TimerInfo *)0x0) {
              pTVar48->lastDoTime = extraout_r0_03;
              return;
            }
            iVar28 = func_0x00e899f0(fVar51,extraout_s1_00);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar51 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar52 = auVar53._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar52 = CONCAT44(extraout_r0_05,extraout_r0_05);
                  fVar51 = *(float *)(iVar28 + 8);
                }
                uVar52 = FloatVectorSub(uVar52,CONCAT44(extraout_s1_02,fVar51),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar52,(int)((ulonglong)uVar52 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar27 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar27;
                  uVar27 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar27;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar14 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar14;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar52 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar52) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__SendVerifyData (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6c7ac

/* WARNING: Removing unreachable block (ram,0x00071b08) */
/* WARNING: Removing unreachable block (ram,0x00071b12) */
/* WARNING: Removing unreachable block (ram,0x00071b7e) */
/* WARNING: Removing unreachable block (ram,0x00071b80) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendVerifyData(LocalPlayer *__this,void *method)

{
  undefined1 *puVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  bool bVar23;
  byte bVar24;
  undefined4 uVar25;
  GameApp *pGVar26;
  System_String *pSVar27;
  int iVar28;
  Armor *pAVar29;
  void *pvVar30;
  ArmorVerify *__this_00;
  SendUdidVerifyDataRequest *pSVar31;
  NetworkManager *pNVar32;
  UnityEngine_GUILayoutEntry *pUVar33;
  int *piVar34;
  undefined4 *puVar35;
  undefined4 extraout_r0;
  float realValue;
  VerifyData *pVVar36;
  undefined4 extraout_r0_00;
  float realValue_00;
  WeaponVerify *pWVar37;
  SendUdidVerifyDataRequest *method_00;
  SendUdidVerifyDataRequest *method_01;
  SendUdidVerifyDataRequest *method_02;
  SendUdidVerifyDataRequest *method_03;
  SendUdidVerifyDataRequest *method_04;
  SendUdidVerifyDataRequest *method_05;
  void *method_06;
  UserState *pUVar38;
  WeaponUpgrade *__this_01;
  WeaponVerify *pWVar39;
  TimeManager *__this_02;
  int iVar40;
  SendTransformStateRequest *__this_03;
  LocalPlayer *__this_04;
  undefined4 extraout_r0_01;
  GameWorld *__this_05;
  TeamSkill *pTVar41;
  GameMode *__this_06;
  void *extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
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
  void *extraout_r1_10;
  void *extraout_r1_11;
  void *extraout_r1_12;
  void *method_07;
  UnityEngine_GUILayoutEntry *extraout_r2;
  ArmorVerify *__this_07;
  ArmorVerify *extraout_r2_00;
  UnityEngine_GUILayoutEntry *extraout_r2_01;
  int *extraout_r2_02;
  int *extraout_r2_03;
  UnityEngine_GUILayoutEntry *extraout_r2_04;
  ArmorRewardsVerify *extraout_r2_05;
  ArmorRewardsVerify *extraout_r2_06;
  void *method_08;
  int *piVar42;
  int *extraout_r3;
  int *extraout_r3_00;
  TimerInfo *pTVar43;
  SendUdidVerifyDataRequest *pSVar44;
  void *pvVar45;
  WeaponVerify *unaff_r6;
  WeaponVerify *unaff_r8;
  WeaponVerify *pWVar46;
  float realValue_01;
  float realValue_02;
  float realValue_03;
  float realValue_04;
  float realValue_05;
  float realValue_06;
  float realValue_07;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float verifyValue;
  float verifyValue_00;
  float verifyValue_01;
  float verifyValue_02;
  float verifyValue_03;
  float verifyValue_04;
  float verifyValue_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar47;
  undefined8 unaff_d8;
  undefined8 uVar48;
  undefined8 unaff_d9;
  undefined1 auVar49 [16];
  longlong lVar50;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStackY_2ac [16];
  undefined8 uStackY_29c;
  undefined1 auStackY_294 [24];
  undefined1 auStackY_27c [24];
  undefined8 uStackY_264;
  WeaponVerify *pWStackY_25c;
  WeaponVerify *pWStackY_258;
  VerifyData *pVStackY_254;
  SendUdidVerifyDataRequest *pSStackY_250;
  WeaponVerify *pWStackY_24c;
  undefined1 *puStackY_248;
  undefined4 uStackY_244;
  ArmorRewardsVerify *pAStack_208;
  WeaponVerify *pWStack_1e4;
  undefined4 uStack_1e0;
  ArmorRewards *pAStack_1d4;
  WeaponVerify *pWStack_1b0;
  int iStack_1a4;
  int iStack_1a0;
  SendUdidVerifyDataRequest *pSStack_19c;
  float fStack_198;
  undefined1 auStack_194 [4];
  float fStack_190;
  undefined1 auStack_18c [4];
  float fStack_188;
  undefined1 auStack_184 [4];
  float fStack_180;
  undefined1 auStack_17c [4];
  float fStack_178;
  undefined1 auStack_174 [4];
  float fStack_170;
  undefined1 auStack_16c [4];
  float fStack_168;
  undefined1 auStack_164 [4];
  int iStack_160;
  undefined8 uStack_15c;
  undefined8 uStack_154;
  undefined1 auStack_14c [4];
  float fStack_148;
  float fStack_144;
  int iStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  float fStack_134;
  float fStack_130;
  undefined8 uStack_12c;
  undefined8 uStack_124;
  undefined1 auStack_11c [4];
  float fStack_118;
  float fStack_114;
  byte abStack_110 [4];
  int iStack_10c;
  SendUdidVerifyDataRequest SStack_108;
  float fStack_fc;
  undefined1 auStack_f8 [20];
  void *pvStack_e4;
  void *pvStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 *puStack_d4;
  float fStack_d0;
  undefined4 *puStack_cc;
  float fStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  LocalPlayer *pLStack_a8;
  SendUdidVerifyDataRequest *pSStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  SendUdidVerifyDataRequest *pSStack_98;
  undefined1 auStack_94 [4];
  WeaponVerify *pWStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  puVar1 = auStack_68 + 0x60;
  puStack_6c = auStackY_27c + 0x3c;
  pSVar44 = (SendUdidVerifyDataRequest *)(uint)bRam0141c4c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257e7c;
  puStack_70 = &UNK_00071963;
  pLStack_a8 = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  if (pSVar44 == (SendUdidVerifyDataRequest *)0x0) {
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xcd);
    unaff_r6 = (WeaponVerify *)0x1;
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe8);
    *(undefined4 *)PTR_DAT_0127cbe0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe9);
    *(undefined4 *)PTR_DAT_0127c988 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xea);
    *(undefined4 *)PTR_DAT_0127ca30 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xeb);
    *(undefined4 *)PTR_DAT_0127ca3c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xec);
    *(undefined4 *)PTR_DAT_0127cc9c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xe6);
    *(undefined4 *)PTR_DAT_0127cd20 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xed);
    *(undefined4 *)PTR_DAT_0127caf8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xee);
    *(undefined4 *)PTR_DAT_0127cc8c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xef);
    *(undefined4 *)PTR_DAT_0127c984 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xf0);
    *(undefined4 *)PTR_DAT_0127cd28 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e7f8(0xf1);
    *(undefined4 *)PTR_DAT_0127cd24 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000111);
    *(undefined4 *)PTR_DAT_0127cba8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000112);
    *(undefined4 *)PTR_DAT_0127cb78 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000113);
    *(undefined4 *)PTR_DAT_0127cae4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8e864(0x80000114);
    *(undefined4 *)PTR_DAT_0127cad0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x137);
    *(undefined4 *)PTR_DAT_0127cf9c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x8f);
    *(undefined4 *)PTR_DAT_0127c93c = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x138);
    *(undefined4 *)PTR_DAT_0127cfa0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x139);
    *(undefined4 *)PTR_DAT_0127cfa4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13a);
    *(undefined4 *)PTR_DAT_0127cfa8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13b);
    *(undefined4 *)PTR_DAT_0127cfac = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13c);
    *(undefined4 *)PTR_DAT_0127cfb0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13d);
    *(undefined4 *)PTR_DAT_0127cfb4 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13e);
    *(undefined4 *)PTR_DAT_0127cfb8 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x13f);
    *(undefined4 *)PTR_DAT_0127cfbc = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x140);
    *(undefined4 *)PTR_DAT_0127cfc0 = uVar25;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    uVar25 = func_0x00e8f1d0(0x141);
    bRam0141c4c4 = 1;
    *(undefined4 *)PTR_DAT_0127cfc4 = uVar25;
  }
  auVar49 = (undefined1  [16])0x0;
  pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
  auStack_f8._16_4_ = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e0 = (void *)0x0;
  fStack_dc = 0.0;
  auStack_f8._0_4_ = (void *)0x0;
  auStack_f8._4_4_ = (void *)0x0;
  auStack_f8._8_4_ = 0.0;
  auStack_f8._12_4_ = 0.0;
  pWStack_1e4 = unaff_r8;
  if (pLStack_a8->sendingVerifyTimer != (Timer *)0x0) {
    pWStack_90 = (WeaponVerify *)0xffffffff;
    bVar23 = Timer::Ready(pLStack_a8->sendingVerifyTimer,(void *)0x0);
    if (!bVar23) goto LAB_00072d0e;
    if (pLStack_a8->sendingVerifyTimer != (Timer *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      Timer::Do(pLStack_a8->sendingVerifyTimer,(void *)0x0);
      puVar14 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        pWStack_90 = (WeaponVerify *)0xffffffff;
        func_0x00e97f1c();
      }
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSVar27 = GameApp::get_UUID(pGVar26,(void *)0x0);
        puVar6 = PTR_DAT_0127c380;
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97f1c();
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        bVar23 = System.String::IsNullOrEmpty((void *)0x0,pSVar27,(void *)0x0);
        puVar17 = PTR_DAT_0127cbe0;
        if (bVar23) goto LAB_00072d0e;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSStack_a4 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbe0);
        puVar16 = PTR_DAT_0127cba8;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        System.Collections.Generic.List<Cookie>::_ctor(pSStack_a4,*(void **)PTR_DAT_0127cba8);
        puVar22 = PTR_DAT_0127cfa0;
        puVar21 = PTR_DAT_0127cf9c;
        puVar20 = PTR_DAT_0127cd20;
        puVar19 = PTR_DAT_0127cc9c;
        puVar18 = PTR_DAT_0127cc8c;
        puVar15 = PTR_DAT_0127cb44;
        puVar13 = PTR_DAT_0127caf8;
        puVar12 = PTR_DAT_0127cae4;
        puVar11 = PTR_DAT_0127cad0;
        puVar10 = PTR_DAT_0127ca3c;
        puVar9 = PTR_DAT_0127ca30;
        puVar8 = PTR_DAT_0127c988;
        puVar7 = PTR_DAT_0127c984;
        pWStack_1e4 = (WeaponVerify *)PTR_DAT_0127c378;
        puVar5 = PTR_DAT_0127c370;
        puVar4 = PTR_DAT_0127c318;
        puVar3 = PTR_DAT_0127c314;
        pWStack_1b0 = (WeaponVerify *)PTR_DAT_0127c93c;
        uStack_1e0 = 0;
        iStack_9c = 0;
        while( true ) {
          pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
          iVar28 = *(int *)puVar15;
          uStack_a0 = 0;
          if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97f1c();
            iVar28 = *(int *)puVar15;
          }
          pSVar44 = pSStack_a4;
          unaff_r6 = pWStack_1b0;
          if (*(int *)(*(int *)(iVar28 + 0x50) + 8) <= iStack_9c) break;
          pSVar44 = (SendUdidVerifyDataRequest *)0x0;
          if (pLStack_a8->userState == (UserState *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pAVar29 = UserState::GetArmor(pLStack_a8->userState,iStack_9c,(void *)0x0);
          unaff_r6 = (WeaponVerify *)0x0;
          if (pAVar29 == (Armor *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pvVar30 = Armor::GetSkills(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pSVar44 = (SendUdidVerifyDataRequest *)Armor::GetArmorType(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          bVar24 = Armor::GetArmorID(pAVar29,(void *)0x0);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          __this_00 = (ArmorVerify *)func_0x00e919f4(*(undefined4 *)puVar8);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          ArmorVerify::_ctor(__this_00,(int)pSVar44,(int)(uint)bVar24,(void *)0x0);
          unaff_r6 = (WeaponVerify *)(uint)bVar24;
          if (pvVar30 == (void *)0x0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          System.Collections.Generic.List<Cookie>::GetEnumerator(&SStack_108,pvVar30);
          auStack_f8._16_4_ = SStack_108.klass;
          pvStack_e4 = SStack_108.monitor;
          pvStack_e0 = SStack_108.mDataList;
          fStack_dc = fStack_fc;
          while( true ) {
            pWStack_90 = (WeaponVerify *)0x51;
            bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                               (auStack_f8 + 0x10,*(void **)puVar11);
            if (!bVar23) break;
            pWStack_90 = (WeaponVerify *)0x52;
            pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (auStack_f8 + 0x10,*(void **)puVar12);
            if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
              pWStack_90 = (WeaponVerify *)0x1;
              func_0x00e899f0();
              pUVar33 = extraout_r2;
            }
            if ((0x1b < (uint)pUVar33->minWidth) ||
               ((1 << ((uint)pUVar33->minWidth & 0xff) & 0xc000038U) == 0)) {
              uVar25 = *(undefined4 *)puVar5;
              pWStack_90 = (WeaponVerify *)0x2;
              func_0x00e87108(uVar25);
              pWStack_90 = (WeaponVerify *)0x3;
              piVar34 = (int *)func_0x00e860a0(uVar25,10);
              if (piVar34 == (int *)0x0) {
                pWStack_90 = (WeaponVerify *)0x4;
                func_0x00e899f0();
                piVar34 = extraout_r1;
              }
              if (piVar34[3] == 0) {
                pWStack_90 = (WeaponVerify *)0x5;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x6;
                func_0x00e89944();
              }
              puVar35 = *(undefined4 **)puVar21;
              if (puVar35 == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x7;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,*(undefined4 *)puVar21);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x8;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x9;
                  lVar50 = func_0x00047c54();
                }
              }
              piVar34 = (int *)((ulonglong)lVar50 >> 0x20);
              piVar34[4] = (int)lVar50;
              pWStack_90 = (WeaponVerify *)0xa;
              iStack_10c = Armor::GetArmorType(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0xb;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar9,&iStack_10c);
              if (iVar28 == 0) {
                pWStack_90 = (WeaponVerify *)0xc;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0xd;
              func_0x00e97d5c(&fStack_d8,3);
              pWStack_90 = (WeaponVerify *)0xe;
              puVar35 = (undefined4 *)(*(code *)*puStack_d4)(fStack_d8);
              if ((uint)piVar34[3] < 2) {
                pWStack_90 = (WeaponVerify *)0xf;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x10;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x11;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x12;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x13;
                  func_0x00047c54();
                  puVar35 = extraout_r1_00;
                }
              }
              piVar34[5] = (int)puVar35;
              if ((uint)piVar34[3] < 3) {
                pWStack_90 = (WeaponVerify *)0x14;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x15;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x16;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x17;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x18;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x18) = (int)lVar50;
              pWStack_90 = (WeaponVerify *)0x19;
              abStack_110[0] = Armor::GetArmorID(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x1a;
              puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar10,abStack_110);
              if ((uint)piVar34[3] < 4) {
                pWStack_90 = (WeaponVerify *)0x1b;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x1c;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x1d;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x1e;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x1f;
                  func_0x00047c54();
                  puVar35 = extraout_r1_01;
                }
              }
              piVar34[7] = (int)puVar35;
              if ((uint)piVar34[3] < 5) {
                pWStack_90 = (WeaponVerify *)0x20;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x21;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x22;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x23;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x24;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x20) = (int)lVar50;
              fStack_114 = pUVar33->minWidth;
              pWStack_90 = (WeaponVerify *)0x25;
              iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_114);
              if (iVar28 == 0) {
                pWStack_90 = (WeaponVerify *)0x26;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0x27;
              func_0x00e97d5c(&fStack_d0,3);
              pWStack_90 = (WeaponVerify *)0x28;
              puVar35 = (undefined4 *)(*(code *)*puStack_cc)(fStack_d0);
              if ((uint)piVar34[3] < 6) {
                pWStack_90 = (WeaponVerify *)0x29;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x2a;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x2b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x2c;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x2d;
                  func_0x00047c54();
                  puVar35 = extraout_r1_02;
                }
              }
              piVar34[9] = (int)puVar35;
              if ((uint)piVar34[3] < 7) {
                pWStack_90 = (WeaponVerify *)0x2e;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x2f;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(piVar34) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x30;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(piVar34,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x31;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x32;
                  lVar50 = func_0x00047c54();
                }
              }
              *(int *)((int)((ulonglong)lVar50 >> 0x20) + 0x28) = (int)lVar50;
              fStack_118 = pUVar33->maxWidth;
              pWStack_90 = (WeaponVerify *)0x33;
              puVar35 = (undefined4 *)func_0x00e91990(pWStack_1e4->klass,&fStack_118);
              if ((uint)piVar34[3] < 8) {
                pWStack_90 = (WeaponVerify *)0x34;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x35;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x36;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x37;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x38;
                  func_0x00047c54();
                  puVar35 = extraout_r1_03;
                }
              }
              piVar34[0xb] = (int)puVar35;
              if ((uint)piVar34[3] < 9) {
                pWStack_90 = (WeaponVerify *)0x39;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x3a;
                func_0x00e89944();
              }
              if (pWStack_1b0->klass == (undefined4 *)0x0) {
                lVar50 = ZEXT48(pWStack_1b0) << 0x20;
              }
              else {
                pWStack_90 = (WeaponVerify *)0x3b;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                         *(undefined4 *)pWStack_1b0->klass);
                if (iVar28 == 1) {
                  lVar50 = CONCAT44(pWStack_1b0,pWStack_1b0->klass);
                }
                else {
                  pWStack_90 = (WeaponVerify *)0x3c;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x3d;
                  lVar50 = func_0x00047c54();
                }
              }
              pWStack_1b0 = (WeaponVerify *)((ulonglong)lVar50 >> 0x20);
              piVar34[0xc] = (int)lVar50;
              __this_07 = __this_00;
              if (__this_00 == (ArmorVerify *)0x0) {
                pWStack_90 = (WeaponVerify *)0x3e;
                func_0x00e899f0();
                __this_07 = extraout_r2_00;
              }
              pWStack_90 = (WeaponVerify *)0x3f;
              ArmorVerify::GetSkill(__this_07,(int)pUVar33->minWidth,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x40;
              puVar35 = (undefined4 *)
                        func_0x00e91990(extraout_r0,extraout_r0,pWStack_1e4->klass,auStack_11c);
              if ((uint)piVar34[3] < 10) {
                pWStack_90 = (WeaponVerify *)0x41;
                func_0x00e89b48();
                pWStack_90 = (WeaponVerify *)0x42;
                func_0x00e89944();
              }
              if (puVar35 != (undefined4 *)0x0) {
                pWStack_90 = (WeaponVerify *)0x43;
                iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
                if (iVar28 == 0) {
                  pWStack_90 = (WeaponVerify *)0x44;
                  func_0x00e89c8c();
                  pWStack_90 = (WeaponVerify *)0x45;
                  func_0x00047c54();
                  puVar35 = extraout_r1_04;
                }
              }
              piVar34[0xd] = (int)puVar35;
              if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
                pWStack_90 = (WeaponVerify *)0x46;
                func_0x00e97f1c();
              }
              pWStack_90 = (WeaponVerify *)0x47;
              pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x48;
              UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x49;
              iVar28 = Armor::GetArmorType(pAVar29,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x4a;
              bVar24 = Armor::GetArmorID(pAVar29,(void *)0x0);
              pvVar30 = (void *)pUVar33->maxWidth;
              unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar30);
              fVar47 = pUVar33->minWidth;
              pWStack_90 = (WeaponVerify *)0x4b;
              ArmorVerify::GetSkill(__this_00,(int)fVar47,(void *)0x0);
              pWStack_90 = (WeaponVerify *)0x4c;
              pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
              pWStack_90 = (WeaponVerify *)0x4d;
              VerifyData::_ctor(pVVar36,iVar28,bVar24,(int)fVar47,realValue,realValue,pvVar30);
              if (pSStack_a4 == (SendUdidVerifyDataRequest *)0x0) {
                pWStack_90 = (WeaponVerify *)0x4e;
                func_0x00e899f0();
              }
              pWStack_90 = (WeaponVerify *)0x4f;
              func_0x00e97d5c(&fStack_c8,0x16,pSStack_a4);
              pWStack_90 = (WeaponVerify *)0x50;
              (*(code *)*puStack_c4)(fStack_c8,pVVar36);
            }
          }
          uStack_12c = CONCAT44(pvStack_e4,auStack_f8._16_4_);
          auVar49._8_4_ = pvStack_e0;
          auVar49._0_8_ = uStack_12c;
          auVar49._12_4_ = fStack_dc;
          uStack_124 = auVar49._8_8_;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
          pSVar44 = &SStack_108;
          unaff_r6 = pWStack_1b0;
          pWVar46 = (WeaponVerify *)(auStack_f8 + 0x10);
          if (iVar28 == 0) goto LAB_00072d38;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar3);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          (*(code *)*puStack_ac)(uStack_b0);
          iStack_9c = iStack_9c + 1;
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pSVar31 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
        pWStack_90 = (WeaponVerify *)0xffffffff;
        SendUdidVerifyDataRequest::_ctor(pSVar31,pSVar44,(void *)0x0);
        if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          func_0x00e97f1c();
        }
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar26 != (GameApp *)0x0) {
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
          pWVar46 = pWStack_1b0;
          if (pNVar32 != (NetworkManager *)0x0) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            NetworkManager::SendRequest(pNVar32,pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSStack_98 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar17);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            System.Collections.Generic.List<Cookie>::_ctor(pSStack_98,*(void **)puVar16);
            if (pLStack_a8->userState != (UserState *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              bVar23 = UserState::ArmorInOneCollection(pLStack_a8->userState,(void *)0x0);
              if (!bVar23) goto LAB_00071b86;
              if (pLStack_a8->userState != (UserState *)0x0) {
                pWStack_90 = (WeaponVerify *)0xffffffff;
                pAVar29 = UserState::GetArmor(pLStack_a8->userState,0,(void *)0x0);
                unaff_r6 = (WeaponVerify *)auStack_f8;
                if (pAVar29 != (Armor *)0x0) {
                  pWStack_90 = (WeaponVerify *)0xffffffff;
                  bVar24 = Armor::GetArmorGroupID(pAVar29,(void *)0x0);
                  if (pLStack_a8->userState != (UserState *)0x0) {
                    pWStack_90 = (WeaponVerify *)0xffffffff;
                    pvVar30 = UserState::GetArmorRewards(pLStack_a8->userState,(void *)0x0);
                    if (pvVar30 != (void *)0x0) {
                      pWStack_90 = (WeaponVerify *)0xffffffff;
                      func_0x00e97d5c(&uStack_b0,0x1f);
                      pWStack_90 = (WeaponVerify *)0xffffffff;
                      pAStack_1d4 = (ArmorRewards *)(*(code *)*puStack_ac)(uStack_b0,bVar24);
                      pSVar44 = (SendUdidVerifyDataRequest *)0x0;
                      if (pAStack_1d4 != (ArmorRewards *)0x0) {
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pvVar30 = ArmorRewards::GetSkills(pAStack_1d4,(void *)0x0);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pSVar44 = (SendUdidVerifyDataRequest *)
                                  ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        pAStack_208 = (ArmorRewardsVerify *)func_0x00e919f4(*(undefined4 *)puVar7);
                        pWStack_90 = (WeaponVerify *)0xffffffff;
                        ArmorRewardsVerify::_ctor(pAStack_208,(int)pSVar44,(void *)0x0);
                        if (pvVar30 != (void *)0x0) {
                          pWStack_90 = (WeaponVerify *)0xffffffff;
                          System.Collections.Generic.List<Cookie>::GetEnumerator
                                    (&pvStack_13c,pvVar30);
                          auStack_f8._0_4_ = pvStack_13c;
                          auStack_f8._4_4_ = pvStack_138;
                          auStack_f8._8_4_ = fStack_134;
                          auStack_f8._12_4_ = fStack_130;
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
  pWStack_90 = (WeaponVerify *)0x93;
  bVar23 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                     (auStack_f8,*(void **)puVar11);
  if (bVar23) {
    pWStack_90 = (WeaponVerify *)0x94;
    pUVar33 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                        (auStack_f8,*(void **)puVar12);
    if (pUVar33 == (UnityEngine_GUILayoutEntry *)0x0) {
      pWStack_90 = (WeaponVerify *)0x53;
      func_0x00e899f0();
      pUVar33 = extraout_r2_01;
    }
    if ((0x1b < (uint)pUVar33->minWidth) ||
       ((1 << ((uint)pUVar33->minWidth & 0xff) & 0xc000038U) == 0)) {
      uVar25 = *(undefined4 *)puVar5;
      pWStack_90 = (WeaponVerify *)0x54;
      func_0x00e87108(uVar25);
      pWStack_90 = (WeaponVerify *)0x55;
      piVar34 = (int *)func_0x00e860a0(uVar25,8);
      if (piVar34 == (int *)0x0) {
        pWStack_90 = (WeaponVerify *)0x56;
        func_0x00e899f0();
        piVar34 = extraout_r1_05;
      }
      if (piVar34[3] == 0) {
        pWStack_90 = (WeaponVerify *)0x57;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x58;
        func_0x00e89944();
      }
      puVar35 = *(undefined4 **)puVar22;
      if (puVar35 == (undefined4 *)0x0) {
        uVar25 = 0;
LAB_00071566:
        uVar48 = CONCAT44(pAStack_1d4,uVar25);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x59;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 1) {
          uVar25 = *(undefined4 *)puVar22;
          goto LAB_00071566;
        }
        pWStack_90 = (WeaponVerify *)0x5a;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x5b;
        uVar48 = func_0x00047c54();
        piVar34 = extraout_r2_02;
      }
      pAStack_1d4 = (ArmorRewards *)((ulonglong)uVar48 >> 0x20);
      piVar34[4] = (int)uVar48;
      pWStack_90 = (WeaponVerify *)0x5c;
      iStack_140 = ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x5d;
      puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_140);
      if ((uint)piVar34[3] < 2) {
        pWStack_90 = (WeaponVerify *)0x5e;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x5f;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x60;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x61;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x62;
          func_0x00047c54();
          puVar35 = extraout_r1_06;
        }
      }
      piVar34[5] = (int)puVar35;
      if ((uint)piVar34[3] < 3) {
        pWStack_90 = (WeaponVerify *)0x63;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x64;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_00071602:
        uVar48 = CONCAT44(pUVar33,pvVar30);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x65;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_00071602;
        }
        pWStack_90 = (WeaponVerify *)0x66;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x67;
        uVar48 = func_0x00047c54();
        piVar34 = extraout_r2_03;
      }
      piVar34[6] = (int)uVar48;
      fStack_144 = *(float *)((int)((ulonglong)uVar48 >> 0x20) + 8);
      pWStack_90 = (WeaponVerify *)0x68;
      iVar28 = func_0x00e91990(*(undefined4 *)puVar19,&fStack_144);
      if (iVar28 == 0) {
        pWStack_90 = (WeaponVerify *)0x69;
        func_0x00e899f0();
      }
      pWStack_90 = (WeaponVerify *)0x6a;
      func_0x00e97d5c(&uStack_c0,3);
      pWStack_90 = (WeaponVerify *)0x6b;
      puVar35 = (undefined4 *)(*(code *)*puStack_bc)(uStack_c0);
      if ((uint)piVar34[3] < 4) {
        pWStack_90 = (WeaponVerify *)0x6c;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x6d;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x6e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x6f;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x70;
          func_0x00047c54();
          puVar35 = extraout_r1_07;
        }
      }
      piVar34[7] = (int)puVar35;
      if ((uint)piVar34[3] < 5) {
        pWStack_90 = (WeaponVerify *)0x71;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x72;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_000716e6:
        uVar48 = CONCAT44(pWStack_1e4,pvVar30);
        piVar42 = piVar34;
      }
      else {
        pWStack_90 = (WeaponVerify *)0x73;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_000716e6;
        }
        pWStack_90 = (WeaponVerify *)0x74;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x75;
        uVar48 = func_0x00047c54();
        pUVar33 = extraout_r2_04;
        piVar42 = extraout_r3;
      }
      pWStack_1e4 = (WeaponVerify *)((ulonglong)uVar48 >> 0x20);
      piVar42[8] = (int)uVar48;
      fStack_148 = pUVar33->maxWidth;
      pWStack_90 = (WeaponVerify *)0x76;
      puVar35 = (undefined4 *)func_0x00e91990(pWStack_1e4->klass,&fStack_148);
      if ((uint)piVar34[3] < 6) {
        pWStack_90 = (WeaponVerify *)0x77;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x78;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x79;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x7a;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x7b;
          func_0x00047c54();
          puVar35 = extraout_r1_08;
        }
      }
      piVar34[9] = (int)puVar35;
      if ((uint)piVar34[3] < 7) {
        pWStack_90 = (WeaponVerify *)0x7c;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x7d;
        func_0x00e89944();
      }
      if (pWStack_1b0->klass == (undefined4 *)0x0) {
        pvVar30 = (void *)0x0;
LAB_00071778:
        uVar48 = CONCAT44(pWStack_1b0,pvVar30);
      }
      else {
        pWStack_90 = (WeaponVerify *)0x7e;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*(undefined4 *)pWStack_1b0->klass)
        ;
        if (iVar28 == 1) {
          pvVar30 = pWStack_1b0->klass;
          goto LAB_00071778;
        }
        pWStack_90 = (WeaponVerify *)0x7f;
        func_0x00e89c8c();
        pWStack_90 = (WeaponVerify *)0x80;
        uVar48 = func_0x00047c54();
        pAStack_208 = extraout_r2_06;
        piVar34 = extraout_r3_00;
      }
      pWStack_1b0 = (WeaponVerify *)((ulonglong)uVar48 >> 0x20);
      piVar34[10] = (int)uVar48;
      if (pAStack_208 == (ArmorRewardsVerify *)0x0) {
        pWStack_90 = (WeaponVerify *)0x81;
        func_0x00e899f0();
        pAStack_208 = extraout_r2_05;
      }
      pWStack_90 = (WeaponVerify *)0x82;
      ArmorRewardsVerify::GetSkill(pAStack_208,(int)pUVar33->minWidth,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x83;
      puVar35 = (undefined4 *)
                func_0x00e91990(extraout_r0_00,extraout_r0_00,pWStack_1e4->klass,auStack_14c);
      if ((uint)piVar34[3] < 8) {
        pWStack_90 = (WeaponVerify *)0x84;
        func_0x00e89b48();
        pWStack_90 = (WeaponVerify *)0x85;
        func_0x00e89944();
      }
      if (puVar35 != (undefined4 *)0x0) {
        pWStack_90 = (WeaponVerify *)0x86;
        iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
        if (iVar28 == 0) {
          pWStack_90 = (WeaponVerify *)0x87;
          func_0x00e89c8c();
          pWStack_90 = (WeaponVerify *)0x88;
          func_0x00047c54();
          puVar35 = extraout_r1_09;
        }
      }
      piVar34[0xb] = (int)puVar35;
      if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
        pWStack_90 = (WeaponVerify *)0x89;
        func_0x00e97f1c();
      }
      pWStack_90 = (WeaponVerify *)0x8a;
      pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8b;
      UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8c;
      iVar28 = ArmorRewards::GetArmorRewardsID(pAStack_1d4,(void *)0x0);
      pvVar30 = (void *)pUVar33->maxWidth;
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pvVar30);
      fVar47 = pUVar33->minWidth;
      pWStack_90 = (WeaponVerify *)0x8d;
      ArmorRewardsVerify::GetSkill(pAStack_208,(int)fVar47,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0x8e;
      pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pWStack_90 = (WeaponVerify *)0x8f;
      VerifyData::_ctor(pVVar36,iVar28,(int)fVar47,realValue_00,realValue_00,pvVar30);
      if (pSStack_98 == (SendUdidVerifyDataRequest *)0x0) {
        pWStack_90 = (WeaponVerify *)0x90;
        func_0x00e899f0();
      }
      pWStack_90 = (WeaponVerify *)0x91;
      func_0x00e97d5c(&uStack_b8,0x16,pSStack_98);
      pWStack_90 = (WeaponVerify *)0x92;
      (*(code *)*puStack_b4)(uStack_b8,pVVar36);
    }
    goto LAB_000716c4;
  }
  pVVar36 = (VerifyData *)0x394;
  uStack_15c = CONCAT44(auStack_f8._4_4_,auStack_f8._0_4_);
  auVar49._8_4_ = auStack_f8._8_4_;
  auVar49._0_8_ = uStack_15c;
  auVar49._12_4_ = auStack_f8._12_4_;
  pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
  uStack_154 = auVar49._8_8_;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  iVar28 = func_0x00e91990(*(undefined4 *)puVar13);
  unaff_r6 = pWStack_1b0;
  pWVar39 = pWStack_1e4;
  pWVar37 = pWStack_1b0;
  if (iVar28 == 0) goto LAB_00072d5e;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)puVar3);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  (*(code *)*puStack_ac)(uStack_b0);
LAB_00071b86:
  pSVar44 = pSStack_98;
  unaff_r6 = (WeaponVerify *)0xffffffff;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar18);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  SendUdidVerifyDataRequest::_ctor((SendUdidVerifyDataRequest *)pVVar36,pSVar44,(void *)0x0);
  if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97f1c();
  }
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  pWStack_1e4 = pWStack_1e4;
  pWVar46 = pWStack_1b0;
  if (pGVar26 == (GameApp *)0x0) goto LAB_00072d38;
  pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
  pWVar39 = pWStack_1b0;
  pWVar37 = pWStack_1b0;
  if (pNVar32 == (NetworkManager *)0x0) goto LAB_00072d5e;
  pWStack_90 = (WeaponVerify *)0xffffffff;
  NetworkManager::SendRequest(pNVar32,pVVar36,(void *)0x0);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
  pWStack_90 = (WeaponVerify *)0xffffffff;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar30,*(void **)puVar16);
  if (pLStack_a8->weapon == (Weapon *)0x0) {
LAB_0007291c:
    unaff_r6 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar44 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    SendUdidVerifyDataRequest::_ctor(pSVar44,pvVar30,(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97f1c();
    }
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    pWStack_1e4 = pWStack_1b0;
    if (pGVar26 == (GameApp *)0x0) {
LAB_00072d38:
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e899f0();
      pWVar37 = pWVar46;
LAB_00072d46:
      pVVar36 = (VerifyData *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89c8c();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00047c54();
LAB_00072d52:
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00e89c8c();
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00047c54();
      pWVar39 = pWStack_1e4;
      goto LAB_00072d5e;
    }
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
    pWStack_1e4 = pWStack_1b0;
    if (pNVar32 != (NetworkManager *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      NetworkManager::SendRequest(pNVar32,pSVar44,(void *)0x0);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pvVar30 = (void *)func_0x00e919f4(*(undefined4 *)puVar17);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvVar30,*(void **)puVar16);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar26 != (GameApp *)0x0) {
        pVVar36 = (VerifyData *)0xffffffff;
        pWStack_90 = (WeaponVerify *)0xffffffff;
        pUVar38 = GameApp::GetUserState(pGVar26,(void *)0x0);
        unaff_r6 = (WeaponVerify *)puVar4;
        if (pUVar38 == (UserState *)0x0) goto LAB_00072d64;
        __this_01 = pUVar38->weaponUpgrade;
        if (__this_01 == (WeaponUpgrade *)0x0) {
LAB_00072cb4:
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pSVar44 = (SendUdidVerifyDataRequest *)func_0x00e919f4(*(undefined4 *)puVar18);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          SendUdidVerifyDataRequest::_ctor(pSVar44,pvVar30,(void *)0x0);
          if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97f1c();
          }
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          unaff_r6 = (WeaponVerify *)puVar4;
          pWStack_1e4 = pWStack_1b0;
          if (pGVar26 != (GameApp *)0x0) {
            pVVar36 = (VerifyData *)0xffffffff;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pNVar32 = GameApp::GetNetworkManager(pGVar26,(void *)0x0);
            pWStack_1e4 = pWStack_1b0;
            if (pNVar32 != (NetworkManager *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              NetworkManager::SendRequest(pNVar32,pSVar44,(void *)0x0);
LAB_00072d0e:
              func_0x00e0bfa4(auStack_94);
              return;
            }
            goto LAB_00072d64;
          }
        }
        else {
          pWVar46 = (WeaponVerify *)0xffffffff;
          pWStack_90 = (WeaponVerify *)0xffffffff;
          pWVar39 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd24);
          pWStack_90 = (WeaponVerify *)0xffffffff;
          WeaponUpgradeVerify::_ctor((WeaponUpgradeVerify *)pWVar39,(void *)0x0);
          puVar17 = PTR_DAT_0127cfc4;
          pSVar31 = (SendUdidVerifyDataRequest *)0x0;
          while( true ) {
            iVar28 = *(int *)puVar15;
            if (((*(byte *)(iVar28 + 0xad) & 1) != 0) && (*(int *)(iVar28 + 0x60) == 0)) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e97f1c();
              iVar28 = *(int *)puVar15;
            }
            if (*(int *)(*(int *)(iVar28 + 0x50) + 0x84) <= (int)pSVar31) goto LAB_00072cb4;
            uVar25 = *(undefined4 *)puVar5;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e87108(uVar25);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            piVar34 = (int *)func_0x00e860a0(uVar25,6);
            pSVar44 = pSVar31;
            unaff_r6 = (WeaponVerify *)puVar4;
            pWStack_1e4 = pWStack_1b0;
            if (piVar34 == (int *)0x0) break;
            if (piVar34[3] == 0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            puVar35 = *(undefined4 **)puVar17;
            pWVar37 = pWVar46;
            if (puVar35 == (undefined4 *)0x0) {
              iVar28 = 0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              pWStack_1e4 = pWStack_1b0;
              if (iVar28 != 1) goto LAB_00072d46;
              iVar28 = *(int *)puVar17;
            }
            piVar34[4] = iVar28;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSStack_19c = pSVar31;
            pWStack_1e4 = (WeaponVerify *)func_0x00e91990(*(undefined4 *)puVar4,&pSStack_19c);
            if ((uint)piVar34[3] < 2) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            pSVar44 = (SendUdidVerifyDataRequest *)puVar4;
            if (pWStack_1e4 != (WeaponVerify *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),pWStack_1e4->klass);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[5] = (int)pWStack_1e4;
            if ((uint)piVar34[3] < 3) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            unaff_r6 = pWStack_1b0;
            if (pWStack_1b0->klass == (undefined4 *)0x0) {
              pvVar45 = (void *)0x0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                       *(undefined4 *)pWStack_1b0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar45 = pWStack_1b0->klass;
            }
            piVar34[6] = (int)pvVar45;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iStack_1a0 = WeaponUpgrade::GetDamage(__this_01,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1a0);
            if ((uint)piVar34[3] < 4) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar35 != (undefined4 *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[7] = (int)puVar35;
            if ((uint)piVar34[3] < 5) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (pWStack_1b0->klass == (undefined4 *)0x0) {
              pvVar45 = (void *)0x0;
            }
            else {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),
                                       *(undefined4 *)pWStack_1b0->klass);
              if (iVar28 != 1) goto LAB_00072d46;
              pvVar45 = pWStack_1b0->klass;
            }
            piVar34[8] = (int)pvVar45;
            unaff_r6 = pWVar39;
            if (pWVar39 == (WeaponVerify *)0x0) break;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iStack_1a4 = WeaponUpgradeVerify::GetDamage
                                   ((WeaponUpgradeVerify *)pWVar39,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            puVar35 = (undefined4 *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_1a4);
            if ((uint)piVar34[3] < 6) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89b48();
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e89944();
            }
            if (puVar35 != (undefined4 *)0x0) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              iVar28 = func_0x00e87760(*(undefined4 *)(*piVar34 + 0x18),*puVar35);
              if (iVar28 == 0) goto LAB_00072d46;
            }
            piVar34[9] = (int)puVar35;
            if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
              pWStack_90 = (WeaponVerify *)0xffffffff;
              func_0x00e97f1c();
            }
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pSVar27 = System.String::Concat((void *)0x0,piVar34,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            iVar28 = WeaponUpgrade::GetDamage(__this_01,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            unaff_r6 = (WeaponVerify *)
                       WeaponUpgradeVerify::GetDamage
                                 ((WeaponUpgradeVerify *)pWVar39,(int)pSVar31,(void *)0x0);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            VerifyData::_ctor(pVVar36,(int)pSVar31,iVar28,(int)unaff_r6,(void *)0x0);
            pSVar44 = pSVar31;
            pWStack_1e4 = (WeaponVerify *)puVar4;
            if (pvVar30 == (void *)0x0) break;
            pWStack_90 = (WeaponVerify *)0xffffffff;
            func_0x00e97d5c(&uStack_b0,0x16);
            pWStack_90 = (WeaponVerify *)0xffffffff;
            (*(code *)*puStack_ac)(uStack_b0,pVVar36);
            pSVar31 = (SendUdidVerifyDataRequest *)((int)&pSVar31->klass + 1);
          }
        }
      }
      goto LAB_00072d38;
    }
LAB_00072d64:
    pWStack_90 = (WeaponVerify *)pVVar36;
    func_0x00e899f0();
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e0bfa0();
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00047c54(uStack_1e0);
LAB_00072d80:
    pWVar37 = pWStack_1e4;
    pWStack_90 = unaff_r6;
    func_0x00e899f0();
  }
  else {
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWVar37 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cd28);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    WeaponVerify::_ctor(pWVar37,(int)pVVar36,(void *)0x0);
    pWVar39 = pWStack_1b0;
    if (pLStack_a8->weapon == (Weapon *)0x0) {
LAB_00072d5e:
      pWStack_1e4 = pWVar39;
      pWStack_90 = (WeaponVerify *)pSVar44;
      func_0x00e899f0();
      pWVar46 = pWVar37;
      goto LAB_00072d64;
    }
    pWStack_90 = (WeaponVerify *)0xffffffff;
    iStack_160 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pvVar45 = (void *)func_0x00e91990(*(undefined4 *)puVar4,&iStack_160);
    if (((*(byte *)(*(int *)puVar6 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar6 + 0x60) == 0)) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97f1c();
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfa4,pvVar45,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    pWVar39 = pWStack_1e4;
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfa8;
    if (*(undefined4 **)PTR_DAT_0127cfa8 != (undefined4 *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfa8);
      if (iVar28 == 1) {
        fVar47 = *(float *)pVVar36;
        goto LAB_00071d12;
      }
      goto LAB_00072d52;
    }
    fVar47 = 0.0;
LAB_00071d12:
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    pWVar46 = pWVar37;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetRange(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_164);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    if (pWStack_1b0->klass != (undefined4 *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      if (iVar28 == 1) {
        pvVar45 = pWStack_1b0->klass;
        goto LAB_00071da2;
      }
      goto LAB_00072d46;
    }
    pvVar45 = (void *)0x0;
LAB_00071da2:
    unaff_r6->bombRangeInit = (float)pvVar45;
    pWStack_1e4 = pWStack_1e4;
    if (pWVar37 == (WeaponVerify *)0x0) goto LAB_00072d38;
    fStack_168 = pWVar37->range;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_168);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfac;
    if (*(undefined4 **)PTR_DAT_0127cfac == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfac);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetDamageInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_16c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_170 = pWVar37->damageInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_170);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb0;
    if (*(undefined4 **)PTR_DAT_0127cfb0 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb0);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDamageInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_174);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_178 = pWVar37->splashDamageInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_178);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb4;
    if (*(undefined4 **)PTR_DAT_0127cfb4 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb4);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDuration(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_17c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_180 = pWVar37->splashDuration;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_180);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfb8;
    if (*(undefined4 **)PTR_DAT_0127cfb8 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfb8);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetBombRangeInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_184);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_188 = pWVar37->bombRangeInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_188);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfbc;
    if (*(undefined4 **)PTR_DAT_0127cfbc == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfbc);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_18c);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_190 = pWVar37->attackFrenquencyInit;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_190);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    pVVar36 = *(VerifyData **)puVar5;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e87108(pVVar36);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e860a0(pVVar36,4);
    if (unaff_r6 == (WeaponVerify *)0x0) goto LAB_00072d5e;
    if (unaff_r6->damageInit == 0.0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    pVVar36 = (VerifyData *)PTR_DAT_0127cfc0;
    if (*(undefined4 **)PTR_DAT_0127cfc0 == (undefined4 *)0x0) {
      fVar47 = 0.0;
    }
    else {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               **(undefined4 **)PTR_DAT_0127cfc0);
      if (iVar28 != 1) goto LAB_00072d52;
      fVar47 = *(float *)pVVar36;
    }
    unaff_r6->splashDamageInit = fVar47;
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    pWStack_1e4 = pWStack_1e4;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSpeedDrag(pLStack_a8->weapon,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,auStack_194);
    if ((uint)unaff_r6->damageInit < 2) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    unaff_r6->splashDuration = (float)pVVar36;
    if ((uint)unaff_r6->damageInit < 3) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pWStack_1b0->klass == (undefined4 *)0x0) {
      pvVar45 = (void *)0x0;
    }
    else {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),
                               *(undefined4 *)pWStack_1b0->klass);
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      if (iVar28 != 1) goto LAB_00072d46;
      pvVar45 = pWStack_1b0->klass;
    }
    unaff_r6->bombRangeInit = (float)pvVar45;
    fStack_198 = pWVar37->speedDrag;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e91990(pWStack_1e4->klass,&fStack_198);
    if ((uint)unaff_r6->damageInit < 4) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89b48();
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e89944();
    }
    if (pVVar36 != (VerifyData *)0x0) {
      pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
      pWStack_90 = (WeaponVerify *)0xffffffff;
      iVar28 = func_0x00e87760(*(undefined4 *)((int)unaff_r6->klass + 0x18),pVVar36->klass);
      if (iVar28 == 0) goto LAB_00072d52;
    }
    pSVar44 = (SendUdidVerifyDataRequest *)0xffffffff;
    unaff_r6->attackFrenquencyInit = (float)pVVar36;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pSVar27 = System.String::Concat((void *)0x0,unaff_r6,(void *)0x0);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    UnityEngine.Debug::Log((void *)0x0,pSVar27,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    unaff_r6 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetRange(pLStack_a8->weapon,(void *)0x0);
    uVar25 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar25,pWVar37->range);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor(pVVar36,iVar28,0,realValue_01,verifyValue,method_00);
    pSVar44 = method_00;
    if (pvVar30 == (void *)0x0) goto LAB_00072d80;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,pVVar36);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetDamageInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->damageInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,1,realValue_02,verifyValue_00,method_01);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_01;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_01;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDamageInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->splashDamageInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,2,realValue_03,verifyValue_01,method_02);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_02;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_02;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetSplashDuration(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->splashDuration);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,3,realValue_04,verifyValue_02,method_03);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_03;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pWStack_1e4 = (WeaponVerify *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_03;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetBombRangeInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->bombRangeInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,4,realValue_05,verifyValue_03,method_04);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_04;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pVVar36 = (VerifyData *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_04;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d64;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    Weapon::GetAttackFrenquencyInit(pLStack_a8->weapon,(void *)0x0);
    unaff_d8 = CONCAT44(uVar25,pWVar37->attackFrenquencyInit);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    unaff_r6 = (WeaponVerify *)func_0x00e919f4(*(undefined4 *)puVar20);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    VerifyData::_ctor((VerifyData *)unaff_r6,iVar28,5,realValue_06,verifyValue_04,method_05);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
    pWStack_90 = (WeaponVerify *)0xffffffff;
    (*(code *)*puStack_ac)(uStack_b0,unaff_r6);
    pSVar44 = method_05;
    pWStack_1e4 = pWVar37;
    if (pLStack_a8->weapon == (Weapon *)0x0) goto LAB_00072d38;
    pWVar46 = (WeaponVerify *)0xffffffff;
    pWStack_90 = (WeaponVerify *)0xffffffff;
    pVVar36 = (VerifyData *)0x0;
    iVar28 = Weapon::get_GunID(pLStack_a8->weapon,(void *)0x0);
    pSVar44 = method_05;
    if (pLStack_a8->weapon != (Weapon *)0x0) {
      pWStack_90 = (WeaponVerify *)0xffffffff;
      Weapon::GetSpeedDrag(pLStack_a8->weapon,(void *)0x0);
      unaff_d8 = CONCAT44(uVar25,pWVar37->speedDrag);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      pVVar36 = (VerifyData *)func_0x00e919f4(*(undefined4 *)puVar20);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      VerifyData::_ctor(pVVar36,iVar28,6,realValue_07,verifyValue_05,method_06);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      func_0x00e97d5c(&uStack_b0,0x16,pvVar30);
      pWStack_90 = (WeaponVerify *)0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0,pVVar36);
      goto LAB_0007291c;
    }
  }
  pWStack_90 = pWVar46;
  iVar28 = func_0x00e899f0();
  uStackY_244 = 0x72d8f;
  uStackY_264 = unaff_d8;
  pWStackY_25c = pWVar37;
  pWStackY_258 = pWVar46;
  pVStackY_254 = pVVar36;
  pSStackY_250 = pSVar44;
  pWStackY_24c = unaff_r6;
  puStackY_248 = puVar1;
  if (cRam0141c4cc == '\0') {
    uVar25 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar25;
    cRam0141c4cc = '\x01';
  }
  if (*(Timer **)(iVar28 + 0x158) == (Timer *)0x0) goto LAB_00072f06;
  bVar23 = Timer::Ready(*(Timer **)(iVar28 + 0x158),(void *)0x0);
  if (!bVar23) {
    return;
  }
  __this_02 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_02 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar23 = TimeManager::get_NetworkTimeSynchronized(__this_02,(void *)0x0);
  if (!bVar23) {
    return;
  }
  iVar40 = *(int *)(iVar28 + 0x168);
  pvVar30 = extraout_r1_10;
  if (iVar40 != 0) {
    pvVar30 = *(void **)(iVar28 + 0xc);
  }
  if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
  pvVar45 = *(void **)(iVar40 + 8);
  UVar2 = UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStackY_27c + 0xc),pvVar30)
  ;
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar23 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar2,rhs,pvVar45);
  if (bVar23) {
LAB_00072e58:
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_294 + 0xc),*(void **)(iVar28 + 0xc));
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    UVar2 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStackY_294,*(void **)(iVar28 + 0xc));
    __this_03 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar2.x,UVar2.y,UVar2.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar2.y = (float)extraout_s1;
    UVar2.x = (float)extraout_s0;
    UVar2.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_03,UVar2,elurAngles,(void *)auStackY_294._12_4_);
    if (*(NetworkManager **)(iVar28 + 0x164) == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(*(NetworkManager **)(iVar28 + 0x164),__this_03,(void *)0x0);
    if (*(void **)(iVar28 + 0xc) == (void *)0x0) goto LAB_00072f06;
    iVar40 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStackY_2ac + 0xc),*(void **)(iVar28 + 0xc));
    pvVar30 = extraout_r1_12;
    if (iVar40 != 0) {
      auVar49._0_8_ = uStackY_29c;
      *(undefined4 *)(iVar40 + 8) = auStackY_2ac._12_4_;
      *(undefined8 *)(iVar40 + 0xc) = uStackY_29c;
      pvVar30 = *(void **)(iVar28 + 0xc);
    }
    if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
    iVar40 = *(int *)(iVar28 + 0x168);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_2ac,pvVar30);
    if (iVar40 == 0) goto LAB_00072f06;
    *(undefined4 *)(iVar40 + 0x14) = auStackY_2ac._4_4_;
  }
  else {
    iVar40 = *(int *)(iVar28 + 0x168);
    pvVar30 = extraout_r1_11;
    if (iVar40 != 0) {
      pvVar30 = *(void **)(iVar28 + 0xc);
    }
    if (iVar40 == 0 || pvVar30 == (void *)0x0) goto LAB_00072f06;
    fVar47 = *(float *)(iVar40 + 0x14);
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStackY_27c,pvVar30);
    if (fVar47 != (float)auStackY_27c._4_4_) goto LAB_00072e58;
  }
  if (*(Timer **)(iVar28 + 0x158) != (Timer *)0x0) {
    Timer::Do(*(Timer **)(iVar28 + 0x158),(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_04 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar25 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar25;
    uVar25 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar25;
    cRam0141c4bc = '\x01';
  }
  if (__this_04->hpRecoveryTimer != (Timer *)0x0) {
    bVar23 = Timer::Ready(__this_04->hpRecoveryTimer,(void *)0x0);
    if (!bVar23) {
      return;
    }
    bVar23 = Player::InPlayingState((Player *)__this_04,method_07);
    if (!bVar23) {
      return;
    }
    if (__this_04->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_04->playerSkill,7,method_08);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar26 != (GameApp *)0x0) &&
          (__this_05 = GameApp::GetGameWorld(pGVar26,(void *)0x0), __this_05 != (GameWorld *)0x0))
         && (pTVar41 = GameWorld::get_TeamSkills(__this_05,(void *)0x0), pTVar41 != (TeamSkill *)0x0
            )) {
        fVar47 = pTVar41->teamHpRecovery;
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar26 != (GameApp *)0x0) &&
           (__this_06 = GameApp::GetGameMode(pGVar26,(void *)0x0), __this_06 != (GameMode *)0x0)) {
          uVar48 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar47),2);
          pvVar30 = (void *)uVar48;
          bVar23 = GameMode::IsVSMode(__this_06,(void *)0x0);
          fVar47 = extraout_s0_00;
          if (bVar23) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar47 = (float)func_0x00e97f1c();
            }
            fVar47 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar47,pvVar30);
            pvVar30 = extraout_r0_02;
          }
          RecoveHP(__this_04,fVar47,pvVar30);
          if (__this_04->hpRecoveryTimer != (Timer *)0x0) {
            pTVar43 = __this_04->hpRecoveryTimer->info;
            fVar47 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar43 != (TimerInfo *)0x0) {
              pTVar43->lastDoTime = extraout_r0_03;
              return;
            }
            iVar28 = func_0x00e899f0(fVar47,extraout_s1_00);
            if (*(char *)(iVar28 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar28 = *(int *)(iVar28 + 8);
              if (iVar28 == 0) {
                iVar28 = func_0x00e899f0();
                if (*(int *)(iVar28 + 8) != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0(0);
                if (*(char *)(iVar28 + 0xc) == '\0') {
                  return;
                }
                fVar47 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                uVar48 = auVar49._0_8_;
                iVar28 = *(int *)(iVar28 + 8);
                if (iVar28 != 0) {
                  uVar48 = CONCAT44(extraout_r0_05,extraout_r0_05);
                  fVar47 = *(float *)(iVar28 + 8);
                }
                uVar48 = FloatVectorSub(uVar48,CONCAT44(extraout_s1_02,fVar47),2,0x20);
                if (iVar28 != 0) {
                  return;
                }
                iVar28 = func_0x00e899f0((int)uVar48,(int)((ulonglong)uVar48 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar25 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar25;
                  uVar25 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar25;
                  cRam0141dc80 = '\x01';
                }
                puVar6 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar28 + 0x10) = 1;
                *(undefined1 *)(iVar28 + 0x11) = 1;
                *(undefined4 *)(iVar28 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar28 + 0x18) = 1;
                *(undefined1 *)(iVar28 + 0x19) = 1;
                *(undefined4 *)(iVar28 + 0x1c) = 0x3f800000;
                puVar14 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar28 + 0x28) = *(undefined4 *)puVar6;
                *(undefined4 *)(iVar28 + 0x2c) = *(undefined4 *)puVar14;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar28);
                return;
              }
              uVar48 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar28 + 8)),2,0x20);
              if (*(float *)(iVar28 + 0xc) < (float)uVar48) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__SendTransform (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ed90

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendTransform(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  TimeManager *__this_00;
  NetworkTransform *pNVar6;
  SendTransformStateRequest *__this_01;
  LocalPlayer *__this_02;
  undefined4 extraout_r0;
  GameApp *pGVar7;
  GameWorld *__this_03;
  TeamSkill *pTVar8;
  GameMode *__this_04;
  void *extraout_r0_00;
  float extraout_r0_01;
  int iVar9;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  UnityEngine_Transform *extraout_r1;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Transform *extraout_r1_00;
  UnityEngine_Transform *extraout_r1_01;
  void *method_00;
  void *method_01;
  TimerInfo *pTVar11;
  void *pvVar12;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar13;
  undefined8 uVar14;
  undefined8 unaff_d9;
  undefined8 in_d16;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 elurAngles;
  undefined1 auStack_6c [16];
  undefined8 uStack_5c;
  undefined1 auStack_54 [24];
  UnityEngine_Transform UStack_3c;
  
  if (cRam0141c4cc == '\0') {
    uVar5 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar5;
    cRam0141c4cc = '\x01';
  }
  if (__this->sendingTimer == (Timer *)0x0) goto LAB_00072f06;
  bVar4 = Timer::Ready(__this->sendingTimer,(void *)0x0);
  if (!bVar4) {
    return;
  }
  __this_00 = TimeManager::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 == (TimeManager *)0x0) goto LAB_00072f06;
  bVar4 = TimeManager::get_NetworkTimeSynchronized(__this_00,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pNVar6 = __this->lastTrans;
  pUVar10 = extraout_r1;
  if (pNVar6 != (NetworkTransform *)0x0) {
    pUVar10 = __this->playerTransform;
  }
  if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
  goto LAB_00072f06;
  pvVar12 = (void *)(pNVar6-><Pos>k__BackingField).x;
  UVar1 = UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)&UStack_3c.m_UnityRuntimeReferenceData.cachedPtr,
                     pUVar10);
  rhs.y = (float)extraout_s4;
  rhs.x = (float)extraout_s3;
  rhs.z = extraout_s5;
  bVar4 = UnityEngine.Vector3::op_Inequality((void *)0x0,UVar1,rhs,pvVar12);
  if (bVar4) {
LAB_00072e58:
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_54 + 0xc),__this->playerTransform);
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    UVar1 = UnityEngine.Transform::get_eulerAngles
                      ((UnityEngine_Transform *)auStack_54,__this->playerTransform);
    __this_01 = (SendTransformStateRequest *)
                func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cc88);
    elurAngles.y = (float)extraout_s4_00;
    elurAngles.x = (float)extraout_s3_00;
    elurAngles.z = extraout_s5_00;
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    SendTransformStateRequest::_ctor(__this_01,UVar1,elurAngles,(void *)auStack_54._12_4_);
    if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00072f06;
    NetworkManager::SendRequest(__this->networkMgr,__this_01,(void *)0x0);
    if (__this->playerTransform == (UnityEngine_Transform *)0x0) goto LAB_00072f06;
    pNVar6 = __this->lastTrans;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_6c + 0xc),__this->playerTransform);
    pUVar10 = extraout_r1_01;
    if (pNVar6 != (NetworkTransform *)0x0) {
      (pNVar6-><Pos>k__BackingField).x = (float)auStack_6c._12_4_;
      (pNVar6-><Pos>k__BackingField).y = (float)(undefined4)uStack_5c;
      (pNVar6-><Pos>k__BackingField).z = (float)uStack_5c._4_4_;
      pUVar10 = __this->playerTransform;
      in_d16 = uStack_5c;
    }
    if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
    goto LAB_00072f06;
    pNVar6 = __this->lastTrans;
    UnityEngine.Transform::get_eulerAngles((UnityEngine_Transform *)auStack_6c,pUVar10);
    if (pNVar6 == (NetworkTransform *)0x0) goto LAB_00072f06;
    pNVar6-><Angle>k__BackingField = (float)auStack_6c._4_4_;
  }
  else {
    pNVar6 = __this->lastTrans;
    pUVar10 = extraout_r1_00;
    if (pNVar6 != (NetworkTransform *)0x0) {
      pUVar10 = __this->playerTransform;
    }
    if (pNVar6 == (NetworkTransform *)0x0 || pUVar10 == (UnityEngine_Transform *)0x0)
    goto LAB_00072f06;
    fVar13 = pNVar6-><Angle>k__BackingField;
    UnityEngine.Transform::get_eulerAngles(&UStack_3c,pUVar10);
    if (fVar13 != (float)UStack_3c.monitor) goto LAB_00072e58;
  }
  if (__this->sendingTimer != (Timer *)0x0) {
    Timer::Do(__this->sendingTimer,(void *)0x0);
    return;
  }
LAB_00072f06:
  __this_02 = (LocalPlayer *)func_0x00e899f0();
  if (cRam0141c4bc == '\0') {
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar5;
    cRam0141c4bc = '\x01';
  }
  if (__this_02->hpRecoveryTimer != (Timer *)0x0) {
    bVar4 = Timer::Ready(__this_02->hpRecoveryTimer,(void *)0x0);
    if (!bVar4) {
      return;
    }
    bVar4 = Player::InPlayingState((Player *)__this_02,method_00);
    if (!bVar4) {
      return;
    }
    if (__this_02->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this_02->playerSkill,7,method_01);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar7 != (GameApp *)0x0) &&
          (__this_03 = GameApp::GetGameWorld(pGVar7,(void *)0x0), __this_03 != (GameWorld *)0x0)) &&
         (pTVar8 = GameWorld::get_TeamSkills(__this_03,(void *)0x0), pTVar8 != (TeamSkill *)0x0)) {
        fVar13 = pTVar8->teamHpRecovery;
        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar7 != (GameApp *)0x0) &&
           (__this_04 = GameApp::GetGameMode(pGVar7,(void *)0x0), __this_04 != (GameMode *)0x0)) {
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                  CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar13),2);
          pvVar12 = (void *)uVar14;
          bVar4 = GameMode::IsVSMode(__this_04,(void *)0x0);
          fVar13 = extraout_s0_00;
          if (bVar4) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar13 = (float)func_0x00e97f1c();
            }
            fVar13 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar13,pvVar12);
            pvVar12 = extraout_r0_00;
          }
          RecoveHP(__this_02,fVar13,pvVar12);
          if (__this_02->hpRecoveryTimer != (Timer *)0x0) {
            pTVar11 = __this_02->hpRecoveryTimer->info;
            fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar11 != (TimerInfo *)0x0) {
              pTVar11->lastDoTime = extraout_r0_01;
              return;
            }
            iVar9 = func_0x00e899f0(fVar13,extraout_s1_00);
            if (*(char *)(iVar9 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar9 = *(int *)(iVar9 + 8);
              if (iVar9 == 0) {
                iVar9 = func_0x00e899f0();
                if (*(int *)(iVar9 + 8) != 0) {
                  return;
                }
                iVar9 = func_0x00e899f0(0);
                if (*(char *)(iVar9 + 0xc) == '\0') {
                  return;
                }
                fVar13 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar9 = *(int *)(iVar9 + 8);
                if (iVar9 != 0) {
                  in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  fVar13 = *(float *)(iVar9 + 8);
                }
                uVar14 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar13),2,0x20);
                if (iVar9 != 0) {
                  return;
                }
                iVar9 = func_0x00e899f0((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
                if (cRam0141dc80 == '\0') {
                  uVar5 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar5;
                  uVar5 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
                  cRam0141dc80 = '\x01';
                }
                puVar3 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar9 + 0x10) = 1;
                *(undefined1 *)(iVar9 + 0x11) = 1;
                *(undefined4 *)(iVar9 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar9 + 0x18) = 1;
                *(undefined1 *)(iVar9 + 0x19) = 1;
                *(undefined4 *)(iVar9 + 0x1c) = 0x3f800000;
                puVar2 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)puVar3;
                *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)puVar2;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar9);
                return;
              }
              uVar14 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                      CONCAT44(extraout_s1_01,*(undefined4 *)(iVar9 + 8)),2,0x20);
              if (*(float *)(iVar9 + 0xc) < (float)uVar14) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__CheckHPRecovery (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6ef0c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::CheckHPRecovery(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 extraout_r0;
  GameApp *pGVar5;
  GameWorld *__this_00;
  TeamSkill *pTVar6;
  GameMode *__this_01;
  void *extraout_r0_00;
  float extraout_r0_01;
  int iVar7;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  void *method_00;
  void *method_01;
  TimerInfo *pTVar8;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  void *method_02;
  undefined8 uVar9;
  float fVar10;
  undefined8 unaff_d9;
  undefined8 in_d16;
  
  if (cRam0141c4bc == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdd);
    *(undefined4 *)PTR_DAT_0127cd10 = uVar4;
    cRam0141c4bc = '\x01';
  }
  if (__this->hpRecoveryTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->hpRecoveryTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    bVar3 = Player::InPlayingState((Player *)__this,method_00);
    if (!bVar3) {
      return;
    }
    if (__this->playerSkill != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(__this->playerSkill,7,method_01);
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (((pGVar5 != (GameApp *)0x0) &&
          (__this_00 = GameApp::GetGameWorld(pGVar5,(void *)0x0), __this_00 != (GameWorld *)0x0)) &&
         (pTVar6 = GameWorld::get_TeamSkills(__this_00,(void *)0x0), pTVar6 != (TeamSkill *)0x0)) {
        fVar10 = pTVar6->teamHpRecovery;
        pGVar5 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar5 != (GameApp *)0x0) &&
           (__this_01 = GameApp::GetGameMode(pGVar5,(void *)0x0), __this_01 != (GameMode *)0x0)) {
          uVar9 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar10),2);
          method_02 = (void *)uVar9;
          bVar3 = GameMode::IsVSMode(__this_01,(void *)0x0);
          fVar10 = extraout_s0;
          if (bVar3) {
            if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
              fVar10 = (float)func_0x00e97f1c();
            }
            fVar10 = VSMath::GetAutoRecoverInVS((void *)0x0,fVar10,method_02);
            method_02 = extraout_r0_00;
          }
          RecoveHP(__this,fVar10,method_02);
          if (__this->hpRecoveryTimer != (Timer *)0x0) {
            pTVar8 = __this->hpRecoveryTimer->info;
            UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            if (pTVar8 != (TimerInfo *)0x0) {
              pTVar8->lastDoTime = extraout_r0_01;
              return;
            }
            iVar7 = func_0x00e899f0();
            if (*(char *)(iVar7 + 0xc) != '\0') {
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              iVar7 = *(int *)(iVar7 + 8);
              if (iVar7 == 0) {
                iVar7 = func_0x00e899f0();
                if (*(int *)(iVar7 + 8) != 0) {
                  return;
                }
                iVar7 = func_0x00e899f0(0);
                if (*(char *)(iVar7 + 0xc) == '\0') {
                  return;
                }
                fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar7 = *(int *)(iVar7 + 8);
                if (iVar7 != 0) {
                  in_d16 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  fVar10 = *(float *)(iVar7 + 8);
                }
                FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar10),2,0x20);
                if (iVar7 != 0) {
                  return;
                }
                iVar7 = func_0x00e899f0();
                if (cRam0141dc80 == '\0') {
                  uVar4 = func_0x00e8f1d0(0x3d9);
                  *(undefined4 *)PTR_DAT_0127e770 = uVar4;
                  uVar4 = func_0x00e8f1d0(0x130);
                  *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
                  cRam0141dc80 = '\x01';
                }
                puVar2 = PTR_DAT_0127e770;
                *(undefined1 *)(iVar7 + 0x10) = 1;
                *(undefined1 *)(iVar7 + 0x11) = 1;
                *(undefined4 *)(iVar7 + 0x14) = 0x3f800000;
                *(undefined1 *)(iVar7 + 0x18) = 1;
                *(undefined1 *)(iVar7 + 0x19) = 1;
                *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
                puVar1 = PTR_DAT_0127cf80;
                *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)puVar2;
                *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)puVar1;
                if (pcRam014249f4 == (code *)0x0) {
                  pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*pcRam014249f4)(iVar7);
                return;
              }
              uVar9 = FloatVectorSub(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44(extraout_s1,*(undefined4 *)(iVar7 + 8)),2,0x20);
              if (*(float *)(iVar7 + 0xc) < (float)uVar9) {
                return;
              }
            }
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



// void LocalPlayer__SendShootDir (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f248

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendShootDir(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  InputController *pIVar5;
  InputInfo *pIVar6;
  GameApp *__this_00;
  GameWorld *__this_01;
  ThirdPersonStandardCameraScript *pTVar7;
  SendPlayerShootAngleVRequest *__this_02;
  float extraout_r0;
  int iVar8;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  TimerInfo *pTVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined8 in_d16;
  
  if (cRam0141c4d0 == '\0') {
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xf6);
    *(undefined4 *)PTR_DAT_0127cc84 = uVar4;
    cRam0141c4d0 = '\x01';
  }
  if (__this->sendingShootDirTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(__this->sendingShootDirTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pIVar5 = __this-><inputController>k__BackingField;
    pIVar6 = (InputInfo *)0x0;
    if (pIVar5 != (InputController *)0x0) {
      pIVar6 = pIVar5->inputInfo;
    }
    if (pIVar5 != (InputController *)0x0 && pIVar6 != (InputInfo *)0x0) {
      if (pIVar6->fire != false) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (((__this_00 == (GameApp *)0x0) ||
            (__this_01 = GameApp::GetGameWorld(__this_00,(void *)0x0), __this_01 == (GameWorld *)0x0
            )) || (pTVar7 = GameWorld::GetCamera(__this_01,(void *)0x0),
                  pTVar7 == (ThirdPersonStandardCameraScript *)0x0)) goto LAB_00073334;
        uVar11 = FPToFixed(CONCAT44(extraout_s1,pTVar7->angelV),0,0,3,0x20);
        __this_02 = (SendPlayerShootAngleVRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc84)
        ;
        SendPlayerShootAngleVRequest::_ctor(__this_02,(short)uVar11,(void *)0x0);
        if (__this->networkMgr == (NetworkManager *)0x0) goto LAB_00073334;
        NetworkManager::SendRequest(__this->networkMgr,__this_02,(void *)0x0);
      }
      if (__this->sendingShootDirTimer != (Timer *)0x0) {
        pTVar9 = __this->sendingShootDirTimer->info;
        UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
        if (pTVar9 != (TimerInfo *)0x0) {
          pTVar9->lastDoTime = extraout_r0;
          return;
        }
        iVar8 = func_0x00e899f0();
        if (*(char *)(iVar8 + 0xc) != '\0') {
          UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
          iVar8 = *(int *)(iVar8 + 8);
          if (iVar8 == 0) {
            iVar8 = func_0x00e899f0();
            if (*(int *)(iVar8 + 8) != 0) {
              return;
            }
            iVar8 = func_0x00e899f0(0);
            if (*(char *)(iVar8 + 0xc) == '\0') {
              return;
            }
            fVar10 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
            iVar8 = *(int *)(iVar8 + 8);
            if (iVar8 != 0) {
              in_d16 = CONCAT44(extraout_r0_01,extraout_r0_01);
              fVar10 = *(float *)(iVar8 + 8);
            }
            FloatVectorSub(in_d16,CONCAT44(extraout_s1_01,fVar10),2,0x20);
            if (iVar8 != 0) {
              return;
            }
            iVar8 = func_0x00e899f0();
            if (cRam0141dc80 == '\0') {
              uVar4 = func_0x00e8f1d0(0x3d9);
              *(undefined4 *)PTR_DAT_0127e770 = uVar4;
              uVar4 = func_0x00e8f1d0(0x130);
              *(undefined4 *)PTR_DAT_0127cf80 = uVar4;
              cRam0141dc80 = '\x01';
            }
            puVar2 = PTR_DAT_0127e770;
            *(undefined1 *)(iVar8 + 0x10) = 1;
            *(undefined1 *)(iVar8 + 0x11) = 1;
            *(undefined4 *)(iVar8 + 0x14) = 0x3f800000;
            *(undefined1 *)(iVar8 + 0x18) = 1;
            *(undefined1 *)(iVar8 + 0x19) = 1;
            *(undefined4 *)(iVar8 + 0x1c) = 0x3f800000;
            puVar1 = PTR_DAT_0127cf80;
            *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)puVar2;
            *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)puVar1;
            if (pcRam014249f4 == (code *)0x0) {
              pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
            }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam014249f4)(iVar8);
            return;
          }
          uVar11 = FloatVectorSub(CONCAT44(extraout_r0_00,extraout_r0_00),
                                  CONCAT44(extraout_s1_00,*(undefined4 *)(iVar8 + 8)),2,0x20);
          if (*(float *)(iVar8 + 0xc) < (float)uVar11) {
            return;
          }
        }
        return;
      }
    }
  }
LAB_00073334:
  uVar11 = func_0x00e899f0();
  *(int *)((int)uVar11 + 0x138) = (int)((ulonglong)uVar11 >> 0x20);
  return;
}



// void LocalPlayer__PlayAnimation (LocalPlayer_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x6f36c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::PlayAnimation(LocalPlayer *__this,System_String *name,int mode,void *method)

{
  bool bVar1;
  UnityEngine_Animation *pUVar2;
  UnityEngine_AnimationState *__this_00;
  float percent;
  
  if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
     pUVar2 != (UnityEngine_Animation *)0x0)) {
    bVar1 = UnityEngine.Animation::IsPlaying(pUVar2,name,(void *)0x0);
    if ((bVar1 && mode == 8) &&
       (bVar1 = Player::AnimationPlayed((Player *)__this,name,percent,(void *)0x3f800000), !bVar1))
    {
      return;
    }
    if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
        pUVar2 != (UnityEngine_Animation *)0x0)) &&
       (__this_00 = UnityEngine.Animation::get_Item(pUVar2,name,(void *)0x0),
       __this_00 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(__this_00,mode,(void *)0x0);
      if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
         (pUVar2 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
         pUVar2 != (UnityEngine_Animation *)0x0)) {
        if (pcRam01423df8 == (code *)0x0) {
          pcRam01423df8 =
               (code *)func_0x00e8c184("UnityEngine.Animation::CrossFade(System.String,System.Single,UnityEngine.PlayMode)"
                                       ,name,0x3e4ccccd,0);
        }
                    /* WARNING: Could not recover jumptable at 0x004f02ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01423df8)(pUVar2,name,0x3e4ccccd,0);
        return;
      }
    }
  }
  func_0x00e899f0();
  return;
}



// bool LocalPlayer__IsLocal (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::IsLocal(LocalPlayer *__this,void *method)

{
  return true;
}



// void LocalPlayer__OnDead (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f3f4

/* WARNING: Removing unreachable block (ram,0x001993d4) */
/* WARNING: Removing unreachable block (ram,0x001993d6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::OnDead(LocalPlayer *__this,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Camera *__this_00;
  UnityEngine_Transform *pUVar6;
  UnityEngine_Renderer *__this_01;
  LocalPlayer *pLVar7;
  AudioManager *__this_02;
  GameApp *pGVar8;
  GameWorld *pGVar9;
  GameMode *pGVar10;
  DropTheFlagRequest *__this_03;
  NetworkManager *__this_04;
  int extraout_r0;
  int iVar11;
  undefined4 extraout_r0_00;
  LocalPlayer *pLVar12;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *pvVar13;
  void *method_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar14;
  void *method_01;
  UnityEngine_GameObject *pUVar15;
  LocalPlayer *pLVar16;
  LocalPlayer *pLVar17;
  LocalPlayer **ppLVar18;
  undefined4 extraout_s0;
  float fVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float d;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  undefined8 in_d16;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  LocalPlayer *pLStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  LocalPlayer *pLStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  bool abStack_68 [4];
  void *pvStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  LocalPlayer *pLStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [8];
  int iStack_48;
  UnityEngine_Transform UStack_44;
  undefined4 *puStack_34;
  LocalPlayer *pLStack_24;
  undefined4 uStack_20;
  
  if (cRam0141c4d4 == '\0') {
    uVar5 = func_0x00e8f1d0(0x142);
    method = PTR_DAT_0127cfc8;
    *(undefined4 *)PTR_DAT_0127cfc8 = uVar5;
    cRam0141c4d4 = '\x01';
  }
  Player::OnDead((Player *)__this,method);
  __this_00 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  if ((((__this_00 != (UnityEngine_Camera *)0x0) &&
       (pUVar6 = UnityEngine.Component::get_transform
                           ((UnityEngine_Component *)__this_00,(void *)0x0),
       pUVar6 != (UnityEngine_Transform *)0x0)) &&
      (pUVar6 = UnityEngine.Transform::Find(pUVar6,*(System_String **)PTR_DAT_0127cfc8,(void *)0x0),
      pUVar6 != (UnityEngine_Transform *)0x0)) &&
     (__this_01 = UnityEngine.Component::get_renderer((UnityEngine_Component *)pUVar6,(void *)0x0),
     __this_01 != (UnityEngine_Renderer *)0x0)) {
    UnityEngine.Renderer::set_enabled(__this_01,true,(void *)0x0);
    pLVar7 = (LocalPlayer *)__this->deadAnimationTimer;
    if (pLVar7 != (LocalPlayer *)0x0) {
      pUVar15 = pLVar7->playerObj;
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pLVar16 = (LocalPlayer *)0x0;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        (pUVar15->m_UnityRuntimeReferenceData).instanceID = extraout_r0;
        pLVar16 = (LocalPlayer *)pLVar7->playerObj;
      }
      if (pUVar15 != (UnityEngine_GameObject *)0x0 && pLVar16 != (LocalPlayer *)0x0) {
        pLVar16->playerTransform = (UnityEngine_Transform *)0x40800000;
        *(undefined1 *)&pLVar7->playerTransform = 1;
        return;
      }
      iVar11 = func_0x00e899f0();
      pLVar17 = (LocalPlayer *)&uStack_20;
      ppLVar18 = &pLStack_24;
      iVar11 = *(int *)(iVar11 + 8);
      pLStack_24 = pLVar7;
      uStack_20 = auStack_50 + 0x48;
      fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      if (iVar11 != 0) {
        *(undefined4 *)(iVar11 + 8) = extraout_r0_00;
        return;
      }
      pLStack_80 = (LocalPlayer *)(Timer::Ready + 1);
      pLVar12 = (LocalPlayer *)func_0x00e899f0(fVar19,extraout_s1_00);
      pLVar7 = (LocalPlayer *)0x0;
      goto code_r0x0019943c;
    }
  }
  pLVar7 = (LocalPlayer *)func_0x00e899f0();
  uStack_20 = (undefined1 *)0x141c4d4;
  pLVar17 = (LocalPlayer *)(auStack_50 + 0x38);
  pLVar16 = (LocalPlayer *)0x141c5a0;
  pLStack_24 = __this;
  if (cRam0141c5a0 == '\0') {
    uVar5 = func_0x00e8e7f8(0xe0);
    *(undefined4 *)PTR_DAT_0127cc78 = uVar5;
    uVar5 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar5;
    uVar5 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar5;
    uVar5 = func_0x00e8e7f8(0x12a);
    *(undefined4 *)PTR_DAT_0127cabc = uVar5;
    uVar5 = func_0x00e8f1d0(0x175);
    *(undefined4 *)PTR_DAT_0127d094 = uVar5;
    cRam0141c5a0 = '\x01';
  }
  if (pLVar7->weapon != (Weapon *)0x0) {
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,5);
    (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
    uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
    if ((int)uVar20 == 1) {
      Player::UploadStatistaic((Player *)pLVar7,(void *)((ulonglong)uVar20 >> 0x20));
    }
    else if (pLVar7 != (LocalPlayer *)0x0) {
      uVar14 = (uint)*(byte *)((int)*(void **)PTR_DAT_0127cc78 + 0xa8);
      if ((uVar14 <= *(byte *)((int)pLVar7->klass + 0xa8)) &&
         (pvVar13 = *(void **)(*(int *)((int)pLVar7->klass + 0x58) + uVar14 * 4 + -4),
         pvVar13 == *(void **)PTR_DAT_0127cc78)) {
        if (*(NetworkTransformInterpolation **)(&pLVar7->field_0x155 + 3) ==
            (NetworkTransformInterpolation *)0x0) goto LAB_000737b6;
        NetworkTransformInterpolation::Clear
                  (*(NetworkTransformInterpolation **)(&pLVar7->field_0x155 + 3),pvVar13);
      }
    }
    puVar2 = PTR_DAT_0127c980;
    pLVar7->isAiming = false;
    iVar11 = *(int *)puVar2;
    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar11 = *(int *)puVar2;
    }
    pLVar16 = *(LocalPlayer **)(*(int *)(iVar11 + 0x50) + 0x14);
    func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,10,pLVar7);
    uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr,pLVar16,8);
    __this_02 = AudioManager::GetInstance((void *)uVar20,(void *)((ulonglong)uVar20 >> 0x20));
    if (__this_02 != (AudioManager *)0x0) {
      AudioManager::PlaySound(__this_02,*(System_String **)PTR_DAT_0127d094,method_01);
      func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
      iVar11 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
      if (iVar11 == 0) {
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 == (GameApp *)0x0) ||
           (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 == (GameWorld *)0x0))
        goto LAB_000737b6;
        GameWorld::CreateTeamSkills(pGVar9,(void *)0x0);
      }
      puVar2 = PTR_DAT_0127cb14;
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if ((pGVar8 != (GameApp *)0x0) &&
         (pGVar10 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
        bVar4 = GameMode::IsVSMode(pGVar10,(void *)0x0);
        if (bVar4) {
          Player::CreateDeadBlood((Player *)pLVar7,method_00);
        }
        func_0x00e97d5c(&UStack_44.m_UnityRuntimeReferenceData.cachedPtr,4,pLVar7);
        uVar20 = (*(code *)*puStack_34)(UStack_44.m_UnityRuntimeReferenceData.cachedPtr);
        pvVar13 = (void *)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 != 1) {
LAB_000737a8:
          Player::StopGravityForceEffect((Player *)pLVar7,pvVar13);
          return;
        }
        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar2 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar8 != (GameApp *)0x0) &&
           (pGVar10 = GameApp::GetGameMode(pGVar8,(void *)0x0), pGVar10 != (GameMode *)0x0)) {
          bVar4 = GameMode::IsCatchTheFlagMode(pGVar10,(void *)0x0);
          pvVar13 = extraout_r1;
          if (!bVar4) goto LAB_000737a8;
          if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar8 != (GameApp *)0x0) &&
             (pGVar9 = GameApp::GetGameWorld(pGVar8,(void *)0x0), pGVar9 != (GameWorld *)0x0)) {
            iVar11 = GameWorld::get_FlagInPlayerID(pGVar9,(void *)0x0);
            pvVar13 = extraout_r1_00;
            if (iVar11 != pLVar7->userID) goto LAB_000737a8;
            if (pLVar7->playerTransform != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_44,pLVar7->playerTransform);
              UVar1 = UnityEngine.Vector3::get_up(auStack_50,(void *)0x0);
              iStack_7c = iStack_48;
              uStack_78 = 0;
              pLStack_74 = (LocalPlayer *)0x0;
              UVar1 = UnityEngine.Vector3::op_Multiply(&uStack_5c,UVar1,d,(void *)0x0);
              iStack_7c = UStack_44.m_UnityRuntimeReferenceData.instanceID;
              uStack_78 = uStack_5c;
              pLStack_74 = pLStack_58;
              uStack_70 = uStack_54;
              uStack_6c = 0;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1 = UnityEngine.Vector3::op_Addition(abStack_68,UVar1,b,(void *)0x0);
              __this_03 = (DropTheFlagRequest *)
                          func_0x00e919f4(UVar1.x,UVar1.y,UVar1.z,*(undefined4 *)PTR_DAT_0127cabc);
              iStack_7c = iStack_60;
              uStack_78 = 0;
              pLStack_74 = (LocalPlayer *)0x0;
              UVar1.y = (float)extraout_s1;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              DropTheFlagRequest::_ctor(__this_03,iVar11,UVar1,abStack_68[0],pvStack_64);
              if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              pLVar16 = pLStack_58;
              if ((pGVar8 != (GameApp *)0x0) &&
                 (__this_04 = GameApp::GetNetworkManager(pGVar8,(void *)0x0),
                 __this_04 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(__this_04,__this_03,(void *)0x0);
                pvVar13 = extraout_r1_01;
                goto LAB_000737a8;
              }
            }
          }
        }
      }
    }
  }
LAB_000737b6:
  iVar11 = func_0x00e899f0();
  pLStack_80 = (LocalPlayer *)0x737bb;
  pLVar12 = *(LocalPlayer **)(iVar11 + 0xd0);
  if (pLVar12 == (LocalPlayer *)0x0) {
    pLVar12 = (LocalPlayer *)func_0x00e899f0();
  }
  ppLVar18 = (LocalPlayer **)&iStack_7c;
code_r0x0019943c:
  ppLVar18[-1] = pLStack_80;
  ((LocalPlayer *)(ppLVar18 + -2))->klass = pLVar17;
  ppLVar18[-3] = pLVar7;
  if (*(char *)&pLVar12->playerTransform != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pUVar15 = pLVar12->playerObj;
    if (pUVar15 == (UnityEngine_GameObject *)0x0) {
      iVar11 = func_0x00e899f0();
      ppLVar18[-4] = (LocalPlayer *)(Timer::GetInterval + 1);
      ((LocalPlayer *)(ppLVar18 + -5))->klass = (LocalPlayer *)(ppLVar18 + -2);
      if (*(int *)(iVar11 + 8) != 0) {
        return;
      }
      pLVar7 = (LocalPlayer *)func_0x00e899f0(0);
      ppLVar18[-6] = (LocalPlayer *)0x19948b;
      ((LocalPlayer *)(ppLVar18 + -7))->klass = (LocalPlayer *)(ppLVar18 + -5);
      ppLVar18[-8] = pLVar12;
      if (*(char *)&pLVar7->playerTransform == '\0') {
        return;
      }
      fVar19 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      pUVar15 = pLVar7->playerObj;
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        in_d16 = CONCAT44(extraout_r0_02,extraout_r0_02);
        fVar19 = (float)(pUVar15->m_UnityRuntimeReferenceData).instanceID;
      }
      uVar20 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_02,fVar19),2,0x20);
      if (pUVar15 != (UnityEngine_GameObject *)0x0) {
        return;
      }
      iVar11 = func_0x00e899f0((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      ppLVar18[-9] = (LocalPlayer *)(TwoUVAnimationScript::_ctor + 1);
      ppLVar18[-10] = (LocalPlayer *)(ppLVar18 + -7);
      ppLVar18[-0xb] = pLVar16;
      ppLVar18[-0xc] = pLVar7;
      if (cRam0141dc80 == '\0') {
        uVar5 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar5;
        uVar5 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar5;
        cRam0141dc80 = '\x01';
      }
      puVar3 = PTR_DAT_0127e770;
      *(undefined1 *)(iVar11 + 0x10) = 1;
      *(undefined1 *)(iVar11 + 0x11) = 1;
      *(undefined4 *)(iVar11 + 0x14) = 0x3f800000;
      *(undefined1 *)(iVar11 + 0x18) = 1;
      *(undefined1 *)(iVar11 + 0x19) = 1;
      *(undefined4 *)(iVar11 + 0x1c) = 0x3f800000;
      puVar2 = PTR_DAT_0127cf80;
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)puVar3;
      *(undefined4 *)(iVar11 + 0x2c) = *(undefined4 *)puVar2;
      ppLVar18[-9] = ppLVar18[-9];
      ppLVar18[-10] = ppLVar18[-10];
      ppLVar18[-0xb] = ppLVar18[-0xb];
      ppLVar18[-0xc] = ppLVar18[-0xc];
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam014249f4)(iVar11);
      return;
    }
    uVar20 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),
                            CONCAT44(extraout_s1_01,
                                     (pUVar15->m_UnityRuntimeReferenceData).instanceID),2,0x20);
    if ((float)(pUVar15->m_UnityRuntimeReferenceData).cachedPtr < (float)uVar20) {
      return;
    }
  }
  return;
}



// bool LocalPlayer__CheckLose (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f7bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::CheckLose(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->rebirthTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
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
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// bool LocalPlayer__StartWaitRebirth (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f7d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::StartWaitRebirth(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  ulonglong extraout_d0;
  ulonglong uVar10;
  undefined4 extraout_s1;
  undefined8 uVar11;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  if (__this->userState != (UserState *)0x0) {
    pvVar4 = UserState::GetBagPosition(__this->userState,(void *)0x0);
    if (pvVar4 == (void *)0x0) goto LAB_0007383a;
    uVar7 = 0;
    uVar10 = extraout_d0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar7) {
        return false;
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar7) {
        func_0x00e89b48();
        uVar8 = func_0x00e89944();
        uVar10 = (ulonglong)uVar8;
      }
      if (*(int *)((int)pvVar4 + uVar7 * 4 + 0x10) - 0x57U < 2) break;
      uVar7 = uVar7 + 1;
    }
    if (__this->rebirthTimer != (Timer *)0x0) {
      Timer::SetTimer(__this->rebirthTimer,(float)uVar10,false,(void *)0x0);
      return true;
    }
  }
  func_0x00e899f0();
LAB_0007383a:
  iVar5 = func_0x00e899f0();
  iVar5 = *(int *)(iVar5 + 0xd4);
  if (iVar5 == 0) {
    iVar5 = func_0x00e899f0();
  }
  if (*(char *)(iVar5 + 0xc) != '\0') {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    iVar5 = *(int *)(iVar5 + 8);
    if (iVar5 == 0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar9 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar9 = *(float *)(iVar5 + 8);
      }
      uVar11 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar9),2,0x20);
      if (iVar5 != 0) {
        fVar9 = *(float *)(iVar5 + 0xc);
        if ((float)uVar11 < *(float *)(iVar5 + 0xc)) {
          fVar9 = (float)uVar11;
        }
        return SUB41(fVar9,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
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
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar11 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                            CONCAT44(extraout_s1,*(undefined4 *)(iVar5 + 8)),2,0x20);
    if (*(float *)(iVar5 + 0xc) < (float)uVar11) {
      return true;
    }
  }
  return false;
}



// bool LocalPlayer__DeadAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::DeadAnimationCompleted(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->deadAnimationTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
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
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// bool LocalPlayer__WinAnimationCompleted (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f85c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LocalPlayer::WinAnimationCompleted(LocalPlayer *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  Timer *pTVar4;
  undefined4 extraout_r0;
  int iVar5;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  TimerInfo *pTVar7;
  float fVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined4 extraout_s1_00;
  undefined8 in_d16;
  
  pTVar4 = __this->winAnimationTimer;
  if (pTVar4 == (Timer *)0x0) {
    pTVar4 = (Timer *)func_0x00e899f0();
  }
  if (pTVar4->start != false) {
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    pTVar7 = pTVar4->info;
    if (pTVar7 == (TimerInfo *)0x0) {
      iVar5 = func_0x00e899f0();
      if (*(int *)(iVar5 + 8) != 0) {
        return SUB41(*(undefined4 *)(*(int *)(iVar5 + 8) + 0xc),0);
      }
      iVar5 = func_0x00e899f0();
      if (*(char *)(iVar5 + 0xc) == '\0') {
        return false;
      }
      fVar8 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      iVar5 = *(int *)(iVar5 + 8);
      if (iVar5 != 0) {
        in_d16 = CONCAT44(extraout_r0_00,extraout_r0_00);
        fVar8 = *(float *)(iVar5 + 8);
      }
      uVar9 = FloatVectorSub(in_d16,CONCAT44(extraout_s1_00,fVar8),2,0x20);
      if (iVar5 != 0) {
        fVar8 = *(float *)(iVar5 + 0xc);
        if ((float)uVar9 < *(float *)(iVar5 + 0xc)) {
          fVar8 = (float)uVar9;
        }
        return SUB41(fVar8,0);
      }
      iVar5 = func_0x00e899f0();
      if (cRam0141dc80 == '\0') {
        uVar6 = func_0x00e8f1d0(0x3d9);
        *(undefined4 *)PTR_DAT_0127e770 = uVar6;
        uVar6 = func_0x00e8f1d0(0x130);
        *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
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
      uVar3 = (*pcRam014249f4)(iVar5);
      return (bool)uVar3;
    }
    uVar9 = FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                           CONCAT44(extraout_s1,pTVar7->lastDoTime),2,0x20);
    if (pTVar7->interval < (float)uVar9) {
      return true;
    }
  }
  return false;
}



// void LocalPlayer__SendRebirthRequest (LocalPlayer_o* __this, const MethodInfo* method);
// RVA 0x6f878

/* WARNING: Removing unreachable block (ram,0x000740fc) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SendRebirthRequest(LocalPlayer *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 origin;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 UVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  UnityEngine_Collider *pUVar14;
  undefined4 uVar15;
  float fVar16;
  void *pvVar17;
  void **ppvVar18;
  bool bVar19;
  byte bVar20;
  undefined4 uVar21;
  int iVar22;
  GameApp *pGVar23;
  GameWorld *__this_03;
  UnityEngine_Object *__this_04;
  System_String *pSVar24;
  UnityEngine_GameObject *pUVar25;
  UnityEngine_Transform *pUVar26;
  Player *__this_05;
  float extraout_r0;
  float distance;
  PlayerRebirthRequest *__this_06;
  NetworkManager *__this_07;
  InGameUIScript *__this_08;
  UnityEngine_Transform *extraout_r1;
  code *UNRECOVERED_JUMPTABLE;
  void **__this_09;
  PlayerState *arg1;
  void **ppvVar27;
  void **ppvVar28;
  undefined4 extraout_s0;
  float fVar29;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float x;
  undefined4 extraout_s3;
  float x_00;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  float x_01;
  float y;
  undefined4 extraout_s4;
  float y_00;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float z_00;
  float extraout_s5_00;
  float extraout_s5_01;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 direction;
  undefined1 auStackY_2b0 [128];
  undefined4 uStack_1c8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  void *pvStack_19c;
  undefined1 auStack_198 [12];
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  UnityEngine_Transform UStack_180;
  float fStack_170;
  float fStack_16c;
  UnityEngine_Collider *pUStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_14c;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  UnityEngine_RaycastHit UStack_134;
  undefined4 uStack_108;
  float fStack_104;
  float fStack_100;
  UnityEngine_Collider *pUStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  UnityEngine_Collider *pUStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  LocalPlayer *pLStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void **ppvStack_c0;
  void *pvStack_bc;
  float fStack_b8;
  byte bStack_b4;
  float fStack_b0;
  void **ppvStack_ac;
  void **ppvStack_a8;
  float fStack_a4;
  float fStack_a0;
  void **ppvStack_9c;
  void **ppvStack_98;
  undefined1 auStack_94 [4];
  void **ppvStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar9 = cRam0141c4d8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_2b0 + 0x80;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01257fc8;
  puStack_70 = &UNK_0007405f;
  pLStack_cc = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar9 == '\0') {
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xf8);
    *(undefined4 *)PTR_DAT_0127ccac = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xf9);
    *(undefined4 *)PTR_DAT_0127cbdc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xfa);
    *(undefined4 *)PTR_DAT_0127cc0c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(0xfb);
    *(undefined4 *)PTR_DAT_0127cc4c = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000115);
    *(undefined4 *)PTR_DAT_0127cbac = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000116);
    *(undefined4 *)PTR_DAT_0127cb30 = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x143);
    *(undefined4 *)PTR_DAT_0127cfcc = uVar21;
    ppvStack_90 = (void **)0xffffffff;
    uVar21 = func_0x00e8f1d0(0x144);
    cRam0141c4d8 = '\x01';
    *(undefined4 *)PTR_DAT_0127cfd0 = uVar21;
  }
  puVar3 = PTR_DAT_0127ccac;
  UStack_134.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_134.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_134.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_108 = 0;
  uStack_ec = 0;
  uStack_f0 = 0;
  fStack_f4 = 0.0;
  UStack_134.m_Normal.y = 0.0;
  uStack_13c = 0;
  UStack_14c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pvStack_e4 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  uStack_f8 = 0;
  UStack_134.m_Point.x = 0.0;
  uStack_138 = 0;
  UStack_134.m_Normal.z = UStack_134.m_Point.y;
  UStack_134.m_FaceID = (int)UStack_134.m_Point.z;
  UStack_134.m_Distance = UStack_134.m_Normal.x;
  UStack_134.m_UV.x = UStack_134.m_Point.y;
  UStack_134.m_UV.y = UStack_134.m_Point.z;
  UStack_134.m_Collider = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_104 = UStack_134.m_Point.y;
  fStack_100 = UStack_134.m_Point.z;
  pUStack_fc = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  fStack_e0 = UStack_134.m_Point.y;
  fStack_dc = UStack_134.m_Point.z;
  pUStack_d8 = (UnityEngine_Collider *)UStack_134.m_Normal.x;
  if (pLStack_cc-><SendingRebirthRequest>k__BackingField != false) goto LAB_000742f4;
  iVar22 = *(int *)PTR_DAT_0127ccac;
  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
    iVar22 = *(int *)puVar3;
  }
  __this_09 = (void **)0xffffffff;
  ppvStack_90 = (void **)0xffffffff;
  pvStack_c8 = UnityEngine.GameObject::FindGameObjectsWithTag
                         ((void *)0x0,*(System_String **)(*(int *)(iVar22 + 0x50) + 0x14),
                          (void *)0x0);
  puVar3 = PTR_DAT_0127cb14;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    ppvStack_90 = (void **)0xffffffff;
    func_0x00e97f1c();
  }
  ppvStack_90 = (void **)0xffffffff;
  pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar23 != (GameApp *)0x0) {
    __this_09 = (void **)0xffffffff;
    ppvStack_90 = (void **)0xffffffff;
    __this_03 = GameApp::GetGameWorld(pGVar23,(void *)0x0);
    if (__this_03 == (GameWorld *)0x0) goto LAB_0007431a;
    ppvStack_90 = (void **)0xffffffff;
    pvStack_c4 = GameWorld::GetRemotePlayers(__this_03,(void *)0x0);
    if (pvStack_c8 != (void *)0x0) {
      ppvStack_90 = (void **)0xffffffff;
      ppvStack_c0 = (void **)UnityEngine.Random::Range
                                       ((void *)0x0,0,*(int *)((int)pvStack_c8 + 0xc),(void *)0x0);
      ppvStack_90 = (void **)0xffffffff;
      pvStack_bc = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cbdc);
      ppvStack_90 = (void **)0xffffffff;
      System.Collections.Generic.List<Cookie>::_ctor(pvStack_bc,*(void **)PTR_DAT_0127cbac);
      __this_09 = ppvStack_c0;
      uVar21 = extraout_s1;
      while( true ) {
        pvVar17 = pvStack_c8;
        if ((int)*(undefined1 **)((int)pvStack_c8 + 0xc) <= (int)__this_09) break;
        if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= __this_09) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89b48();
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e89944();
        }
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
        uVar21 = *(undefined4 *)((int)pvStack_c8 + (int)__this_09 * 4 + 0x10);
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        (*(code *)*puStack_d0)(uStack_d4,uVar21);
        __this_09 = (void **)((int)__this_09 + 1);
        uVar21 = extraout_s1_00;
      }
      if ((int)ppvStack_c0 < 1) {
        if (pvStack_bc == (void *)0x0) goto LAB_00074310;
      }
      else {
        __this_09 = (void **)0x0;
        do {
          if (*(undefined1 **)((int)pvStack_c8 + 0xc) <= __this_09) {
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89b48();
            ppvStack_90 = (void **)0xffffffff;
            func_0x00e89944();
          }
          if (pvStack_bc == (void *)0x0) goto LAB_00074310;
          uVar21 = *(undefined4 *)((int)pvVar17 + (int)__this_09 * 4 + 0x10);
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x16,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          (*(code *)*puStack_d0)(uStack_d4,uVar21);
          __this_09 = (void **)((int)__this_09 + 1);
          uVar21 = extraout_s1_01;
        } while ((int)__this_09 < (int)ppvStack_c0);
      }
      puVar8 = PTR_DAT_0127cc1c;
      puVar7 = PTR_DAT_0127cc0c;
      puVar6 = PTR_DAT_0127caf4;
      puVar5 = PTR_DAT_0127cae0;
      puVar4 = PTR_DAT_0127cacc;
      puVar2 = PTR_DAT_0127c314;
      fStack_a4 = 0.0;
      ppvStack_ac = (void **)0xffffffff;
      ppvStack_a8 = (void **)0xffffffff;
      fStack_a0 = 0.0;
      __this_09 = (void **)0x0;
      uStack_1c8 = 0;
      ppvStack_9c = (void **)0x0;
      while( true ) {
        ppvStack_90 = (void **)0xffffffff;
        ppvStack_98 = __this_09;
        func_0x00e97d5c(fStack_a0,uVar21,&uStack_d4,0x14,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        iVar22 = (*(code *)*puStack_d0)(uStack_d4);
        ppvVar28 = (void **)0xffffffff;
        if (iVar22 <= (int)ppvStack_9c) break;
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
        ppvStack_90 = (void **)0xffffffff;
        __this_04 = (UnityEngine_Object *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
        if (__this_04 == (UnityEngine_Object *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        pSVar24 = UnityEngine.Object::get_name(__this_04,(void *)0x0);
        iVar22 = *(int *)puVar7;
        if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        __this_09 = (void **)0x0;
        if (pSVar24 == (System_String *)0x0) goto LAB_00074310;
        ppvStack_90 = (void **)0xffffffff;
        bVar19 = System.String::StartsWith
                           (pSVar24,*(System_String **)(*(int *)(*(int *)puVar7 + 0x50) + 8),
                            (void *)0x0);
        __this_09 = ppvStack_98;
        uVar21 = extraout_s1_02;
        if (bVar19) {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97d5c(&uStack_d4,0x1f,pvStack_bc);
          ppvStack_90 = (void **)0xffffffff;
          pUVar25 = (UnityEngine_GameObject *)(*(code *)*puStack_d0)(uStack_d4,ppvStack_9c);
          if (pUVar25 != (UnityEngine_GameObject *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            pUVar26 = UnityEngine.GameObject::get_transform(pUVar25,(void *)0x0);
            pvVar17 = pvStack_c4;
            if (pUVar26 != (UnityEngine_Transform *)0x0) {
              ppvStack_90 = (void **)0xffffffff;
              UVar1 = UnityEngine.Transform::get_position(&UStack_14c,pUVar26);
              __this_09 = (void **)0x0;
              uStack_154 = 0;
              uStack_158 = 0;
              uStack_150 = 0;
              ppvStack_90 = (void **)0xffffffff;
              UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_158);
              ppvStack_90 = (void **)0xffffffff;
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3;
              b.z = extraout_s5;
              UVar1.y = (float)extraout_s1_03;
              UVar1.x = (float)extraout_s0;
              UVar1.z = extraout_s2;
              UnityEngine.Vector3::op_Addition(&uStack_164,UVar1,b,(void *)0x0);
              uVar11 = uStack_15c;
              uVar10 = uStack_160;
              uVar21 = uStack_164;
              if (pvVar17 != (void *)0x0) {
                __this_09 = &UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                ppvStack_90 = (void **)0xffffffff;
                System.Collections.Generic.List<Cookie>::GetEnumerator(__this_09,pvStack_c4);
                bStack_b4 = 0;
                pvStack_e4 = UStack_180.m_UnityRuntimeReferenceData.cachedPtr;
                fStack_e0 = fStack_170;
                fStack_dc = fStack_16c;
                pUStack_d8 = pUStack_168;
                fVar29 = 9999.0;
                do {
                  bStack_b4 = bStack_b4 & 1;
                  bVar20 = bStack_b4 ^ 1;
                  do {
                    fStack_b0 = fVar29;
                    do {
                      do {
                        do {
                          ppvStack_90 = (void **)0xe;
                          bVar19 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                   MoveNext(&pvStack_e4,*(void **)puVar4);
                          fVar29 = fStack_b0;
                          if (!bVar19) {
                            ppvStack_90 = (void **)0xffffffff;
                            iVar22 = func_0x00e91990(*(undefined4 *)puVar6);
                            if (iVar22 == 0) goto LAB_00074310;
                            ppvStack_90 = (void **)0xffffffff;
                            func_0x00e97d9c(&uStack_d4,0,*(undefined4 *)puVar2);
                            ppvStack_90 = (void **)0xffffffff;
                            (*(code *)*puStack_d0)(uStack_d4);
                            __this_09 = (void **)0x0;
                            uVar21 = extraout_s1_08;
                            if (bStack_b4 == 1) {
                              if (fStack_a4 < fVar29) {
                                ppvStack_ac = ppvStack_9c;
                                fStack_a4 = fVar29;
                              }
                            }
                            else {
                              ppvVar28 = ppvStack_9c;
                              if (225.0 <= fVar29) goto LAB_00074184;
                              if (fStack_a0 < fVar29) {
                                ppvStack_a8 = ppvStack_9c;
                                fStack_a0 = fVar29;
                              }
                            }
                            goto LAB_00073cbc;
                          }
                          ppvStack_90 = (void **)0xf;
                          __this_05 = (Player *)
                                      System.Collections.Generic.List.Enumerator<GUILayoutEntry>::
                                      get_Current(&pvStack_e4,*(void **)puVar5);
                        } while (__this_05 == (Player *)0x0);
                        ppvStack_90 = (void **)0x1;
                        bVar19 = Player::InPlayingState(__this_05,__this_05);
                      } while (!bVar19);
                      ppvStack_90 = (void **)0x2;
                      bVar19 = Player::IsSameTeam((Player *)pLStack_cc,__this_05,__this_05);
                    } while (bVar19);
                    pUVar26 = __this_05->playerTransform;
                    if (pUVar26 == (UnityEngine_Transform *)0x0) {
                      ppvStack_90 = (void **)0x3;
                      func_0x00e899f0();
                      pUVar26 = extraout_r1;
                    }
                    ppvStack_90 = (void **)0x4;
                    UVar1 = UnityEngine.Transform::get_position(&UStack_180,pUVar26);
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    ppvStack_90 = (void **)0x5;
                    UnityEngine.Vector3::_ctor(UVar1,x_00,y_00,z_00,&uStack_18c);
                    __this_09 = (void **)0x6;
                    ppvStack_90 = (void **)0x6;
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    a.y = (float)extraout_s1_04;
                    a.x = (float)extraout_s0_00;
                    a.z = extraout_s2_00;
                    UVar1 = UnityEngine.Vector3::op_Addition(auStack_198,a,b_00,(void *)0x0);
                    ppvStack_90 = (void **)0x7;
                    b_01.y = (float)b_00.y;
                    b_01.x = (float)extraout_s3_01;
                    b_01.z = b_00.z;
                    UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_1a4,UVar1,b_01,(void *)0x0);
                    pvStack_e8 = pvStack_19c;
                    uStack_f0 = uStack_1a4;
                    uStack_ec = uStack_1a0;
                    ppvStack_90 = (void **)0x8;
                    UnityEngine.Vector3::_ctor
                              (UVar1,x_01,b_01.y,b_01.z,
                               &UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    ppvStack_90 = (void **)0x9;
                    __this_01.y = (float)extraout_s1_05;
                    __this_01.x = (float)extraout_s0_01;
                    __this_01.z = extraout_s2_01;
                    UnityEngine.Vector3::get_sqrMagnitude
                              (__this_01,&UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                    fVar29 = fStack_b0;
                    if (extraout_r0 < fStack_b0) {
                      fVar29 = extraout_r0;
                    }
                    fStack_b8 = fVar29;
                  } while ((extraout_r0 < 2025.0 & bVar20) == 0);
                  ppvStack_90 = (void **)0xa;
                  __this_00.m_Direction.z = (float)uStack_ec;
                  __this_00.m_Direction.y = (float)uStack_f0;
                  __this_00.m_Origin.y = (float)uVar21;
                  __this_00.m_Origin.x = (float)&uStack_108;
                  __this_00.m_Direction.x = (float)uVar11;
                  __this_00.m_Origin.z = (float)uVar10;
                  direction.y = 2025.0;
                  direction.x = extraout_r0;
                  direction.z = extraout_s5_01;
                  origin.y = (float)extraout_s1_06;
                  origin.x = fVar29;
                  origin.z = extraout_r0;
                  UnityEngine.Ray::_ctor(__this_00,origin,direction,pvStack_e8);
                  ppvStack_90 = (void **)0xb;
                  __this_02.y = (float)extraout_s1_07;
                  __this_02.x = (float)extraout_s0_02;
                  __this_02.z = extraout_s2_02;
                  UnityEngine.Vector3::get_magnitude(__this_02,&uStack_f0);
                  fVar16 = fStack_f4;
                  uVar15 = uStack_f8;
                  pUVar14 = pUStack_fc;
                  fVar13 = fStack_100;
                  fVar29 = fStack_104;
                  uVar12 = uStack_108;
                  iVar22 = *(int *)puVar8;
                  if (((*(byte *)(iVar22 + 0xad) & 1) != 0) && (*(int *)(iVar22 + 0x60) == 0)) {
                    ppvStack_90 = (void **)0xc;
                    func_0x00e97f1c();
                    iVar22 = *(int *)puVar8;
                  }
                  iVar22 = *(int *)(iVar22 + 0x50);
                  ppvStack_90 = (void **)0xd;
                  __this_09 = (void **)(1 << (*(uint *)(iVar22 + 8) & 0x1f));
                  ray.m_Direction.y = (float)uVar15;
                  ray.m_Direction.x = (float)pUVar14;
                  ray.m_Direction.z = fVar16;
                  ray.m_Origin.y = fVar29;
                  ray.m_Origin.x = (float)uVar12;
                  ray.m_Origin.z = fVar13;
                  bVar19 = UnityEngine.Physics::Raycast
                                     ((void *)0x0,ray,&UStack_134,distance,(int)distance,
                                      (void *)(1 << (*(uint *)(iVar22 + 0x10) & 0x1f) |
                                              1 << (*(uint *)(iVar22 + 4) & 0x1f) | (uint)__this_09)
                                     );
                  bStack_b4 = !bVar19 | bStack_b4;
                  fVar29 = fStack_b8;
                } while( true );
              }
            }
          }
          goto LAB_00074310;
        }
LAB_00073cbc:
        ppvStack_9c = (void **)((int)ppvStack_9c + 1);
      }
LAB_00074184:
      __this_09 = ppvStack_a8;
      ppvVar18 = ppvStack_ac;
      ppvVar27 = ppvStack_c0;
      uVar21 = *(undefined4 *)((int)pvStack_c8 + 0xc);
      ppvStack_90 = (void **)0xffffffff;
      __this_06 = (PlayerRebirthRequest *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc4c);
      ppvStack_90 = (void **)0xffffffff;
      if (ppvVar28 != (void **)0xffffffff) {
        __this_09 = ppvVar28;
      }
      if (__this_09 == (void **)0xffffffff) {
        __this_09 = ppvVar18;
      }
      if (__this_09 != (void **)0xffffffff) {
        ppvVar27 = (void **)((int)ppvVar27 + (int)__this_09);
      }
      bVar20 = func_0x00e0c25c(ppvVar27,uVar21);
      PlayerRebirthRequest::_ctor(__this_06,bVar20,(void *)0x0);
      if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
        ppvStack_90 = (void **)0xffffffff;
        func_0x00e97f1c();
      }
      ppvStack_90 = (void **)0xffffffff;
      pGVar23 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      if (pGVar23 != (GameApp *)0x0) {
        __this_09 = (void **)0xffffffff;
        ppvStack_90 = (void **)0xffffffff;
        __this_07 = GameApp::GetNetworkManager(pGVar23,(void *)0x0);
        if (__this_07 == (NetworkManager *)0x0) goto LAB_0007431a;
        ppvStack_90 = (void **)0xffffffff;
        NetworkManager::SendRequest(__this_07,__this_06,(void *)0x0);
        puVar3 = PTR_DAT_0127c380;
        pLStack_cc-><SendingRebirthRequest>k__BackingField = true;
        arg1 = pLStack_cc-><State>k__BackingField;
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          ppvStack_90 = (void **)0xffffffff;
          func_0x00e97f1c();
        }
        ppvStack_90 = (void **)0xffffffff;
        pSVar24 = System.String::Concat((void *)0x0,*(void **)PTR_DAT_0127cfcc,arg1,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        UnityEngine.Debug::Log((void *)0x0,pSVar24,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        pUVar25 = UnityEngine.GameObject::Find
                            ((void *)0x0,*(System_String **)PTR_DAT_0127cfd0,(void *)0x0);
        ppvStack_90 = (void **)0xffffffff;
        bVar19 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)pUVar25,(UnityEngine_Object *)0x0,
                            (void *)0x0);
        if (!bVar19) goto LAB_000742f4;
        __this_09 = (void **)0x0;
        if (pUVar25 != (UnityEngine_GameObject *)0x0) {
          ppvStack_90 = (void **)0xffffffff;
          __this_08 = (InGameUIScript *)
                      UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                (pUVar25,*(void **)PTR_DAT_0127cb30);
          ppvStack_90 = (void **)0xffffffff;
          bVar19 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)__this_08,(UnityEngine_Object *)0x0,
                              (void *)0x0);
          if (!bVar19) {
LAB_000742f4:
            func_0x00e0bfa4(auStack_94);
            return;
          }
          __this_09 = (void **)0x0;
          if (__this_08 != (InGameUIScript *)0x0) {
            ppvStack_90 = (void **)0xffffffff;
            InGameUIScript::WaitVSRebirthEnd(__this_08,(void *)0x0);
            goto LAB_000742f4;
          }
        }
      }
    }
  }
LAB_00074310:
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e899f0();
LAB_0007431a:
  ppvStack_90 = __this_09;
  func_0x00e899f0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00e0bfa0();
  ppvStack_90 = (void **)0xffffffff;
  func_0x00047c54(uStack_1c8);
                    /* WARNING: Could not recover jumptable at 0x00074338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// void LocalPlayer__SetAimEnemy (LocalPlayer_o* __this, Enemy_o* enemy, const MethodInfo* method);
// RVA 0x70358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimEnemy(LocalPlayer *__this,Enemy *enemy,void *method)

{
  __this->mAimEnemy = enemy;
  return;
}



// void LocalPlayer__SetAimPlayer (LocalPlayer_o* __this, RemotePlayer_o* rPlayer, const MethodInfo* method);
// RVA 0x70360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LocalPlayer::SetAimPlayer(LocalPlayer *__this,RemotePlayer *rPlayer,void *method)

{
  __this->mAimPlayer = rPlayer;
  return;
}



