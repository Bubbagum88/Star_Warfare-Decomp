// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__StartSuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1154c4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::StartSuperRush(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_04;
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  UnityEngine_AnimationState *pUVar7;
  Lobby *__this_05;
  GameApp *__this_06;
  GameMode *__this_07;
  void *pvVar8;
  UnityEngine_Collider *__this_08;
  UnityEngine_GameObject *__this_09;
  UnityEngine_Transform *pUVar9;
  Earthworm *pEVar10;
  UnityEngine_Animation *extraout_r0;
  UnityEngine_AnimationClip *pUVar11;
  float extraout_r0_00;
  UnityEngine_Object *pUVar12;
  Earthworm *pEVar13;
  undefined1 *extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined1 *extraout_r0_03;
  float extraout_r0_04;
  EnemyBoss *__this_10;
  UnityEngine_Object *extraout_r0_05;
  float extraout_r0_06;
  Timer *pTVar14;
  UnityEngine_Object *pUVar15;
  int iVar16;
  void *pvVar17;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *extraout_r1_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *extraout_r1_06;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  undefined4 extraout_r2;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  int extraout_r3_02;
  UnityEngine_Animation *pUVar18;
  undefined *puVar19;
  undefined1 *puVar20;
  undefined *puVar21;
  UnityEngine_Object *unaff_r8;
  UnityEngine_RaycastHit *hitInfo;
  UnityEngine_Object *original;
  float unaff_r10;
  void **ppvVar22;
  char cVar23;
  UnityEngine_Vector3 *pUVar24;
  float in_s0;
  float extraout_s0;
  float fVar25;
  float fVar26;
  float extraout_s0_00;
  UnityEngine_Vector3 UVar27;
  float in_s1;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  float x;
  undefined1 auVar29 [16];
  undefined4 extraout_s3;
  undefined1 auVar30 [16];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar46 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_01;
  float x_00;
  undefined1 auVar34 [16];
  float extraout_s3_02;
  float x_01;
  undefined1 auVar35 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Quaternion UVar36;
  float extraout_s3_03;
  float x_02;
  undefined1 auVar37 [16];
  undefined1 extraout_var_03 [12];
  float x_03;
  float extraout_s3_04;
  undefined1 extraout_var_04 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar39 [16];
  float x_04;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s3_05;
  float x_05;
  undefined4 extraout_s3_06;
  float x_06;
  undefined1 auVar42 [16];
  float x_07;
  undefined1 auVar43 [16];
  float x_08;
  float extraout_s3_07;
  undefined1 extraout_var_08 [12];
  float x_09;
  float extraout_s3_08;
  undefined1 extraout_var_09 [12];
  float x_10;
  undefined1 auVar44 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar45 [16];
  undefined1 extraout_var_11 [12];
  float y;
  float y_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float y_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  float y_02;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  float y_03;
  float y_04;
  undefined4 extraout_s4_08;
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float y_05;
  undefined4 extraout_s4_12;
  float y_06;
  float y_07;
  float y_08;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  float y_09;
  undefined4 extraout_s4_15;
  undefined4 extraout_s4_16;
  float y_10;
  undefined4 extraout_s4_17;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z_01;
  float extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float z_02;
  float extraout_s5_06;
  undefined4 extraout_s5_07;
  float z_03;
  float z_04;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  float fVar47;
  float z_05;
  float extraout_s5_12;
  float z_06;
  float z_07;
  float z_08;
  float extraout_s5_13;
  undefined4 extraout_s5_14;
  float z_09;
  float extraout_s5_15;
  undefined4 extraout_s5_16;
  float z_10;
  undefined4 extraout_s5_17;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  undefined8 unaff_d8;
  UnityEngine_Vector3 a;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 a_02;
  UnityEngine_Vector3 a_03;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  UnityEngine_Quaternion rotation_01;
  UnityEngine_Quaternion rotation_02;
  UnityEngine_Quaternion rotation_03;
  UnityEngine_Quaternion rotation_04;
  Earthworm aEStackY_1e730 [128];
  undefined1 auStackY_460 [8];
  undefined1 *puStackY_458;
  UnityEngine_Object *pUStackY_454;
  UnityEngine_Animation *pUStackY_450;
  undefined1 ****ppppuStackY_44c;
  int iStackY_448;
  void *pvStackY_444;
  void *pvStackY_440;
  undefined4 uStackY_43c;
  UnityEngine_Animation *pUStackY_438;
  undefined4 uStackY_434;
  undefined4 uStackY_430;
  UnityEngine_Object *pUStackY_42c;
  void *pvStackY_428;
  undefined4 uStackY_424;
  UnityEngine_Animation *pUStackY_420;
  undefined4 uStackY_41c;
  undefined1 auStackY_418 [24];
  void *pvStackY_400;
  undefined4 uStackY_3fc;
  UnityEngine_Animation *pUStackY_3f8;
  undefined4 uStackY_3f4;
  UnityEngine_Animation *pUStackY_3f0;
  UnityEngine_Object *pUStackY_3ec;
  void *pvStackY_3e8;
  undefined4 uStackY_3e4;
  undefined4 uStackY_3e0;
  undefined4 uStackY_3dc;
  UnityEngine_Transform UStackY_3d8;
  undefined4 uStackY_3c8;
  void *pvStackY_3c4;
  undefined1 auStackY_3c0 [24];
  void *pvStackY_3a8;
  undefined4 uStackY_3a4;
  void *pvStackY_3a0;
  undefined8 uStackY_39c;
  UnityEngine_Object *pUStackY_394;
  float fStackY_390;
  Earthworm *pEStackY_38c;
  Earthworm *pEStackY_388;
  undefined1 *puStackY_384;
  UnityEngine_Animation *pUStackY_380;
  undefined1 ***pppuStackY_37c;
  undefined4 uStackY_378;
  UnityEngine_RaycastHit *pUVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  void *in_stack_fffffca8;
  undefined1 auStack_350 [16];
  void *apvStack_340 [3];
  undefined1 auStack_334 [12];
  UnityEngine_Transform UStack_328;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 auStack_310 [24];
  void *pvStack_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  UnityEngine_Transform UStack_2ec;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined1 auStack_2d4 [16];
  UnityEngine_Animation *pUStack_2c4;
  UnityEngine_Transform UStack_2bc;
  undefined1 auStack_2a4 [8];
  undefined1 *puStack_29c;
  UnityEngine_GameObject *pUStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined1 auStack_28c [20];
  undefined4 uStack_278;
  undefined8 uStack_274;
  float fStack_26c;
  Timer *pTStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  UnityEngine_Vector3 UStack_250;
  undefined1 auStack_244 [24];
  undefined8 uStack_22c;
  undefined4 uStack_224;
  UnityEngine_Vector3 UStack_220;
  Timer *pTStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  float fStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined8 uStack_1fc;
  UnityEngine_Object *pUStack_1f4;
  float fStack_1f0;
  Earthworm *pEStack_1ec;
  Earthworm *pEStack_1e8;
  undefined1 *puStack_1e4;
  UnityEngine_Animation *pUStack_1e0;
  undefined1 **ppuStack_1dc;
  undefined4 uStack_1d8;
  void *pvStack_1d4;
  Timer *pTStack_1d0;
  void *pvStack_1cc;
  undefined *puStack_1c8;
  UnityEngine_Animation *pUStack_1c4;
  undefined4 uStack_1c0;
  Timer *pTStack_1bc;
  void *pvStack_1b8;
  undefined *puStack_1b4;
  UnityEngine_Animation *pUStack_1b0;
  Timer *apTStack_1ac [2];
  undefined4 uStack_1a4;
  Timer *pTStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [16];
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined1 auStack_17c [16];
  undefined1 auStack_16c [12];
  Timer *pTStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined1 auStack_154 [20];
  undefined4 uStack_140;
  void *pvStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  Timer *pTStack_124;
  undefined4 *puStack_120;
  undefined1 *puStack_100;
  undefined4 uStack_fc;
  undefined4 uVar51;
  void *in_stack_ffffff24;
  void *pvStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Transform UStack_c8;
  undefined1 auStack_b0 [12];
  undefined8 uStack_a4;
  float fStack_9c;
  undefined1 auStack_98 [20];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  void *pvStack_60;
  undefined1 auStack_5c [24];
  undefined8 uStack_44;
  void *pvStack_3c;
  float afStack_38 [6];
  
  if (cRam0141d0c4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0xdc);
    *(undefined4 *)PTR_DAT_0127cbe4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar4;
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8f1d0(0x20d);
    *(undefined4 *)PTR_DAT_0127dad0 = uVar4;
    cRam0141d0c4 = '\x01';
    in_s0 = extraout_s0;
    in_s1 = extraout_s1;
  }
  afStack_38[4] = 0.0;
  afStack_38[3] = 0.0;
  afStack_38[1] = 0.0;
  afStack_38[0] = 0.0;
  uStack_44 = 0;
  afStack_38[5] = 0.0;
  afStack_38[2] = 0.0;
  pvStack_3c = (void *)0x0;
  iVar5 = EnemyBoss::GetAttackCount((EnemyBoss *)__this,(void *)0x0);
  puVar21 = PTR_DAT_0127c980;
  pUVar18 = __this->animation;
  iVar6 = *(int *)PTR_DAT_0127c980;
  if (iVar5 < 1) {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      in_s1 = extraout_s1_01;
    }
    if ((pUVar18 != (UnityEngine_Animation *)0x0) &&
       (pUVar7 = UnityEngine.Animation::get_Item
                           (pUVar18,*(System_String **)(*(int *)(*(int *)puVar21 + 0x50) + 0x128),
                            (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
      pvVar17 = (void *)0x0;
      goto LAB_001195e8;
    }
  }
  else {
    if (((*(ushort *)(iVar6 + 0xac) & 0x100) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      in_s0 = (float)func_0x00e97f1c();
      in_s1 = extraout_s1_00;
    }
    if ((pUVar18 != (UnityEngine_Animation *)0x0) &&
       (pUVar7 = UnityEngine.Animation::get_Item
                           (pUVar18,*(System_String **)(*(int *)(*(int *)puVar21 + 0x50) + 0x128),
                            (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
      pvVar17 = (void *)0x3f800000;
LAB_001195e8:
      UnityEngine.AnimationState::set_time(pUVar7,in_s0,pvVar17);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)__this,*(System_String **)PTR_DAT_0127dad0,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127cbe4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127cbe4 + 0x60) == 0)) {
        in_s0 = (float)func_0x00e97f1c();
        in_s1 = extraout_s1_02;
      }
      __this_05 = Lobby::GetInstance((void *)0x0,(void *)0x0);
      if (__this_05 != (Lobby *)0x0) {
        bVar3 = Lobby::get_IsMasterPlayer(__this_05,(void *)0x0);
        if (!bVar3) {
          if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
            in_s0 = (float)func_0x00e97f1c();
            in_s1 = extraout_s1_03;
          }
          __this_06 = GameApp::GetInstance((void *)0x0,(void *)0x0);
          if ((__this_06 == (GameApp *)0x0) ||
             (__this_07 = GameApp::GetGameMode(__this_06,(void *)0x0), __this_07 == (GameMode *)0x0)
             ) goto LAB_001198f4;
          bVar3 = GameMode::IsSingle(__this_07,(void *)0x0);
          if (!bVar3) {
            return;
          }
        }
        iVar5 = EnemyBoss::GetAttackCount((EnemyBoss *)__this,(void *)0x0);
        if (iVar5 < 1) {
          return;
        }
        fVar25 = UnityEngine.Random::Range((void *)0x0,in_s0,in_s1,(void *)__this->centerAreaMinX);
        auVar28._0_4_ =
             UnityEngine.Random::Range
                       ((void *)0x0,fVar25,extraout_var._0_4_,(void *)__this->centerAreaMinZ);
        auVar28._4_12_ = extraout_var_00;
        UnityEngine.Vector3::_ctor(auVar28._0_12_,extraout_var_00._8_4_,y,z,afStack_38 + 3);
        if (__this->target != (UnityEngine_Transform *)0x0) {
          unaff_r8 = (UnityEngine_Object *)0x0;
          UnityEngine.Transform::get_position
                    ((UnityEngine_Transform *)(auStack_5c + 0xc),__this->target);
          if (__this->target != (UnityEngine_Transform *)0x0) {
            auVar29._0_12_ =
                 UnityEngine.Transform::get_position
                           ((UnityEngine_Transform *)auStack_5c,__this->target);
            auVar29._12_4_ = x;
            UnityEngine.Vector3::_ctor(auVar29._0_12_,x,y_00,z_00,afStack_38);
            UVar27.x = auVar29._12_4_;
            UVar27.y = (float)extraout_s4;
            UVar27.z = extraout_s5;
            auVar30._0_12_ =
                 UnityEngine.Vector3::op_Subtraction(&uStack_68,auVar29._0_12_,UVar27,(void *)0x0);
            auVar30._12_4_ = extraout_s3;
            pvStack_3c = pvStack_60;
            uStack_44 = uStack_68;
            UnityEngine.Vector3::Normalize(auVar30._0_12_,&uStack_44);
            fStack_7c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            __this_00.m_Direction.x = afStack_38[5];
            __this_00.m_Origin.z = afStack_38[4];
            fStack_80 = 0.0;
            uStack_6c = 0;
            uStack_70 = 0;
            __this_00.m_Origin.y = afStack_38[3];
            __this_00.m_Origin.x = (float)&fStack_80;
            __this_00.m_Direction.y = (float)(undefined4)uStack_44;
            __this_00.m_Direction.z = (float)uStack_44._4_4_;
            direction.x = auVar30._12_4_;
            direction.y = (float)extraout_s4_00;
            direction.z = extraout_s5_00;
            UnityEngine.Ray::_ctor(__this_00,auVar30._0_12_,direction,pvStack_3c);
            (__this->ray).m_Origin.x = fStack_80;
            (__this->ray).m_Origin.y = fStack_7c;
            (__this->ray).m_Origin.z = fStack_78;
            (__this->ray).m_Direction.x = fStack_74;
            (__this->ray).m_Direction.y = (float)uStack_70;
            puVar21 = PTR_DAT_0127cc1c;
            (__this->ray).m_Direction.z = (float)uStack_6c;
            UVar27 = (__this->ray).m_Origin;
            pvVar17 = (void *)(__this->ray).m_Direction.x;
            fVar25 = (__this->ray).m_Direction.y;
            unaff_r10 = (__this->ray).m_Direction.z;
            iVar5 = *(int *)PTR_DAT_0127cc1c;
            if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
              if (*(int *)(iVar5 + 0x60) == 0) {
                auVar30._0_4_ = func_0x00e97f1c();
                auVar30._4_12_ = extraout_var_01;
                iVar5 = *(int *)puVar21;
              }
              in_stack_ffffff24 = pvVar17;
            }
            unaff_r8 = (UnityEngine_Object *)&__this->rayhit;
            pvVar8 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0x10) & 0x1f) |
                             1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f));
            uVar4 = 0x42c80000;
            uVar51 = 0;
            ray.m_Direction.y = fVar25;
            ray.m_Direction.x = (float)pvVar17;
            ray.m_Direction.z = unaff_r10;
            ray.m_Origin = UVar27;
            fVar26 = unaff_r10;
            pUVar48 = (UnityEngine_RaycastHit *)unaff_r8;
            bVar3 = UnityEngine.Physics::Raycast
                              ((void *)0x0,ray,(UnityEngine_RaycastHit *)unaff_r8,auVar30._0_4_,
                               0x42c80000,pvVar8);
            auVar46 = auVar30._4_12_;
            if (bVar3) {
              __this_01.m_Normal.z = fVar25;
              __this_01.m_Normal.y = (float)pvVar17;
              __this_01.m_FaceID = (int)fVar26;
              __this_01.m_Distance = (float)pUVar48;
              __this_01.m_UV.x = (float)uVar4;
              __this_01.m_UV.y = (float)pvVar8;
              __this_01.m_Collider = (UnityEngine_Collider *)uVar51;
              __this_01.m_Point.y = (float)unaff_r8;
              __this_01.m_Point.x = (float)(auStack_98 + 0xc);
              __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
              __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_01,in_stack_ffffff24);
              (__this->wallHitPosition).z = fStack_84;
              (__this->wallHitPosition).x = (float)auStack_98._12_4_;
              (__this->wallHitPosition).y = (float)auStack_98._16_4_;
              __this_02.m_Normal.z = fVar25;
              __this_02.m_Normal.y = (float)pvVar17;
              __this_02.m_FaceID = (int)fVar26;
              __this_02.m_Distance = (float)pUVar48;
              __this_02.m_UV.x = (float)uVar4;
              __this_02.m_UV.y = (float)pvVar8;
              __this_02.m_Collider = (UnityEngine_Collider *)uVar51;
              __this_02.m_Point.y = 0.0;
              __this_02.m_Point.x = (float)unaff_r8;
              __this_02.m_Normal.x = (float)extraout_r3_00;
              __this_02.m_Point.z = (float)extraout_r2;
              __this_08 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_ffffff24);
              if (((__this_08 == (UnityEngine_Collider *)0x0) ||
                  (__this_09 = UnityEngine.Component::get_gameObject
                                         ((UnityEngine_Component *)__this_08,(void *)0x0),
                  __this_09 == (UnityEngine_GameObject *)0x0)) ||
                 (pUVar9 = UnityEngine.GameObject::get_transform(__this_09,(void *)0x0),
                 pUVar9 == (UnityEngine_Transform *)0x0)) goto LAB_001198f4;
              UVar27 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_98,pUVar9);
              auVar31._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&uStack_a4,UVar27,(void *)0x0);
              auVar31._12_4_ = extraout_s3_00;
              auVar46 = auVar31._4_12_;
              (__this->wallDirection).z = fStack_9c;
              (__this->wallDirection).x = (float)(undefined4)uStack_a4;
              (__this->wallDirection).y = (float)uStack_a4._4_4_;
            }
            unaff_r8 = (UnityEngine_Object *)(__this->wallHitPosition).y;
            auVar32._0_4_ = __this->inWallDistance;
            auVar32._4_12_ = auVar46;
            auVar33._0_8_ = auVar32._0_8_;
            auVar33._8_8_ = auVar46._4_8_;
            UVar27 = UnityEngine.Vector3::op_Multiply
                               (auStack_b0,auVar33._0_12_,auVar46._8_4_,(void *)0x0);
            b.y = (float)extraout_s4_01;
            b.x = (float)extraout_s3_01;
            b.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition
                      (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,UVar27,b,(void *)0x0);
            pUVar9 = __this->enemyTransform;
            if (pUVar9 != (UnityEngine_Transform *)0x0) {
              auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_c8,pUVar9);
              auVar34._12_4_ = x_00;
              uStack_d0 = 0;
              pvStack_d4 = (void *)0x0;
              uStack_cc = 0;
              UnityEngine.Vector3::_ctor(auVar34._0_12_,x_00,y_01,z_01,&pvStack_d4);
              UnityEngine.Transform::set_position(pUVar9,auVar34._0_12_,pvStack_d4);
              return;
            }
          }
        }
      }
    }
  }
LAB_001198f4:
  pEVar10 = (Earthworm *)func_0x00e899f0();
  uStack_fc = 0x1198f9;
  puStack_100 = auStack_5c + 0x54;
  if (cRam0141d0c8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e7f8(0xcb);
    *(undefined4 *)PTR_DAT_0127ca34 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20e);
    *(undefined4 *)PTR_DAT_0127dad4 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20b);
    *(undefined4 *)PTR_DAT_0127dac8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x20c);
    *(undefined4 *)PTR_DAT_0127dacc = uVar4;
    cRam0141d0c8 = '\x01';
  }
  puVar21 = PTR_DAT_0127c980;
  uStack_12c = 0;
  pvStack_130 = (void *)0x0;
  uStack_138 = 0;
  pvStack_13c = (void *)0x0;
  uStack_128 = 0;
  uStack_134 = 0;
  pUVar18 = pEVar10->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  if ((pUVar18 != (UnityEngine_Animation *)0x0) &&
     (pUVar7 = UnityEngine.Animation::get_Item
                         (pUVar18,*(System_String **)(*(int *)(*(int *)puVar21 + 0x50) + 0xbc),
                          (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar7,(void *)0x0);
    pUVar18 = extraout_r0;
    if ((pEVar10->animation != (UnityEngine_Animation *)0x0) &&
       ((pUVar7 = UnityEngine.Animation::get_Item
                            (pEVar10->animation,
                             *(System_String **)(*(int *)(*(int *)puVar21 + 0x50) + 0xbc),
                             (void *)0x0), pUVar7 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar11 = UnityEngine.AnimationState::get_clip(pUVar7,(void *)0x0),
        pUVar11 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar11,(void *)0x0);
      if (pEVar10->rageAudioTimer != (Timer *)0x0) {
        fVar25 = (float)extraout_r0 / extraout_r0_00;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar25);
        bVar3 = Timer::Ready(pEVar10->rageAudioTimer,(void *)0x0);
        pvVar17 = extraout_r1;
        if ((bVar3) && (0.25 < fVar25)) {
          if (pEVar10->rageAudioTimer == (Timer *)0x0) goto LAB_00119dea;
          Timer::Do(pEVar10->rageAudioTimer,(void *)0x0);
          EnemyBoss::PlaySoundSingle
                    ((EnemyBoss *)pEVar10,*(System_String **)PTR_DAT_0127dad4,(void *)0x0);
          pvVar17 = extraout_r1_00;
        }
        DoRageContinuousShot(pEVar10,pvVar17);
        bVar3 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar10,(void *)0x0);
        if ((bVar3) && (0.27 < fVar25)) {
          pEVar10->isContinuousShot = true;
          EnemyBoss::set_CanShot((EnemyBoss *)pEVar10,false,(void *)0x0);
        }
        bVar3 = EnemyBoss::get_CanShot((EnemyBoss *)pEVar10,(void *)0x0);
        if ((0.73 < fVar25) && (!bVar3)) {
          pEVar10->isContinuousShot = false;
        }
        pvVar17 = extraout_r1_01;
        if (fVar25 <= 0.32) {
LAB_00119c42:
          if (fVar25 <= 0.65) {
LAB_00119db8:
            if (0.2 < fVar25) {
              func_0x00e97d5c(&pTStack_124,0xe,pEVar10);
              (*(code *)*puStack_120)(pTStack_124);
              pvVar17 = extraout_r1_06;
            }
            CheckRageHit(pEVar10,pvVar17);
            return;
          }
          if (pEVar10->earthwormTailGroundAudioTimer != (Timer *)0x0) {
            bVar3 = Timer::Ready(pEVar10->earthwormTailGroundAudioTimer,(void *)0x0);
            pvVar17 = extraout_r1_04;
            if (!bVar3) goto LAB_00119db8;
            EnemyBoss::PlaySound
                      ((EnemyBoss *)pEVar10,*(System_String **)PTR_DAT_0127dac8,(void *)0x0);
            if (pEVar10->earthwormTailGroundAudioTimer != (Timer *)0x0) {
              Timer::Do(pEVar10->earthwormTailGroundAudioTimer,(void *)0x0);
              pUVar12 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                 (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar12;
              }
              if (pEVar10->enemyObject != (UnityEngine_GameObject *)0x0) {
                pUVar9 = UnityEngine.GameObject::get_transform(pEVar10->enemyObject,(void *)0x0);
                pUVar18 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
                if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                puVar21 = (undefined *)0x0;
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  unaff_r10 = 0.0;
                  pUVar9 = UnityEngine.Transform::FindChild
                                     (pUVar9,*(System_String **)
                                              (*(int *)(*(int *)pUVar18 + 0x50) + 0xa0),(void *)0x0)
                  ;
                  puVar21 = (undefined *)0x0;
                  if (pUVar9 != (UnityEngine_Transform *)0x0) {
                    UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)(auStack_194 + 0xc),pUVar9);
                    UVar27 = UnityEngine.Transform::get_right
                                       ((UnityEngine_Transform *)auStack_194,pUVar9);
                    pvStack_1d4 = (void *)auStack_194._4_4_;
                    pTStack_1d0 = (Timer *)auStack_194._8_4_;
                    pvStack_1cc = (void *)0x0;
                    a_00.z = extraout_s3_03;
                    a_00.x = UVar27.y;
                    a_00.y = UVar27.z;
                    UVar27 = UnityEngine.Vector3::op_Multiply
                                       (&pTStack_1a0,UVar27.x,a_00,(void *)0x0);
                    pvStack_1d4 = (void *)uStack_180;
                    pTStack_1d0 = pTStack_1a0;
                    pvStack_1cc = (void *)uStack_19c;
                    puStack_1c8 = (undefined *)uStack_198;
                    pUStack_1c4 = (UnityEngine_Animation *)0x0;
                    b_01.y = (float)extraout_s4_04;
                    b_01.x = (float)a_00.z;
                    b_01.z = extraout_s5_04;
                    auVar37._0_12_ =
                         UnityEngine.Vector3::op_Subtraction(apTStack_1ac,UVar27,b_01,(void *)0x0);
                    auVar37._12_4_ = x_02;
                    pvStack_1d4 = (void *)0x0;
                    UnityEngine.Vector3::_ctor(auVar37._0_12_,x_02,b_01.y,b_01.z,&pvStack_13c);
                    fVar26 = UnityEngine.Random::Range
                                       ((void *)0x0,auVar37._0_4_,auVar37._4_4_,(void *)0x0);
                    pvStack_1d4 = (void *)0x0;
                    pTStack_1d0 = (Timer *)0x0;
                    UVar36 = UnityEngine.Quaternion::EulerAngles
                                       (&pTStack_1bc,fVar26,extraout_var_03._0_4_,
                                        extraout_var_03._4_4_,(void *)0x0);
                    pvStack_1d4 = (void *)uStack_134;
                    pTStack_1d0 = pTStack_1bc;
                    pvStack_1cc = pvStack_1b8;
                    puStack_1c8 = puStack_1b4;
                    pUStack_1c4 = pUStack_1b0;
                    uStack_1c0 = 0;
                    rotation_00.x = UVar36.w;
                    rotation_00.y = (float)extraout_s4_05;
                    rotation_00.w = (float)extraout_s6_00;
                    rotation_00.z = (float)extraout_s5_05;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar36._0_12_,rotation_00,pvStack_13c);
                    pvVar17 = extraout_r1_05;
                    goto LAB_00119db8;
                  }
                }
              }
            }
          }
        }
        else if (pEVar10->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
          bVar3 = Timer::Ready(pEVar10->earthwormTailGroundAudioTimer2,(void *)0x0);
          pvVar17 = extraout_r1_02;
          if (!bVar3) goto LAB_00119c42;
          EnemyBoss::PlaySound((EnemyBoss *)pEVar10,*(System_String **)PTR_DAT_0127dac8,(void *)0x0)
          ;
          if (pEVar10->earthwormTailGroundAudioTimer2 != (Timer *)0x0) {
            Timer::Do(pEVar10->earthwormTailGroundAudioTimer2,(void *)0x0);
            pUVar12 = UnityEngine.Resources::Load
                                ((void *)0x0,*(System_String **)PTR_DAT_0127dacc,(void *)0x0);
            unaff_r8 = (UnityEngine_Object *)0x0;
            if ((pUVar12 != (UnityEngine_Object *)0x0) &&
               (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
              unaff_r8 = pUVar12;
            }
            if (pEVar10->enemyObject != (UnityEngine_GameObject *)0x0) {
              pUVar9 = UnityEngine.GameObject::get_transform(pEVar10->enemyObject,(void *)0x0);
              pUVar18 = (UnityEngine_Animation *)PTR_DAT_0127ca34;
              if (((*(byte *)(*(int *)PTR_DAT_0127ca34 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)PTR_DAT_0127ca34 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              puVar21 = (undefined *)0x0;
              if (pUVar9 != (UnityEngine_Transform *)0x0) {
                unaff_r10 = 0.0;
                pUVar9 = UnityEngine.Transform::FindChild
                                   (pUVar9,*(System_String **)
                                            (*(int *)(*(int *)pUVar18 + 0x50) + 0xa0),(void *)0x0);
                puVar21 = (undefined *)0x0;
                if (pUVar9 != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStack_154 + 0xc),pUVar9);
                  UVar27 = UnityEngine.Transform::get_right
                                     ((UnityEngine_Transform *)auStack_154,pUVar9);
                  pvStack_1d4 = (void *)auStack_154._4_4_;
                  pTStack_1d0 = (Timer *)auStack_154._8_4_;
                  pvStack_1cc = (void *)0x0;
                  a.z = extraout_s3_02;
                  a.x = UVar27.y;
                  a.y = UVar27.z;
                  UVar27 = UnityEngine.Vector3::op_Multiply(&pTStack_160,UVar27.x,a,(void *)0x0);
                  pvStack_1d4 = (void *)uStack_140;
                  pTStack_1d0 = pTStack_160;
                  pvStack_1cc = (void *)uStack_15c;
                  puStack_1c8 = (undefined *)uStack_158;
                  pUStack_1c4 = (UnityEngine_Animation *)0x0;
                  b_00.y = (float)extraout_s4_02;
                  b_00.x = (float)a.z;
                  b_00.z = extraout_s5_02;
                  auVar35._0_12_ =
                       UnityEngine.Vector3::op_Subtraction(auStack_16c,UVar27,b_00,(void *)0x0);
                  auVar35._12_4_ = x_01;
                  pvStack_1d4 = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar35._0_12_,x_01,b_00.y,b_00.z,&pvStack_130);
                  fVar26 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar35._0_4_,auVar35._4_4_,(void *)0x0);
                  pvStack_1d4 = (void *)0x0;
                  pTStack_1d0 = (Timer *)0x0;
                  UVar36 = UnityEngine.Quaternion::EulerAngles
                                     (auStack_17c,fVar26,extraout_var_02._0_4_,extraout_var_02._4_4_
                                      ,(void *)0x0);
                  pUVar18 = (UnityEngine_Animation *)auStack_17c._12_4_;
                  pvStack_1d4 = (void *)uStack_128;
                  pTStack_1d0 = (Timer *)auStack_17c._0_4_;
                  pvStack_1cc = (void *)auStack_17c._4_4_;
                  puStack_1c8 = (undefined *)auStack_17c._8_4_;
                  pUStack_1c4 = (UnityEngine_Animation *)auStack_17c._12_4_;
                  uStack_1c0 = 0;
                  rotation.x = UVar36.w;
                  rotation.y = (float)extraout_s4_03;
                  rotation.w = (float)extraout_s6;
                  rotation.z = (float)extraout_s5_03;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,unaff_r8,UVar36._0_12_,rotation,pvStack_130);
                  pvVar17 = extraout_r1_03;
                  puVar21 = (undefined *)auStack_17c._8_4_;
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
  uVar4 = func_0x00e899f0();
  puVar19 = (undefined *)((int)&pUVar18[-8].m_UnityRuntimeReferenceData.cachedPtr + 3);
  pUVar18 = (UnityEngine_Animation *)(puVar21 + -0x8a);
  *(undefined4 *)PTR_DAT_0127c980 = uVar4;
  uVar4 = func_0x00e8e7f8(0x5a);
  *(undefined4 *)PTR_DAT_0127c750 = uVar4;
  uVar4 = func_0x00e8f1d0(0x20f);
  *(undefined4 *)PTR_DAT_0127dad8 = uVar4;
  uVar4 = func_0x00e8f1d0(0x210);
  *(undefined4 *)PTR_DAT_0127dadc = uVar4;
  *puVar19 = 1;
  if (pEVar10->drillInTimer != (Timer *)0x0) {
    fVar25 = extraout_s0_00;
    bVar3 = Timer::Ready(pEVar10->drillInTimer,(void *)0x0);
    puVar19 = PTR_DAT_0127c980;
    if (!bVar3) {
      return;
    }
    iVar5 = *(int *)PTR_DAT_0127c980;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      fVar25 = (float)func_0x00e97f1c();
      iVar5 = *(int *)puVar19;
    }
    bVar3 = Enemy::AnimationPlayed
                      ((Enemy *)pEVar10,*(System_String **)(*(int *)(iVar5 + 0x50) + 0x130),fVar25,
                       (void *)0x3e4ccccd);
    if (!bVar3) {
      return;
    }
    if (pEVar10->drillInTimer != (Timer *)0x0) {
      Timer::Do(pEVar10->drillInTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar10,*(System_String **)PTR_DAT_0127dad8,(void *)0x0);
      pUVar12 = UnityEngine.Resources::Load
                          ((void *)0x0,*(System_String **)PTR_DAT_0127dadc,(void *)0x0);
      unaff_r8 = (UnityEngine_Object *)0x0;
      if ((pUVar12 != (UnityEngine_Object *)0x0) && (pUVar12->klass == *(void **)PTR_DAT_0127c750))
      {
        unaff_r8 = pUVar12;
      }
      if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
        puVar19 = (undefined1 *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_17c + 0xc),pEVar10->enemyTransform);
        if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
          UVar27 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)auStack_17c,pEVar10->enemyTransform);
          uStack_184 = 0;
          auStack_194._12_4_ = (void *)0x0;
          uStack_180 = 0;
          pvStack_1d4 = (void *)0x0;
          UnityEngine.Vector3::_ctor(UVar27,x_03,y_02,z_02,auStack_194 + 0xc);
          pUVar18 = (UnityEngine_Animation *)auStack_17c._12_4_;
          if (pEVar10->enemyTransform != (UnityEngine_Transform *)0x0) {
            UVar27 = UnityEngine.Transform::get_forward
                               ((UnityEngine_Transform *)auStack_194,pEVar10->enemyTransform);
            pvStack_1d4 = (void *)auStack_194._4_4_;
            pTStack_1d0 = (Timer *)auStack_194._8_4_;
            pvStack_1cc = (void *)0x0;
            a_01.z = extraout_s3_04;
            a_01.x = UVar27.y;
            a_01.y = UVar27.z;
            UVar27 = UnityEngine.Vector3::op_Multiply(&pTStack_1a0,UVar27.x,a_01,(void *)0x0);
            pvStack_1d4 = (void *)uStack_180;
            pTStack_1d0 = pTStack_1a0;
            pvStack_1cc = (void *)uStack_19c;
            puStack_1c8 = (undefined *)uStack_198;
            pUStack_1c4 = (UnityEngine_Animation *)0x0;
            b_02.y = (float)extraout_s4_06;
            b_02.x = (float)a_01.z;
            b_02.z = extraout_s5_06;
            UVar27 = UnityEngine.Vector3::op_Addition(apTStack_1ac,UVar27,b_02,(void *)0x0);
            fVar25 = UnityEngine.Random::Range((void *)0x0,UVar27.x,UVar27.y,(void *)0x0);
            pvStack_1d4 = (void *)0x0;
            pTStack_1d0 = (Timer *)0x0;
            UVar36 = UnityEngine.Quaternion::EulerAngles
                               (&pTStack_1bc,fVar25,extraout_var_04._0_4_,extraout_var_04._4_4_,
                                (void *)0x0);
            pvStack_1d4 = (void *)uStack_1a4;
            pTStack_1d0 = pTStack_1bc;
            pvStack_1cc = pvStack_1b8;
            puStack_1c8 = puStack_1b4;
            pUStack_1c4 = pUStack_1b0;
            uStack_1c0 = 0;
            rotation_01.x = UVar36.w;
            rotation_01.y = (float)extraout_s4_07;
            rotation_01.w = (float)extraout_s6_01;
            rotation_01.z = (float)extraout_s5_07;
            UnityEngine.Object::Instantiate
                      ((void *)0x0,unaff_r8,UVar36._0_12_,rotation_01,apTStack_1ac[0]);
            return;
          }
        }
      }
    }
  }
  pEVar13 = (Earthworm *)func_0x00e899f0();
  uStack_1d8 = 0x11a257;
  uStack_1fc = unaff_d8;
  pUStack_1f4 = unaff_r8;
  fStack_1f0 = unaff_r10;
  pEStack_1ec = __this;
  pEStack_1e8 = pEVar10;
  puStack_1e4 = puVar19;
  pUStack_1e0 = pUVar18;
  ppuStack_1dc = &puStack_100;
  if (cRam0141d0d4 == '\0') {
    uVar4 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x211);
    *(undefined4 *)PTR_DAT_0127dae0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x212);
    *(undefined4 *)PTR_DAT_0127dae4 = uVar4;
    cRam0141d0d4 = '\x01';
  }
  uStack_204 = 0;
  fStack_208 = 0.0;
  uStack_210 = 0;
  pTStack_214 = (Timer *)0x0;
  UStack_220.x = 0.0;
  UStack_220.y = 0.0;
  uStack_22c = 0;
  uStack_200 = 0;
  uStack_20c = 0;
  UStack_220.z = 0.0;
  uStack_224 = 0;
  puVar20 = (undefined1 *)0x141d0d4;
  if (pEVar13->drillIdleTimer != (Timer *)0x0) {
    bVar3 = Timer::Ready(pEVar13->drillIdleTimer,(void *)0x0);
    if (!bVar3) {
      return;
    }
    UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
    uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    unaff_d8 = CONCAT44(uVar4,pEVar13->lastDrillIdleTime);
    get_MaxDrillIdleTime(pEVar13,method_00);
    auVar38._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_01,extraout_r0_01),unaff_d8,2,0x20);
    auVar38._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc0400000c0400000,2);
    if ((float)auVar38._0_8_ <= (float)auVar38._8_8_) {
      return;
    }
    puVar20 = extraout_r0_01;
    if (pEVar13->drillIdleTimer != (Timer *)0x0) {
      Timer::Do(pEVar13->drillIdleTimer,(void *)0x0);
      EnemyBoss::PlaySoundSingle
                ((EnemyBoss *)pEVar13,*(System_String **)PTR_DAT_0127dae0,(void *)0x0);
      fVar25 = UnityEngine.Random::Range
                         ((void *)0x0,auVar38._0_4_,auVar38._4_4_,(void *)pEVar13->centerAreaMinX);
      auVar39._0_4_ =
           UnityEngine.Random::Range
                     ((void *)0x0,fVar25,extraout_var_05._0_4_,(void *)pEVar13->centerAreaMinZ);
      auVar39._4_12_ = extraout_var_06;
      UnityEngine.Vector3::_ctor(auVar39._0_12_,extraout_var_06._8_4_,y_03,z_03,&fStack_208);
      puVar20 = extraout_r0_03;
      pUVar18 = (UnityEngine_Animation *)0x0;
      if (pEVar13->target != (UnityEngine_Transform *)0x0) {
        unaff_r8 = (UnityEngine_Object *)0x0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_244 + 0xc),pEVar13->target);
        puVar20 = extraout_r0_03;
        if (pEVar13->target != (UnityEngine_Transform *)0x0) {
          auVar40._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_244,pEVar13->target);
          auVar40._12_4_ = x_04;
          UnityEngine.Vector3::_ctor(auVar40._0_12_,x_04,y_04,z_04,&pTStack_214);
          b_03.x = auVar40._12_4_;
          b_03.y = (float)extraout_s4_08;
          b_03.z = extraout_s5_08;
          auVar41._0_12_ =
               UnityEngine.Vector3::op_Subtraction(&UStack_250,auVar40._0_12_,b_03,(void *)0x0);
          auVar41._12_4_ = b_03.x;
          UStack_220.z = UStack_250.z;
          UStack_220.x = UStack_250.x;
          UStack_220.y = UStack_250.y;
          UnityEngine.Vector3::Normalize(auVar41._0_12_,&UStack_220);
          fStack_264 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          fStack_260 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          fStack_25c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          __this_03.m_Direction.x = (float)uStack_200;
          __this_03.m_Origin.z = (float)uStack_204;
          pTStack_268 = (Timer *)0x0;
          uStack_254 = 0;
          uStack_258 = 0;
          __this_03.m_Origin.y = fStack_208;
          __this_03.m_Origin.x = (float)&pTStack_268;
          __this_03.m_Direction.y = UStack_220.x;
          __this_03.m_Direction.z = UStack_220.y;
          direction_00.x = auVar41._12_4_;
          direction_00.y = (float)extraout_s4_09;
          direction_00.z = extraout_s5_09;
          UnityEngine.Ray::_ctor(__this_03,auVar41._0_12_,direction_00,(void *)UStack_220.z);
          (pEVar13->ray).m_Origin.x = (float)pTStack_268;
          (pEVar13->ray).m_Origin.y = fStack_264;
          (pEVar13->ray).m_Origin.z = fStack_260;
          (pEVar13->ray).m_Direction.x = fStack_25c;
          (pEVar13->ray).m_Direction.y = (float)uStack_258;
          puVar21 = PTR_DAT_0127cc1c;
          (pEVar13->ray).m_Direction.z = (float)uStack_254;
          UVar27 = (pEVar13->ray).m_Origin;
          pUVar24 = &(pEVar13->ray).m_Direction;
          fVar25 = pUVar24->x;
          fVar26 = (pEVar13->ray).m_Direction.y;
          uVar1 = pUVar24->x;
          uVar2 = pUVar24->y;
          ray_00.m_Direction.y = (float)uVar2;
          ray_00.m_Direction.x = (float)uVar1;
          pvVar17 = (void *)(pEVar13->ray).m_Direction.z;
          iVar5 = *(int *)PTR_DAT_0127cc1c;
          if ((*(byte *)(iVar5 + 0xad) & 1) != 0) {
            if (*(int *)(iVar5 + 0x60) == 0) {
              auVar41._0_4_ = func_0x00e97f1c();
              auVar41._4_12_ = extraout_var_07;
              iVar5 = *(int *)puVar21;
            }
            in_stack_fffffca8 = pvVar17;
          }
          hitInfo = &pEVar13->rayhit;
          unaff_r10 = 0.0;
          pvVar8 = (void *)(1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 0x10) & 0x1f) |
                           1 << (*(uint *)(*(int *)(iVar5 + 0x50) + 4) & 0x1f));
          puVar20 = auStack_350 + -0x1c;
          uVar49 = 0x42c80000;
          uVar50 = 0;
          ray_00.m_Direction.z = (float)pvVar17;
          ray_00.m_Origin = UVar27;
          pUVar48 = hitInfo;
          bVar3 = UnityEngine.Physics::Raycast
                            ((void *)0x0,ray_00,hitInfo,auVar41._0_4_,0x42c80000,pvVar8);
          uVar51 = extraout_s4_10;
          fVar47 = extraout_s5_10;
          if (bVar3) {
            __this_04.m_Normal.z = fVar26;
            __this_04.m_Normal.y = fVar25;
            __this_04.m_FaceID = (int)pvVar17;
            __this_04.m_Distance = (float)pUVar48;
            __this_04.m_UV.x = (float)uVar49;
            __this_04.m_UV.y = (float)pvVar8;
            __this_04.m_Collider = (UnityEngine_Collider *)uVar50;
            __this_04.m_Point.y = (float)hitInfo;
            __this_04.m_Point.x = (float)&uStack_274;
            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
            __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
            auVar41._0_12_ = UnityEngine.RaycastHit::get_point(__this_04,in_stack_fffffca8);
            auVar41._12_4_ = extraout_s3_05;
            (pEVar13->wallHitPosition).z = fStack_26c;
            (pEVar13->wallHitPosition).x = (float)(undefined4)uStack_274;
            (pEVar13->wallHitPosition).y = (float)uStack_274._4_4_;
            uVar51 = extraout_s4_11;
            fVar47 = extraout_s5_11;
          }
          pEVar10 = (Earthworm *)(auStack_350 + -0x20);
          pUVar18 = (UnityEngine_Animation *)0x0;
          b_04.x = auVar41._12_4_;
          b_04.y = (float)uVar51;
          b_04.z = fVar47;
          UVar27 = UnityEngine.Vector3::op_Subtraction
                             (auStack_28c + 0xc,auVar41._0_12_,b_04,(void *)0x0);
          uStack_224 = uStack_278;
          uStack_22c = auStack_28c._12_8_;
          UnityEngine.Vector3::get_sqrMagnitude(UVar27,&uStack_22c);
          unaff_r8 = (UnityEngine_Object *)pEVar13->enemyTransform;
          if (100.0 <= extraout_r0_04) {
            if (pEVar13->target != (UnityEngine_Transform *)0x0) {
              UnityEngine.Transform::get_position(&UStack_2bc,pEVar13->target);
              if (pEVar13->enemyTransform != (UnityEngine_Transform *)0x0) {
                unaff_d8 = CONCAT44(uVar4,UStack_2bc.klass);
                puVar20 = (undefined1 *)0x0;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_2d4 + 0xc),pEVar13->enemyTransform);
                if (pEVar13->target != (UnityEngine_Transform *)0x0) {
                  auVar42._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStack_2d4,pEVar13->target);
                  auVar42._12_4_ = x_06;
                  uStack_2dc = 0;
                  UStack_2ec.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_2d8 = 0;
                  UnityEngine.Vector3::_ctor
                            (auVar42._0_12_,x_06,y_06,z_06,
                             &UStack_2ec.m_UnityRuntimeReferenceData.cachedPtr);
                  UVar27 = auVar42._0_12_;
                  pUVar18 = pUStack_2c4;
                  if (unaff_r8 != (UnityEngine_Object *)0x0) {
                    UStack_2bc.m_UnityRuntimeReferenceData.cachedPtr =
                         UStack_2ec.m_UnityRuntimeReferenceData.cachedPtr;
                    goto LAB_0011a600;
                  }
                }
              }
            }
          }
          else if (unaff_r8 != (UnityEngine_Object *)0x0) {
            UVar27 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_28c,unaff_r8);
            uStack_294 = 0;
            pUStack_298 = (UnityEngine_GameObject *)0x0;
            uStack_290 = 0;
            fVar25 = x_05;
            UnityEngine.Vector3::_ctor(UVar27,x_05,y_05,z_05,&pUStack_298);
            UVar27 = UnityEngine.Vector3::op_Multiply(auStack_2a4,UVar27,fVar25,(void *)0x0);
            b_05.y = (float)extraout_s4_12;
            b_05.x = (float)extraout_s3_06;
            b_05.z = extraout_s5_12;
            UVar27 = UnityEngine.Vector3::op_Subtraction
                               (&UStack_2bc.m_UnityRuntimeReferenceData.cachedPtr,UVar27,b_05,
                                (void *)0x0);
            puVar20 = puStack_29c;
LAB_0011a600:
            unaff_r10 = 0.0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)unaff_r8,UVar27,
                       UStack_2bc.m_UnityRuntimeReferenceData.cachedPtr);
            pUVar18 = (UnityEngine_Animation *)pEVar13->enemyTransform;
            if (pUVar18 != (UnityEngine_Animation *)0x0) {
              puVar20 = (undefined1 *)(pEVar13->wallHitPosition).x;
              auVar43._0_12_ = UnityEngine.Transform::get_position(&UStack_2ec,pUVar18);
              auVar43._12_4_ = x_07;
              uStack_2f4 = 0;
              pvStack_2f8 = (void *)0x0;
              uStack_2f0 = 0;
              UnityEngine.Vector3::_ctor(auVar43._0_12_,x_07,y_07,z_07,&pvStack_2f8);
              UnityEngine.Transform::LookAt
                        ((UnityEngine_Transform *)pUVar18,auVar43._0_12_,pvStack_2f8);
              pUVar12 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dae4,(void *)0x0);
              unaff_r8 = (UnityEngine_Object *)0x0;
              if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                 (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                unaff_r8 = pUVar12;
              }
              if (pEVar13->enemyTransform != (UnityEngine_Transform *)0x0) {
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStack_310 + 0xc),pEVar13->enemyTransform);
                pUVar18 = (UnityEngine_Animation *)0x0;
                if (pEVar13->enemyTransform != (UnityEngine_Transform *)0x0) {
                  UVar27 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_310,pEVar13->enemyTransform);
                  uStack_318 = 0;
                  UStack_328.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                  uStack_314 = 0;
                  UnityEngine.Vector3::_ctor
                            (UVar27,x_08,y_08,z_08,&UStack_328.m_UnityRuntimeReferenceData.cachedPtr
                            );
                  puVar20 = (undefined1 *)auStack_310._12_4_;
                  if (pEVar13->enemyTransform != (UnityEngine_Transform *)0x0) {
                    UVar27 = UnityEngine.Transform::get_forward(&UStack_328,pEVar13->enemyTransform)
                    ;
                    a_02.z = extraout_s3_07;
                    a_02.x = UVar27.y;
                    a_02.y = UVar27.z;
                    UVar27 = UnityEngine.Vector3::op_Multiply(auStack_334,UVar27.x,a_02,(void *)0x0)
                    ;
                    b_06.y = (float)extraout_s4_13;
                    b_06.x = (float)a_02.z;
                    b_06.z = extraout_s5_13;
                    UVar27 = UnityEngine.Vector3::op_Subtraction
                                       (apvStack_340,UVar27,b_06,(void *)0x0);
                    fVar25 = UnityEngine.Random::Range((void *)0x0,UVar27.x,UVar27.y,(void *)0x0);
                    UVar36 = UnityEngine.Quaternion::EulerAngles
                                       (auStack_350,fVar25,extraout_var_08._0_4_,
                                        extraout_var_08._4_4_,(void *)0x0);
                    rotation_02.x = UVar36.w;
                    rotation_02.y = (float)extraout_s4_14;
                    rotation_02.w = (float)extraout_s6_02;
                    rotation_02.z = (float)extraout_s5_14;
                    UnityEngine.Object::Instantiate
                              ((void *)0x0,unaff_r8,UVar36._0_12_,rotation_02,apvStack_340[0]);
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
  __this_10 = (EnemyBoss *)func_0x00e899f0();
  uStackY_378 = 0x11a759;
  ppvVar22 = &pvStackY_444;
  uStackY_39c = unaff_d8;
  pUStackY_394 = unaff_r8;
  fStackY_390 = unaff_r10;
  pEStackY_38c = pEVar13;
  pEStackY_388 = pEVar10;
  puStackY_384 = puVar20;
  pUStackY_380 = pUVar18;
  pppuStackY_37c = &ppuStack_1dc;
  if (cRam0141d0d8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8f1d0(0x213);
    *(undefined4 *)PTR_DAT_0127dae8 = uVar4;
    uVar4 = func_0x00e8f1d0(0x214);
    *(undefined4 *)PTR_DAT_0127daec = uVar4;
    uVar4 = func_0x00e8f1d0(0x215);
    *(undefined4 *)PTR_DAT_0127daf0 = uVar4;
    uVar4 = func_0x00e8f1d0(0x216);
    *(undefined4 *)PTR_DAT_0127daf4 = uVar4;
    cRam0141d0d8 = '\x01';
  }
  pEVar10 = (Earthworm *)PTR_DAT_0127c980;
  uStackY_3a4 = 0;
  pvStackY_3a8 = (void *)0x0;
  pvStackY_3a0 = (void *)0x0;
  pUVar12 = (UnityEngine_Object *)__this_10->animation;
  if (((*(byte *)(*(int *)PTR_DAT_0127c980 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c980 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  cVar23 = '\0';
  if (pUVar12 != (UnityEngine_Object *)0x0) {
    pUVar7 = UnityEngine.Animation::get_Item
                       ((UnityEngine_Animation *)pUVar12,
                        *(System_String **)(*(int *)(*(int *)pEVar10 + 0x50) + 0x134),(void *)0x0);
    cVar23 = '\0';
    if (pUVar7 != (UnityEngine_AnimationState *)0x0) {
      UnityEngine.AnimationState::get_time(pUVar7,(void *)0x0);
      cVar23 = '\0';
      pUVar12 = extraout_r0_05;
      if (__this_10->animation != (UnityEngine_Animation *)0x0) {
        pUVar7 = UnityEngine.Animation::get_Item
                           (__this_10->animation,
                            *(System_String **)(*(int *)(*(int *)pEVar10 + 0x50) + 0x134),
                            (void *)0x0);
        cVar23 = '\0';
        pUVar12 = extraout_r0_05;
        if (pUVar7 != (UnityEngine_AnimationState *)0x0) {
          pUVar11 = UnityEngine.AnimationState::get_clip(pUVar7,(void *)0x0);
          cVar23 = '\0';
          pUVar12 = extraout_r0_05;
          if (pUVar11 != (UnityEngine_AnimationClip *)0x0) {
            UnityEngine.AnimationClip::get_length(pUVar11,(void *)0x0);
            pTVar14 = (Timer *)__this_10[1].patrolTarget.z;
            cVar23 = '\0';
            pUVar12 = extraout_r0_05;
            if (pTVar14 != (Timer *)0x0) {
              UVar36.w = extraout_r0_06;
              UVar36.z = extraout_r0_06;
              UVar36.y = (float)extraout_r0_05;
              UVar36.x = (float)extraout_r0_05;
              fVar25 = (float)extraout_r0_05 / extraout_r0_06;
              bVar3 = Timer::Ready(pTVar14,(void *)0x0);
              pUVar15 = extraout_r0_05;
              if ((bVar3) && (UVar36.x = 0.02, pUVar15 = extraout_r0_05, 0.02 < fVar25)) {
                pTVar14 = (Timer *)__this_10[1].patrolTarget.z;
                cVar23 = '\0';
                pUVar12 = extraout_r0_05;
                if (pTVar14 == (Timer *)0x0) goto LAB_0011ab38;
                Timer::Do(pTVar14,(void *)0x0);
                EnemyBoss::PlaySoundSingle
                          (__this_10,*(System_String **)PTR_DAT_0127dae8,(void *)0x0);
                pUVar15 = UnityEngine.Resources::Load
                                    ((void *)0x0,*(System_String **)PTR_DAT_0127daec,(void *)0x0);
                pUVar12 = (UnityEngine_Object *)0x0;
                if ((pUVar15 != (UnityEngine_Object *)0x0) &&
                   (pUVar15->klass == *(void **)PTR_DAT_0127c750)) {
                  pUVar12 = pUVar15;
                }
                cVar23 = '\0';
                if (__this_10->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                pUVar18 = (UnityEngine_Animation *)0x0;
                pUStackY_42c = pUVar12;
                UnityEngine.Transform::get_position
                          ((UnityEngine_Transform *)(auStackY_3c0 + 0xc),__this_10->enemyTransform);
                cVar23 = '\0';
                if (__this_10->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar27 = UnityEngine.Transform::get_position
                                   ((UnityEngine_Transform *)auStackY_3c0,__this_10->enemyTransform)
                ;
                uStackY_3c8 = 0;
                UStackY_3d8.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
                pvStackY_3c4 = (void *)0x0;
                pvStackY_444 = (void *)0x0;
                UnityEngine.Vector3::_ctor
                          (UVar27,x_09,y_09,z_09,&UStackY_3d8.m_UnityRuntimeReferenceData.cachedPtr)
                ;
                cVar23 = '\0';
                pUVar12 = (UnityEngine_Object *)auStackY_3c0._12_4_;
                if (__this_10->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                UVar27 = UnityEngine.Transform::get_forward(&UStackY_3d8,__this_10->enemyTransform);
                pvStackY_444 = UStackY_3d8.monitor;
                pvStackY_440 = (void *)UStackY_3d8.m_UnityRuntimeReferenceData.instanceID;
                uStackY_43c = 0;
                a_03.z = extraout_s3_08;
                a_03.x = UVar27.y;
                a_03.y = UVar27.z;
                UVar27 = UnityEngine.Vector3::op_Multiply(&uStackY_3e4,UVar27.x,a_03,(void *)0x0);
                pvStackY_444 = pvStackY_3c4;
                pvStackY_440 = (void *)uStackY_3e4;
                uStackY_43c = uStackY_3e0;
                pUStackY_438 = (UnityEngine_Animation *)uStackY_3dc;
                uStackY_434 = 0;
                b_07.y = (float)extraout_s4_15;
                b_07.x = (float)a_03.z;
                b_07.z = extraout_s5_15;
                UVar27 = UnityEngine.Vector3::op_Subtraction(&pUStackY_3f0,UVar27,b_07,(void *)0x0);
                fVar26 = UnityEngine.Random::Range((void *)0x0,UVar27.x,UVar27.y,(void *)0x0);
                pvStackY_444 = (void *)0x0;
                pvStackY_440 = (void *)0x0;
                UVar36 = UnityEngine.Quaternion::EulerAngles
                                   (&pvStackY_400,fVar26,extraout_var_09._0_4_,extraout_var_09._4_4_
                                    ,(void *)0x0);
                pvStackY_444 = pvStackY_3e8;
                pvStackY_440 = pvStackY_400;
                uStackY_43c = uStackY_3fc;
                pUStackY_438 = pUStackY_3f8;
                uStackY_434 = uStackY_3f4;
                uStackY_430 = 0;
                rotation_03.x = UVar36.w;
                rotation_03.y = (float)extraout_s4_16;
                rotation_03.w = (float)extraout_s6_03;
                rotation_03.z = (float)extraout_s5_16;
                UnityEngine.Object::Instantiate
                          ((void *)0x0,pUStackY_42c,UVar36._0_12_,rotation_03,pUStackY_3f0);
                pUVar15 = pUStackY_3ec;
                pUVar18 = pUStackY_3f0;
              }
              cVar23 = '\0';
              pUVar12 = pUVar15;
              if ((Timer *)__this_10[1].collider != (Timer *)0x0) {
                bVar3 = Timer::Ready((Timer *)__this_10[1].collider,(void *)0x0);
                pUVar12 = (UnityEngine_Object *)pEVar10;
                if ((bVar3) && (UVar36.x = 0.33, 0.33 < fVar25)) {
                  cVar23 = '\0';
                  pUVar12 = pUVar15;
                  if ((Timer *)__this_10[1].collider == (Timer *)0x0) goto LAB_0011ab38;
                  Timer::Do((Timer *)__this_10[1].collider,(void *)0x0);
                  EnemyBoss::PlaySoundSingle
                            (__this_10,*(System_String **)PTR_DAT_0127daf0,(void *)0x0);
                  pUVar12 = UnityEngine.Resources::Load
                                      ((void *)0x0,*(System_String **)PTR_DAT_0127daf4,(void *)0x0);
                  original = (UnityEngine_Object *)0x0;
                  if ((pUVar12 != (UnityEngine_Object *)0x0) &&
                     (pUVar12->klass == *(void **)PTR_DAT_0127c750)) {
                    original = pUVar12;
                  }
                  cVar23 = '\0';
                  pUVar12 = pUVar15;
                  if (__this_10->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  pUStackY_42c = (UnityEngine_Object *)pEVar10;
                  UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(auStackY_418 + 0xc),__this_10->enemyTransform
                            );
                  cVar23 = '\0';
                  if (__this_10->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_0011ab38;
                  auVar44._0_12_ =
                       UnityEngine.Transform::get_position
                                 ((UnityEngine_Transform *)auStackY_418,__this_10->enemyTransform);
                  auVar44._12_4_ = x_10;
                  pvStackY_444 = (void *)0x0;
                  UnityEngine.Vector3::_ctor(auVar44._0_12_,x_10,y_10,z_10,&pvStackY_3a8);
                  fVar26 = UnityEngine.Random::Range
                                     ((void *)0x0,auVar44._0_4_,auVar44._4_4_,(void *)0x0);
                  pvStackY_444 = (void *)0x0;
                  pvStackY_440 = (void *)0x0;
                  UVar36 = UnityEngine.Quaternion::EulerAngles
                                     (&pvStackY_428,fVar26,extraout_var_10._0_4_,
                                      extraout_var_10._4_4_,(void *)0x0);
                  pvStackY_444 = pvStackY_3a0;
                  pvStackY_440 = pvStackY_428;
                  uStackY_43c = uStackY_424;
                  pUStackY_438 = pUStackY_420;
                  uStackY_434 = uStackY_41c;
                  uStackY_430 = 0;
                  rotation_04.x = UVar36.w;
                  rotation_04.y = (float)extraout_s4_17;
                  rotation_04.w = (float)extraout_s6_04;
                  rotation_04.z = (float)extraout_s5_17;
                  UnityEngine.Object::Instantiate
                            ((void *)0x0,original,UVar36._0_12_,rotation_04,pvStackY_3a8);
                  pUVar12 = pUStackY_42c;
                  pUVar18 = pUStackY_420;
                }
                auVar45._8_8_ = UVar36._8_8_;
                auVar45._0_8_ = 0x3f0000003f000000;
                cVar23 = NAN(fVar25);
                if (0.5 < fVar25) {
                  pEVar10 = (Earthworm *)__this_10->animation;
                  if (((*(byte *)((int)pUVar12->klass + 0xad) & 1) != 0) &&
                     (cVar23 = '\0', *(int *)((int)pUVar12->klass + 0x60) == 0)) {
                    auVar45._0_4_ = func_0x00e97f1c();
                    auVar45._4_12_ = extraout_var_11;
                  }
                  if ((pEVar10 == (Earthworm *)0x0) ||
                     (pUVar7 = UnityEngine.Animation::get_Item
                                         ((UnityEngine_Animation *)pEVar10,
                                          *(System_String **)
                                           (*(int *)((int)pUVar12->klass + 0x50) + 0x134),
                                          (void *)0x0), pUVar7 == (UnityEngine_AnimationState *)0x0)
                     ) goto LAB_0011ab38;
                  UnityEngine.AnimationState::set_speed(pUVar7,auVar45._0_4_,(void *)0x3fc00000);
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
  pEVar13 = (Earthworm *)func_0x00e899f0();
  pUVar15 = pUVar12;
  if (cVar23 != '\0') {
    puStackY_458 = (undefined1 *)((int)&pEVar10[-1].superRushTimeOut + 1);
    iStackY_448 = (int)&UNK_00015000 - extraout_r3_02;
    ppvVar22 = (void **)auStackY_460;
    pUVar15 = (UnityEngine_Object *)0x1302584;
    pEVar10 = pEVar13;
    pUStackY_454 = pUVar12;
    pUStackY_450 = pUVar18;
    ppppuStackY_44c = &pppuStackY_37c;
  }
  if ((char)pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID == '\0') {
    uVar4 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar4;
    uVar4 = func_0x00e8e7f8(0x1bc);
    *(undefined4 *)PTR_DAT_0127d734 = uVar4;
    *(undefined1 *)&pUVar15[0x11ab5].m_UnityRuntimeReferenceData.instanceID = 1;
  }
  iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
  iVar6 = get_Probability1(pEVar10,method_01);
  puVar21 = PTR_DAT_0127cac4;
  if (iVar5 < iVar6) {
    iVar5 = *(int *)PTR_DAT_0127cac4;
    if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar5 = *(int *)puVar21;
    }
    uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
    func_0x00e97d5c(ppvVar22,0xd,pEVar10);
    (**(code **)ppvVar22[1])(*ppvVar22,uVar4);
    EnemyBoss::SetCatchingTimeNow((EnemyBoss *)pEVar10,(void *)0x0);
  }
  else {
    iVar6 = get_Probability2(pEVar10,method_02);
    puVar21 = PTR_DAT_0127d734;
    if (iVar5 < iVar6) {
      iVar5 = *(int *)PTR_DAT_0127d734;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar21;
      }
      uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
      func_0x00e97d5c(ppvVar22,0xd,pEVar10);
      (**(code **)ppvVar22[1])(*ppvVar22,uVar4);
    }
    else {
      iVar6 = get_Probability3(pEVar10,method_03);
      puVar21 = PTR_DAT_0127d734;
      if (iVar5 < iVar6) {
        iVar5 = *(int *)PTR_DAT_0127d734;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar21;
        }
        uVar4 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 4);
        func_0x00e97d5c(ppvVar22,0xd,pEVar10);
        (**(code **)ppvVar22[1])(*ppvVar22,uVar4);
      }
      else {
        iVar6 = get_Probability4(pEVar10,method_04);
        puVar21 = PTR_DAT_0127d734;
        iVar16 = *(int *)PTR_DAT_0127d734;
        if (iVar5 < iVar6) {
          if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar21;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x20);
          func_0x00e97d5c(ppvVar22,0xd,pEVar10);
          (**(code **)ppvVar22[1])(*ppvVar22,uVar4);
        }
        else {
          if (((*(ushort *)(iVar16 + 0xac) & 0x100) != 0) && (*(int *)(iVar16 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar16 = *(int *)puVar21;
          }
          uVar4 = *(undefined4 *)(*(int *)(iVar16 + 0x50) + 0x18);
          func_0x00e97d5c(ppvVar22,0xd,pEVar10);
          (**(code **)ppvVar22[1])(*ppvVar22,uVar4);
        }
      }
    }
  }
  return;
}
