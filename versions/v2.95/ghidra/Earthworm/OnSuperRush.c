// Earthworm - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Earthworm__OnSuperRush (Earthworm_o* __this, const MethodInfo* method);
// RVA 0x1132a4

/* WARNING: Removing unreachable block (ram,0x000666d8) */
/* WARNING: Removing unreachable block (ram,0x00066afa) */
/* WARNING: Removing unreachable block (ram,0x00066ec6) */
/* WARNING: Removing unreachable block (ram,0x0006731a) */
/* WARNING: Removing unreachable block (ram,0x0006780a) */
/* WARNING: Removing unreachable block (ram,0x00067c5e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Earthworm::OnSuperRush(Earthworm *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_RaycastHit __this_02;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  System_String *pSVar7;
  UnityEngine_Component *pUVar8;
  System_Type *pSVar9;
  undefined4 uVar10;
  int iVar11;
  void *method_00;
  UnityEngine_Collider *__this_03;
  UnityEngine_GameObject *pUVar12;
  UnityEngine_Transform *pUVar13;
  EnemyBoss *__this_04;
  undefined4 extraout_r0;
  Earthworm *pEVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  UnityEngine_Object *pUVar15;
  AudioManager *pAVar16;
  undefined1 extraout_r1;
  undefined1 extraout_r1_00;
  UnityEngine_Object *extraout_r1_01;
  System_String *extraout_r1_02;
  System_String *extraout_r1_03;
  UnityEngine_Object *extraout_r1_04;
  System_String *extraout_r1_05;
  UnityEngine_Object *extraout_r1_06;
  UnityEngine_Object *extraout_r1_07;
  UnityEngine_Object *extraout_r1_08;
  float extraout_r1_09;
  UnityEngine_Object *extraout_r1_10;
  void *method_01;
  System_String *pSVar17;
  System_String *extraout_r1_11;
  System_String *extraout_r2;
  System_String *extraout_r2_00;
  System_String *extraout_r2_01;
  undefined4 extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  uint extraout_r3_04;
  undefined4 extraout_r3_05;
  Earthworm *pEVar18;
  void *pvVar19;
  Earthworm *__this_05;
  uint uVar20;
  float unaff_r6;
  float fVar21;
  UnityEngine_RaycastHit *unaff_r8;
  void *unaff_r10;
  float unaff_r11;
  float extraout_s0;
  float extraout_s0_00;
  float fVar22;
  undefined8 uVar23;
  UnityEngine_Vector3 UVar24;
  float extraout_s1;
  float extraout_s1_00;
  float angleV;
  float extraout_s2;
  float extraout_s2_00;
  float scale;
  undefined1 in_q0 [16];
  undefined1 auVar42 [12];
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  float x;
  undefined1 auVar26 [16];
  undefined4 extraout_s3;
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined4 extraout_s3_00;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_01;
  float x_00;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  float x_01;
  undefined1 auVar38 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float x_02;
  UnityEngine_Quaternion UVar41;
  undefined4 extraout_s3_04;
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
  undefined4 extraout_s4_06;
  float z;
  float z_00;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float z_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Quaternion rotation;
  UnityEngine_Vector3 a;
  UnityEngine_GameObject *pUStackY_730;
  undefined4 *puStackY_72c;
  undefined4 *puStackY_728;
  undefined4 *puStackY_724;
  undefined4 uStackY_720;
  undefined4 *puStackY_71c;
  undefined4 uStackY_718;
  undefined4 *puStackY_714;
  undefined4 uStackY_710;
  undefined4 *puStackY_70c;
  undefined4 uStackY_708;
  undefined4 *puStackY_704;
  float fStackY_700;
  System_Collections_ArrayList *pSStackY_6fc;
  int iStackY_6f8;
  undefined1 auStackY_6f4 [4];
  uint uStackY_6f0;
  undefined *puStackY_6dc;
  undefined *puStackY_6d8;
  int *piStackY_6d4;
  undefined *puStackY_6d0;
  undefined1 *puStackY_6cc;
  int aiStackY_668 [2];
  UnityEngine_GameObject *pUStackY_660;
  undefined4 *puStackY_65c;
  undefined4 *puStackY_658;
  undefined4 *puStackY_654;
  undefined4 uStackY_650;
  undefined4 *puStackY_64c;
  undefined4 uStackY_648;
  undefined4 *puStackY_644;
  undefined4 uStackY_640;
  undefined4 *puStackY_63c;
  undefined4 uStackY_638;
  undefined4 *puStackY_634;
  void *pvStackY_630;
  System_Collections_ArrayList *pSStackY_62c;
  int iStackY_628;
  undefined1 auStackY_624 [4];
  uint uStackY_620;
  undefined *puStackY_60c;
  undefined *puStackY_608;
  int *piStackY_604;
  undefined *puStackY_600;
  undefined1 *puStackY_5fc;
  int aiStackY_598 [2];
  UnityEngine_GameObject *pUStackY_590;
  undefined4 *puStackY_58c;
  undefined4 *puStackY_588;
  undefined4 *puStackY_584;
  undefined4 uStackY_580;
  undefined4 *puStackY_57c;
  undefined4 uStackY_578;
  undefined4 *puStackY_574;
  undefined4 uStackY_570;
  undefined4 *puStackY_56c;
  undefined4 uStackY_568;
  undefined4 *puStackY_564;
  bool bStackY_560;
  System_Collections_ArrayList *pSStackY_55c;
  int iStackY_558;
  undefined1 auStackY_554 [4];
  uint uStackY_550;
  undefined *puStackY_53c;
  undefined *puStackY_538;
  int *piStackY_534;
  undefined *puStackY_530;
  undefined1 *puStackY_52c;
  int aiStackY_4c8 [2];
  UnityEngine_GameObject *pUStackY_4c0;
  undefined4 *puStackY_4bc;
  undefined4 *puStackY_4b8;
  undefined4 *puStackY_4b4;
  undefined4 uStackY_4b0;
  undefined4 *puStackY_4ac;
  undefined4 uStackY_4a8;
  undefined4 *puStackY_4a4;
  undefined4 uStackY_4a0;
  undefined4 *puStackY_49c;
  undefined4 uStackY_498;
  undefined4 *puStackY_494;
  bool bStackY_490;
  System_Collections_ArrayList *pSStackY_48c;
  int iStackY_488;
  undefined1 auStackY_484 [4];
  uint uStackY_480;
  undefined *puStackY_46c;
  undefined *puStackY_468;
  int *piStackY_464;
  undefined *puStackY_460;
  undefined1 *puStackY_45c;
  int aiStackY_3f8 [2];
  System_String *pSStack_3e4;
  System_String *pSStack_3e0;
  int *piStack_3dc;
  undefined4 *puStack_3d8;
  undefined4 *puStack_3d4;
  undefined4 *puStack_3d0;
  undefined4 uStack_3cc;
  undefined4 *puStack_3c8;
  undefined4 uStack_3c4;
  undefined4 *puStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined4 uStack_3b4;
  undefined4 *puStack_3b0;
  System_Collections_ArrayList *pSStack_3ac;
  int iStack_3a8;
  undefined1 auStack_3a4 [4];
  uint uStack_3a0;
  undefined *puStack_38c;
  undefined *puStack_388;
  int *piStack_384;
  undefined *puStack_380;
  undefined1 *puStack_37c;
  int aiStack_318 [2];
  undefined1 auStack_310 [8];
  System_String *pSStack_308;
  UnityEngine_GameObject *pUStack_304;
  System_String *pSStack_300;
  int *piStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 *puStack_2f4;
  undefined4 *puStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined4 uStack_2e4;
  undefined4 *puStack_2e0;
  undefined4 uStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 uStack_2d4;
  undefined4 *puStack_2d0;
  System_Collections_ArrayList *pSStack_2cc;
  int iStack_2c8;
  undefined1 auStack_2c4 [4];
  uint uStack_2c0;
  undefined *puStack_2ac;
  undefined *puStack_2a8;
  undefined1 *****pppppuStack_2a4;
  undefined *puStack_2a0;
  undefined1 *puStack_29c;
  undefined1 ****ppppuStack_238;
  undefined4 uStack_234;
  int iStack_230;
  undefined4 uStack_22c;
  UnityEngine_Transform UStack_228;
  float fStack_218;
  Earthworm *pEStack_214;
  Earthworm *pEStack_210;
  Earthworm *pEStack_20c;
  undefined1 ***pppuStack_208;
  undefined4 uStack_204;
  Earthworm *pEStack_200;
  float fStack_1fc;
  Earthworm *pEStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  UnityEngine_Object *pUStack_1e4;
  void *apvStack_1e0 [3];
  float fStack_1d4;
  Earthworm *pEStack_1d0;
  undefined4 uStack_1cc;
  float fStack_1c8;
  Earthworm *pEStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 auStack_1b8 [12];
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 auStack_1a0 [3];
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [24];
  void *pvStack_170;
  void *pvStack_16c;
  undefined1 auStack_164 [8];
  Earthworm *pEStack_15c;
  void *pvStack_158;
  float fStack_154;
  Earthworm *pEStack_150;
  void *pvStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  UnityEngine_RaycastHit *pUStack_140;
  void *pvStack_13c;
  float fStack_138;
  EnemyBoss *pEStack_134;
  UnityEngine_Transform *pUStack_130;
  undefined4 uStack_12c;
  undefined1 **ppuStack_128;
  undefined4 uStack_124;
  float fStack_120;
  float fStack_11c;
  undefined4 uStack_118;
  int iStack_114;
  void *pvStack_110;
  undefined1 auStack_108 [8];
  undefined4 uStack_100;
  Earthworm *pEStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  void *pvVar43;
  UnityEngine_RaycastHit *pUVar44;
  undefined4 uVar45;
  void *in_stack_ffffff34;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined8 uStack_a0;
  float fStack_98;
  undefined1 auStack_94 [12];
  undefined8 uStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  float fStack_5c;
  undefined1 auStack_58 [24];
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  auVar42 = in_q0._4_12_;
  pvVar19 = (void *)0x141d08c;
  if (cRam0141d08c == '\0') {
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    cRam0141d08c = '\x01';
    auVar42 = extraout_var;
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  uStack_2c = 0;
  uStack_38 = 0;
  auVar25._0_4_ = __this->maxTurnRadian;
  auVar25._4_12_ = auVar42;
  uVar23 = FloatVectorMult(auVar25._0_8_,0x40a0000040a00000,2,0x20);
  __this->maxTurnRadian = (float)uVar23;
  if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)(auStack_58 + 0xc),__this->enemyTransform);
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar26._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_58,__this->enemyTransform);
      auVar26._12_4_ = x;
      UnityEngine.Vector3::_ctor(auVar26._0_12_,x,y,z,&uStack_34);
      UnityEngine.Vector3::_ctor(auVar26._0_12_,auVar26._12_4_,y_00,z_00,&pvStack_40);
      UVar24.x = auVar26._12_4_;
      UVar24.y = (float)extraout_s4;
      UVar24.z = extraout_s5;
      auVar27._0_12_ =
           UnityEngine.Vector3::op_Subtraction(&uStack_64,auVar26._0_12_,UVar24,(void *)0x0);
      auVar27._12_4_ = extraout_s3;
      (__this->dir).z = fStack_5c;
      (__this->dir).x = (float)(undefined4)uStack_64;
      (__this->dir).y = (float)uStack_64._4_4_;
      UnityEngine.Vector3::Normalize(auVar27._0_12_,&__this->dir);
      fStack_78 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fStack_74 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      fStack_70 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar1 = (__this->dir).x;
      uVar2 = (__this->dir).y;
      __this_00.m_Direction.z = (float)uVar2;
      __this_00.m_Direction.y = (float)uVar1;
      __this_00.m_Direction.x = (float)uStack_38;
      __this_00.m_Origin.z = (float)uStack_3c;
      fStack_7c = 0.0;
      uStack_68 = 0;
      uStack_6c = 0;
      __this_00.m_Origin.y = (float)pvStack_40;
      __this_00.m_Origin.x = (float)&fStack_7c;
      direction.x = auVar27._12_4_;
      direction.y = (float)extraout_s4_00;
      direction.z = extraout_s5_00;
      UnityEngine.Ray::_ctor(__this_00,auVar27._0_12_,direction,(void *)(__this->dir).z);
      (__this->ray).m_Origin.x = fStack_7c;
      (__this->ray).m_Origin.y = fStack_78;
      (__this->ray).m_Origin.z = fStack_74;
      (__this->ray).m_Direction.x = fStack_70;
      (__this->ray).m_Direction.y = (float)uStack_6c;
      puVar3 = PTR_DAT_0127cc1c;
      (__this->ray).m_Direction.z = (float)uStack_68;
      UVar24 = (__this->ray).m_Origin;
      pvVar19 = (void *)(__this->ray).m_Direction.x;
      unaff_r6 = (__this->ray).m_Direction.y;
      unaff_r11 = (__this->ray).m_Direction.z;
      iVar11 = *(int *)PTR_DAT_0127cc1c;
      if ((*(byte *)(iVar11 + 0xad) & 1) != 0) {
        if (*(int *)(iVar11 + 0x60) == 0) {
          auVar27._0_4_ = func_0x00e97f1c();
          auVar27._4_12_ = extraout_var_00;
          iVar11 = *(int *)puVar3;
        }
        in_stack_ffffff34 = pvVar19;
      }
      unaff_r10 = (void *)0x1;
      unaff_r8 = &__this->rayhit;
      method_00 = (void *)(1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 0x10) & 0x1f) |
                          1 << (*(uint *)(*(int *)(iVar11 + 0x50) + 4) & 0x1f));
      uVar10 = 0x42c80000;
      uVar45 = 0;
      ray.m_Direction.y = unaff_r6;
      ray.m_Direction.x = (float)pvVar19;
      ray.m_Direction.z = unaff_r11;
      ray.m_Origin = UVar24;
      pvVar43 = pvVar19;
      fVar21 = unaff_r6;
      fVar22 = unaff_r11;
      pUVar44 = unaff_r8;
      bVar5 = UnityEngine.Physics::Raycast
                        ((void *)0x0,ray,unaff_r8,auVar27._0_4_,0x42c80000,method_00);
      auVar42 = auVar27._4_12_;
      if (!bVar5) {
LAB_001174be:
        auVar29._0_4_ = __this->stopRushDistance;
        auVar29._4_12_ = auVar42;
        auVar30._12_4_ = auVar42._8_4_;
        auVar30._0_8_ = auVar29._0_8_;
        auVar30._8_4_ = __this->outWallDistance;
        auVar31._8_8_ = auVar30._8_8_;
        auVar31._0_8_ = FloatVectorAdd(auVar31._8_8_,auVar30._0_8_,2);
        UVar24 = UnityEngine.Vector3::op_Multiply
                           (auStack_ac,auVar31._0_12_,auVar30._12_4_,(void *)0x0);
        b.y = (float)extraout_s4_01;
        b.x = (float)extraout_s3_01;
        b.z = extraout_s5_01;
        UVar24 = UnityEngine.Vector3::op_Addition(auStack_b8,UVar24,b,(void *)0x0);
        uStack_c0 = 0;
        uStack_c4 = 0;
        fStack_bc = 0.0;
        UnityEngine.Vector3::_ctor(UVar24,x_00,b.y,b.z,&uStack_c4);
        (__this->targetToLookAt).z = fStack_bc;
        (__this->targetToLookAt).x = (float)uStack_c4;
        (__this->targetToLookAt).y = (float)uStack_c0;
        func_0x00e97d5c(&uStack_28,0x31,__this);
        (*(code *)*uStack_24)(uStack_28,1);
        return;
      }
      __this_01.m_Normal.z = fVar21;
      __this_01.m_Normal.y = (float)pvVar43;
      __this_01.m_FaceID = (int)fVar22;
      __this_01.m_Distance = (float)pUVar44;
      __this_01.m_UV.x = (float)uVar10;
      __this_01.m_UV.y = (float)method_00;
      __this_01.m_Collider = (UnityEngine_Collider *)uVar45;
      __this_01.m_Point.y = (float)unaff_r8;
      __this_01.m_Point.x = (float)&uStack_88;
      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_01,in_stack_ffffff34);
      (__this->wallHitPosition).z = fStack_80;
      (__this->wallHitPosition).x = (float)(undefined4)uStack_88;
      (__this->wallHitPosition).y = (float)uStack_88._4_4_;
      __this_02.m_Normal.z = fVar21;
      __this_02.m_Normal.y = (float)pvVar43;
      __this_02.m_FaceID = (int)fVar22;
      __this_02.m_Distance = (float)pUVar44;
      __this_02.m_UV.x = (float)uVar10;
      __this_02.m_UV.y = (float)method_00;
      __this_02.m_Collider = (UnityEngine_Collider *)uVar45;
      __this_02.m_Point.y = 0.0;
      __this_02.m_Point.x = (float)unaff_r8;
      __this_02.m_Normal.x = (float)extraout_r3_05;
      __this_02.m_Point.z = (float)extraout_r2_02;
      __this_03 = UnityEngine.RaycastHit::get_collider(__this_02,in_stack_ffffff34);
      if ((__this_03 != (UnityEngine_Collider *)0x0) &&
         (pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this_03,(void *)0x0),
         pUVar12 != (UnityEngine_GameObject *)0x0)) {
        unaff_r11 = 0.0;
        pUVar13 = UnityEngine.GameObject::get_transform(pUVar12,(void *)0x0);
        if (pUVar13 != (UnityEngine_Transform *)0x0) {
          UVar24 = UnityEngine.Transform::get_right((UnityEngine_Transform *)auStack_94,pUVar13);
          auVar28._0_12_ = UnityEngine.Vector3::op_UnaryNegation(&uStack_a0,UVar24,(void *)0x0);
          auVar28._12_4_ = extraout_s3_00;
          auVar42 = auVar28._4_12_;
          (__this->wallDirection).z = fStack_98;
          (__this->wallDirection).x = (float)(undefined4)uStack_a0;
          (__this->wallDirection).y = (float)uStack_a0._4_4_;
          goto LAB_001174be;
        }
      }
    }
  }
  __this_04 = (EnemyBoss *)func_0x00e899f0();
  uStack_ec = 0x117551;
  auVar42 = extraout_var_01;
  pEStack_fc = __this;
  pvStack_f8 = pvVar19;
  fStack_f4 = unaff_r6;
  puStack_f0 = auStack_58 + 0x50;
  if (cRam0141d090 == '\0') {
    uVar10 = func_0x00e8f1d0(0x204);
    *(undefined4 *)PTR_DAT_0127daac = uVar10;
    cRam0141d090 = '\x01';
    auVar42 = extraout_var_02;
  }
  auVar32._0_4_ = __this_04[1].detectionRange;
  auVar32._4_12_ = auVar42;
  fStack_120 = (__this_04->dir).z;
  pUVar13 = __this_04->enemyTransform;
  uStack_118 = 0;
  auVar33._0_8_ = auVar32._0_8_;
  auVar33._8_8_ = auVar42._4_8_;
  fStack_11c = auVar32._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_108,auVar33._0_12_,auVar42._8_4_,(void *)0x0);
  auVar34._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar34._4_12_ = extraout_var_03;
  fStack_120 = (float)uStack_100;
  uStack_118 = 0;
  fStack_11c = (float)extraout_r0;
  UVar24 = UnityEngine.Vector3::op_Multiply
                     (&iStack_114,auVar34._0_12_,extraout_var_03._8_4_,(void *)0x0);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    fStack_120 = 0.0;
    fStack_11c = 0.0;
    UnityEngine.Transform::Translate(pUVar13,UVar24,iStack_114,pvStack_110);
    if ((Timer *)__this_04[1].aimedTransform != (Timer *)0x0) {
      bVar5 = Timer::Ready((Timer *)__this_04[1].aimedTransform,(void *)0x0);
      if (!bVar5) {
        return;
      }
      EnemyBoss::PlaySound(__this_04,*(System_String **)PTR_DAT_0127daac,(void *)0x0);
      if ((Timer *)__this_04[1].aimedTransform != (Timer *)0x0) {
        Timer::Do((Timer *)__this_04[1].aimedTransform,(void *)0x0);
        return;
      }
    }
  }
  pEVar14 = (Earthworm *)func_0x00e899f0();
  uStack_124 = 0x117609;
  uStack_12c = 0;
  auVar42 = extraout_var_04;
  pUStack_140 = unaff_r8;
  pvStack_13c = unaff_r10;
  fStack_138 = unaff_r11;
  pEStack_134 = __this_04;
  pUStack_130 = pUVar13;
  ppuStack_128 = &puStack_f0;
  if (cRam0141d094 == '\0') {
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8f1d0(0x205);
    *(undefined4 *)PTR_DAT_0127dab0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x206);
    *(undefined4 *)PTR_DAT_0127dab4 = uVar10;
    cRam0141d094 = '\x01';
    auVar42 = extraout_var_05;
  }
  fVar21 = 0.0;
  uStack_148 = 0;
  pvStack_14c = (void *)0x0;
  fStack_154 = 0.0;
  pvStack_158 = (void *)0x0;
  uStack_144 = 0;
  pEStack_150 = (Earthworm *)0x0;
  auVar35._0_4_ = pEVar14->superRushSpeed;
  auVar35._4_12_ = auVar42;
  pEStack_200 = (Earthworm *)(pEVar14->dir).z;
  __this_05 = (Earthworm *)pEVar14->enemyTransform;
  pEStack_1f8 = (Earthworm *)0x0;
  auVar36._0_8_ = auVar35._0_8_;
  auVar36._8_8_ = auVar42._4_8_;
  fStack_1fc = auVar35._0_4_;
  UnityEngine.Vector3::op_Multiply(auStack_164,auVar36._0_12_,auVar42._8_4_,(void *)0x0);
  auVar37._0_4_ = UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
  auVar37._4_12_ = extraout_var_06;
  pEStack_200 = pEStack_15c;
  pEStack_1f8 = (Earthworm *)0x0;
  fStack_1fc = extraout_r0_00;
  UVar24 = UnityEngine.Vector3::op_Multiply
                     (&pvStack_170,auVar37._0_12_,extraout_var_06._8_4_,(void *)0x0);
  pEVar18 = pEVar14;
  if (__this_05 != (Earthworm *)0x0) {
    pEStack_200 = (Earthworm *)0x0;
    fStack_1fc = 0.0;
    UnityEngine.Transform::Translate
              ((UnityEngine_Transform *)__this_05,UVar24,(int)pvStack_170,pvStack_16c);
    if (pEVar14->earthwormRunAudioTimer != (Timer *)0x0) {
      bVar5 = Timer::Ready(pEVar14->earthwormRunAudioTimer,(void *)0x0);
      if (bVar5) {
        EnemyBoss::PlaySound((EnemyBoss *)pEVar14,*(System_String **)PTR_DAT_0127dab0,(void *)0x0);
        if (pEVar14->earthwormRunAudioTimer == (Timer *)0x0) goto LAB_00117932;
        Timer::Do(pEVar14->earthwormRunAudioTimer,(void *)0x0);
      }
      __this_05 = (Earthworm *)EnemyBoss::GetAttackCount((EnemyBoss *)pEVar14,(void *)0x0);
      iVar11 = get_MaxRushTimes(pEVar14,method_01);
      if (iVar11 <= (int)__this_05) {
        return;
      }
      if (pEVar14->enemyTransform != (UnityEngine_Transform *)0x0) {
        fVar21 = 0.0;
        UnityEngine.Transform::get_position
                  ((UnityEngine_Transform *)(auStack_188 + 0xc),pEVar14->enemyTransform);
        if (pEVar14->enemyTransform != (UnityEngine_Transform *)0x0) {
          auVar38._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_188,pEVar14->enemyTransform);
          auVar38._12_4_ = x_01;
          pEStack_200 = (Earthworm *)0x0;
          UnityEngine.Vector3::_ctor(auVar38._0_12_,x_01,y_01,z_01,&pvStack_14c);
          __this_05 = (Earthworm *)auStack_188._12_4_;
          if (pEVar14->hitWallEffectTimer != (Timer *)0x0) {
            unaff_r8 = (UnityEngine_RaycastHit *)0x0;
            bVar5 = Timer::Ready(pEVar14->hitWallEffectTimer,(void *)0x0);
            if (!bVar5) {
              return;
            }
            pEStack_200 = (Earthworm *)(pEVar14->wallHitPosition).x;
            fVar21 = (pEVar14->wallHitPosition).y;
            __this_05 = (Earthworm *)(pEVar14->wallHitPosition).z;
            uStack_1f4 = 0;
            b_00.x = auVar38._12_4_;
            b_00.y = (float)extraout_s4_02;
            b_00.z = extraout_s5_02;
            fStack_1fc = fVar21;
            pEStack_1f8 = __this_05;
            UnityEngine.Vector3::Distance((void *)0x0,auVar38._0_12_,b_00,pvStack_14c);
            auVar39._0_4_ = pEVar14->hitWallEffectDistance;
            auVar39._4_12_ = extraout_var_07;
            auVar40._0_8_ = auVar39._0_8_;
            auVar40._12_4_ = extraout_r0_01;
            auVar40._8_4_ = extraout_r0_01;
            if (auVar39._0_4_ <= extraout_r0_01) {
              return;
            }
            if (pEVar14->hitWallEffectTimer != (Timer *)0x0) {
              Timer::Do(pEVar14->hitWallEffectTimer,(void *)0x0);
              pUVar15 = UnityEngine.Resources::Load
                                  ((void *)0x0,*(System_String **)PTR_DAT_0127dab4,(void *)0x0);
              pUStack_1e4 = (UnityEngine_Object *)0x0;
              if (pUVar15 != (UnityEngine_Object *)0x0) {
                if (pUVar15->klass != *(void **)PTR_DAT_0127c750) {
                  pUVar15 = (UnityEngine_Object *)0x0;
                }
                pUStack_1e4 = pUVar15;
              }
              pEStack_200 = (Earthworm *)(pEVar14->wallDirection).y;
              fVar21 = (pEVar14->wallHitPosition).z;
              fStack_1fc = (pEVar14->wallDirection).z;
              pEStack_1f8 = (Earthworm *)0x0;
              UVar24 = UnityEngine.Vector3::op_Multiply
                                 (&uStack_194,auVar40._0_4_,auVar40._4_12_,(void *)0x0);
              fStack_1fc = (float)uStack_194;
              pEStack_1f8 = (Earthworm *)uStack_190;
              uStack_1f4 = uStack_18c;
              uStack_1f0 = 0;
              b_01.y = (float)extraout_s4_03;
              b_01.x = (float)extraout_s3_02;
              b_01.z = extraout_s5_03;
              pEStack_200 = (Earthworm *)fVar21;
              UVar24 = UnityEngine.Vector3::op_Addition(auStack_1a0,UVar24,b_01,(void *)0x0);
              pEStack_200 = (Earthworm *)(pEVar14->wallDirection).y;
              uStack_1e8 = auStack_1a0[0];
              unaff_r11 = (pEVar14->wallHitPosition).y;
              fVar21 = (pEVar14->wallHitPosition).z;
              fStack_1fc = (pEVar14->wallDirection).z;
              pEStack_1f8 = (Earthworm *)0x0;
              a.z = extraout_s3_03;
              a.x = UVar24.y;
              a.y = UVar24.z;
              UVar24 = UnityEngine.Vector3::op_Multiply(&uStack_1ac,UVar24.x,a,(void *)0x0);
              fStack_1fc = (float)uStack_1ac;
              pEStack_1f8 = (Earthworm *)uStack_1a8;
              uStack_1f4 = uStack_1a4;
              uStack_1f0 = 0;
              b_02.y = (float)extraout_s4_04;
              b_02.x = (float)a.z;
              b_02.z = extraout_s5_04;
              pEStack_200 = (Earthworm *)fVar21;
              UVar24 = UnityEngine.Vector3::op_Addition(auStack_1b8,UVar24,b_02,(void *)0x0);
              pEStack_200 = (Earthworm *)0x0;
              unaff_r8 = (UnityEngine_RaycastHit *)0x0;
              UnityEngine.Vector3::_ctor(UVar24,x_02,b_02.y,b_02.z,&pvStack_158);
              __this_05 = pEStack_150;
              fVar21 = fStack_154;
              unaff_r10 = pvStack_158;
              UVar41 = UnityEngine.Quaternion::get_identity(&fStack_1c8,(void *)0x0);
              pEStack_200 = __this_05;
              fStack_1fc = fStack_1c8;
              pEStack_1f8 = pEStack_1c4;
              uStack_1f4 = uStack_1c0;
              uStack_1f0 = uStack_1bc;
              uStack_1ec = 0;
              rotation.x = UVar41.w;
              rotation.y = (float)extraout_s4_05;
              rotation.w = (float)extraout_s6;
              rotation.z = (float)extraout_s5_05;
              pUVar15 = UnityEngine.Object::Instantiate
                                  ((void *)0x0,pUStack_1e4,UVar41._0_12_,rotation,unaff_r10);
              if (((pUVar15 != (UnityEngine_Object *)0x0) &&
                  (pUVar15->klass == *(void **)PTR_DAT_0127c750)) &&
                 (pUVar15 != (UnityEngine_Object *)0x0)) {
                unaff_r8 = (UnityEngine_RaycastHit *)0x0;
                pUVar13 = UnityEngine.GameObject::get_transform
                                    ((UnityEngine_GameObject *)pUVar15,(void *)0x0);
                pEVar18 = pEStack_150;
                fVar21 = fStack_154;
                unaff_r10 = pvStack_158;
                pEStack_200 = (Earthworm *)(pEVar14->wallDirection).y;
                fStack_1fc = (pEVar14->wallDirection).z;
                pEStack_1f8 = (Earthworm *)0x0;
                UVar24 = UnityEngine.Vector3::op_Multiply
                                   (&fStack_1d4,UVar41.x,UVar41._4_12_,(void *)0x0);
                pEStack_200 = pEVar18;
                fStack_1fc = fStack_1d4;
                pEStack_1f8 = pEStack_1d0;
                uStack_1f4 = uStack_1cc;
                uStack_1f0 = 0;
                b_03.y = (float)extraout_s4_06;
                b_03.x = (float)extraout_s3_04;
                b_03.z = extraout_s5_06;
                UVar24 = UnityEngine.Vector3::op_Addition(apvStack_1e0,UVar24,b_03,(void *)0x0);
                __this_05 = (Earthworm *)0x0;
                if (pUVar13 != (UnityEngine_Transform *)0x0) {
                  pEStack_200 = (Earthworm *)0x0;
                  UnityEngine.Transform::LookAt(pUVar13,UVar24,apvStack_1e0[0]);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00117932:
  pEVar14 = (Earthworm *)func_0x00e899f0();
  uStack_204 = 0x117937;
  fVar22 = extraout_s0;
  angleV = extraout_s1;
  scale = extraout_s2;
  pEStack_210 = pEVar18;
  pEStack_20c = __this_05;
  pppuStack_208 = &ppuStack_128;
  if (cRam0141d098 == '\0') {
    uVar10 = func_0x00e8f1d0(0x207);
    *(undefined4 *)PTR_DAT_0127dab8 = uVar10;
    cRam0141d098 = '\x01';
    fVar22 = extraout_s0_00;
    angleV = extraout_s1_00;
    scale = extraout_s2_00;
  }
  Shot(pEVar14,fVar22,angleV,scale,(void *)0x0);
  pEStack_214 = pEStack_210;
  pSVar17 = *(System_String **)PTR_DAT_0127dab8;
  pEStack_210 = pEStack_20c;
  UStack_228.m_UnityRuntimeReferenceData.cachedPtr = unaff_r10;
  fStack_218 = unaff_r11;
  pEStack_20c = (Earthworm *)fVar21;
  pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if ((pEVar14->enemyTransform != (UnityEngine_Transform *)0x0) &&
     (UVar24 = UnityEngine.Transform::get_position(&UStack_228,pEVar14->enemyTransform),
     pAVar16 != (AudioManager *)0x0)) {
    iStack_230 = UStack_228.m_UnityRuntimeReferenceData.instanceID;
    uStack_22c = 0;
    AudioManager::PlaySoundSingleAt(pAVar16,pSVar17,UVar24,UStack_228.klass);
    return;
  }
  func_0x00e899f0();
  uStack_234 = 0x1227a3;
  ppppuStack_238 = &pppuStack_208;
  pAVar16 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
  if (pAVar16 == (AudioManager *)0x0) {
    pAVar16 = (AudioManager *)func_0x00e899f0();
  }
  puStack_29c = auStack_310;
  uVar20 = (uint)bRam0141c43c;
  puStack_2ac = PTR____gxx_personality_sj0_0127c070;
  puStack_2a8 = &UNK_01257d10;
  puStack_2a0 = &UNK_00066661;
  pppppuStack_2a4 = &ppppuStack_238;
  func_0x00e0bfbc(auStack_2c4,&UNK_00066661,0);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_RaycastHit *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_2c0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c43c = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uStack_2c0 = 0xffffffff;
  pSStack_2cc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_2c0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_2cc,(void *)0x0);
  uStack_2c0 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)pAVar16,(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    uStack_2c0 = 0xffffffff;
    func_0x00e899f0();
    iVar11 = -1;
    uStack_2c0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_2c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_2d4,4);
    uStack_2c0 = 0xffffffff;
    iStack_2c8 = (*(code *)*puStack_2d0)(uStack_2d4);
    if (iStack_2c8 == 0) {
      uStack_2c0 = 0x11;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar20 = 0x12;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStack_2dc);
      puStack_2f0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_2f8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_2f4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_2fc = (int *)PTR_DAT_0127c380;
      pSStack_300 = extraout_r1_11;
    }
    while( true ) {
      uStack_2c0 = uVar20;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStack_2c8);
      uStack_2c0 = 0x13;
      iVar11 = (*(code *)*puStack_2d8)(uStack_2dc);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_2c0 = 1;
      func_0x00e97d9c(&uStack_2ec,0,*puStack_2f0,iStack_2c8);
      uStack_2c0 = 2;
      uVar10 = (*(code *)*puStack_2e8)(uStack_2ec);
      uStack_2c0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStack_2f8);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_2c0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_01;
      }
      uStack_2c0 = 5;
      pUStack_304 = (UnityEngine_GameObject *)pUVar15;
      pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStack_2c0 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStack_2c0 = 7;
      bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStack_2f4,(void *)0x0);
      uVar23 = CONCAT44(puStack_2f0,&uStack_2dc);
      uVar20 = 0x12;
      if (bVar5) {
        uStack_2c0 = 8;
        pSStack_308 = UnityEngine.Object::get_name((UnityEngine_Object *)pUStack_304,(void *)0x0);
        if (((*(byte *)(*piStack_2fc + 0xad) & 1) != 0) && (*(int *)(*piStack_2fc + 0x60) == 0)) {
          uStack_2c0 = 9;
          func_0x00e97f1c();
        }
        uStack_2c0 = 10;
        pSVar17 = System.String::Concat
                            ((void *)0x0,(System_String *)*puStack_2f4,pSStack_300,(void *)0x0);
        pSVar7 = pSStack_308;
        if (pSStack_308 == (System_String *)0x0) {
          uStack_2c0 = 0xb;
          func_0x00e899f0();
          pSVar17 = extraout_r1_02;
          pSVar7 = extraout_r2;
        }
        uStack_2c0 = 0xc;
        bVar5 = System.String::Equals(pSVar7,pSVar17,(void *)0x0);
        uVar23 = CONCAT44(puStack_2f0,&uStack_2dc);
        uVar20 = 0x12;
        if (bVar5) {
          uStack_2c0 = 0xd;
          pUStack_304 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUStack_304,(void *)0x0);
          if (pSStack_2cc == (System_Collections_ArrayList *)0x0) {
            uStack_2c0 = 0xe;
            func_0x00e899f0();
          }
          uStack_2c0 = 0xf;
          func_0x00e97d5c(&uStack_2e4,0x1e,pSStack_2cc);
          uStack_2c0 = 0x10;
          (*(code *)*puStack_2e0)(uStack_2e4,pUStack_304);
          uVar20 = 0x12;
          uVar23 = CONCAT44(puStack_2f0,&uStack_2dc);
        }
      }
    }
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    iVar11 = 0x85;
    uStack_2c0 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStack_2c8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStack_2c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2d4,0,*(undefined4 *)puVar3);
      uStack_2c0 = 0xffffffff;
      (*(code *)*puStack_2d0)(uStack_2d4);
    }
    if (pSStack_2cc != (System_Collections_ArrayList *)0x0) {
      uStack_2c0 = 0xffffffff;
      func_0x00e97d5c(&uStack_2d4,0x17,pSStack_2cc);
      uStack_2c0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_2d0)(uStack_2d4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar6 = 0;
        do {
          uStack_2c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_2d4,0x15,pSStack_2cc);
          uStack_2c0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_2d0)(uStack_2d4,iVar6);
          uStack_2c0 = 0xffffffff;
          pUVar15 = (UnityEngine_Object *)func_0x00065ed8(uVar10,*(undefined4 *)puVar3);
          uStack_2c0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar15,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      func_0x00e0bfa4(auStack_2c4);
      return;
    }
  }
  uStack_2c0 = 0xffffffff;
  func_0x00e899f0();
  uStack_2c0 = 0xffffffff;
  func_0x00e0bfa0();
  aiStack_318[0] = extraout_r3 << 4;
  aiStack_318[1] = 0x66795;
  piStack_384 = aiStack_318;
  puStack_37c = (undefined1 *)(aiStackY_3f8 + 2);
  uVar20 = (uint)bRam0141c440;
  puStack_38c = PTR____gxx_personality_sj0_0127c070;
  puStack_388 = &UNK_01257d44;
  puStack_380 = &UNK_00066a83;
  func_0x00e0bfbc(auStack_3a4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    unaff_r8 = (UnityEngine_RaycastHit *)0x1;
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStack_3a0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    bRam0141c440 = 1;
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
  }
  uStack_3a0 = 0xffffffff;
  pSStack_3ac = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStack_3a0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStack_3ac,(void *)0x0);
  uStack_3a0 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)&extraout_r2_00->klass + iVar11),(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) {
    uStack_3a0 = 0xffffffff;
    func_0x00e899f0();
    uStack_3a0 = 0xffffffff;
    func_0x00047c54(unaff_r8);
  }
  else {
    uStack_3a0 = 0xffffffff;
    func_0x00e97d5c(&uStack_3b4,4);
    uStack_3a0 = 0xffffffff;
    iStack_3a8 = (*(code *)*puStack_3b0)(uStack_3b4);
    if (iStack_3a8 == 0) {
      uStack_3a0 = 0x11;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar20 = 0x12;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStack_3bc);
      puStack_3d0 = (undefined4 *)PTR_DAT_0127c754;
      puStack_3d8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStack_3d4 = (undefined4 *)PTR_DAT_0127cf5c;
      piStack_3dc = (int *)PTR_DAT_0127c380;
      pSStack_3e4 = extraout_r1_03;
      pSStack_3e0 = extraout_r2_00;
    }
    while( true ) {
      uStack_3a0 = uVar20;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStack_3a8);
      uStack_3a0 = 0x13;
      iVar11 = (*(code *)*puStack_3b8)(uStack_3bc);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStack_3a0 = 1;
      func_0x00e97d9c(&uStack_3cc,0,*puStack_3d0,iStack_3a8);
      uStack_3a0 = 2;
      uVar10 = (*(code *)*puStack_3c8)(uStack_3cc);
      uStack_3a0 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStack_3d8);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStack_3a0 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_04;
      }
      uStack_3a0 = 5;
      pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStack_3a0 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStack_3a0 = 7;
      bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStack_3d4,(void *)0x0);
      uVar23 = CONCAT44(puStack_3d0,&uStack_3bc);
      uVar20 = 0x12;
      if (bVar5) {
        uStack_3a0 = 8;
        pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
        if (((*(byte *)(*piStack_3dc + 0xad) & 1) != 0) && (*(int *)(*piStack_3dc + 0x60) == 0)) {
          uStack_3a0 = 9;
          func_0x00e97f1c();
        }
        uStack_3a0 = 10;
        pSVar7 = System.String::Concat
                           ((void *)0x0,(System_String *)*puStack_3d4,pSStack_3e4,pSStack_3e0,
                            (void *)0x0);
        if (pSVar17 == (System_String *)0x0) {
          uStack_3a0 = 0xb;
          func_0x00e899f0();
          pSVar7 = extraout_r1_05;
          pSVar17 = extraout_r2_01;
        }
        uStack_3a0 = 0xc;
        bVar5 = System.String::Equals(pSVar17,pSVar7,(void *)0x0);
        uVar23 = CONCAT44(puStack_3d0,&uStack_3bc);
        uVar20 = 0x12;
        if (bVar5) {
          uStack_3a0 = 0xd;
          pUVar12 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar15,(void *)0x0);
          if (pSStack_3ac == (System_Collections_ArrayList *)0x0) {
            uStack_3a0 = 0xe;
            func_0x00e899f0();
          }
          uStack_3a0 = 0xf;
          func_0x00e97d5c(&uStack_3c4,0x1e,pSStack_3ac);
          uStack_3a0 = 0x10;
          (*(code *)*puStack_3c0)(uStack_3c4,pUVar12);
          uVar20 = 0x12;
          uVar23 = CONCAT44(puStack_3d0,&uStack_3bc);
        }
      }
    }
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    uStack_3a0 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStack_3a8,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStack_3a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3b4,0,*(undefined4 *)puVar3);
      uStack_3a0 = 0xffffffff;
      (*(code *)*puStack_3b0)(uStack_3b4);
    }
    if (pSStack_3ac != (System_Collections_ArrayList *)0x0) {
      uStack_3a0 = 0xffffffff;
      func_0x00e97d5c(&uStack_3b4,0x17,pSStack_3ac);
      uStack_3a0 = 0xffffffff;
      iVar11 = (*(code *)*puStack_3b0)(uStack_3b4);
      puVar3 = PTR_DAT_0127c750;
      if (0 < iVar11) {
        iVar6 = 0;
        do {
          uStack_3a0 = 0xffffffff;
          func_0x00e97d5c(&uStack_3b4,0x15,pSStack_3ac);
          uStack_3a0 = 0xffffffff;
          uVar10 = (*(code *)*puStack_3b0)(uStack_3b4,iVar6);
          uStack_3a0 = 0xffffffff;
          pUVar15 = (UnityEngine_Object *)func_0x00065ed8(uVar10,*(undefined4 *)puVar3);
          uStack_3a0 = 0xffffffff;
          UnityEngine.Object::Destroy((void *)0x0,pUVar15,(void *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar11);
      }
      func_0x00e0bfa4(auStack_3a4);
      return;
    }
  }
  uStack_3a0 = 0xffffffff;
  func_0x00e899f0();
  uStack_3a0 = 0xffffffff;
  pUVar8 = (UnityEngine_Component *)func_0x00e0bfa0();
  aiStackY_3f8[0] = extraout_r3_00 << 4;
  aiStackY_3f8[1] = 0x66bb7;
  piStackY_464 = aiStackY_3f8;
  puStackY_45c = (undefined1 *)&pUStackY_4c0;
  uVar20 = (uint)bRam0141c444;
  puStackY_46c = PTR____gxx_personality_sj0_0127c070;
  puStackY_468 = &UNK_01257d78;
  puStackY_460 = &UNK_00066e55;
  bStackY_490 = (bool)extraout_r1;
  func_0x00e0bfbc(auStackY_484);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStackY_480 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c444 = 1;
  }
  iVar11 = -1;
  *(bool *)&pUVar8[1].klass = bStackY_490;
  uStackY_480 = 0xffffffff;
  pSStackY_48c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_480 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_48c,(void *)0x0);
  uStackY_480 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform(pUVar8,(void *)0x0);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    uStackY_480 = 0xffffffff;
    func_0x00e97d5c(&uStackY_498,4);
    uStackY_480 = 0xffffffff;
    iStackY_488 = (*(code *)*puStackY_494)(uStackY_498);
    if (iStackY_488 == 0) {
      uStackY_480 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_4a0);
      puStackY_4b4 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_4b8 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_4bc = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_480 = uVar20;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_488);
      uStackY_480 = 0xe;
      iVar11 = (*(code *)*puStackY_49c)(uStackY_4a0);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStackY_480 = 1;
      func_0x00e97d9c(&uStackY_4b0,0,*puStackY_4b4,iStackY_488);
      uStackY_480 = 2;
      uVar10 = (*(code *)*puStackY_4ac)(uStackY_4b0);
      uStackY_480 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStackY_4b8);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_480 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_06;
      }
      uStackY_480 = 5;
      pUStackY_4c0 = (UnityEngine_GameObject *)pUVar15;
      pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_480 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_480 = 7;
      bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_4bc,(void *)0x0);
      uVar23 = CONCAT44(puStackY_4b4,&uStackY_4a0);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_480 = 8;
        pUStackY_4c0 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_4c0,(void *)0x0);
        if (pSStackY_48c == (System_Collections_ArrayList *)0x0) {
          uStackY_480 = 9;
          func_0x00e899f0();
        }
        uStackY_480 = 10;
        func_0x00e97d5c(&uStackY_4a8,0x1e,pSStackY_48c);
        uStackY_480 = 0xb;
        (*(code *)*puStackY_4a4)(uStackY_4a8,pUStackY_4c0);
        uVar20 = 0xd;
        uVar23 = CONCAT44(puStackY_4b4,&uStackY_4a0);
      }
    }
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    iVar11 = 0x71;
    uStackY_480 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_488,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_480 = 0xffffffff;
      func_0x00e97d9c(&uStackY_498,0,*(undefined4 *)puVar3);
      uStackY_480 = 0xffffffff;
      (*(code *)*puStackY_494)(uStackY_498);
    }
    if (pSStackY_48c != (System_Collections_ArrayList *)0x0) {
      uStackY_480 = 0xffffffff;
      func_0x00e97d5c(&uStackY_498,0x17,pSStackY_48c);
      uStackY_480 = 0xffffffff;
      puStackY_4b4 = (undefined4 *)(*(code *)*puStackY_494)(uStackY_498);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_RaycastHit *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_4b4) {
        iVar11 = 0;
        puStackY_4b8 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_480 = 0xffffffff;
          func_0x00e97d5c(&uStackY_498,0x15,pSStackY_48c);
          uStackY_480 = 0xffffffff;
          uVar10 = (*(code *)*puStackY_494)(uStackY_498,iVar11);
          uStackY_480 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,*puStackY_4b8);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_480 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_480 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00066fce;
          uStackY_480 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar4)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00066fce;
          uStackY_480 = 0xffffffff;
          UnityEngine.AudioSource::set_mute
                    ((UnityEngine_AudioSource *)pUVar8,bStackY_490,(void *)0x0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStackY_4b4);
      }
      func_0x00e0bfa4(auStackY_484);
      return;
    }
LAB_00066fce:
    uStackY_480 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_480 = iVar11;
  func_0x00e899f0();
  uStackY_480 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_480 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_4c8[0] = extraout_r3_01 << 4;
  aiStackY_4c8[1] = 0x66ff5;
  piStackY_534 = aiStackY_4c8;
  puStackY_52c = (undefined1 *)&pUStackY_590;
  uVar20 = (uint)bRam0141c448;
  puStackY_53c = PTR____gxx_personality_sj0_0127c070;
  puStackY_538 = &UNK_01257da0;
  puStackY_530 = &UNK_000672a9;
  bStackY_560 = (bool)extraout_r1_00;
  func_0x00e0bfbc(auStackY_554);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStackY_550 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c448 = 1;
  }
  iVar6 = -1;
  *(bool *)((int)&((UnityEngine_Component *)(iVar11 >> 5))[1].klass + 1) = bStackY_560;
  uStackY_550 = 0xffffffff;
  pSStackY_55c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_550 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_55c,(void *)0x0);
  uStackY_550 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)(iVar11 >> 5),(void *)0x0)
  ;
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    uStackY_550 = 0xffffffff;
    func_0x00e97d5c(&uStackY_568,4);
    uStackY_550 = 0xffffffff;
    iStackY_558 = (*(code *)*puStackY_564)(uStackY_568);
    if (iStackY_558 == 0) {
      uStackY_550 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_570);
      puStackY_584 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_588 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_58c = (undefined4 *)PTR_DAT_0127cf58;
    }
    while( true ) {
      uStackY_550 = uVar20;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_558);
      uStackY_550 = 0xe;
      iVar11 = (*(code *)*puStackY_56c)(uStackY_570);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStackY_550 = 1;
      func_0x00e97d9c(&uStackY_580,0,*puStackY_584,iStackY_558);
      uStackY_550 = 2;
      uVar10 = (*(code *)*puStackY_57c)(uStackY_580);
      uStackY_550 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStackY_588);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_550 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_07;
      }
      uStackY_550 = 5;
      pUStackY_590 = (UnityEngine_GameObject *)pUVar15;
      pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_550 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_550 = 7;
      bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_58c,(void *)0x0);
      uVar23 = CONCAT44(puStackY_584,&uStackY_570);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_550 = 8;
        pUStackY_590 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_590,(void *)0x0);
        if (pSStackY_55c == (System_Collections_ArrayList *)0x0) {
          uStackY_550 = 9;
          func_0x00e899f0();
        }
        uStackY_550 = 10;
        func_0x00e97d5c(&uStackY_578,0x1e,pSStackY_55c);
        uStackY_550 = 0xb;
        (*(code *)*puStackY_574)(uStackY_578,pUStackY_590);
        uVar20 = 0xd;
        uVar23 = CONCAT44(puStackY_584,&uStackY_570);
      }
    }
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    uStackY_550 = 0xffffffff;
    iVar11 = func_0x00e91ac4(iStackY_558,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar11 != 0) {
      uStackY_550 = 0xffffffff;
      func_0x00e97d9c(&uStackY_568,0,*(undefined4 *)puVar3);
      uStackY_550 = 0xffffffff;
      (*(code *)*puStackY_564)(uStackY_568);
    }
    uStackY_550 = 0xffffffff;
    pUVar12 = UnityEngine.GameObject::Find
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
    uStackY_550 = 0xffffffff;
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar5) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
        uStackY_550 = 0xffffffff;
        func_0x00e97f1c();
      }
      iVar6 = -1;
      uStackY_550 = 0xffffffff;
      pSVar9 = System.Type::GetTypeFromHandle
                         ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,
                          (void *)0x0);
      if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_000674e2;
      uStackY_550 = 0xffffffff;
      pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
      if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8)
          ) && (pUVar8 != (UnityEngine_Component *)0x0)) {
        uStackY_550 = 0xffffffff;
        UnityEngine.AudioSource::set_mute((UnityEngine_AudioSource *)pUVar8,bStackY_560,(void *)0x0)
        ;
        goto LAB_000673d8;
      }
    }
    else {
LAB_000673d8:
      iVar6 = -1;
      if (pSStackY_55c != (System_Collections_ArrayList *)0x0) {
        uStackY_550 = 0xffffffff;
        func_0x00e97d5c(&uStackY_568,0x17,pSStackY_55c);
        uStackY_550 = 0xffffffff;
        puStackY_584 = (undefined4 *)(*(code *)*puStackY_564)(uStackY_568);
        puVar4 = PTR_DAT_0127c9a8;
        puVar3 = PTR_DAT_0127c9a4;
        unaff_r8 = (UnityEngine_RaycastHit *)PTR_DAT_0127c388;
        if (0 < (int)puStackY_584) {
          iVar6 = 0;
          puStackY_588 = (undefined4 *)PTR_DAT_0127c750;
          do {
            uStackY_550 = 0xffffffff;
            func_0x00e97d5c(&uStackY_568,0x15,pSStackY_55c);
            uStackY_550 = 0xffffffff;
            uVar10 = (*(code *)*puStackY_564)(uStackY_568,iVar6);
            uStackY_550 = 0xffffffff;
            pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,*puStackY_588);
            if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
              uStackY_550 = 0xffffffff;
              func_0x00e97f1c();
            }
            uStackY_550 = 0xffffffff;
            pSVar9 = System.Type::GetTypeFromHandle
                               ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
            if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_000674d8;
            uStackY_550 = 0xffffffff;
            pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
            if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar4)) ||
               (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_000674d8;
            uStackY_550 = 0xffffffff;
            UnityEngine.AudioSource::set_mute
                      ((UnityEngine_AudioSource *)pUVar8,bStackY_560,(void *)0x0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < (int)puStackY_584);
        }
        func_0x00e0bfa4(auStackY_554);
        return;
      }
    }
LAB_000674d8:
    uStackY_550 = 0xffffffff;
    func_0x00e899f0();
  }
LAB_000674e2:
  uStackY_550 = iVar6;
  func_0x00e899f0();
  uStackY_550 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_550 = 0xffffffff;
  uVar23 = func_0x00e0bfa0();
  pvStackY_630 = (void *)((ulonglong)uVar23 >> 0x20);
  aiStackY_598[0] = extraout_r3_02 << 4;
  aiStackY_598[1] = 0x674ff;
  piStackY_604 = aiStackY_598;
  puStackY_5fc = (undefined1 *)&pUStackY_660;
  uVar20 = (uint)bRam0141c44c;
  puStackY_60c = PTR____gxx_personality_sj0_0127c070;
  puStackY_608 = &UNK_01257dc8;
  puStackY_600 = &UNK_00067799;
  func_0x00e0bfbc(auStackY_624);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStackY_620 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x127);
    *(undefined4 *)PTR_DAT_0127cf5c = uVar10;
    bRam0141c44c = 1;
  }
  iVar11 = -1;
  ((UnityEngine_Component *)uVar23)[1].monitor = pvStackY_630;
  uStackY_620 = 0xffffffff;
  pSStackY_62c = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_620 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_62c,(void *)0x0);
  uStackY_620 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform((UnityEngine_Component *)uVar23,(void *)0x0);
  if (pUVar13 != (UnityEngine_Transform *)0x0) {
    uStackY_620 = 0xffffffff;
    func_0x00e97d5c(&uStackY_638,4);
    uStackY_620 = 0xffffffff;
    iStackY_628 = (*(code *)*puStackY_634)(uStackY_638);
    if (iStackY_628 == 0) {
      uStackY_620 = 0xc;
      uVar23 = func_0x00e899f0();
    }
    else {
      uVar20 = 0xd;
      uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_640);
      puStackY_654 = (undefined4 *)PTR_DAT_0127c754;
      puStackY_658 = (undefined4 *)PTR_DAT_0127ccbc;
      puStackY_65c = (undefined4 *)PTR_DAT_0127cf5c;
    }
    while( true ) {
      uStackY_620 = uVar20;
      func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_628);
      uStackY_620 = 0xe;
      iVar11 = (*(code *)*puStackY_63c)(uStackY_640);
      puVar3 = PTR_DAT_0127c314;
      if (iVar11 == 0) break;
      uStackY_620 = 1;
      func_0x00e97d9c(&uStackY_650,0,*puStackY_654,iStackY_628);
      uStackY_620 = 2;
      uVar10 = (*(code *)*puStackY_64c)(uStackY_650);
      uStackY_620 = 3;
      pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStackY_658);
      if (pUVar15 == (UnityEngine_Object *)0x0) {
        uStackY_620 = 4;
        func_0x00e899f0();
        pUVar15 = extraout_r1_08;
      }
      uStackY_620 = 5;
      pUStackY_660 = (UnityEngine_GameObject *)pUVar15;
      pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
      if (pSVar17 == (System_String *)0x0) {
        uStackY_620 = 6;
        pSVar17 = (System_String *)func_0x00e899f0();
      }
      uStackY_620 = 7;
      bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_65c,(void *)0x0);
      uVar23 = CONCAT44(puStackY_654,&uStackY_640);
      uVar20 = 0xd;
      if (bVar5) {
        uStackY_620 = 8;
        pUStackY_660 = UnityEngine.Component::get_gameObject
                                 ((UnityEngine_Component *)pUStackY_660,(void *)0x0);
        if (pSStackY_62c == (System_Collections_ArrayList *)0x0) {
          uStackY_620 = 9;
          func_0x00e899f0();
        }
        uStackY_620 = 10;
        func_0x00e97d5c(&uStackY_648,0x1e,pSStackY_62c);
        uStackY_620 = 0xb;
        (*(code *)*puStackY_644)(uStackY_648,pUStackY_660);
        uVar20 = 0xd;
        uVar23 = CONCAT44(puStackY_654,&uStackY_640);
      }
    }
    unaff_r8 = (UnityEngine_RaycastHit *)0x0;
    iVar11 = 0x71;
    uStackY_620 = 0xffffffff;
    iVar6 = func_0x00e91ac4(iStackY_628,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar6 != 0) {
      uStackY_620 = 0xffffffff;
      func_0x00e97d9c(&uStackY_638,0,*(undefined4 *)puVar3);
      uStackY_620 = 0xffffffff;
      (*(code *)*puStackY_634)(uStackY_638);
    }
    if (pSStackY_62c != (System_Collections_ArrayList *)0x0) {
      uStackY_620 = 0xffffffff;
      func_0x00e97d5c(&uStackY_638,0x17,pSStackY_62c);
      uStackY_620 = 0xffffffff;
      puStackY_654 = (undefined4 *)(*(code *)*puStackY_634)(uStackY_638);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_RaycastHit *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_654) {
        iVar11 = 0;
        puStackY_658 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_620 = 0xffffffff;
          func_0x00e97d5c(&uStackY_638,0x15,pSStackY_62c);
          uStackY_620 = 0xffffffff;
          uVar10 = (*(code *)*puStackY_634)(uStackY_638,iVar11);
          uStackY_620 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,*puStackY_658);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_620 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_620 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067916;
          uStackY_620 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar4)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067916;
          uStackY_620 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,(float)pvStackY_630,pvStackY_630);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStackY_654);
      }
      func_0x00e0bfa4(auStackY_624);
      return;
    }
LAB_00067916:
    uStackY_620 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_620 = iVar11;
  func_0x00e899f0();
  uStackY_620 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_620 = 0xffffffff;
  func_0x00e0bfa0();
  aiStackY_668[0] = extraout_r3_03 << 4;
  aiStackY_668[1] = 0x6793d;
  piStackY_6d4 = aiStackY_668;
  puStackY_6cc = (undefined1 *)&pUStackY_730;
  uVar20 = (uint)bRam0141c450;
  puStackY_6dc = PTR____gxx_personality_sj0_0127c070;
  puStackY_6d8 = &UNK_01257df0;
  puStackY_6d0 = &UNK_00067bed;
  fStackY_700 = extraout_r1_09;
  func_0x00e0bfbc(auStackY_6f4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e844(0x77);
    *(undefined4 *)PTR_DAT_0127c9a4 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3c);
    *(undefined4 *)PTR_DAT_0127ccbc = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x17);
    *(undefined4 *)PTR_DAT_0127c388 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x77);
    *(undefined4 *)PTR_DAT_0127c9a8 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x126);
    *(undefined4 *)PTR_DAT_0127cf58 = uVar10;
    uStackY_6f0 = 0xffffffff;
    uVar10 = func_0x00e8f1d0(0x128);
    *(undefined4 *)PTR_DAT_0127cf60 = uVar10;
    bRam0141c450 = 1;
  }
  iVar11 = -1;
  ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200))[1].m_UnityRuntimeReferenceData.instanceID
       = (int)fStackY_700;
  uStackY_6f0 = 0xffffffff;
  pSStackY_6fc = (System_Collections_ArrayList *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c98c);
  uStackY_6f0 = 0xffffffff;
  System.Collections.ArrayList::_ctor(pSStackY_6fc,(void *)0x0);
  uStackY_6f0 = 0xffffffff;
  pUVar13 = UnityEngine.Component::get_transform
                      ((UnityEngine_Component *)((int)extraout_r1_09 * 0x200),(void *)0x0);
  if (pUVar13 == (UnityEngine_Transform *)0x0) goto LAB_00067e2e;
  uStackY_6f0 = 0xffffffff;
  func_0x00e97d5c(&uStackY_708,4);
  uStackY_6f0 = 0xffffffff;
  iStackY_6f8 = (*(code *)*puStackY_704)(uStackY_708);
  if (iStackY_6f8 == 0) {
    uStackY_6f0 = 0xc;
    uVar23 = func_0x00e899f0();
  }
  else {
    uVar20 = 0xd;
    uVar23 = CONCAT44(PTR_DAT_0127c754,&uStackY_710);
    puStackY_724 = (undefined4 *)PTR_DAT_0127c754;
    puStackY_728 = (undefined4 *)PTR_DAT_0127ccbc;
    puStackY_72c = (undefined4 *)PTR_DAT_0127cf58;
  }
  while( true ) {
    uStackY_6f0 = uVar20;
    func_0x00e97d9c((int)uVar23,1,*(undefined4 *)((ulonglong)uVar23 >> 0x20),iStackY_6f8);
    uStackY_6f0 = 0xe;
    iVar11 = (*(code *)*puStackY_70c)(uStackY_710);
    puVar3 = PTR_DAT_0127c314;
    if (iVar11 == 0) break;
    uStackY_6f0 = 1;
    func_0x00e97d9c(&uStackY_720,0,*puStackY_724,iStackY_6f8);
    uStackY_6f0 = 2;
    uVar10 = (*(code *)*puStackY_71c)(uStackY_720);
    uStackY_6f0 = 3;
    pUVar15 = (UnityEngine_Object *)func_0x00055ca4(uVar10,*puStackY_728);
    if (pUVar15 == (UnityEngine_Object *)0x0) {
      uStackY_6f0 = 4;
      func_0x00e899f0();
      pUVar15 = extraout_r1_10;
    }
    uStackY_6f0 = 5;
    pUStackY_730 = (UnityEngine_GameObject *)pUVar15;
    pSVar17 = UnityEngine.Object::get_name(pUVar15,(void *)0x0);
    if (pSVar17 == (System_String *)0x0) {
      uStackY_6f0 = 6;
      pSVar17 = (System_String *)func_0x00e899f0();
    }
    uStackY_6f0 = 7;
    bVar5 = System.String::StartsWith(pSVar17,(System_String *)*puStackY_72c,(void *)0x0);
    uVar23 = CONCAT44(puStackY_724,&uStackY_710);
    uVar20 = 0xd;
    if (bVar5) {
      uStackY_6f0 = 8;
      pUStackY_730 = UnityEngine.Component::get_gameObject
                               ((UnityEngine_Component *)pUStackY_730,(void *)0x0);
      if (pSStackY_6fc == (System_Collections_ArrayList *)0x0) {
        uStackY_6f0 = 9;
        func_0x00e899f0();
      }
      uStackY_6f0 = 10;
      func_0x00e97d5c(&uStackY_718,0x1e,pSStackY_6fc);
      uStackY_6f0 = 0xb;
      (*(code *)*puStackY_714)(uStackY_718,pUStackY_730);
      uVar20 = 0xd;
      uVar23 = CONCAT44(puStackY_724,&uStackY_710);
    }
  }
  unaff_r8 = (UnityEngine_RaycastHit *)0x0;
  uStackY_6f0 = 0xffffffff;
  iVar11 = func_0x00e91ac4(iStackY_6f8,*(undefined4 *)PTR_DAT_0127c314);
  if (iVar11 != 0) {
    uStackY_6f0 = 0xffffffff;
    func_0x00e97d9c(&uStackY_708,0,*(undefined4 *)puVar3);
    uStackY_6f0 = 0xffffffff;
    (*(code *)*puStackY_704)(uStackY_708);
  }
  uStackY_6f0 = 0xffffffff;
  pUVar12 = UnityEngine.GameObject::Find
                      ((void *)0x0,*(System_String **)PTR_DAT_0127cf60,(void *)0x0);
  uStackY_6f0 = 0xffffffff;
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar5) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c388 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c388 + 0x60) == 0)) {
      uStackY_6f0 = 0xffffffff;
      func_0x00e97f1c();
    }
    iVar11 = -1;
    uStackY_6f0 = 0xffffffff;
    pSVar9 = System.Type::GetTypeFromHandle
                       ((void *)0x0,(System_RuntimeTypeHandle)*(void **)PTR_DAT_0127c9a4,(void *)0x0
                       );
    if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e2e;
    uStackY_6f0 = 0xffffffff;
    pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
    if (((pUVar8 != (UnityEngine_Component *)0x0) && (pUVar8->klass == *(void **)PTR_DAT_0127c9a8))
       && (pUVar8 != (UnityEngine_Component *)0x0)) {
      uStackY_6f0 = 0xffffffff;
      UnityEngine.AudioSource::set_volume
                ((UnityEngine_AudioSource *)pUVar8,fStackY_700,(void *)fStackY_700);
      goto LAB_00067d20;
    }
  }
  else {
LAB_00067d20:
    iVar11 = -1;
    if (pSStackY_6fc != (System_Collections_ArrayList *)0x0) {
      uStackY_6f0 = 0xffffffff;
      func_0x00e97d5c(&uStackY_708,0x17,pSStackY_6fc);
      uStackY_6f0 = 0xffffffff;
      puStackY_724 = (undefined4 *)(*(code *)*puStackY_704)(uStackY_708);
      puVar4 = PTR_DAT_0127c9a8;
      puVar3 = PTR_DAT_0127c9a4;
      unaff_r8 = (UnityEngine_RaycastHit *)PTR_DAT_0127c388;
      if (0 < (int)puStackY_724) {
        iVar11 = 0;
        puStackY_728 = (undefined4 *)PTR_DAT_0127c750;
        do {
          uStackY_6f0 = 0xffffffff;
          func_0x00e97d5c(&uStackY_708,0x15,pSStackY_6fc);
          uStackY_6f0 = 0xffffffff;
          uVar10 = (*(code *)*puStackY_704)(uStackY_708,iVar11);
          uStackY_6f0 = 0xffffffff;
          pUVar12 = (UnityEngine_GameObject *)func_0x00065ed8(uVar10,*puStackY_728);
          if (((*(byte *)(*(int *)unaff_r8 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)unaff_r8 + 0x60) == 0)) {
            uStackY_6f0 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStackY_6f0 = 0xffffffff;
          pSVar9 = System.Type::GetTypeFromHandle
                             ((void *)0x0,(System_RuntimeTypeHandle)*(void **)puVar3,(void *)0x0);
          if (pUVar12 == (UnityEngine_GameObject *)0x0) goto LAB_00067e24;
          uStackY_6f0 = 0xffffffff;
          pUVar8 = UnityEngine.GameObject::GetComponent(pUVar12,pSVar9,(void *)0x0);
          if (((pUVar8 == (UnityEngine_Component *)0x0) || (pUVar8->klass != *(void **)puVar4)) ||
             (pUVar8 == (UnityEngine_Component *)0x0)) goto LAB_00067e24;
          uStackY_6f0 = 0xffffffff;
          UnityEngine.AudioSource::set_volume
                    ((UnityEngine_AudioSource *)pUVar8,fStackY_700,(void *)fStackY_700);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)puStackY_724);
      }
      func_0x00e0bfa4(auStackY_6f4);
      return;
    }
  }
LAB_00067e24:
  uStackY_6f0 = 0xffffffff;
  func_0x00e899f0();
LAB_00067e2e:
  uStackY_6f0 = iVar11;
  func_0x00e899f0();
  uStackY_6f0 = 0xffffffff;
  func_0x00047c54(unaff_r8);
  uStackY_6f0 = 0xffffffff;
  func_0x00e0bfa0();
  return;
}
