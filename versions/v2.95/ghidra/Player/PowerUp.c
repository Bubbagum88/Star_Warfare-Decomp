// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__PowerUp (Player_o* __this, bool enable, int32_t powerUpSkillIndex, const MethodInfo* method);
// RVA 0x6a4a0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PowerUp(Player *__this,bool enable,int powerUpSkillIndex,void *method)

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
  AudioManager *pAVar9;
  UnityEngine_Camera *pUVar10;
  UnityEngine_Transform *pUVar11;
  float *pfVar12;
  UnityEngine_Object *pUVar13;
  undefined4 extraout_r0;
  undefined *puVar14;
  UserState *method_00;
  undefined4 *puVar15;
  UnityEngine_SpriteRenderer *pUVar16;
  Player *__this_04;
  Weapon *w;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  GameApp **ppGVar17;
  undefined4 extraout_r0_02;
  SendPacketCache *__this_05;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  System_String *message;
  System_AsyncCallback *__this_06;
  int iVar18;
  float *pfVar19;
  Enemy *method_01;
  Enemy *extraout_r1;
  Enemy *extraout_r1_00;
  NetworkManager *extraout_r1_01;
  undefined *extraout_r1_02;
  void *method_02;
  undefined4 extraout_r1_03;
  void *method_03;
  GameApp *pGVar20;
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
  UnityEngine_Transform *__this_07;
  AudioManager *pAVar22;
  int iVar23;
  GameApp *pGVar24;
  undefined8 *puVar25;
  GameApp *pGVar26;
  GameApp *pGVar27;
  undefined4 uVar28;
  void *pvVar29;
  GameApp *pGVar30;
  NetworkManager *pNVar31;
  GameApp *unaff_r10;
  GameApp *unaff_r11;
  float fVar32;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  GameWorld *pGVar33;
  undefined8 uVar34;
  UnityEngine_Vector3 UVar36;
  undefined4 extraout_s3;
  undefined1 auVar37 [16];
  undefined1 extraout_var [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined1 auVar40 [16];
  undefined1 extraout_var_00 [12];
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar55;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined1 auVar41 [16];
  UnityEngine_Quaternion UVar42;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar44 [16];
  undefined4 extraout_s3_07;
  undefined1 auVar45 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_08;
  float d_00;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined1 auVar48 [16];
  undefined1 extraout_var_05 [12];
  float extraout_s3_11;
  float extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined1 auVar49 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar51 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar53 [16];
  undefined8 uVar35;
  undefined1 extraout_var_10 [12];
  undefined1 auVar54 [16];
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
  float fVar56;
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
  longlong lVar57;
  undefined1 in_q8 [16];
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
  GameApp *pGStackY_3a4;
  GameApp *pGStackY_3a0;
  undefined4 uStackY_39c;
  void *pvStackY_398;
  GameApp *pGStackY_394;
  Enemy *pEStackY_390;
  undefined4 uStackY_38c;
  undefined1 auStackY_388 [24];
  undefined1 auStackY_370 [16];
  GameApp *pGStackY_360;
  undefined4 uStackY_35c;
  UnityEngine_Transform UStackY_358;
  undefined4 *puStackY_348;
  GameApp *pGStackY_344;
  GameApp *pGStackY_340;
  GameApp *pGStackY_33c;
  AudioManager *pAStackY_338;
  GameApp *pGStackY_334;
  GameApp *pGStackY_330;
  GameApp ****ppppGStackY_32c;
  code *pcStackY_328;
  UnityEngine_RaycastHit *pUVar58;
  GameConfig *pGVar59;
  void *in_stack_fffffcf8;
  undefined1 auStack_2ec [16];
  GameApp *pGStack_2dc;
  GameApp *pGStack_2d8;
  void *pvStack_2d4;
  undefined8 uStack_2d0;
  int iStack_2c8;
  UnityEngine_Transform UStack_2c4;
  int iStack_2b4;
  int iStack_2b0;
  undefined1 auStack_2ac [16];
  float fStack_29c;
  undefined4 uStack_298;
  void *apvStack_294 [3];
  undefined1 auStack_288 [12];
  UnityEngine_Transform UStack_27c;
  undefined4 uStack_26c;
  void *pvStack_268;
  undefined8 uStack_264;
  undefined4 uStack_25c;
  undefined1 auStack_258 [24];
  void *pvStack_240;
  undefined4 uStack_23c;
  GameApp *pGStack_238;
  undefined1 auStack_234 [20];
  int iStack_220;
  undefined8 uStack_21c;
  undefined4 uStack_214;
  UnityEngine_RaycastHit UStack_210;
  undefined4 uStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  GameWorld *pGStack_1d8;
  GameApp *pGStack_1d4;
  GameApp *pGStack_1d0;
  GameApp *pGStack_1cc;
  GameApp *pGStack_1c8;
  GameApp *pGStack_1c4;
  AudioManager *pAStack_1c0;
  GameApp *pGStack_1bc;
  GameApp *pGStack_1b8;
  GameApp ***pppGStack_1b4;
  undefined4 uStack_1b0;
  UnityEngine_Collider *pUVar60;
  void *in_stack_fffffe70;
  undefined1 auStack_174 [16];
  void *pvStack_164;
  int iStack_160;
  int iStack_15c;
  undefined8 uStack_158;
  undefined4 uStack_150;
  UnityEngine_Transform UStack_14c;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_134 [16];
  float fStack_124;
  float fStack_120;
  void *pvStack_11c;
  undefined8 uStack_118;
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  GameApp *pGStack_f4;
  GameApp *pGStack_f0;
  undefined8 uStack_ec;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  GameApp *pGStack_d0;
  GameApp *pGStack_cc;
  void *pvStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  UnityEngine_RaycastHit UStack_98;
  undefined4 uStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_Collider *pUStack_60;
  GameApp *pGStack_5c;
  GameApp *pGStack_58;
  GameApp *pGStack_54;
  GameApp **ppGStack_3c;
  undefined4 uStack_38;
  GameApp *pGStack_20;
  undefined4 uStack_1c;
  
  pGVar20 = (GameApp *)(uint)enable;
  if (cRam0141c548 == '\0') {
    uVar6 = func_0x00e8f1d0(0x163);
    *(undefined4 *)PTR_DAT_0127d04c = uVar6;
    cRam0141c548 = '\x01';
  }
  pvVar29 = __this->powerObj;
  pGVar30 = (GameApp *)0x0;
  if (pvVar29 != (void *)0x0) {
    if (*(uint *)((int)pvVar29 + 0xc) <= (uint)powerUpSkillIndex) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,
                       *(UnityEngine_Object **)((int)pvVar29 + powerUpSkillIndex * 4 + 0x10),
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      pGVar30 = __this->powerObj;
      if (pGVar30 != (GameApp *)0x0) {
        if (pGVar30->networkMgr <= (uint)powerUpSkillIndex) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pGVar30->networkMgrIAP)[powerUpSkillIndex] != (NetworkManager *)0x0) {
          UnityEngine.GameObject::SetActiveRecursively
                    ((UnityEngine_GameObject *)(&pGVar30->networkMgrIAP)[powerUpSkillIndex],enable,
                     (void *)0x0);
          goto LAB_0006e524;
        }
      }
    }
    else {
LAB_0006e524:
      if (pGVar20 != (GameApp *)0x1) {
        return;
      }
      UnityEngine.Debug::Log((void *)0x0,*(void **)PTR_DAT_0127d04c,(void *)0x0);
      pGVar30 = __this->powerTimer;
      if (pGVar30 != (GameApp *)0x0) {
        if (pGVar30->networkMgr <= (uint)powerUpSkillIndex) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pGVar30->networkMgrIAP)[powerUpSkillIndex] != (NetworkManager *)0x0) {
          Timer::Do((Timer *)(&pGVar30->networkMgrIAP)[powerUpSkillIndex],(void *)0x0);
          __this = __this->powerCDTimer;
          if ((Enemy *)__this != (Enemy *)0x0) {
            if (((Enemy *)__this)->enemyTransform <= (uint)powerUpSkillIndex) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((UnityEngine_CharacterController *)
                (&((Enemy *)__this)->animation)[powerUpSkillIndex] !=
                (UnityEngine_CharacterController *)0x0) {
              iVar23 = (((UnityEngine_CharacterController *)
                        (&((Enemy *)__this)->animation)[powerUpSkillIndex])->
                       m_UnityRuntimeReferenceData).instanceID;
              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
              if (iVar23 != 0) {
                *(undefined4 *)(iVar23 + 8) = extraout_r0_00;
                return;
              }
              iVar23 = func_0x00e899f0();
              if (*(char *)(iVar23 + 0xc) != '\0') {
                UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                iVar23 = *(int *)(iVar23 + 8);
                if (iVar23 == 0) {
                  iVar23 = func_0x00e899f0();
                  uStack_1c = (GameApp *)0x199479;
                  if (*(int *)(iVar23 + 8) != 0) {
                    return;
                  }
                  pGStack_20 = (GameApp *)((int)register0x00000054 + -0x14);
                  ppGVar17 = (GameApp **)func_0x00e899f0(0);
                  if (*(char *)(ppGVar17 + 3) == '\0') {
                    return;
                  }
                  pGVar33 = (GameWorld *)UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                  uVar35 = in_q8._0_8_;
                  pGVar20 = ppGVar17[2];
                  if (pGVar20 != (GameApp *)0x0) {
                    uVar35 = CONCAT44(extraout_r0_02,extraout_r0_02);
                    pGVar33 = pGVar20->gameWorld;
                  }
                  auVar54._4_12_ = extraout_var_10;
                  auVar54._0_4_ = pGVar33;
                  FloatVectorSub(uVar35,auVar54._0_8_,2,0x20);
                  if (pGVar20 != (GameApp *)0x0) {
                    return;
                  }
                  iVar23 = func_0x00e899f0();
                  ppGStack_3c = ppGVar17;
                  if (cRam0141dc80 == '\0') {
                    uVar6 = func_0x00e8f1d0(0x3d9);
                    *(undefined4 *)PTR_DAT_0127e770 = uVar6;
                    uVar6 = func_0x00e8f1d0(0x130);
                    *(undefined4 *)PTR_DAT_0127cf80 = uVar6;
                    cRam0141dc80 = '\x01';
                  }
                  puVar4 = PTR_DAT_0127e770;
                  *(undefined1 *)(iVar23 + 0x10) = 1;
                  *(undefined1 *)(iVar23 + 0x11) = 1;
                  *(undefined4 *)(iVar23 + 0x14) = 0x3f800000;
                  *(undefined1 *)(iVar23 + 0x18) = 1;
                  *(undefined1 *)(iVar23 + 0x19) = 1;
                  *(undefined4 *)(iVar23 + 0x1c) = 0x3f800000;
                  puVar14 = PTR_DAT_0127cf80;
                  *(undefined4 *)(iVar23 + 0x28) = *(undefined4 *)puVar4;
                  *(undefined4 *)(iVar23 + 0x2c) = *(undefined4 *)puVar14;
                  if (pcRam014249f4 == (code *)0x0) {
                    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
                  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam014249f4)(iVar23);
                  return;
                }
                auVar53._0_4_ = *(undefined4 *)(iVar23 + 8);
                auVar53._4_12_ = extraout_var_09;
                uVar35 = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),auVar53._0_8_,2,0x20
                                       );
                if (*(float *)(iVar23 + 0xc) < (float)uVar35) {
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
  uVar35 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar35 >> 0x20);
  iVar23 = (int)uVar35;
  uStack_1c = (GameApp *)(LocalPlayer::RecoveHP + 1);
  uVar35 = CONCAT44(uVar6,uVar6);
  pGVar26 = (GameApp *)&cRam0141c4c0;
  pGStack_20 = (GameApp *)((int)register0x00000054 + -8);
  if (cRam0141c4c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe5);
    *(undefined4 *)PTR_DAT_0127cc38 = uVar6;
    cRam0141c4c0 = '\x01';
  }
  uVar34 = FPToFixed(uVar35,0,0,3,0x20);
  iVar18 = *(int *)(iVar23 + 0x124) + (int)uVar34;
  *(int *)(iVar23 + 0x124) = iVar18;
  iVar18 = UnityEngine.Mathf::Clamp((void *)0x0,iVar18,0,*(int *)(iVar23 + 0x128),(void *)0x0);
  *(int *)(iVar23 + 0x124) = iVar18;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar7 == (GameApp *)0x0) ||
     (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 == (GameMode *)0x0)) {
LAB_0006e68a:
    pGVar7 = (GameApp *)func_0x00e899f0();
    uStack_38 = 0x6e68f;
    pGStack_54 = pGVar20;
    ppGStack_3c = &pGStack_20;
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
    UStack_98.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_98.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_98.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_6c = 0;
    pGStack_58 = (GameApp *)0x0;
    UStack_98.m_Normal.y = 0.0;
    uStack_a4 = 0;
    uStack_b0 = 0;
    pGStack_5c = (GameApp *)0x0;
    UStack_98.m_Point.x = 0.0;
    uStack_9c = 0;
    uStack_a8 = 0;
    UStack_98.m_Normal.z = UStack_98.m_Point.y;
    UStack_98.m_FaceID = (int)UStack_98.m_Point.z;
    UStack_98.m_Distance = UStack_98.m_Normal.x;
    UStack_98.m_UV.x = UStack_98.m_Point.y;
    UStack_98.m_UV.y = UStack_98.m_Point.z;
    UStack_98.m_Collider = (UnityEngine_Collider *)UStack_98.m_Normal.x;
    fStack_68 = UStack_98.m_Point.y;
    fStack_64 = UStack_98.m_Point.z;
    pUStack_60 = (UnityEngine_Collider *)UStack_98.m_Normal.x;
    pAVar9 = AudioManager::GetInstance((void *)0x0,&UStack_98.m_Normal.y);
    pGVar20 = pGVar7;
    if (pGVar7->networkMgr != (NetworkManager *)0x0) {
      auVar37._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_bc,pGVar7->networkMgr);
      auVar37._12_4_ = extraout_s3;
      if (pAVar9 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar9,*(System_String **)PTR_DAT_0127cfd4,auVar37._0_12_,
                   (void *)auStack_bc._0_4_);
        pUVar10 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pGVar30 = (GameApp *)auStack_bc._8_4_;
        if ((pUVar10 != (UnityEngine_Camera *)0x0) &&
           (pAVar9 = (AudioManager *)
                     UnityEngine.Component::GetComponent<GUILayer>
                               ((UnityEngine_Component *)pUVar10,*(void **)PTR_DAT_0127ca88),
           pAVar9 != (AudioManager *)0x0)) {
          pGVar24 = (GameApp *)
                    UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar9,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_6c = 0;
          }
          else {
            func_0x00e0c254(&uStack_6c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar2._12_4_ = 0;
            auVar2._0_12_ = extraout_var;
            auVar37 = auVar2 << 0x20;
          }
          unaff_r10 = (GameApp *)pAVar9[7].m_UnityRuntimeReferenceData.instanceID;
          iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar38._4_12_ = auVar37._4_12_;
          auVar38._0_4_ = pAVar9[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar34 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
          uStack_c4 = 0;
          pvStack_c8 = (void *)0x0;
          auVar39._8_8_ = auVar37._8_8_;
          auVar39._0_8_ = FloatVectorSub(uVar34,auVar38._0_8_,2,0x20);
          uStack_c0 = 0;
          UnityEngine.Vector3::_ctor(auVar39._0_12_,auVar37._12_4_,y,z,&pvStack_c8);
          pGVar26 = pGVar24;
          pGVar30 = (GameApp *)0x0;
          if (pGVar24 != (GameApp *)0x0) {
            UnityEngine.Camera::ScreenToWorldPoint
                      ((UnityEngine_Camera *)(auStack_e0 + 0xc),auVar39._0_12_,pGVar24);
            pUVar11 = UnityEngine.Component::get_transform
                                ((UnityEngine_Component *)pGVar24,(void *)0x0);
            pAVar9 = (AudioManager *)auStack_e0._12_4_;
            pGVar30 = pGStack_cc;
            pGVar20 = pGStack_d0;
            unaff_r10 = pGVar24;
            if (pUVar11 != (UnityEngine_Transform *)0x0) {
              UVar36 = UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_e0,pUVar11);
              b.y = (float)extraout_s4;
              b.x = (float)extraout_s3_00;
              b.z = extraout_s5;
              UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_ec,UVar36,b,(void *)0x0);
              uStack_9c = uStack_e4;
              uStack_a4 = uStack_ec;
              UnityEngine.Vector3::get_normalized
                        (UVar36,&UStack_104.m_UnityRuntimeReferenceData.cachedPtr);
              pUVar11 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar24,(void *)0x0);
              pGVar26 = pGStack_f4;
              pGVar30 = pGStack_cc;
              pGVar20 = pGStack_f0;
              unaff_r11 = UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
              if (pUVar11 != (UnityEngine_Transform *)0x0) {
                UVar36 = UnityEngine.Transform::get_position(&UStack_104,pUVar11);
                UVar36 = UnityEngine.Vector3::op_Multiply(auStack_110,UVar36,d,(void *)0x0);
                b_00.y = (float)extraout_s4_00;
                b_00.x = (float)extraout_s3_01;
                b_00.z = extraout_s5_00;
                auVar40._0_12_ =
                     UnityEngine.Vector3::op_Addition(&pvStack_11c,UVar36,b_00,(void *)0x0);
                __this_00.m_Direction.z = (float)pGStack_f4;
                __this_00.m_Direction.y = (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
                __this_00.m_Origin.y = (float)pvStack_11c;
                __this_00.m_Origin.x = (float)&uStack_6c;
                __this_00.m_Origin.z = (float)(undefined4)uStack_118;
                __this_00.m_Direction.x = (float)uStack_118._4_4_;
                UVar36.y = (float)b_00.y;
                UVar36.x = (float)extraout_s3_02;
                UVar36.z = b_00.z;
                auVar40._12_4_ = extraout_s3_02;
                UnityEngine.Ray::_ctor(__this_00,auVar40._0_12_,UVar36,pGStack_f0);
                unaff_r10 = pGStack_58;
                pGVar20 = pGStack_5c;
                pUVar60 = pUStack_60;
                puVar14 = PTR_DAT_0127cc1c;
                iVar23 = *(int *)PTR_DAT_0127cc1c;
                ray.m_Origin.y = fStack_68;
                ray.m_Origin.x = (float)uStack_6c;
                ray.m_Origin.z = fStack_64;
                if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
                  auVar40._0_4_ = func_0x00e97f1c();
                  auVar40._4_12_ = extraout_var_00;
                  iVar23 = *(int *)puVar14;
                }
                iVar23 = *(int *)(iVar23 + 0x50);
                unaff_r11 = (GameApp *)0x447a0000;
                pUVar58 = &UStack_98;
                uVar6 = 0x447a0000;
                pAVar9 = (AudioManager *)(1 << (*(uint *)(iVar23 + 4) & 0x1f));
                uVar28 = 0;
                pvVar29 = (void *)(1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                                  1 << (*(uint *)(iVar23 + 0xc) & 0x1f) | (uint)pAVar9 |
                                  1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
                ray.m_Direction.y = (float)pGVar20;
                ray.m_Direction.x = (float)pUVar60;
                ray.m_Direction.z = (float)unaff_r10;
                pGVar30 = pGVar20;
                pGVar26 = unaff_r10;
                bVar5 = UnityEngine.Physics::Raycast
                                  ((void *)0x0,ray,pUVar58,auVar40._0_4_,0x447a0000,pvVar29);
                if (bVar5) {
                  pAVar9 = (AudioManager *)(auStack_134 + 0xc);
                  __this_01.m_Normal.z = (float)pGVar30;
                  __this_01.m_Normal.y = (float)pUVar60;
                  __this_01.m_FaceID = (int)pGVar26;
                  __this_01.m_Distance = (float)pUVar58;
                  __this_01.m_UV.x = (float)uVar6;
                  __this_01.m_UV.y = (float)pvVar29;
                  __this_01.m_Collider = (UnityEngine_Collider *)uVar28;
                  __this_01.m_Point.y = (float)&UStack_98;
                  __this_01.m_Point.x = (float)pAVar9;
                  __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                  __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                  UVar36 = UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe70);
                  pfVar12 = &fStack_120;
                  pfVar19 = &fStack_124;
                  fVar32 = extraout_s4_01;
                  fVar56 = extraout_s5_01;
                  fVar55 = extraout_s3_03;
                }
                else {
                  pGVar26 = (GameApp *)0x0;
                  pUVar11 = UnityEngine.Component::get_transform
                                      ((UnityEngine_Component *)pGVar24,(void *)0x0);
                  pGVar30 = pGVar7;
                  if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006ed18;
                  pAVar9 = (AudioManager *)auStack_134;
                  UVar36 = UnityEngine.Transform::TransformPoint
                                     ((UnityEngine_Transform *)pAVar9,auVar40._0_4_,auVar40._4_4_,
                                      auVar40._8_4_,pUVar11);
                  pfVar12 = (float *)(auStack_134 + 8);
                  pfVar19 = (float *)(auStack_134 + 4);
                  fVar32 = extraout_s4_02;
                  fVar56 = extraout_s5_02;
                  fVar55 = extraout_s3_04;
                }
                pGVar24 = (GameApp *)*pfVar12;
                unaff_r11 = (GameApp *)*pfVar19;
                pGVar26 = (GameApp *)0x0;
                pNVar31 = pGVar7->networkMgr;
                uStack_13c = 0;
                UStack_14c.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                unaff_r10 = pAVar9->klass;
                uStack_138 = 0;
                UnityEngine.Vector3::_ctor
                          (UVar36,fVar55,fVar32,fVar56,
                           &UStack_14c.m_UnityRuntimeReferenceData.cachedPtr);
                pGVar30 = (GameApp *)0x0;
                pGVar20 = pGVar24;
                if (pNVar31 != (NetworkManager *)0x0) {
                  UVar36 = UnityEngine.Transform::TransformPoint(&UStack_14c,UVar36,pNVar31);
                  b_01.y = (float)extraout_s4_03;
                  b_01.x = (float)extraout_s3_05;
                  b_01.z = extraout_s5_03;
                  UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_158,UVar36,b_01,(void *)0x0);
                  uStack_a8 = uStack_150;
                  uStack_b0 = uStack_158;
                  auVar41._0_12_ = UnityEngine.Vector3::get_normalized(UVar36,&pvStack_164);
                  auVar41._12_4_ = extraout_s3_06;
                  pGVar7 = unaff_r11;
                  pGVar20 = (GameApp *)
                            UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127cfd8,(void *)0x0);
                  if (pGVar20 != (GameApp *)0x0) {
                    if (pGVar20->klass != *(void **)PTR_DAT_0127c750) {
                      pGVar20 = (GameApp *)0x0;
                    }
                    pGVar26 = pGVar20;
                  }
                  unaff_r11 = (GameApp *)0x0;
                  UVar42 = UnityEngine.Quaternion::LookRotation
                                     (auStack_174,auVar41._0_12_,(void *)0x0);
                  pGVar20 = (GameApp *)(auStack_174 + -0x34);
                  rotation.x = UVar42.w;
                  rotation.y = (float)extraout_s4_04;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_04;
                  pUVar13 = UnityEngine.Object::Instantiate
                                      ((void *)0x0,(UnityEngine_Object *)pGVar26,UVar42._0_12_,
                                       rotation,UStack_14c.klass);
                  pAVar9 = (AudioManager *)UStack_14c.m_UnityRuntimeReferenceData.instanceID;
                  pGVar30 = UStack_14c.monitor;
                  if ((((pUVar13 != (UnityEngine_Object *)0x0) &&
                       (pGVar30 = UStack_14c.monitor, pUVar13->klass == *(void **)PTR_DAT_0127c750))
                      && (pGVar30 = UStack_14c.monitor, pUVar13 != (UnityEngine_Object *)0x0)) &&
                     (pGVar20 = (GameApp *)
                                UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                          ((UnityEngine_GameObject *)pUVar13,
                                           *(void **)PTR_DAT_0127cb2c), pGVar30 = UStack_14c.monitor
                     , pGVar20 != (GameApp *)0x0)) {
                    *(void **)&pGVar20->httpRequestSent = pvStack_164;
                    pGVar20->Base64MinLength = iStack_160;
                    unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                    pGVar20->MithrilFromTapjoy = iStack_15c;
                    pGVar20-><LogoFirstPop>k__BackingField = false;
                    pGVar20-><AdsPoped>k__BackingField = false;
                    *(undefined2 *)&pGVar20->field_0x4a = 0x4120;
                    pGVar20-><PreviousOrientation>k__BackingField = 0x40400000;
                    pGVar20-><FlurryStatus>k__BackingField = 0x41000000;
                    if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                       (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                      UVar42.x = (float)func_0x00e97f1c();
                      UVar42.y = (float)extraout_var_01._0_4_;
                      UVar42.z = (float)extraout_var_01._4_4_;
                      UVar42.w = (float)extraout_var_01._8_4_;
                    }
                    pGVar27 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                    pGVar30 = UStack_14c.monitor;
                    if ((pGVar27 != (GameApp *)0x0) &&
                       (pGVar8 = GameApp::GetGameMode(pGVar27,(void *)0x0),
                       pGVar30 = UStack_14c.monitor, pGVar8 != (GameMode *)0x0)) {
                      bVar5 = GameMode::IsVSMode(pGVar8,(void *)0x0);
                      puVar14 = PTR_DAT_0127cd10;
                      fVar32 = UVar42.x;
                      if (bVar5) {
                        if (((*(byte *)(*(int *)PTR_DAT_0127cd10 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)PTR_DAT_0127cd10 + 0x60) == 0)) {
                          fVar32 = (float)func_0x00e97f1c();
                        }
                        VSMath::GetDamageInVS((void *)0x0,fVar32,(void *)0x46abe000);
                        auVar43._0_4_ = *(undefined4 *)(*(int *)(*(int *)puVar14 + 0x50) + 0x4c);
                        auVar43._4_12_ = extraout_var_02;
                        uVar34 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar43._0_8_,2,
                                                 0x20);
                        uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                        puVar14 = (undefined *)uVar34;
                      }
                      else {
                        puVar14 = &UNK_000055f0;
                      }
                      pGVar20-><FlurrySize>k__BackingField = (int)puVar14;
                      *(undefined4 *)&pGVar20-><AppStatus>k__BackingField = 0x16;
                      *(undefined1 *)((int)&pGVar20-><SponsorPayStatus>k__BackingField + 1) = 1;
                      pGVar20->AverageSendPacket = (float)unaff_r10;
                      pGVar20->AverageSendByte = (float)pGVar7;
                      pGVar20->AverageReceivePacket = (float)pGVar24;
                      if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      pGVar30 = UStack_14c.monitor;
                      if ((pGVar7 != (GameApp *)0x0) &&
                         (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0),
                         pGVar30 = UStack_14c.monitor, pGVar8 != (GameMode *)0x0)) {
                        pGVar20 = (GameApp *)0x0;
                        bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                        if (!bVar5) {
                          return;
                        }
                        pGVar26 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc3c);
                        auVar44._4_12_ = extraout_var_03;
                        auVar44._0_4_ = extraout_s0;
                        dir.x = extraout_var_03._8_4_;
                        dir.y = (float)extraout_s4_05;
                        dir.z = extraout_s5_05;
                        PlayerImpactWaveRequest::_ctor
                                  ((PlayerImpactWaveRequest *)pGVar26,0x16,auVar44._0_12_,dir,
                                   UStack_14c.klass);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        pGVar30 = UStack_14c.monitor;
                        if ((pGVar7 != (GameApp *)0x0) &&
                           (pNVar31 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                           pGVar30 = UStack_14c.monitor, pNVar31 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar31,pGVar26,(void *)0x0);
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
    pGVar7 = (GameApp *)func_0x00e899f0();
    uStack_1b0 = 0x6ed1d;
    pGStack_1cc = pGVar20;
    pGStack_1c8 = unaff_r10;
    pGStack_1c4 = unaff_r11;
    pAStack_1c0 = pAVar9;
    pGStack_1bc = pGVar26;
    pGStack_1b8 = pGVar30;
    pppGStack_1b4 = &ppGStack_3c;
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
    UStack_210.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_210.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_210.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uStack_1e4 = 0;
    pGStack_1d0 = (GameApp *)0x0;
    UStack_210.m_Normal.y = 0.0;
    uStack_21c = 0;
    auStack_234._12_4_ = 0;
    auStack_234._16_4_ = 0;
    pGStack_1d4 = (GameApp *)0x0;
    UStack_210.m_Point.x = 0.0;
    uStack_214 = 0;
    iStack_220 = 0;
    UStack_210.m_Normal.z = UStack_210.m_Point.y;
    UStack_210.m_FaceID = (int)UStack_210.m_Point.z;
    UStack_210.m_Distance = UStack_210.m_Normal.x;
    UStack_210.m_UV.x = UStack_210.m_Point.y;
    UStack_210.m_UV.y = UStack_210.m_Point.z;
    UStack_210.m_Collider = (UnityEngine_Collider *)UStack_210.m_Normal.x;
    fStack_1e0 = UStack_210.m_Point.y;
    fStack_1dc = UStack_210.m_Point.z;
    pGStack_1d8 = (GameWorld *)UStack_210.m_Normal.x;
    pAVar9 = AudioManager::GetInstance((void *)0x0,&UStack_210.m_Normal.y);
    unaff_r10 = pGVar7;
    if (pGVar7->networkMgr != (NetworkManager *)0x0) {
      auVar45._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_234,pGVar7->networkMgr);
      auVar45._12_4_ = extraout_s3_07;
      if (pAVar9 != (AudioManager *)0x0) {
        AudioManager::PlaySoundAt
                  (pAVar9,*(System_String **)PTR_DAT_0127cfd4,auVar45._0_12_,
                   (void *)auStack_234._0_4_);
        pUVar10 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
        pGVar30 = (GameApp *)auStack_234._8_4_;
        if (((pUVar10 != (UnityEngine_Camera *)0x0) &&
            (pAVar9 = (AudioManager *)
                      UnityEngine.Component::GetComponent<GUILayer>
                                ((UnityEngine_Component *)pUVar10,*(void **)PTR_DAT_0127ca88),
            pAVar9 != (AudioManager *)0x0)) &&
           (pGVar30 = (GameApp *)
                      UnityEngine.Component::get_camera((UnityEngine_Component *)pAVar9,(void *)0x0)
           , pGVar30 != (GameApp *)0x0)) {
          pUVar11 = UnityEngine.Component::get_transform
                              ((UnityEngine_Component *)pGVar30,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_1e4 = 0;
          }
          else {
            func_0x00e0c254(&uStack_1e4,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
            auVar3._12_4_ = 0;
            auVar3._0_12_ = extraout_var_04;
            auVar45 = auVar3 << 0x20;
          }
          iVar23 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar46._4_12_ = auVar45._4_12_;
          auVar46._0_4_ = pAVar9[7].m_UnityRuntimeReferenceData.cachedPtr;
          uVar34 = FixedToFP(CONCAT44(iVar23,iVar23),0,0,0,0x20);
          uStack_23c = 0;
          pvStack_240 = (void *)0x0;
          auVar47._8_8_ = auVar45._8_8_;
          auVar47._0_8_ = FloatVectorSub(uVar34,auVar46._0_8_,2,0x20);
          pGStack_238 = (GameApp *)0x0;
          UnityEngine.Vector3::_ctor(auVar47._0_12_,auVar45._12_4_,y_00,z_00,&pvStack_240);
          unaff_r10 = pGStack_238;
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_258 + 0xc),auVar47._0_12_,pGVar30);
          pGVar20 = (GameApp *)0x0;
          pGVar26 = (GameApp *)0x0;
          if (pUVar11 != (UnityEngine_Transform *)0x0) {
            UVar36 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_258,pUVar11);
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)extraout_s3_08;
            b_02.z = extraout_s5_06;
            UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_264,UVar36,b_02,(void *)0x0);
            uStack_214 = uStack_25c;
            uStack_21c = uStack_264;
            UnityEngine.Vector3::get_normalized
                      (UVar36,&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr);
            UVar36 = UnityEngine.Transform::get_position(&UStack_27c,pUVar11);
            UVar36 = UnityEngine.Vector3::op_Multiply(auStack_288,UVar36,d_00,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_09;
            b_03.z = extraout_s5_07;
            auVar48._0_12_ = UnityEngine.Vector3::op_Addition(apvStack_294,UVar36,b_03,(void *)0x0);
            __this_02.m_Direction.z = (float)uStack_26c;
            __this_02.m_Direction.y = (float)UStack_27c.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Origin.y = (float)apvStack_294[0];
            __this_02.m_Origin.x = (float)&uStack_1e4;
            __this_02.m_Origin.z = (float)apvStack_294[1];
            __this_02.m_Direction.x = (float)apvStack_294[2];
            direction.y = (float)b_03.y;
            direction.x = (float)extraout_s3_10;
            direction.z = b_03.z;
            auVar48._12_4_ = extraout_s3_10;
            UnityEngine.Ray::_ctor(__this_02,auVar48._0_12_,direction,pvStack_268);
            unaff_r11 = pGStack_1d0;
            unaff_r10 = pGStack_1d4;
            pGVar33 = pGStack_1d8;
            puVar14 = PTR_DAT_0127cc1c;
            iVar23 = *(int *)PTR_DAT_0127cc1c;
            ray_00.m_Origin.y = fStack_1e0;
            ray_00.m_Origin.x = (float)uStack_1e4;
            ray_00.m_Origin.z = fStack_1dc;
            if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
              auVar48._0_4_ = func_0x00e97f1c();
              auVar48._4_12_ = extraout_var_05;
              iVar23 = *(int *)puVar14;
            }
            iVar23 = *(int *)(iVar23 + 0x50);
            pGVar20 = (GameApp *)0x447a0000;
            pUVar58 = &UStack_210;
            pGVar59 = (GameConfig *)0x447a0000;
            pAVar9 = (AudioManager *)0x1;
            pGVar8 = (GameMode *)0x0;
            method_00 = (UserState *)
                        (1 << (*(uint *)(iVar23 + 0x24) & 0x1f) |
                        1 << (*(uint *)(iVar23 + 8) & 0x1f) |
                        1 << (*(uint *)(iVar23 + 0xc) & 0x1f) | 1 << (*(uint *)(iVar23 + 4) & 0x1f)
                        | 1 << (*(uint *)(iVar23 + 0x10) & 0x1f));
            ray_00.m_Direction.y = (float)unaff_r10;
            ray_00.m_Direction.x = (float)pGVar33;
            ray_00.m_Direction.z = (float)unaff_r11;
            pGVar26 = unaff_r10;
            pGVar24 = unaff_r11;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,pUVar58,auVar48._0_4_,0x447a0000,method_00);
            if (bVar5) {
              __this_07 = (UnityEngine_Transform *)(auStack_2ac + 0xc);
              __this_03.m_Normal.z = (float)pGVar26;
              __this_03.m_Normal.y = (float)pGVar33;
              __this_03.m_FaceID = (int)pGVar24;
              __this_03.m_Distance = (float)pUVar58;
              __this_03.m_UV.x = (float)pGVar59;
              __this_03.m_UV.y = (float)method_00;
              __this_03.m_Collider = (UnityEngine_Collider *)pGVar8;
              __this_03.m_Point.y = (float)&UStack_210;
              __this_03.m_Point.x = (float)__this_07;
              __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UVar36 = UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffcf8);
              puVar15 = &uStack_298;
              pfVar12 = &fStack_29c;
              fVar32 = extraout_s4_08;
              fVar56 = extraout_s5_08;
              fVar55 = extraout_s3_11;
            }
            else {
              pGVar26 = (GameApp *)0x0;
              pUVar11 = UnityEngine.Component::get_transform
                                  ((UnityEngine_Component *)pGVar30,(void *)0x0);
              pGVar30 = pGVar7;
              if (pUVar11 == (UnityEngine_Transform *)0x0) goto LAB_0006f2e0;
              __this_07 = (UnityEngine_Transform *)auStack_2ac;
              UVar36 = UnityEngine.Transform::TransformPoint
                                 (__this_07,auVar48._0_4_,auVar48._4_4_,auVar48._8_4_,pUVar11);
              puVar15 = (undefined4 *)(auStack_2ac + 8);
              pfVar12 = (float *)(auStack_2ac + 4);
              fVar32 = extraout_s4_09;
              fVar56 = extraout_s5_09;
              fVar55 = extraout_s3_12;
            }
            pGVar24 = __this_07->klass;
            pGVar20 = (GameApp *)0x0;
            pAVar22 = (AudioManager *)*puVar15;
            pNVar31 = pGVar7->networkMgr;
            pGVar7 = (GameApp *)*pfVar12;
            iStack_2b4 = 0;
            UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
            iStack_2b0 = 0;
            UnityEngine.Vector3::_ctor
                      (UVar36,fVar55,fVar32,fVar56,&UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr
                      );
            pAVar9 = pAVar22;
            pGVar26 = (GameApp *)0x0;
            pGVar30 = pGVar7;
            unaff_r11 = pGVar24;
            if (pNVar31 != (NetworkManager *)0x0) {
              UVar36 = UnityEngine.Transform::TransformPoint(&UStack_2c4,UVar36,pNVar31);
              b_04.y = (float)extraout_s4_10;
              b_04.x = (float)extraout_s3_13;
              b_04.z = extraout_s5_10;
              UVar36 = UnityEngine.Vector3::op_Subtraction(&uStack_2d0,UVar36,b_04,(void *)0x0);
              iStack_220 = iStack_2c8;
              auStack_234._12_4_ = (int)uStack_2d0;
              auStack_234._16_4_ = uStack_2d0._4_4_;
              auVar49._0_12_ = UnityEngine.Vector3::get_normalized(UVar36,&pGStack_2dc);
              auVar49._12_4_ = extraout_s3_14;
              pGVar30 = (GameApp *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127cfdc,(void *)0x0);
              if (pGVar30 != (GameApp *)0x0) {
                if (pGVar30->klass != *(void **)PTR_DAT_0127c750) {
                  pGVar30 = (GameApp *)0x0;
                }
                pGVar20 = pGVar30;
              }
              pAVar9 = (AudioManager *)0x0;
              UVar42 = UnityEngine.Quaternion::LookRotation(auStack_2ec,auVar49._0_12_,(void *)0x0);
              rotation_00.x = UVar42.w;
              rotation_00.y = (float)extraout_s4_11;
              rotation_00.w = (float)extraout_s6_00;
              rotation_00.z = (float)extraout_s5_11;
              pUVar13 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,(UnityEngine_Object *)pGVar20,UVar42._0_12_,
                                   rotation_00,UStack_2c4.klass);
              pGVar26 = (GameApp *)UStack_2c4.m_UnityRuntimeReferenceData.instanceID;
              pGVar30 = pGStack_2dc;
              unaff_r10 = UStack_2c4.klass;
              unaff_r11 = pGStack_2d8;
              if (((pUVar13 != (UnityEngine_Object *)0x0) &&
                  (pGVar30 = pGStack_2dc, pUVar13->klass == *(void **)PTR_DAT_0127c750)) &&
                 ((pGVar30 = pGStack_2dc, pUVar13 != (UnityEngine_Object *)0x0 &&
                  (pGVar27 = UStack_2c4.klass,
                  pUVar16 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                      ((UnityEngine_GameObject *)pUVar13,*(void **)PTR_DAT_0127cb38)
                  , pGVar30 = pGStack_2dc, pUVar16 != (UnityEngine_SpriteRenderer *)0x0)))) {
                pUVar16[3].monitor = pGStack_2dc;
                pAVar9 = (AudioManager *)PTR_DAT_0127cb14;
                pUVar16[3].m_UnityRuntimeReferenceData.instanceID = (int)pGStack_2d8;
                pUVar16[3].m_UnityRuntimeReferenceData.cachedPtr = pvStack_2d4;
                pUVar16[4].m_UnityRuntimeReferenceData.instanceID = 0x41a00000;
                pUVar16[4].monitor = (void *)0x40400000;
                pUVar16[5].m_UnityRuntimeReferenceData.instanceID = 0x27;
                pUVar16[5].m_UnityRuntimeReferenceData.cachedPtr = (void *)0x41000000;
                pUVar16[6].klass = (void *)0x1;
                *(undefined1 *)((int)&pUVar16[6].monitor + 1) = 0;
                pUVar16[2].monitor = pGVar24;
                pUVar16[2].m_UnityRuntimeReferenceData.instanceID = (int)pGVar7;
                pUVar16[2].m_UnityRuntimeReferenceData.cachedPtr = pAVar22;
                if (((*(byte *)(*(int *)pAVar9 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)pAVar9 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                pGVar26 = pGStack_2dc;
                pGVar30 = (GameApp *)0x41a00000;
                if ((pGVar7 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar7,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
                  pGVar20 = (GameApp *)0x0;
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  if (!bVar5) {
                    return;
                  }
                  pGVar30 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc54);
                  auVar50._4_12_ = extraout_var_06;
                  auVar50._0_4_ = extraout_s0_00;
                  dir_00.x = extraout_var_06._8_4_;
                  dir_00.y = (float)extraout_s4_12;
                  dir_00.z = extraout_s5_12;
                  PlayerTrackWaveRequest::_ctor
                            ((PlayerTrackWaveRequest *)pGVar30,0x27,auVar50._0_12_,dir_00,pGVar27);
                  if (((*(byte *)(*(int *)pAVar9 + 0xad) & 1) != 0) &&
                     (*(int *)(*(int *)pAVar9 + 0x60) == 0)) {
                    func_0x00e97f1c();
                  }
                  pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                  if ((pGVar7 != (GameApp *)0x0) &&
                     (pNVar31 = GameApp::GetNetworkManager(pGVar7,(void *)0x0),
                     pNVar31 != (NetworkManager *)0x0)) {
                    NetworkManager::SendRequest(pNVar31,pGVar30,(void *)0x0);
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
    method_01 = (Enemy *)((ulonglong)uVar34 >> 0x20);
    powerUpSkillIndex = (int)uVar34;
    pcStackY_328 = LocalPlayer::GravityForce + 1;
    pGVar24 = (GameApp *)&ppppGStackY_32c;
    pGStackY_344 = pGVar20;
    pGStackY_340 = unaff_r10;
    pGStackY_33c = unaff_r11;
    pAStackY_338 = pAVar9;
    pGStackY_334 = pGVar26;
    pGStackY_330 = pGVar30;
    ppppGStackY_32c = &pppGStack_1b4;
    if (cRam0141c4e4 == '\0') {
      uVar6 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
      uVar6 = func_0x00e8e7f8(0xcd);
      *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
      uVar6 = func_0x00e8e7f8(0x102);
      *(undefined4 *)PTR_DAT_0127cac0 = uVar6;
      uVar6 = func_0x00e8e7f8(0x103);
      method_01 = (Enemy *)PTR_DAT_0127cc2c;
      *(undefined4 *)PTR_DAT_0127cc2c = uVar6;
      cRam0141c4e4 = '\x01';
    }
    __this = (Player *)&cRam0141c4e4;
    if (((GameApp *)(powerUpSkillIndex + 0x178))->monitor == (Enemy *)0x0) {
LAB_0006f50e:
      if ((Player *)((GameApp *)(powerUpSkillIndex + 0x178))->gameWorld == (Player *)0x0) {
        return;
      }
      bVar5 = InPlayingState((Player *)((GameApp *)(powerUpSkillIndex + 0x178))->gameWorld,method_01
                            );
      if (!bVar5) {
        return;
      }
      if (((GameApp *)powerUpSkillIndex)->networkMgr != (NetworkManager *)0x0) {
        __this = (Player *)((GameApp *)(powerUpSkillIndex + 0x178))->gameWorld;
        UVar36 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)(auStackY_388 + 0xc),
                            ((GameApp *)powerUpSkillIndex)->networkMgr);
        if ((Enemy *)__this != (Enemy *)0x0) {
          OnGravityForce(__this,UVar36,(void *)auStackY_388._12_4_);
          pGVar30 = (GameApp *)PTR_DAT_0127cb14;
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((pGVar26 != (GameApp *)0x0) &&
             (pGVar8 = GameApp::GetGameMode(pGVar26,(void *)0x0), pGVar8 != (GameMode *)0x0)) {
            bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
            if (!bVar5) {
              return;
            }
            pGVar33 = ((GameApp *)(powerUpSkillIndex + 0x178))->gameWorld;
            pNVar31 = extraout_r1_01;
            if (pGVar33 != (GameWorld *)0x0) {
              pNVar31 = ((GameApp *)powerUpSkillIndex)->networkMgr;
            }
            if (pGVar33 != (GameWorld *)0x0 && pNVar31 != (NetworkManager *)0x0) {
              __this = pGVar33->lostEnemyList;
              unaff_r11 = (GameApp *)0x0;
              UnityEngine.Transform::get_position((UnityEngine_Transform *)auStackY_388,pNVar31);
              powerUpSkillIndex = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc2c);
              auVar52._4_12_ = extraout_var_08;
              auVar52._0_4_ = extraout_s0_02;
              pGStackY_3a0 = (GameApp *)auStackY_388._8_4_;
              uStackY_39c = 0;
              PlayerGravityForceRequest::_ctor
                        ((PlayerGravityForceRequest *)powerUpSkillIndex,(int)__this,auVar52._0_12_,
                         (void *)auStackY_388._0_4_);
              if (((*(byte *)(*(int *)pGVar30 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)pGVar30 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              unaff_r10 = (GameApp *)auStackY_388._8_4_;
              if ((pGVar26 != (GameApp *)0x0) &&
                 (pNVar31 = GameApp::GetNetworkManager(pGVar26,(void *)0x0),
                 pNVar31 != (NetworkManager *)0x0)) {
                NetworkManager::SendRequest(pNVar31,(void *)powerUpSkillIndex,(void *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      __this = (Player *)
               Enemy::GetState(((GameApp *)(powerUpSkillIndex + 0x178))->monitor,(void *)0x0);
      pGVar30 = (GameApp *)PTR_DAT_0127cac4;
      iVar23 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar23 = *(int *)pGVar30;
      }
      method_01 = *(Enemy **)(*(int *)(iVar23 + 0x50) + 0x14);
      if ((Enemy *)__this == method_01) goto LAB_0006f50e;
      __this = ((GameApp *)(powerUpSkillIndex + 0x178))->monitor;
      if (((*(byte *)(iVar23 + 0xad) & 1) != 0) && (*(int *)(iVar23 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      if ((Enemy *)__this != (Enemy *)0x0) {
        pGVar30 = *(GameApp **)(*(int *)(*(int *)pGVar30 + 0x50) + 0x18);
        func_0x00e97d5c(&UStackY_358.m_UnityRuntimeReferenceData.cachedPtr,0xd,__this);
        (*(code *)*puStackY_348)(UStackY_358.m_UnityRuntimeReferenceData.cachedPtr,pGVar30);
        if (((GameApp *)(powerUpSkillIndex + 0x178))->monitor != (Enemy *)0x0) {
          Enemy::SetStartGravityForceTimeNow
                    (((GameApp *)(powerUpSkillIndex + 0x178))->monitor,(void *)0x0);
          if (((GameApp *)powerUpSkillIndex)->networkMgr != (NetworkManager *)0x0) {
            __this = ((GameApp *)(powerUpSkillIndex + 0x178))->monitor;
            pGVar30 = (GameApp *)0x0;
            UVar36 = UnityEngine.Transform::get_position
                               (&UStackY_358,((GameApp *)powerUpSkillIndex)->networkMgr);
            if ((Enemy *)__this != (Enemy *)0x0) {
              pGStackY_3a0 = (GameApp *)0x0;
              Enemy::SetGravityForceTarget((Enemy *)__this,UVar36,UStackY_358.klass);
              if (((GameApp *)(powerUpSkillIndex + 0x178))->monitor != (Enemy *)0x0) {
                Enemy::StartGravityForceEffect
                          (((GameApp *)(powerUpSkillIndex + 0x178))->monitor,(void *)0x0);
                unaff_r11 = (GameApp *)PTR_DAT_0127cb14;
                if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                if ((pGVar26 != (GameApp *)0x0) &&
                   (pGVar8 = GameApp::GetGameMode(pGVar26,(void *)0x0), pGVar8 != (GameMode *)0x0))
                {
                  bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
                  method_01 = extraout_r1;
                  if (!bVar5) goto LAB_0006f50e;
                  if (((GameApp *)(powerUpSkillIndex + 0x178))->monitor != (Enemy *)0x0) {
                    enemyID = Enemy::get_EnemyID(((GameApp *)(powerUpSkillIndex + 0x178))->monitor,
                                                 (void *)0x0);
                    pGVar20 = (GameApp *)(int)enemyID;
                    if ((((GameApp *)(powerUpSkillIndex + 0x178))->monitor != (Enemy *)0x0) &&
                       (pUVar11 = Enemy::GetTransform(((GameApp *)(powerUpSkillIndex + 0x178))->
                                                      monitor,(void *)0x0),
                       pUVar11 != (UnityEngine_Transform *)0x0)) {
                      UnityEngine.Transform::get_position
                                ((UnityEngine_Transform *)(auStackY_370 + 0xc),pUVar11);
                      if (((GameApp *)powerUpSkillIndex)->networkMgr != (NetworkManager *)0x0) {
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStackY_370,
                                   ((GameApp *)powerUpSkillIndex)->networkMgr);
                        unaff_r10 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cac0);
                        auVar51._4_12_ = extraout_var_07;
                        auVar51._0_4_ = extraout_s0_01;
                        pGStackY_3a0 = pGStackY_360;
                        uStackY_39c = uStackY_35c;
                        pvStackY_398 = (void *)auStackY_370._0_4_;
                        pGStackY_394 = (GameApp *)auStackY_370._4_4_;
                        pEStackY_390 = (Enemy *)auStackY_370._8_4_;
                        uStackY_38c = 0;
                        speed.x = extraout_var_07._8_4_;
                        speed.y = (float)extraout_s4_13;
                        speed.z = extraout_s5_13;
                        EnemyStateRequest::_ctor
                                  ((EnemyStateRequest *)unaff_r10,enemyID,5,auVar51._0_12_,speed,
                                   (void *)auStackY_370._12_4_);
                        if (((*(byte *)(*(int *)unaff_r11 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)unaff_r11 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        __this = (Player *)auStackY_370._8_4_;
                        pGVar30 = (GameApp *)auStackY_370._4_4_;
                        if ((pGVar26 != (GameApp *)0x0) &&
                           (pNVar31 = GameApp::GetNetworkManager(pGVar26,(void *)0x0),
                           pNVar31 != (NetworkManager *)0x0)) {
                          NetworkManager::SendRequest(pNVar31,unaff_r10,(void *)0x0);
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
    uVar34 = func_0x00e899f0();
    __this_04 = (Player *)uVar34;
    pGStackY_3a4 = (GameApp *)0x6f5ff;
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
    w = UserState::GetWeaponInBag(__this_04->userState,(int)((ulonglong)uVar34 >> 0x20),(void *)0x0)
    ;
    if (w == __this_04->weapon) {
      return;
    }
    if (w != (Weapon *)0x0) {
      ChangeWeapon(__this_04,w,method_03);
    }
    puVar14 = PTR_DAT_0127cb14;
    if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar26 == (GameApp *)0x0) ||
       (pGVar8 = GameApp::GetGameMode(pGVar26,(void *)0x0), pGVar8 == (GameMode *)0x0))
    goto LAB_0006f6f4;
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      return;
    }
    pGVar26 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc24);
    PlayerChangeWeaponRequest::_ctor
              ((PlayerChangeWeaponRequest *)pGVar26,(byte)((ulonglong)uVar34 >> 0x20),(void *)0x0);
    if (((*(byte *)(*(int *)puVar14 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar14 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pGVar7 = GameApp::GetInstance((void *)0x0,(void *)0x0);
    if ((pGVar7 == (GameApp *)0x0) ||
       (pGVar7 = (GameApp *)GameApp::GetNetworkManager(pGVar7,(void *)0x0), pGVar7 == (GameApp *)0x0
       )) goto LAB_0006f6f4;
    ppGVar17 = &pGStackY_3a0;
  }
  else {
    bVar5 = GameMode::IsMultiPlayer(pGVar8,(void *)0x0);
    if (!bVar5) {
      return;
    }
    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
    pGVar26 = (GameApp *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc38);
    PlayerHpRecoveryRequest::_ctor((PlayerHpRecoveryRequest *)pGVar26,0,(short)uVar35,(void *)0x0);
    pGVar7 = *(GameApp **)(iVar23 + 0x164);
    if (pGVar7 == (GameApp *)0x0) goto LAB_0006e68a;
    ppGVar17 = (GameApp **)((int)register0x00000054 + -0x18);
    pGVar24 = pGStack_20;
    pGStackY_3a4 = uStack_1c;
    uVar35 = unaff_d8;
  }
  pvVar29 = (void *)0x0;
  ppGVar17[-1] = pGStackY_3a4;
  ppGVar17[-2] = pGVar24;
  ppGVar17[-3] = (GameApp *)__this;
  ppGVar17[-4] = (GameApp *)powerUpSkillIndex;
  __this_05 = (SendPacketCache *)pGVar7->Base64MinLength;
  if (__this_05 == (SendPacketCache *)0x0) {
    __this_05 = (SendPacketCache *)func_0x00e899f0();
    pvVar29 = extraout_r2;
  }
  SendPacketCache::AddPacket(__this_05,pGVar26,pvVar29);
  pGVar24 = ppGVar17[-4];
  pGVar27 = ppGVar17[-3];
  ppGVar17[-1] = ppGVar17[-1];
  ppGVar17[-2] = ppGVar17[-2];
  ppGVar17[-3] = pGVar30;
  ppGVar17[-4] = pGVar27;
  ppGVar17[-5] = pGVar24;
  ppGVar17[-6] = unaff_r11;
  ppGVar17[-7] = unaff_r10;
  ppGVar17[-8] = pGVar20;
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
  pGVar20 = (GameApp *)PTR_DAT_0127e81c;
  ppGVar17[-0xb] = (GameApp *)0x0;
  ppGVar17[-0xc] = (GameApp *)0x0;
  pGVar7->AverageReceivePacket = (float)((int)pGVar7->AverageReceivePacket + 1);
  pGVar30 = (GameApp *)pGVar7->AverageReceiveByte;
  iVar23 = func_0x001a2a3c(pGVar26,pGVar20->klass);
  if (iVar23 != 0) {
    uVar6 = func_0x001a2a3c(pGVar26,pGVar20->klass);
    func_0x00e97d5c(ppGVar17 + -10,4,uVar6);
    iVar23 = (*ppGVar17[-9]->klass)(ppGVar17[-10]);
    pGVar26 = (GameApp *)0x0;
    if (iVar23 != 0) {
      if (*(uint *)(iVar23 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pGVar20 = (GameApp *)PTR_DAT_0127c1ec;
      pGVar7->AverageReceiveByte = (float)((int)&pGVar30->klass + *(byte *)(iVar23 + 0x11) + 2);
      if (((*(byte *)(*(int *)pGVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)pGVar20 + 0x60) == 0))
      {
        func_0x00e97f1c();
      }
      System.DateTime::get_Now((System_DateTime *)(ppGVar17 + -0xf),(void *)0x0,(void *)0x0);
      unaff_r11 = (GameApp *)&pGVar7->gameMode;
      pGVar30 = *(GameApp **)&(((System_DateTime *)unaff_r11)->ticks)._ticks;
      pGVar24 = (GameApp *)pGVar7->AverageSendPacket;
      pGVar26 = (GameApp *)pGVar7->AverageSendByte;
      ppGVar17[-0x1a] = ppGVar17[-0xd];
      ppGVar17[-0x19] = pGVar30;
      ppGVar17[-0x18] = pGVar24;
      ppGVar17[-0x17] = pGVar26;
      ppGVar17[-0x16] = (GameApp *)0x0;
      d1.kind = (int)ppGVar17[-0x1a];
      d1.ticks._ticks = *(longlong *)(ppGVar17 + -0xf);
      System.DateTime::op_Subtraction
                ((System_TimeSpan *)(ppGVar17 + -0x11),(void *)0x0,d1,
                 *(System_DateTime *)(ppGVar17 + -0x19),ppGVar17[-0x16]);
      ppGVar17[-0xb] = ppGVar17[-0x10];
      ppGVar17[-0xc] = ppGVar17[-0x11];
      __this_08._ticks._4_4_ = 0;
      __this_08._ticks._0_4_ = ppGVar17 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_08,method_04);
      unaff_r10 = (GameApp *)PTR_DAT_0127cb14;
      if ((float)(double)CONCAT44(__this_08._ticks._4_4_,extraout_r0_03) <= 1.0) {
        return;
      }
      if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
      pGVar30 = (GameApp *)pGVar7->AverageReceivePacket;
      __this_09._ticks._4_4_ = 0;
      __this_09._ticks._0_4_ = ppGVar17 + -0xc;
      System.TimeSpan::get_TotalSeconds(__this_09,method_05);
      pGVar26 = (GameApp *)0x0;
      if (pGVar24 != (GameApp *)0x0) {
        uVar34 = FixedToFP(CONCAT44(pGVar30,pGVar30),0,0,0,0x20);
        pGVar24->AverageSendPacket =
             (float)uVar34 / (float)(double)CONCAT44(__this_09._ticks._4_4_,extraout_r0_04);
        pGVar26 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        pGVar30 = (GameApp *)pGVar7->AverageReceiveByte;
        __this_10._ticks._4_4_ = 0;
        __this_10._ticks._0_4_ = ppGVar17 + -0xc;
        System.TimeSpan::get_TotalSeconds(__this_10,method_06);
        if (pGVar26 != (GameApp *)0x0) {
          uVar34 = FixedToFP(CONCAT44(pGVar30,pGVar30),0,0,0,0x20);
          pGVar26->AverageSendByte =
               (float)uVar34 / (float)(double)CONCAT44(__this_10._ticks._4_4_,extraout_r0_05);
          pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if (pGVar24 != (GameApp *)0x0) {
            if (50.0 < pGVar24->AverageSendPacket) {
              if (((*(byte *)(*(int *)unaff_r10 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)unaff_r10 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pGVar24 = GameApp::GetInstance((void *)0x0,(void *)0x0);
              if (pGVar24 == (GameApp *)0x0) goto LAB_001a293e;
              ppGVar17[-0x12] = (GameApp *)pGVar24->AverageSendPacket;
              pvVar29 = (void *)func_0x00e91990(*(undefined4 *)PTR_DAT_0127c378,ppGVar17 + -0x12);
              if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              message = System.String::Concat
                                  ((void *)0x0,*(void **)PTR_DAT_0127ea0c,pvVar29,(void *)0x0);
              UnityEngine.Debug::Log((void *)0x0,message,(void *)0x0);
            }
            pGVar7->AverageReceivePacket = 0.0;
            pGVar7->AverageReceiveByte = 0.0;
            if (((*(byte *)(*(int *)pGVar20 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)pGVar20 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            System.DateTime::get_Now((System_DateTime *)(ppGVar17 + -0x15),(void *)0x0,(void *)0x0);
            lVar57 = *(longlong *)(ppGVar17 + -0x15);
            pGVar7->AverageSendByte = (float)ppGVar17[-0x13];
            (((System_DateTime *)unaff_r11)->ticks)._ticks = lVar57;
            return;
          }
        }
      }
    }
  }
LAB_001a293e:
  func_0x00e899f0();
  iVar23 = -(int)extraout_r1_02;
  ppGVar17[-0x1b] = (GameApp *)0x1a2943;
  ppGVar17[-0x1c] = (GameApp *)(ppGVar17 + -2);
  ppGVar17[-0x1d] = pGVar26;
  ppGVar17[-0x1e] = pGVar20;
  puVar14 = extraout_r1_02;
  if (cRam0141dd28 == '\0') {
    uVar6 = func_0x00e8e7f8(0x2f2);
    puVar14 = PTR_DAT_0127e81c;
    *(undefined4 *)PTR_DAT_0127e81c = uVar6;
    cRam0141dd28 = '\x01';
  }
  if (*(int *)(iVar23 + 0x18) != 0) {
    if (*(char *)(*(int *)(iVar23 + 0x18) + 0x2c) == '\0') {
      return;
    }
    if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
      bVar5 = SendPacketCache::isEmpty(*(SendPacketCache **)(iVar23 + 0x38),puVar14);
      cVar1 = bVar5;
      if (!bVar5) {
        cVar1 = *(char *)(iVar23 + 0x40);
      }
      if (bVar5 || cVar1 != '\0') {
        return;
      }
      if (*(SendPacketCache **)(iVar23 + 0x38) != (SendPacketCache *)0x0) {
        pvVar29 = SendPacketCache::SendPacket(*(SendPacketCache **)(iVar23 + 0x38),method_02);
        iVar18 = func_0x001a2a3c(pvVar29,*(undefined4 *)PTR_DAT_0127e81c);
        iVar23 = *(int *)(iVar23 + 0x18);
        if (iVar23 != 0) {
          pGVar20 = ppGVar17[-0x1e];
          pGVar26 = ppGVar17[-0x1d];
          ppGVar17[-0x1b] = ppGVar17[-0x1b];
          ppGVar17[-0x1c] = ppGVar17[-0x1c];
          ppGVar17[-0x1d] = pGVar30;
          ppGVar17[-0x1e] = pGVar26;
          ppGVar17[-0x1f] = pGVar20;
          ppGVar17[-0x20] = unaff_r11;
          ppGVar17[-0x21] = unaff_r10;
          ppGVar17[-0x22] = pGVar7;
          puVar25 = (undefined8 *)((uint)(ppGVar17 + -0x32) & 0xfffffff0);
          *puVar25 = uVar35;
          puVar25[1] = unaff_d9;
          puVar25[2] = unaff_d10;
          puVar25[3] = unaff_d11;
          puVar25[4] = unaff_d12;
          puVar25[5] = unaff_d13;
          puVar25[6] = unaff_d14;
          puVar25[7] = unaff_d15;
          *(int *)(puVar25 + -9) = iVar23;
          cVar1 = cRam0141dd74;
          *(undefined **)((int)puVar25 - 0x1c) = PTR____gxx_personality_sj0_0127c070;
          *(undefined **)(puVar25 + -3) = &UNK_0125aa84;
          *(GameApp ***)((int)puVar25 - 0x14) = ppGVar17 + -0x1c;
          *(undefined8 **)((int)puVar25 - 0xc) = puVar25 + -0xe;
          *(undefined **)(puVar25 + -2) = &UNK_001a2d6d;
          __Unwind_SjLj_Register((int)puVar25 - 0x34);
          if (cVar1 == '\0') {
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x305);
            *(undefined4 *)PTR_DAT_0127e778 = uVar6;
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(0x79);
            *(undefined4 *)PTR_DAT_0127c6cc = uVar6;
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar6;
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            uVar6 = func_0x00e8e864(0x1b9);
            *(undefined4 *)PTR_DAT_0127e82c = uVar6;
            *(undefined4 *)(puVar25 + -6) = 0xffffffff;
            uVar6 = func_0x00e8f1d0(0x42c);
            cRam0141dd74 = '\x01';
            *(undefined4 *)PTR_DAT_0127ea20 = uVar6;
          }
          if (iVar18 == 0) {
            *(undefined4 *)(puVar25 + -6) = 1;
            func_0x00e899f0();
          }
          *(undefined4 *)(puVar25 + -6) = 2;
          *(int *)((int)puVar25 - 0x4c) = iVar18;
          func_0x00e97d5c((int)puVar25 - 0x44,4,iVar18);
          uVar6 = *(undefined4 *)((int)puVar25 - 0x44);
          pcVar21 = (code *)**(undefined4 **)(puVar25 + -8);
          *(undefined4 *)(puVar25 + -6) = 3;
          iVar23 = (*pcVar21)(uVar6);
          iVar18 = *(int *)(*(int *)(puVar25 + -9) + 0x30);
          if (iVar18 == 0) {
            *(undefined4 *)(puVar25 + -6) = 4;
            iVar18 = func_0x00e899f0();
            iVar23 = extraout_r2_00;
          }
          if (iVar23 == 0) {
            *(undefined4 *)(puVar25 + -6) = 5;
            iVar18 = func_0x00e899f0();
            iVar23 = extraout_r2_01;
          }
          *(undefined4 *)(puVar25 + -0xb) = *(undefined4 *)(iVar18 + 0xc);
          puVar14 = PTR_DAT_0127e778;
          *(undefined4 *)((int)puVar25 - 0x54) = *(undefined4 *)PTR_DAT_0127e82c;
          uVar6 = *(undefined4 *)puVar14;
          *(undefined4 *)(puVar25 + -6) = 6;
          *(int *)(puVar25 + -10) = iVar23;
          __this_06 = (System_AsyncCallback *)func_0x00e919f4(uVar6);
          *(undefined4 *)(puVar25 + -6) = 7;
          method_07 = *(void **)((int)puVar25 - 0x54);
          pvVar29 = *(void **)(puVar25 + -9);
          *(System_AsyncCallback **)((int)puVar25 - 0x54) = __this_06;
          System.AsyncCallback::_ctor(__this_06,pvVar29,method_07,(void *)0x0);
          uVar28 = *(undefined4 *)((int)puVar25 - 0x54);
          uVar6 = *(undefined4 *)(puVar25 + -10);
          iVar23 = *(int *)(*(int *)(puVar25 + -9) + 0x30);
          if (iVar23 == 0) {
            *(undefined4 *)(puVar25 + -6) = 8;
            func_0x00e899f0();
            uVar6 = extraout_r1_03;
            iVar23 = extraout_r2_02;
          }
          uVar35 = CONCAT44(uVar6,*(int *)(puVar25 + -0xb));
          if (*(int *)(puVar25 + -0xb) == 0) {
            *(undefined4 *)(puVar25 + -6) = 9;
            uVar35 = func_0x00e899f0();
            iVar23 = extraout_r2_03;
          }
          pvVar29 = (void *)((ulonglong)uVar35 >> 0x20);
          uVar6 = *(undefined4 *)(iVar23 + 0xc);
          iVar23 = *(int *)((int)pvVar29 + 0xc);
          *(undefined4 *)(puVar25 + -6) = 10;
          *(undefined4 *)(puVar25 + -0xe) = 0;
          *(undefined4 *)((int)puVar25 - 0x6c) = uVar28;
          *(undefined4 *)(puVar25 + -0xd) = uVar6;
          *(undefined4 *)((int)puVar25 - 100) = 0;
          System.Net.Sockets.Socket::BeginSend
                    ((System_Net_Sockets_Socket *)uVar35,pvVar29,0,iVar23,*(int *)(puVar25 + -0xe),
                     *(System_AsyncCallback **)((int)puVar25 - 0x6c),*(void **)(puVar25 + -0xd),
                     *(void **)((int)puVar25 - 100));
          *(undefined4 *)(puVar25 + -6) = 0xb;
          UnityEngine.Debug::Log((void *)0x0,*(void **)((int)puVar25 - 0x4c),(void *)0x0);
          __Unwind_SjLj_Unregister((int)puVar25 - 0x34);
          return;
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}
