// LocalPlayer - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
