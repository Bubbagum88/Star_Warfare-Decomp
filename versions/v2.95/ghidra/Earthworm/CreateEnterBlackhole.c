// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__CreateEnterBlackhole (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1150b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::CreateEnterBlackhole(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_Ray __this_06;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_07;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 uVar6;
  float distance;
  int iVar7;
  void *method_00;
  UnityEngine_Collider *pUVar8;
  UnityEngine_GameObject *pUVar9;
  UnityEngine_Transform *pUVar10;
  UnityEngine_Object *pUVar11;
  UnityEngine_Object *pUVar12;
  EnemyBoss *pEVar13;
  int iVar14;
  UnityEngine_AnimationState *pUVar15;
  Lobby *__this_08;
  GameApp *__this_09;
  GameMode *__this_10;
  Earthworm *pEVar16;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar17;
  float extraout_r0_00;
  GameWorld *pGVar18;
  Earthworm *pEVar19;
  undefined1 *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined1 *extraout_r0_03;
  float extraout_r0_04;
  UnityEngine_Object *extraout_r0_05;
  float extraout_r0_06;
  Timer *pTVar20;
  int iVar21;
  void *pvVar22;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  uint extraout_r3_03;
  int extraout_r3_04;
  UnityEngine_Object *unaff_r4;
  void *pvVar23;
  void *pvVar24;
  UnityEngine_Animation *pUVar25;
  undefined *puVar26;
  undefined1 *puVar27;
  undefined4 unaff_r6;
  undefined *puVar28;
  GameWorld *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  void *unaff_r10;
  float fVar29;
  void **ppvVar30;
  char cVar31;
  UnityEngine_Vector3 *pUVar32;
  float in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar33;
  float extraout_s0_02;
  UnityEngine_Vector3 UVar34;
  float x;
  float x_00;
  undefined1 auVar35 [16];
  undefined1 extraout_var [12];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float x_01;
  UnityEngine_Quaternion UVar38;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  undefined4 extraout_s3_02;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 auVar39 [16];
  float x_02;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_02 [12];
  undefined4 extraout_s3_03;
  undefined1 auVar56 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined4 extraout_s3_04;
  float x_03;
  undefined1 auVar45 [16];
  float extraout_s3_05;
  float x_04;
  undefined1 auVar46 [16];
  undefined1 extraout_var_03 [12];
  float extraout_s3_06;
  float x_05;
  undefined1 auVar47 [16];
  undefined1 extraout_var_04 [12];
  float x_06;
  float extraout_s3_07;
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined1 auVar49 [16];
  float x_07;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 extraout_var_08 [12];
  undefined4 extraout_s3_08;
  float x_08;
  undefined4 extraout_s3_09;
  float x_09;
  undefined1 auVar52 [16];
  float x_10;
  undefined1 auVar53 [16];
  float x_11;
  float extraout_s3_10;
  undefined1 extraout_var_09 [12];
  float x_12;
  float extraout_s3_11;
  undefined1 extraout_var_10 [12];
  float x_13;
  undefined1 auVar54 [16];
  undefined1 extraout_var_11 [12];
  undefined1 auVar55 [16];
  undefined1 extraout_var_12 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float y_01;
  float y_02;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_03;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float y_04;
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  float y_05;
  float y_06;
  undefined4 extraout_s4_14;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  undefined4 extraout_s4_17;
  float y_07;
  undefined4 extraout_s4_18;
  float y_08;
  float y_09;
  float y_10;
  undefined4 extraout_s4_19;
  undefined4 extraout_s4_20;
  float y_11;
  undefined4 extraout_s4_21;
  undefined4 extraout_s4_22;
  float y_12;
  undefined4 extraout_s4_23;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  float z_01;
  float z_02;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float z_03;
  float extraout_s5_08;
  undefined4 extraout_s5_09;
  float extraout_s5_10;
  undefined4 extraout_s5_11;
  float z_04;
  float extraout_s5_12;
  undefined4 extraout_s5_13;
  float z_05;
  float z_06;
  float extraout_s5_14;
  float extraout_s5_15;
  float extraout_s5_16;
  float extraout_s5_17;
  float fVar57;
  float z_07;
  float extraout_s5_18;
  float z_08;
  float z_09;
  float z_10;
  float extraout_s5_19;
  undefined4 extraout_s5_20;
  float z_11;
  float extraout_s5_21;
  undefined4 extraout_s5_22;
  float z_12;
  undefined4 extraout_s5_23;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined4 extraout_s6_05;
  undefined8 unaff_d8;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 direction_01;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  UnityEngine_Quaternion rotation_05;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 a_04;
  Earthworm aEStackY_1e878 [128];
  undefined1 auStackY_5a8 [8];
  undefined1 *puStackY_5a0;
  UnityEngine_Object *pUStackY_59c;
  UnityEngine_Animation *pUStackY_598;
  undefined1 *****pppppuStackY_594;
  int iStackY_590;
  void *pvStackY_58c;
  void *pvStackY_588;
  undefined4 uStackY_584;
  UnityEngine_Animation *pUStackY_580;
  undefined4 uStackY_57c;
  undefined4 uStackY_578;
  UnityEngine_Object *pUStackY_574;
  void *pvStackY_570;
  undefined4 uStackY_56c;
  UnityEngine_Animation *pUStackY_568;
  undefined4 uStackY_564;
  undefined1 auStackY_560 [24];
  void *pvStackY_548;
  undefined4 uStackY_544;
  UnityEngine_Animation *pUStackY_540;
  undefined4 uStackY_53c;
  UnityEngine_Animation *pUStackY_538;
  UnityEngine_Object *pUStackY_534;
  void *pvStackY_530;
  undefined4 uStackY_52c;
  undefined4 uStackY_528;
  undefined4 uStackY_524;
  UnityEngine_Transform UStackY_520;
  undefined4 uStackY_510;
  void *pvStackY_50c;
  undefined1 auStackY_508 [24];
  void *pvStackY_4f0;
  undefined4 uStackY_4ec;
  void *pvStackY_4e8;
  undefined8 uStackY_4e4;
  GameWorld *pGStackY_4dc;
  void *pvStackY_4d8;
  Earthworm *pEStackY_4d4;
  Earthworm *pEStackY_4d0;
  undefined1 *puStackY_4cc;
  UnityEngine_Animation *pUStackY_4c8;
  undefined1 ****ppppuStackY_4c4;
  undefined4 uStackY_4c0;
  UnityEngine_RaycastHit *pUVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  void *in_stack_fffffb60;
  undefined1 auStack_498 [16];
  void *apvStack_488 [3];
  undefined1 auStack_47c [12];
  UnityEngine_Transform UStack_470;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined1 auStack_458 [24];
  void *pvStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  UnityEngine_Transform UStack_434;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined1 auStack_41c [16];
  UnityEngine_Animation *pUStack_40c;
  UnityEngine_Transform UStack_404;
  undefined1 auStack_3ec [8];
  undefined1 *puStack_3e4;
  UnityEngine_GameObject *pUStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined1 auStack_3d4 [20];
  undefined4 uStack_3c0;
  undefined8 uStack_3bc;
  float fStack_3b4;
  Timer *pTStack_3b0;
  float fStack_3ac;
  float fStack_3a8;
  float fStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  UnityEngine_Vector3 UStack_398;
  undefined1 auStack_38c [24];
  undefined8 uStack_374;
  undefined4 uStack_36c;
  UnityEngine_Vector3 UStack_368;
  Timer *pTStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined8 uStack_344;
  GameWorld *pGStack_33c;
  void *pvStack_338;
  EnemyBoss *pEStack_334;
  Earthworm *pEStack_330;
  undefined1 *puStack_32c;
  UnityEngine_Animation *pUStack_328;
  undefined1 ***pppuStack_324;
  undefined4 uStack_320;
  void *pvStack_31c;
  Timer *pTStack_318;
  void *pvStack_314;
  undefined *puStack_310;
  UnityEngine_Animation *pUStack_30c;
  undefined4 uStack_308;
  Timer *pTStack_304;
  void *pvStack_300;
  undefined *puStack_2fc;
  UnityEngine_Animation *pUStack_2f8;
  Timer *apTStack_2f4 [2];
  undefined4 uStack_2ec;
  Timer *pTStack_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined1 auStack_2dc [16];
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined1 auStack_2c4 [16];
  undefined1 auStack_2b4 [12];
  Timer *pTStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined1 auStack_29c [20];
  undefined4 uStack_288;
  void *pvStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  void *pvStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  Timer *pTStack_26c;
  undefined4 *puStack_268;
  undefined1 **ppuStack_248;
  undefined4 uStack_244;
  undefined4 uVar61;
  void *in_stack_fffffddc;
  void *pvStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  UnityEngine_Transform UStack_210;
  undefined1 auStack_1f8 [12];
  undefined8 uStack_1ec;
  float fStack_1e4;
  undefined1 auStack_1e0 [20];
  Player *pPStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  void *pvStack_1a8;
  undefined1 auStack_1a4 [24];
  undefined8 uStack_18c;
  void *pvStack_184;
  float afStack_180 [6];
  GameWorld *pGStack_168;
  void *pvStack_164;
  Earthworm *pEStack_160;
  UnityEngine_Object *pUStack_15c;
  void *pvStack_158;
  undefined4 uStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_14c;
  void *in_stack_fffffed4;
  void *apvStack_120 [3];
  undefined1 auStack_114 [12];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [12];
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined8 uStack_c8;
  float fStack_c0;
  undefined1 auStack_bc [12];
  undefined8 uStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  void *pvStack_84;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  void *pvStack_50;
  undefined4 uStack_4c;
  UnityEngine_Object *pUStack_48;
  undefined8 uStack_44;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar24 = (void *)0x141d0c0;
  if (cRam0141d0c0 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x206);
    *(undefined4 *)PTR_DAT_0127dab4 = uVar6;
    cRam0141d0c0 = '\x01';
    in_s0 = extraout_s0;
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  pvStack_50 = (void *)0x0;
  uStack_24 = 0;
  uStack_30 = 0;
  pvStack_3c = (void *)0x0;
  pUStack_48 = (UnityEngine_Object *)0x0;
  if (__this->hitWallEffectTimer != (Timer *)0x0) {
    Timer::SetTimer(__this->hitWallEffectTimer,in_s0,false,(void *)0x1);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      unaff_r6 = 0;
      UnityEngine.Transform::get_position
                ((UnityEngine_Transform *)(auStack_68 + 0xc),__this->enemyTransform);
      if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
        UVar34 = UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_68,__this->enemyTransform);
        UnityEngine.Vector3::_ctor(UVar34,x,y,z,&uStack_2c);
        pvVar24 = (void *)auStack_68._12_4_;
        if (__this->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_80 + 0xc),__this->target);
          if (__this->target != (UnityEngine_Transform *)0x0) {
            auVar35._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_80,__this->target);
            auVar35._12_4_ = x_00;
            UnityEngine.Vector3::_ctor(auVar35._0_12_,x_00,y_00,z_00,&uStack_38);
            UVar34.x = auVar35._12_4_;
            UVar34.y = (float)extraout_s4;
            UVar34.z = extraout_s5;
            UVar34 = UnityEngine.Vector3::op_Subtraction
                               (&uStack_8c,auVar35._0_12_,UVar34,(void *)0x0);
            pvStack_3c = pvStack_84;
            uStack_44 = uStack_8c;
            auVar36._0_4_ = UnityEngine.Vector3::get_magnitude(UVar34,&uStack_44);
            auVar36._4_12_ = extraout_var;
            UnityEngine.Vector3::Normalize(auVar36._0_12_,&uStack_44);
            fStack_a0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_9c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_98 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_00.m_Direction.x = (float)uStack_24;
            __this_00.m_Origin.z = (float)uStack_28;
            fStack_a4 = 0.0;
            uStack_90 = 0;
            uStack_94 = 0;
            __this_00.m_Origin.y = (float)uStack_2c;
            __this_00.m_Origin.x = (float)&fStack_a4;
            __this_00.m_Direction.y = (float)(undefined4)uStack_44;
            __this_00.m_Direction.z = (float)uStack_44._4_4_;
            direction.x = auVar36._12_4_;
            direction.y = (float)extraout_s4_00;
            direction.z = extraout_s5_00;
            UnityEngine.Ray::_ctor(__this_00,auVar36._0_12_,direction,pvStack_3c);
            (__this->ray).m_Origin.x = fStack_a4;
            (__this->ray).m_Origin.y = fStack_a0;
            (__this->ray).m_Origin.z = fStack_9c;
            (__this->ray).m_Direction.x = fStack_98;
            (__this->ray).m_Direction.y = (float)uStack_94;
            puVar28 = PTR_DAT_0127cc1c;
            (__this->ray).m_Direction.z = (float)uStack_90;
            pvVar22 = (void *)(__this->ray).m_Origin.x;
            UVar34 = (__this->ray).m_Origin;
            pUVar32 = &(__this->ray).m_Direction;
            pvVar24 = (void *)pUVar32->x;
            fVar29 = (__this->ray).m_Direction.y;
            uVar1 = pUVar32->x;
            uVar2 = pUVar32->y;
            ray.m_Direction.y = (float)uVar2;
            ray.m_Direction.x = (float)uVar1;
            pvVar23 = (void *)(__this->ray).m_Direction.z;
            iVar7 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
              if (*(int *)(iVar7 + 0x60) == 0) {
                func_0x00e97f1c();
                iVar7 = *(int *)puVar28;
              }
              unaff_r10 = pvVar22;
              in_stack_fffffed4 = pvVar23;
            }
            unaff_r8 = (GameWorld *)&__this->rayhit;
            uVar6 = 0;
            unaff_r6 = 1;
            unaff_r4 = (UnityEngine_Object *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f));
            method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) |
                                (uint)unaff_r4);
            ray.m_Direction.z = (float)pvVar23;
            ray.m_Origin = UVar34;
            pvVar22 = pvVar24;
            pUVar58 = (UnityEngine_RaycastHit *)unaff_r8;
            fVar33 = distance;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_r8,distance,
                               (int)distance,method_00);
            if (!bVar5) {
              return;
            }
            __this_01.m_Normal.z = fVar29;
            __this_01.m_Normal.y = (float)pvVar22;
            __this_01.m_FaceID = (int)pvVar23;
            __this_01.m_Distance = (float)pUVar58;
            __this_01.m_UV.x = fVar33;
            __this_01.m_UV.y = (float)method_00;
            __this_01.m_Collider = (UnityEngine_Collider *)uVar6;
            __this_01.m_Point.y = (float)unaff_r8;
            __this_01.m_Point.x = (float)&uStack_b0;
            __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffed4);
            (__this->wallHitPosition).z = fStack_a8;
            (__this->wallHitPosition).x = (float)(undefined4)uStack_b0;
            (__this->wallHitPosition).y = (float)uStack_b0._4_4_;
            __this_02.m_Normal.z = fVar29;
            __this_02.m_Normal.y = (float)pvVar22;
            __this_02.m_FaceID = (int)pvVar23;
            __this_02.m_Distance = (float)pUVar58;
            __this_02.m_UV.x = fVar33;
            __this_02.m_UV.y = (float)method_00;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar6;
            __this_02.m_Point.y = 0.0;
            __this_02.m_Point.x = (float)unaff_r8;
            __this_02.m_Normal.x = (float)extraout_r3_00;
            __this_02.m_Point.z = (float)extraout_r2;
            pUVar8 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_fffffed4);
            if ((pUVar8 != (UnityEngine_Collider *)0x0) &&
               (pUVar9 = UnityEngine.Component::get_gameObject
                                   ((UnityEngine_Component *)pUVar8,(void *)0x0),
               pUVar9 != (UnityEngine_GameObject *)0x0)) {
              unaff_r4 = (UnityEngine_Object *)0x0;
              pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0);
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                UVar34 = UnityEngine.Transform::get_right
                                   ((UnityEngine_Transform *)auStack_bc,pUVar10);
                auVar37._0_12_ =
                     UnityEngine.Vector3::op_UnaryNegation(&uStack_c8,UVar34,(void *)0x0);
                auVar37._12_4_ = extraout_s3;
                (__this->wallDirection).z = fStack_c0;
                puVar28 = PTR_DAT_0127dab4;
                (__this->wallDirection).x = (float)(undefined4)uStack_c8;
                (__this->wallDirection).y = (float)uStack_c8._4_4_;
                pUVar11 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)puVar28,(void *)0x0);
                pUVar12 = unaff_r4;
                if (pUVar11 != (UnityEngine_Object *)0x0) {
                  if (pUVar11->klass != *(void **)PTR_DAT_0127c750) {
                    pUVar11 = (UnityEngine_Object *)0x0;
                  }
                  pUVar12 = pUVar11;
                }
                UVar34 = UnityEngine.Vector3::op_Multiply
                                   (auStack_d4,auVar37._0_4_,auVar37._4_12_,(void *)0x0);
                b.y = (float)extraout_s4_01;
                b.x = (float)extraout_s3_00;
                b.z = extraout_s5_01;
                UVar34 = UnityEngine.Vector3::op_Addition(auStack_e0,UVar34,b,(void *)0x0);
                unaff_r10 = (void *)(__this->wallHitPosition).z;
                a.z = extraout_s3_01;
                a.x = UVar34.y;
                a.y = UVar34.z;
                UVar34 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar34.x,a,(void *)0x0);
                b_00.y = (float)extraout_s4_02;
                b_00.x = (float)a.z;
                b_00.z = extraout_s5_02;
                UVar34 = UnityEngine.Vector3::op_Addition(auStack_f8,UVar34,b_00,(void *)0x0);
                unaff_r8 = (GameWorld *)0x0;
                UnityEngine.Vector3::_ctor(UVar34,x_01,b_00.y,b_00.z,&pvStack_50);
                unaff_r4 = pUStack_48;
                unaff_r6 = uStack_4c;
                pvVar24 = pvStack_50;
                UVar38 = UnityEngine.Quaternion::get_identity(auStack_108,(void *)0x0);
                rotation.x = UVar38.w;
                rotation.y = (float)extraout_s4_03;
                rotation.w = (float)extraout_s6;
                rotation.z = (float)extraout_s5_03;
                pUVar12 = UnityEngine.Object::Instantiate
                                    ((void *)0x0,pUVar12,UVar38._0_12_,rotation,pvVar24);
                if (((pUVar12 != (UnityEngine_Object *)0x0) &&
                    (pUVar12->klass == *(void **)PTR_DAT_0127c750)) &&
                   (pUVar12 != (UnityEngine_Object *)0x0)) {
                  unaff_r8 = (GameWorld *)0x0;
                  pUVar10 = UnityEngine.GameObject::get_transform
                                      ((UnityEngine_GameObject *)pUVar12,(void *)0x0);
                  unaff_r4 = pUStack_48;
                  unaff_r6 = uStack_4c;
                  unaff_r10 = pvStack_50;
                  UVar34 = UnityEngine.Vector3::op_Multiply
                                     (auStack_114,UVar38.x,UVar38._4_12_,(void *)0x0);
                  b_01.y = (float)extraout_s4_04;
                  b_01.x = (float)extraout_s3_02;
                  b_01.z = extraout_s5_04;
                  UVar34 = UnityEngine.Vector3::op_Addition(apvStack_120,UVar34,b_01,(void *)0x0);
                  pvVar24 = (void *)0x0;
                  if (pUVar10 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::LookAt(pUVar10,UVar34,apvStack_120[0]);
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
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStack_14c = 0x1194c3;
  fVar29 = extraout_s0_00;
  fVar33 = extraout_s1;
  pGStack_168 = unaff_r8;
  pvStack_164 = unaff_r10;
  pEStack_160 = __this;
  pUStack_15c = unaff_r4;
  pvStack_158 = pvVar24;
  uStack_154 = unaff_r6;
  puStack_150 = auStack_68 + 0x60;
  if (cRam0141d0c4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar6;
    cRam0141d0c4 = '\x01';
    fVar29 = extraout_s0_01;
    fVar33 = extraout_s1_00;
  }
  afStack_180[4] = 0.0;
  afStack_180[3] = 0.0;
  afStack_180[1] = 0.0;
  afStack_180[0] = 0.0;
  uStack_18c = 0;
  afStack_180[5] = 0.0;
  afStack_180[2] = 0.0;
  pvStack_184 = (void *)0x0;
  iVar7 = EnemyBoss::GetAttackCount(pEVar13,(void *)0x0);
  puVar28 = PTR_DAT_0127c980;
  pUVar25 = pEVar13->animation;
  iVar14 = *(int *)PTR_DAT_0127c980;
  if (iVar7 < 1) {
    if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      fVar29 = (float)func_0x00e97f1c();
      fVar33 = extraout_s1_02;
    }
    if ((pUVar25 != (UnityEngine_Animation *)0x0) &&
       (pUVar15 = UnityEngine.Animation::get_Item
                            (pUVar25,*(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x128),
                             (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0)) {
      pvVar24 = (void *)0x0;
      goto LAB_001195e8;
    }
  }
  else {
    if (((*(ushort *)(iVar14 + 0xac) & 0x100) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
      fVar29 = (float)func_0x00e97f1c();
      fVar33 = extraout_s1_01;
    }
    if ((pUVar25 != (UnityEngine_Animation *)0x0) &&
       (pUVar15 = UnityEngine.Animation::get_Item
                            (pUVar25,*(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0x128),
                             (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0)) {
      pvVar24 = (void *)0x3f800000;
LAB_001195e8:
      UnityEngine.AnimationState::set_time(pUVar15,fVar29,pvVar24);
      EnemyBoss::PlaySoundSingle(pEVar13,*(System_String **)PTR_DAT_0127dad0,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        fVar29 = (float)func_0x00e97f1c();
        fVar33 = extraout_s1_03;
      }
      __this_08 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_08 != (Lobby *)0x0) {
        bVar5 = Lobby::get_IsMasterPlayer(__this_08,(void *)0x0);
        if (!bVar5) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            fVar29 = (float)func_0x00e97f1c();
            fVar33 = extraout_s1_04;
          }
          __this_09 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_09 == (GameApp *)0x0) ||
             (__this_10 = GameApp::GetGameMode(__this_09,(void *)0x0), __this_10 == (GameMode *)0x0)
             ) goto LAB_001198f4;
          bVar5 = GameMode::IsSingle(__this_10,(void *)0x0);
          if (!bVar5) {
            return;
          }
        }
        iVar7 = EnemyBoss::GetAttackCount(pEVar13,(void *)0x0);
        if (iVar7 < 1) {
          return;
        }
        fVar29 = UnityEngine.Random::Range((void *)0x0,fVar29,fVar33,pEVar13[1].targetPlayer);
        auVar39._0_4_ =
             UnityEngine.Random::Range
                       ((void *)0x0,fVar29,extraout_var_00._0_4_,(void *)pEVar13[1].maxHp);
        auVar39._4_12_ = extraout_var_01;
        UnityEngine.Vector3::_ctor(auVar39._0_12_,extraout_var_01._8_4_,y_01,z_01,afStack_180 + 3);
        if (pEVar13->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (GameWorld *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_1a4 + 0xc),pEVar13->target);
          if (pEVar13->target != (UnityEngine_Transform *)0x0) {
            auVar40._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_1a4,pEVar13->target);
            auVar40._12_4_ = x_02;
            UnityEngine.Vector3::_ctor(auVar40._0_12_,x_02,y_02,z_02,afStack_180);
            b_02.x = auVar40._12_4_;
            b_02.y = (float)extraout_s4_05;
            b_02.z = extraout_s5_05;
            auVar41._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(&uStack_1b0,auVar40._0_12_,b_02,(void *)0x0);
            auVar41._12_4_ = b_02.x;
            pvStack_184 = pvStack_1a8;
            uStack_18c = uStack_1b0;
            UnityEngine.Vector3::Normalize(auVar41._0_12_,&uStack_18c);
            fStack_1c4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_1c0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_1bc = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_03.m_Direction.x = afStack_180[5];
            __this_03.m_Origin.z = afStack_180[4];
            fStack_1c8 = 0.0;
            uStack_1b4 = 0;
            uStack_1b8 = 0;
            __this_03.m_Origin.y = afStack_180[3];
            __this_03.m_Origin.x = (float)&fStack_1c8;
            __this_03.m_Direction.y = (float)(undefined4)uStack_18c;
            __this_03.m_Direction.z = (float)uStack_18c._4_4_;
            direction_00.x = auVar41._12_4_;
            direction_00.y = (float)extraout_s4_06;
            direction_00.z = extraout_s5_06;
            UnityEngine.Ray::_ctor(__this_03,auVar41._0_12_,direction_00,pvStack_184);
            (pEVar13->ray).m_Origin.x = fStack_1c8;
            (pEVar13->ray).m_Origin.y = fStack_1c4;
            (pEVar13->ray).m_Origin.z = fStack_1c0;
            (pEVar13->ray).m_Direction.x = fStack_1bc;
            (pEVar13->ray).m_Direction.y = (float)uStack_1b8;
            puVar28 = PTR_DAT_0127cc1c;
            (pEVar13->ray).m_Direction.z = (float)uStack_1b4;
            UVar34 = (pEVar13->ray).m_Origin;
            pvVar24 = (void *)(pEVar13->ray).m_Direction.x;
            fVar29 = (pEVar13->ray).m_Direction.y;
            unaff_r10 = (void *)(pEVar13->ray).m_Direction.z;
            iVar7 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
              if (*(int *)(iVar7 + 0x60) == 0) {
                auVar41._0_4_ = func_0x00e97f1c();
                auVar41._4_12_ = extraout_var_02;
                iVar7 = *(int *)puVar28;
              }
              in_stack_fffffddc = pvVar24;
            }
            unaff_r8 = (GameWorld *)&pEVar13->rayhit;
            pvVar23 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) |
                              1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f));
            uVar6 = 0x42c80000;
            uVar61 = 0;
            ray_00.m_Direction.y = fVar29;
            ray_00.m_Direction.x = (float)pvVar24;
            ray_00.m_Direction.z = (float)unaff_r10;
            ray_00.m_Origin = UVar34;
            pvVar22 = unaff_r10;
            pUVar58 = (UnityEngine_RaycastHit *)unaff_r8;
            bVar5 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray_00,(UnityEngine_RaycastHit *)unaff_r8,auVar41._0_4_,
                               0x42c80000,pvVar23);
            auVar56 = auVar41._4_12_;
            if (bVar5) {
              __this_04.m_Normal.z = fVar29;
              __this_04.m_Normal.y = (float)pvVar24;
              __this_04.m_FaceID = (int)pvVar22;
              __this_04.m_Distance = (float)pUVar58;
              __this_04.m_UV.x = (float)uVar6;
              __this_04.m_UV.y = (float)pvVar23;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar61;
              __this_04.m_Point.y = (float)unaff_r8;
              __this_04.m_Point.x = (float)(auStack_1e0 + 0xc);
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffddc);
              pEVar13[1].player = pPStack_1cc;
              *(undefined8 *)&pEVar13[1].lastTarget.z = auStack_1e0._12_8_;
              __this_05.m_Normal.z = fVar29;
              __this_05.m_Normal.y = (float)pvVar24;
              __this_05.m_FaceID = (int)pvVar22;
              __this_05.m_Distance = (float)pUVar58;
              __this_05.m_UV.x = (float)uVar6;
              __this_05.m_UV.y = (float)pvVar23;
              __this_05.m_Collider = (UnityEngine_Collider *)uVar61;
              __this_05.m_Point.y = 0.0;
              __this_05.m_Point.x = (float)unaff_r8;
              __this_05.m_Normal.x = (float)extraout_r3_02;
              __this_05.m_Point.z = (float)extraout_r2_00;
              pUVar8 = UnityEngine.RaycastHit::get_collider(__this_05,in_stack_fffffddc);
              if (((pUVar8 == (UnityEngine_Collider *)0x0) ||
                  (pUVar9 = UnityEngine.Component::get_gameObject
                                      ((UnityEngine_Component *)pUVar8,(void *)0x0),
                  pUVar9 == (UnityEngine_GameObject *)0x0)) ||
                 (pUVar10 = UnityEngine.GameObject::get_transform(pUVar9,(void *)0x0),
                 pUVar10 == (UnityEngine_Transform *)0x0)) goto LAB_001198f4;
              UVar34 = UnityEngine.Transform::get_right
                                 ((UnityEngine_Transform *)auStack_1e0,pUVar10);
              auVar42._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&uStack_1ec,UVar34,(void *)0x0)
              ;
              auVar42._12_4_ = extraout_s3_03;
              auVar56 = auVar42._4_12_;
              pEVar13[1].dir.z = fStack_1e4;
              pEVar13[1].dir.x = (float)(undefined4)uStack_1ec;
              pEVar13[1].dir.y = (float)uStack_1ec._4_4_;
            }
            unaff_r8 = pEVar13[1].gameWorld;
            auVar43._0_4_ = pEVar13[1].deadRemoveBodyTimer;
            auVar43._4_12_ = auVar56;
            auVar44._0_8_ = auVar43._0_8_;
            auVar44._8_8_ = auVar56._4_8_;
            UVar34 = UnityEngine.Vector3::op_Multiply
                               (auStack_1f8,auVar44._0_12_,auVar56._8_4_,(void *)0x0);
            b_03.y = (float)extraout_s4_07;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_07;
            UnityEngine.Vector3::op_Addition
                      (&UStack_210.m_UnityRuntimeReferenceData.cachedPtr,UVar34,b_03,(void *)0x0);
            pUVar10 = pEVar13->enemyTransform;
            if (pUVar10 != (UnityEngine_Transform *)0x0) {
              auVar45._0_12_ = UnityEngine.Transform::get_position(&UStack_210,pUVar10);
              auVar45._12_4_ = x_03;
              uStack_218 = 0;
              pvStack_21c = (void *)0x0;
              uStack_214 = 0;
              UnityEngine.Vector3::_ctor(auVar45._0_12_,x_03,y_03,z_03,&pvStack_21c);
              UnityEngine.Transform::set_position(pUVar10,auVar45._0_12_,pvStack_21c);
              return;
            }
          }
        }
      }
    }
  }
LAB_001198f4:
  pEVar16 = (Earthworm *)func_0x00e899f0();
  uStack_244 = 0x1198f9;
  ppuStack_248 = &puStack_150;
  if (cRam0141d0c8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar6;
    uVar6 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar6;
    uVar6 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar6;
    cRam0141d0c8 = '\x01';
  }
  puVar28 = PTR_DAT_0127c980;
  uStack_274 = 0;
  pvStack_278 = (void *)0x0;
  uStack_280 = 0;
  pvStack_284 = (void *)0x0;
  uStack_270 = 0;
  uStack_27c = 0;
  pUVar25 = pEVar16->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar25 != (UnityEngine_Animation *)0x0) &&
     (pUVar15 = UnityEngine.Animation::get_Item
                          (pUVar25,*(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xbc),
                           (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
    pUVar25 = extraout_r0;
    if ((pEVar16->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar15 = UnityEngine.Animation::get_Item
                             (pEVar16->animation,
                              *(System_String **)(*(int *)(*(int *)puVar28 + 0x50) + 0xbc),
                              (void *)0x0), pUVar15 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar17 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0),
        pUVar17 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
      if (pEVar16->rageAudioTimer != (Timer *)0x0) {
        fVar29 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar29);
        bVar5 = Timer::Ready(pEVar16->rageAudioTimer,(void *)0x0);
        pvVar24 = extraout_r1;
        if ((bVar5) && (0.25 < fVar29)) {
          if (pEVar16->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(pEVar16->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar24 = extraout_r1_00;
        }
        DoRageContinuousShot(pEVar16,pvVar24);
        bVar5 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((bVar5) && (0.27 < fVar29)) {
          pEVar16->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)pEVar16,false,(void *)0x0);
        }
        bVar5 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar16,(void *)0x0);
        if ((0.73 < fVar29) && (!bVar5)) {
          pEVar16->isContinuousShot = false;
        }
        pvVar24 = extraout_r1_01;
        if (fVar29 <= 0.32) {
LAB_00119c42:
          if (fVar29 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar29) {
              func_0x00e97d5c(&pTStack_26c,0xe,pEVar16);
              (*(code *)*puStack_268)(pTStack_26c);
              pvVar24 = extraout_r1_06;
            }
            CheckRageHit(pEVar16,pvVar24);
            return;
          }
          if (pEVar16->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar5 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar24 = extraout_r1_04;
            if (!bVar5) goto LAB_00119db8;
            EnemyBoss::PlaySound
                      ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
            if (pEVar16->earthwormTailGroundAudioTimer != (Timer *)0x0) {
              Timer::Do(pEVar16->earthwormTailGroundAudioTimer,(void *)0x0);
              pGVar18 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar18;
              }
              if (pEVar16->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar10 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
                pUVar25 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar28 = (undefined *)0x0;
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = (void *)0x0;
                  pUVar10 = UnityEngine.Transform::FindChild
                                      (pUVar10,*(System_String **)
                                                (*(int *)(*(int *)pUVar25 + 0x50) + 0xa0),
                                       (void *)0x0);
                  puVar28 = (undefined *)0x0;
                  if (pUVar10 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_2dc + 0xc),pUVar10);
                    UVar34 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)auStack_2dc,pUVar10);
                    pvStack_31c = (void *)auStack_2dc._4_4_;
                    pTStack_318 = (Timer *)auStack_2dc._8_4_;
                    pvStack_314 = (void *)0x0;
                    a_01.z = extraout_s3_06;
                    a_01.x = UVar34.y;
                    a_01.y = UVar34.z;
                    UVar34 = UnityEngine.Vector3::op_Multiply
                                       (&pTStack_2e8,UVar34.x,a_01,(void *)0x0);
                    pvStack_31c = (void *)uStack_2c8;
                    pTStack_318 = pTStack_2e8;
                    pvStack_314 = (void *)uStack_2e4;
                    puStack_310 = (undefined *)uStack_2e0;
                    pUStack_30c = (UnityEngine_Animation *)0x0;
                    b_05.y = (float)extraout_s4_10;
                    b_05.x = (float)a_01.z;
                    b_05.z = extraout_s5_10;
                    auVar47._0_12_ =
                         UnityEngine.Vector3::op_Subtraction(apTStack_2f4,UVar34,b_05,(void *)0x0);
                    auVar47._12_4_ = x_05;
                    pvStack_31c = (void *)0x0;
                    UnityEngine.Vector3::_ctor(auVar47._0_12_,x_05,b_05.y,b_05.z,&pvStack_284);
                    fVar33 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar47._0_4_,auVar47._4_4_,(void *)0x0);
                    pvStack_31c = (void *)0x0;
                    pTStack_318 = (Timer *)0x0;
                    UVar38 = UnityEngine.Quaternion::EulerAngles
                                       (&pTStack_304,fVar33,extraout_var_04._0_4_,
                                        extraout_var_04._4_4_,(void *)0x0);
                    pvStack_31c = (void *)uStack_27c;
                    pTStack_318 = pTStack_304;
                    pvStack_314 = pvStack_300;
                    puStack_310 = puStack_2fc;
                    pUStack_30c = pUStack_2f8;
                    uStack_308 = 0;
                    rotation_01.x = UVar38.w;
                    rotation_01.y = (float)extraout_s4_11;
                    rotation_01.w = (float)extraout_s6_01;
                    rotation_01.z = (float)extraout_s5_11;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,rotation_01,
                               pvStack_284);
                    pvVar24 = extraout_r1_05;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (pEVar16->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar5 = Timer::Ready(pEVar16->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar24 = extraout_r1_02;
          if (!bVar5) goto LAB_00119c42;
          EnemyBoss::PlaySound((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dac8,(void *)0x0)
          ;
          if (pEVar16->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
            Timer::Do(pEVar16->earthwormTailGroundAudioTimer2,(void *)0x0);
            pGVar18 = (GameWorld *)
                      UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (GameWorld *)0x0;
            if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pGVar18;
            }
            if (pEVar16->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar10 = UnityEngine.GameObject::get_transform(pEVar16->enemyObject,(void *)0x0);
              pUVar25 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar28 = (undefined *)0x0;
              if (pUVar10 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = (void *)0x0;
                pUVar10 = UnityEngine.Transform::FindChild
                                    (pUVar10,*(System_String **)
                                              (*(int *)(*(int *)pUVar25 + 0x50) + 0xa0),(void *)0x0)
                ;
                puVar28 = (undefined *)0x0;
                if (pUVar10 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_29c + 0xc),pUVar10);
                  UVar34 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_29c,pUVar10);
                  pvStack_31c = (void *)auStack_29c._4_4_;
                  pTStack_318 = (Timer *)auStack_29c._8_4_;
                  pvStack_314 = (void *)0x0;
                  a_00.z = extraout_s3_05;
                  a_00.x = UVar34.y;
                  a_00.y = UVar34.z;
                  UVar34 = UnityEngine.Vector3::op_Multiply(&pTStack_2a8,UVar34.x,a_00,(void *)0x0);
                  pvStack_31c = (void *)uStack_288;
                  pTStack_318 = pTStack_2a8;
                  pvStack_314 = (void *)uStack_2a4;
                  puStack_310 = (undefined *)uStack_2a0;
                  pUStack_30c = (UnityEngine_Animation *)0x0;
                  b_04.y = (float)extraout_s4_08;
                  b_04.x = (float)a_00.z;
                  b_04.z = extraout_s5_08;
                  auVar46._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(auStack_2b4,UVar34,b_04,(void *)0x0);
                  auVar46._12_4_ = x_04;
                  pvStack_31c = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar46._0_12_,x_04,b_04.y,b_04.z,&pvStack_278);
                  fVar33 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar46._0_4_,auVar46._4_4_,(void *)0x0);
                  pvStack_31c = (void *)0x0;
                  pTStack_318 = (Timer *)0x0;
                  UVar38 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_2c4,fVar33,extraout_var_03._0_4_,extraout_var_03._4_4_
                                      ,(void *)0x0);
                  pUVar25 = (UnityEngine_Animation *)auStack_2c4._12_4_;
                  pvStack_31c = (void *)uStack_270;
                  pTStack_318 = (Timer *)auStack_2c4._0_4_;
                  pvStack_314 = (void *)auStack_2c4._4_4_;
                  puStack_310 = (undefined *)auStack_2c4._8_4_;
                  pUStack_30c = (UnityEngine_Animation *)auStack_2c4._12_4_;
                  uStack_308 = 0;
                  rotation_00.x = UVar38.w;
                  rotation_00.y = (float)extraout_s4_09;
                  rotation_00.w = (float)extraout_s6_00;
                  rotation_00.z = (float)extraout_s5_09;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,rotation_00,
                             pvStack_278);
                  pvVar24 = extraout_r1_03;
                  puVar28 = (undefined *)auStack_2c4._8_4_;
                  goto LAB_00119c42;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00119dea:
  uVar6 = func_0x00e899f0();
  puVar26 = (undefined *)((int)&pUVar25[-8].m_UnityRuntimeReferenceData.cachedPtr + 3);
  pUVar25 = (UnityEngine_Animation *)(puVar28 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar6;
  uVar6 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar6;
  uVar6 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar6;
  uVar6 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar6;
  *puVar26 = 1;
  if (pEVar16->drillInTimer != (Timer *)0x0) {
    fVar29 = extraout_s0_02;
    bVar5 = Timer::Ready(pEVar16->drillInTimer,(void *)0x0);
    puVar26 = PTR_DAT_0127c980;
    if (!bVar5) {
      return;
    }
    iVar7 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      fVar29 = (float)func_0x00e97f1c();
      iVar7 = *(int *)puVar26;
    }
    bVar5 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar16,*(System_String **)(*(int *)(iVar7 + 0x50) + 0x130),fVar29,
                       (void *)0x3e4ccccd);
    if (!bVar5) {
      return;
    }
    if (pEVar16->drillInTimer != (Timer *)0x0) {
      Timer::Do(pEVar16->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar16,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pGVar18 = (GameWorld *)
                UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (GameWorld *)0x0;
      if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
        unaff_r8 = pGVar18;
      }
      if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
        puVar26 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_2c4 + 0xc),pEVar16->enemyTransform);
        if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar34 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_2c4,pEVar16->enemyTransform);
          uStack_2cc = 0;
          auStack_2dc._12_4_ = (void *)0x0;
          uStack_2c8 = 0;
          pvStack_31c = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar34,x_06,y_04,z_04,auStack_2dc + 0xc);
          pUVar25 = (UnityEngine_Animation *)auStack_2c4._12_4_;
          if (pEVar16->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar34 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)auStack_2dc,pEVar16->enemyTransform);
            pvStack_31c = (void *)auStack_2dc._4_4_;
            pTStack_318 = (Timer *)auStack_2dc._8_4_;
            pvStack_314 = (void *)0x0;
            a_02.z = extraout_s3_07;
            a_02.x = UVar34.y;
            a_02.y = UVar34.z;
            UVar34 = UnityEngine.Vector3::op_Multiply(&pTStack_2e8,UVar34.x,a_02,(void *)0x0);
            pvStack_31c = (void *)uStack_2c8;
            pTStack_318 = pTStack_2e8;
            pvStack_314 = (void *)uStack_2e4;
            puStack_310 = (undefined *)uStack_2e0;
            pUStack_30c = (UnityEngine_Animation *)0x0;
            b_06.y = (float)extraout_s4_12;
            b_06.x = (float)a_02.z;
            b_06.z = extraout_s5_12;
            UVar34 = UnityEngine.Vector3::op_Addition(apTStack_2f4,UVar34,b_06,(void *)0x0);
            fVar29 = UnityEngine.Random::Range((void *)0x0,UVar34.x,UVar34.y,(void *)0x0);
            pvStack_31c = (void *)0x0;
            pTStack_318 = (Timer *)0x0;
            UVar38 = UnityEngine.Quaternion::EulerAngles
                               (&pTStack_304,fVar29,extraout_var_05._0_4_,extraout_var_05._4_4_,
                                (void *)0x0);
            pvStack_31c = (void *)uStack_2ec;
            pTStack_318 = pTStack_304;
            pvStack_314 = pvStack_300;
            puStack_310 = puStack_2fc;
            pUStack_30c = pUStack_2f8;
            uStack_308 = 0;
            rotation_02.x = UVar38.w;
            rotation_02.y = (float)extraout_s4_13;
            rotation_02.w = (float)extraout_s6_02;
            rotation_02.z = (float)extraout_s5_13;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,rotation_02,
                       apTStack_2f4[0]);
            return;
          }
        }
      }
    }
  }
  pEVar19 = (Earthworm *)func_0x00e899f0();
  uStack_320 = 0x11a257;
  uStack_344 = unaff_d8;
  pGStack_33c = unaff_r8;
  pvStack_338 = unaff_r10;
  pEStack_334 = pEVar13;
  pEStack_330 = pEVar16;
  puStack_32c = puVar26;
  pUStack_328 = pUVar25;
  pppuStack_324 = &ppuStack_248;
  if (cRam0141d0d4 == '\0') {
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar6;
    cRam0141d0d4 = '\x01';
  }
  uStack_34c = 0;
  fStack_350 = 0.0;
  uStack_358 = 0;
  pTStack_35c = (Timer *)0x0;
  UStack_368.x = 0.0;
  UStack_368.y = 0.0;
  uStack_374 = 0;
  uStack_348 = 0;
  uStack_354 = 0;
  UStack_368.z = 0.0;
  uStack_36c = 0;
  puVar27 = (undefined1 *)0x141d0d4;
  if (pEVar19->drillIdleTimer != (Timer *)0x0) {
    bVar5 = Timer::Ready(pEVar19->drillIdleTimer,(void *)0x0);
    if (!bVar5) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar6,pEVar19->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar19,method_01);
    auVar48._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2,0x20);
    auVar48._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0400000c0400000,2);
    if ((float)auVar48._0_8_ <= (float)auVar48._8_8_) {
      return;
    }
    puVar27 = extraout_r0_01;
    if (pEVar19->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar19->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar19,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar29 = UnityEngine.Random::Range
                         ((void *)0x0,auVar48._0_4_,auVar48._4_4_,(void *)pEVar19->centerAreaMinX);
      auVar49._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar29,extraout_var_06._0_4_,(void *)pEVar19->centerAreaMinZ);
      auVar49._4_12_ = extraout_var_07;
      UnityEngine.Vector3::_ctor(auVar49._0_12_,extraout_var_07._8_4_,y_05,z_05,&fStack_350);
      puVar27 = extraout_r0_03;
      pUVar25 = (UnityEngine_Animation *)0x0;
      if (pEVar19->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (GameWorld *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_38c + 0xc),pEVar19->target);
        puVar27 = extraout_r0_03;
        if (pEVar19->target != (UnityEngine_Transform *)0x0) {
          auVar50._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_38c,pEVar19->target);
          auVar50._12_4_ = x_07;
          UnityEngine.Vector3::_ctor(auVar50._0_12_,x_07,y_06,z_06,&pTStack_35c);
          b_07.x = auVar50._12_4_;
          b_07.y = (float)extraout_s4_14;
          b_07.z = extraout_s5_14;
          auVar51._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&UStack_398,auVar50._0_12_,b_07,(void *)0x0);
          auVar51._12_4_ = b_07.x;
          UStack_368.z = UStack_398.z;
          UStack_368.x = UStack_398.x;
          UStack_368.y = UStack_398.y;
          UnityEngine.Vector3::Normalize(auVar51._0_12_,&UStack_368);
          fStack_3ac = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_3a8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_3a4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_06.m_Direction.x = (float)uStack_348;
          __this_06.m_Origin.z = (float)uStack_34c;
          pTStack_3b0 = (Timer *)0x0;
          uStack_39c = 0;
          uStack_3a0 = 0;
          __this_06.m_Origin.y = fStack_350;
          __this_06.m_Origin.x = (float)&pTStack_3b0;
          __this_06.m_Direction.y = UStack_368.x;
          __this_06.m_Direction.z = UStack_368.y;
          direction_01.x = auVar51._12_4_;
          direction_01.y = (float)extraout_s4_15;
          direction_01.z = extraout_s5_15;
          UnityEngine.Ray::_ctor(__this_06,auVar51._0_12_,direction_01,(void *)UStack_368.z);
          (pEVar19->ray).m_Origin.x = (float)pTStack_3b0;
          (pEVar19->ray).m_Origin.y = fStack_3ac;
          (pEVar19->ray).m_Origin.z = fStack_3a8;
          (pEVar19->ray).m_Direction.x = fStack_3a4;
          (pEVar19->ray).m_Direction.y = (float)uStack_3a0;
          puVar28 = PTR_DAT_0127cc1c;
          (pEVar19->ray).m_Direction.z = (float)uStack_39c;
          UVar34 = (pEVar19->ray).m_Origin;
          pUVar32 = &(pEVar19->ray).m_Direction;
          fVar29 = pUVar32->x;
          fVar33 = (pEVar19->ray).m_Direction.y;
          uVar3 = pUVar32->x;
          uVar4 = pUVar32->y;
          ray_01.m_Direction.y = (float)uVar4;
          ray_01.m_Direction.x = (float)uVar3;
          pvVar24 = (void *)(pEVar19->ray).m_Direction.z;
          iVar7 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar7 + 0xad) & 1) != 0) {
            if (*(int *)(iVar7 + 0x60) == 0) {
              auVar51._0_4_ = func_0x00e97f1c();
              auVar51._4_12_ = extraout_var_08;
              iVar7 = *(int *)puVar28;
            }
            in_stack_fffffb60 = pvVar24;
          }
          hitInfo = &pEVar19->rayhit;
          unaff_r10 = (void *)0x0;
          pvVar22 = (void *)(1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 0x10) & 0x1f) |
                            1 << (*(uint *)(*(int *)(iVar7 + 0x50) + 4) & 0x1f));
          puVar27 = auStack_498 + -0x1c;
          uVar59 = 0x42c80000;
          uVar60 = 0;
          ray_01.m_Direction.z = (float)pvVar24;
          ray_01.m_Origin = UVar34;
          pUVar58 = hitInfo;
          bVar5 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_01,hitInfo,auVar51._0_4_,0x42c80000,pvVar22);
          uVar61 = extraout_s4_16;
          fVar57 = extraout_s5_16;
          if (bVar5) {
            __this_07.m_Normal.z = fVar33;
            __this_07.m_Normal.y = fVar29;
            __this_07.m_FaceID = (int)pvVar24;
            __this_07.m_Distance = (float)pUVar58;
            __this_07.m_UV.x = (float)uVar59;
            __this_07.m_UV.y = (float)pvVar22;
            __this_07.m_Collider = (UnityEngine_Collider *)uVar60;
            __this_07.m_Point.y = (float)hitInfo;
            __this_07.m_Point.x = (float)&uStack_3bc;
            __this_07.m_Point.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
            __this_07.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
            auVar51._0_12_ = UnityEngine.RaycastHit::get_point(__this_07,in_stack_fffffb60);
            auVar51._12_4_ = extraout_s3_08;
            (pEVar19->wallHitPosition).z = fStack_3b4;
            (pEVar19->wallHitPosition).x = (float)(undefined4)uStack_3bc;
            (pEVar19->wallHitPosition).y = (float)uStack_3bc._4_4_;
            uVar61 = extraout_s4_17;
            fVar57 = extraout_s5_17;
          }
          pEVar16 = (Earthworm *)(auStack_498 + -0x20);
          pUVar25 = (UnityEngine_Animation *)0x0;
          b_08.x = auVar51._12_4_;
          b_08.y = (float)uVar61;
          b_08.z = fVar57;
          UVar34 = UnityEngine.Vector3::op_Subtraction
                             (auStack_3d4 + 0xc,auVar51._0_12_,b_08,(void *)0x0);
          uStack_36c = uStack_3c0;
          uStack_374 = auStack_3d4._12_8_;
          UnityEngine.Vector3::get_sqrMagnitude(UVar34,&uStack_374);
          unaff_r8 = (GameWorld *)pEVar19->enemyTransform;
          if (100.0 <= extraout_r0_04) {
            if (pEVar19->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_404,pEVar19->target);
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar6,UStack_404.klass);
                puVar27 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_41c + 0xc),pEVar19->enemyTransform);
                if (pEVar19->target != (UnityEngine_Transform *)0x0) {
                  auVar52._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_41c,pEVar19->target);
                  auVar52._12_4_ = x_09;
                  uStack_424 = 0;
                  UStack_434.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_420 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar52._0_12_,x_09,y_08,z_08,
                             &UStack_434.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar34 = auVar52._0_12_;
                  pUVar25 = pUStack_40c;
                  if (unaff_r8 != (GameWorld *)0x0) {
                    UStack_404.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_434.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (GameWorld *)0x0) {
            UVar34 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_3d4,unaff_r8);
            uStack_3dc = 0;
            pUStack_3e0 = (UnityEngine_GameObject *)0x0;
            uStack_3d8 = 0;
            fVar29 = x_08;
            UnityEngine.Vector3::_ctor(UVar34,x_08,y_07,z_07,&pUStack_3e0);
            UVar34 = UnityEngine.Vector3::op_Multiply(auStack_3ec,UVar34,fVar29,(void *)0x0);
            b_09.y = (float)extraout_s4_18;
            b_09.x = (float)extraout_s3_09;
            b_09.z = extraout_s5_18;
            UVar34 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_404.m_UnityRuntimeReferenceData.cachedPtr,UVar34,b_09,
                                (void *)0x0);
            puVar27 = puStack_3e4;
LAB_0011a600:
            unaff_r10 = (void *)0x0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar34,
                       UStack_404.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar25 = (UnityEngine_Animation *)pEVar19->enemyTransform;
            if (pUVar25 != (UnityEngine_Animation *)0x0) {
              puVar27 = (undefined1 *)(pEVar19->wallHitPosition).x;
              auVar53._0_12_ = UnityEngine.Transform::get_position(&UStack_434,pUVar25);
              auVar53._12_4_ = x_10;
              uStack_43c = 0;
              pvStack_440 = (void *)0x0;
              uStack_438 = 0;
              UnityEngine.Vector3::_ctor(auVar53._0_12_,x_10,y_09,z_09,&pvStack_440);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)pUVar25,auVar53._0_12_,pvStack_440);
              pGVar18 = (GameWorld *)
                        UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (GameWorld *)0x0;
              if ((pGVar18 != (GameWorld *)0x0) && (pGVar18->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pGVar18;
              }
              if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_458 + 0xc),pEVar19->enemyTransform);
                pUVar25 = (UnityEngine_Animation *)0x0;
                if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar34 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_458,pEVar19->enemyTransform);
                  uStack_460 = 0;
                  UStack_470.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_45c = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar34,x_11,y_10,z_10,&UStack_470.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar27 = (undefined1 *)auStack_458._12_4_;
                  if (pEVar19->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar34 = UnityEngine.Transform::get_forward(&UStack_470,pEVar19->enemyTransform)
                    ;
                    a_03.z = extraout_s3_10;
                    a_03.x = UVar34.y;
                    a_03.y = UVar34.z;
                    UVar34 = UnityEngine.Vector3::op_Multiply(auStack_47c,UVar34.x,a_03,(void *)0x0)
                    ;
                    b_10.y = (float)extraout_s4_19;
                    b_10.x = (float)a_03.z;
                    b_10.z = extraout_s5_19;
                    UVar34 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_488,UVar34,b_10,(void *)0x0);
                    fVar29 = UnityEngine.Random::Range((void *)0x0,UVar34.x,UVar34.y,(void *)0x0);
                    UVar38 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_498,fVar29,extraout_var_09._0_4_,
                                        extraout_var_09._4_4_,(void *)0x0);
                    rotation_03.x = UVar38.w;
                    rotation_03.y = (float)extraout_s4_20;
                    rotation_03.w = (float)extraout_s6_03;
                    rotation_03.z = (float)extraout_s5_20;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,(UnityEngine_Object *)unaff_r8,UVar38._0_12_,rotation_03,
                               apvStack_488[0]);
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
  pEVar13 = (EnemyBoss *)func_0x00e899f0();
  uStackY_4c0 = 0x11a759;
  ppvVar30 = &pvStackY_58c;
  uStackY_4e4 = unaff_d8;
  pGStackY_4dc = unaff_r8;
  pvStackY_4d8 = unaff_r10;
  pEStackY_4d4 = pEVar19;
  pEStackY_4d0 = pEVar16;
  puStackY_4cc = puVar27;
  pUStackY_4c8 = pUVar25;
  ppppuStackY_4c4 = &pppuStack_324;
  if (cRam0141d0d8 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar6;
    uVar6 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar6;
    uVar6 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar6;
    uVar6 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar6;
    cRam0141d0d8 = '\x01';
  }
  pEVar16 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_4ec = 0;
  pvStackY_4f0 = (void *)0x0;
  pvStackY_4e8 = (void *)0x0;
  pUVar12 = (UnityEngine_Object *)pEVar13->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar31 = '\0';
  if (pUVar12 != (UnityEngine_Object *)0x0) {
    pUVar15 = UnityEngine.Animation::get_Item
                        ((UnityEngine_Animation *)pUVar12,
                         *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),(void *)0x0);
    cVar31 = '\0';
    if (pUVar15 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar15,(void *)0x0);
      cVar31 = '\0';
      pUVar12 = extraout_r0_05;
      if (pEVar13->animation != (UnityEngine_Animation *)0x0) {
        pUVar15 = UnityEngine.Animation::get_Item
                            (pEVar13->animation,
                             *(System_String **)(*(int *)(*(int *)pEVar16 + 0x50) + 0x134),
                             (void *)0x0);
        cVar31 = '\0';
        pUVar12 = extraout_r0_05;
        if (pUVar15 != (UnityEngine_AnimationState *)0x0) {
          pUVar17 = UnityEngine.AnimationState::get_clip(pUVar15,(void *)0x0);
          cVar31 = '\0';
          pUVar12 = extraout_r0_05;
          if (pUVar17 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar17,(void *)0x0);
            pTVar20 = (Timer *)pEVar13[1].patrolTarget.z;
            cVar31 = '\0';
            pUVar12 = extraout_r0_05;
            if (pTVar20 != (Timer *)0x0) {
              UVar38.w = extraout_r0_06;
              UVar38.z = extraout_r0_06;
              UVar38.y = (float)extraout_r0_05;
              UVar38.x = (float)extraout_r0_05;
              fVar29 = (float)extraout_r0_05 / extraout_r0_06;
              bVar5 = Timer::Ready(pTVar20,(void *)0x0);
              pUVar11 = extraout_r0_05;
              if (bVar5) {
                UVar38.x = 0.02;
                pUVar11 = extraout_r0_05;
                if (0.02 < fVar29) {
                  pTVar20 = (Timer *)pEVar13[1].patrolTarget.z;
                  cVar31 = '\0';
                  pUVar12 = extraout_r0_05;
                  if (pTVar20 == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do(pTVar20,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (pEVar13,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                  pUVar11 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                  pUVar12 = (UnityEngine_Object *)0x0;
                  if ((pUVar11 != (UnityEngine_Object *)0x0) &&
                     (pUVar11->klass == *(void **)PTR_DAT_0127c750)) {
                    pUVar12 = pUVar11;
                  }
                  cVar31 = '\0';
                  if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUVar25 = (UnityEngine_Animation *)0x0;
                  pUStackY_574 = pUVar12;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_508 + 0xc),pEVar13->enemyTransform);
                  cVar31 = '\0';
                  if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar34 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStackY_508,pEVar13->enemyTransform)
                  ;
                  uStackY_510 = 0;
                  UStackY_520.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  pvStackY_50c = (void *)0x0;
                  pvStackY_58c = (void *)0x0;
                  UnityEngine.Vector3::_ctor
                            (UVar34,x_12,y_11,z_11,
                             &UStackY_520.m_UnityRuntimeReferenceData.cachedPtr);
                  cVar31 = '\0';
                  pUVar12 = (UnityEngine_Object *)auStackY_508._12_4_;
                  if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  UVar34 = UnityEngine.Transform::get_forward(&UStackY_520,pEVar13->enemyTransform);
                  pvStackY_58c = UStackY_520.monitor;
                  pvStackY_588 = (void *)UStackY_520.m_UnityRuntimeReferenceData.instanceID;
                  uStackY_584 = 0;
                  a_04.z = extraout_s3_11;
                  a_04.x = UVar34.y;
                  a_04.y = UVar34.z;
                  UVar34 = UnityEngine.Vector3::op_Multiply(&uStackY_52c,UVar34.x,a_04,(void *)0x0);
                  pvStackY_58c = pvStackY_50c;
                  pvStackY_588 = (void *)uStackY_52c;
                  uStackY_584 = uStackY_528;
                  pUStackY_580 = (UnityEngine_Animation *)uStackY_524;
                  uStackY_57c = 0;
                  b_11.y = (float)extraout_s4_21;
                  b_11.x = (float)a_04.z;
                  b_11.z = extraout_s5_21;
                  UVar34 = UnityEngine.Vector3::op_Subtraction
                                     (&pUStackY_538,UVar34,b_11,(void *)0x0);
                  fVar33 = UnityEngine.Random::Range((void *)0x0,UVar34.x,UVar34.y,(void *)0x0);
                  pvStackY_58c = (void *)0x0;
                  pvStackY_588 = (void *)0x0;
                  UVar38 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_548,fVar33,extraout_var_10._0_4_,
                                      extraout_var_10._4_4_,(void *)0x0);
                  pvStackY_58c = pvStackY_530;
                  pvStackY_588 = pvStackY_548;
                  uStackY_584 = uStackY_544;
                  pUStackY_580 = pUStackY_540;
                  uStackY_57c = uStackY_53c;
                  uStackY_578 = 0;
                  rotation_04.x = UVar38.w;
                  rotation_04.y = (float)extraout_s4_22;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_22;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,pUStackY_574,UVar38._0_12_,rotation_04,pUStackY_538);
                  pUVar11 = pUStackY_534;
                  pUVar25 = pUStackY_538;
                }
              }
              cVar31 = '\0';
              pUVar12 = pUVar11;
              if ((Timer *)pEVar13[1].collider != (Timer *)0x0) {
                bVar5 = Timer::Ready((Timer *)pEVar13[1].collider,(void *)0x0);
                pUVar12 = (UnityEngine_Object *)pEVar16;
                if (bVar5) {
                  UVar38.x = 0.33;
                  if (0.33 < fVar29) {
                    cVar31 = '\0';
                    pUVar12 = pUVar11;
                    if ((Timer *)pEVar13[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                    Timer::Do((Timer *)pEVar13[1].collider,(void *)0x0);
                    EnemyBoss::PlaySoundSingle
                              (pEVar13,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                    pUVar12 = UnityEngine.Resources::Load
                                        ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0
                                        );
                    original = (UnityEngine_Object *)0x0;
                    if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                       (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                      original = pUVar12;
                    }
                    cVar31 = '\0';
                    pUVar12 = pUVar11;
                    if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    pUStackY_574 = (UnityEngine_Object *)pEVar16;
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStackY_560 + 0xc),pEVar13->enemyTransform
                              );
                    cVar31 = '\0';
                    if (pEVar13->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                    auVar54._0_12_ =
                         UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_560,pEVar13->enemyTransform);
                    auVar54._12_4_ = x_13;
                    pvStackY_58c = (void *)0x0;
                    UnityEngine.Vector3::_ctor(auVar54._0_12_,x_13,y_12,z_12,&pvStackY_4f0);
                    fVar33 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar54._0_4_,auVar54._4_4_,(void *)0x0);
                    pvStackY_58c = (void *)0x0;
                    pvStackY_588 = (void *)0x0;
                    UVar38 = UnityEngine.Quaternion::EulerAngles
                                       (&pvStackY_570,fVar33,extraout_var_11._0_4_,
                                        extraout_var_11._4_4_,(void *)0x0);
                    pvStackY_58c = pvStackY_4e8;
                    pvStackY_588 = pvStackY_570;
                    uStackY_584 = uStackY_56c;
                    pUStackY_580 = pUStackY_568;
                    uStackY_57c = uStackY_564;
                    uStackY_578 = 0;
                    rotation_05.x = UVar38.w;
                    rotation_05.y = (float)extraout_s4_23;
                    rotation_05.w = (float)extraout_s6_05;
                    rotation_05.z = (float)extraout_s5_23;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,original,UVar38._0_12_,rotation_05,pvStackY_4f0);
                    pUVar12 = pUStackY_574;
                    pUVar25 = pUStackY_568;
                  }
                }
                auVar55._8_8_ = UVar38._8_8_;
                auVar55._0_8_ = 0x3f0000003f000000;
                cVar31 = NAN(fVar29);
                if (0.5 < fVar29) {
                  pEVar16 = (Earthworm *)pEVar13->animation;
                  if (((*(byte *)((int)pUVar12->klass + 0xad) & 1) != 0) &&
                     (cVar31 = '\0', *(int *)((int)pUVar12->klass + 0x60) == 0)) {
                    auVar55._0_4_ = func_0x00e97f1c();
                    auVar55._4_12_ = extraout_var_12;
                  }
                  if ((pEVar16 == (Earthworm *)0x0) ||
                     (pUVar15 = UnityEngine.Animation::get_Item
                                          ((UnityEngine_Animation *)pEVar16,
                                           *(System_String **)
                                            (*(int *)((int)pUVar12->klass + 0x50) + 0x134),
                                           (void *)0x0),
                     pUVar15 == (UnityEngine_AnimationState *)0x0)) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar15,auVar55._0_4_,(void *)0x3fc00000);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0011ab38:
  pEVar19 = (Earthworm *)func_0x00e899f0();
  pUVar11 = pUVar12;
  if (cVar31 != '\0') {
    puStackY_5a0 = (undefined1 *)((int)&pEVar16[-1].superRushTimeOut + 1);
    iStackY_590 = (int)&UNK_00015000 - extraout_r3_04;
    ppvVar30 = (void **)auStackY_5a8;
    pUVar11 = (UnityEngine_Object *)0x1302584;
    pEVar16 = pEVar19;
    pUStackY_59c = pUVar12;
    pUStackY_598 = pUVar25;
    pppppuStackY_594 = &ppppuStackY_4c4;
  }
  if ((char)pUVar11[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar6;
    *(undefined1 *)&pUVar11[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar7 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar14 = get_Probability1(pEVar16,method_02);
  puVar28 = PTR_DAT_0127cac4;
  if (iVar7 < iVar14) {
    iVar7 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar7 = *(int *)puVar28;
    }
    uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
    func_0x00e97d5c(ppvVar30,0xd,pEVar16);
    (**(code **)ppvVar30[1])(*ppvVar30,uVar6);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar16,(void *)0x0);
  }
  else {
    iVar14 = get_Probability2(pEVar16,method_03);
    puVar28 = PTR_DAT_0127d734;
    if (iVar7 < iVar14) {
      iVar7 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)puVar28;
      }
      uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 8);
      func_0x00e97d5c(ppvVar30,0xd,pEVar16);
      (**(code **)ppvVar30[1])(*ppvVar30,uVar6);
    }
    else {
      iVar14 = get_Probability3(pEVar16,method_04);
      puVar28 = PTR_DAT_0127d734;
      if (iVar7 < iVar14) {
        iVar7 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar7 = *(int *)puVar28;
        }
        uVar6 = *(undefined4 *)(*(int *)(iVar7 + 0x50) + 4);
        func_0x00e97d5c(ppvVar30,0xd,pEVar16);
        (**(code **)ppvVar30[1])(*ppvVar30,uVar6);
      }
      else {
        iVar14 = get_Probability4(pEVar16,method_05);
        puVar28 = PTR_DAT_0127d734;
        iVar21 = *(int *)PTR_DAT_0127d734;
        if (iVar7 < iVar14) {
          if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar28;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar30,0xd,pEVar16);
          (**(code **)ppvVar30[1])(*ppvVar30,uVar6);
        }
        else {
          if (((*(ushort *)(iVar21 + 0xac) & 0x100) != 0) && (*(int *)(iVar21 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar21 = *(int *)puVar28;
          }
          uVar6 = *(undefined4 *)(*(int *)(iVar21 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar30,0xd,pEVar16);
          (**(code **)ppvVar30[1])(*ppvVar30,uVar6);
        }
      }
    }
  }
  return;
}
