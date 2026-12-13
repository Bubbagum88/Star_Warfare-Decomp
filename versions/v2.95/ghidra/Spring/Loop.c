// Spring - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spring__Loop (Spring_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xd49b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spring::Loop(Spring *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Quaternion rhs;
  UnityEngine_Quaternion rhs_00;
  UnityEngine_Quaternion rhs_01;
  UnityEngine_Quaternion rhs_02;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined4 uVar10;
  int iVar11;
  PlayerSkill *__this_02;
  float extraout_r0;
  undefined4 *puVar12;
  System_String *pSVar13;
  GameApp *pGVar14;
  UserState *pUVar15;
  void *pvVar16;
  UnityEngine_Object *pUVar17;
  Player *pPVar18;
  UnityEngine_Transform *pUVar19;
  ProjectileScript *__this_03;
  GameMode *pGVar20;
  Player *pPVar21;
  Enemy *__this_04;
  PlayerFireRocketRequest *__this_05;
  NetworkManager *__this_06;
  AudioManager *__this_07;
  int iVar22;
  void *method_00;
  uint extraout_r3;
  Player *pPVar23;
  System_String *str0;
  Player *unaff_r8;
  UnityEngine_Object *original;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar25;
  UnityEngine_Vector2 __this_08;
  UnityEngine_Vector3 UVar29;
  undefined8 extraout_d1;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar37 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar38;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  UnityEngine_Vector3 UVar30;
  UnityEngine_Vector3 UVar31;
  UnityEngine_Vector3 UVar32;
  UnityEngine_Vector3 UVar33;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar39;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar42 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  undefined4 extraout_s4_07;
  undefined4 extraout_s4_08;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  undefined4 extraout_s5_04;
  undefined4 extraout_s5_05;
  undefined4 extraout_s5_06;
  undefined4 extraout_s5_07;
  float extraout_s5_08;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s6_01;
  undefined4 extraout_s6_02;
  undefined4 extraout_s6_03;
  undefined4 extraout_s6_04;
  float extraout_s7;
  float extraout_s7_00;
  float extraout_s7_01;
  float extraout_s7_02;
  float extraout_s7_03;
  undefined8 unaff_d8;
  undefined8 uVar43;
  undefined8 uVar44;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  UnityEngine_Vector3 axis_00;
  UnityEngine_Vector3 axis_01;
  UnityEngine_Vector3 axis_02;
  UnityEngine_Vector3 axis_03;
  undefined1 auStackY_3d0 [8];
  int iStackY_3c8;
  int *piStackY_3c4;
  undefined4 *puStackY_3c0;
  undefined4 *puStackY_3bc;
  Player *pPStackY_3b8;
  undefined4 uStackY_3b4;
  undefined4 uStackY_3b0;
  undefined4 uStackY_3ac;
  undefined4 uStackY_3a8;
  undefined4 uStackY_3a4;
  undefined4 uStackY_3a0;
  undefined4 uStackY_39c;
  undefined4 uStackY_398;
  undefined4 uStackY_394;
  undefined4 uStackY_390;
  undefined4 uStackY_38c;
  undefined4 uStackY_388;
  undefined4 uStackY_384;
  undefined4 uStackY_380;
  undefined4 uStackY_37c;
  undefined4 *puStackY_378;
  undefined1 auStackY_374 [4];
  undefined4 uStackY_370;
  undefined *puStackY_35c;
  undefined *puStackY_358;
  undefined1 **ppuStackY_354;
  undefined *puStackY_350;
  undefined1 *puStackY_34c;
  undefined8 uStackY_340;
  undefined1 *puStackY_2e0;
  undefined4 uStackY_2dc;
  float fVar45;
  float fVar46;
  float fVar47;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar48;
  void *in_stack_fffffd44;
  undefined1 auStack_298 [20];
  float fStack_284;
  void *apvStack_280 [4];
  UnityEngine_Transform UStack_270;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [12];
  void *apvStack_244 [4];
  UnityEngine_Transform UStack_234;
  undefined1 auStack_224 [16];
  undefined1 auStack_214 [12];
  void *apvStack_208 [4];
  UnityEngine_Transform UStack_1f8;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [12];
  void *apvStack_1cc [4];
  UnityEngine_Transform UStack_1bc;
  undefined1 auStack_1ac [16];
  undefined1 auStack_19c [12];
  void *apvStack_190 [4];
  UnityEngine_Transform UStack_180;
  undefined1 auStack_170 [16];
  undefined1 auStack_160 [12];
  undefined1 auStack_154 [16];
  UnityEngine_Transform UStack_144;
  Player *pPStack_134;
  UnityEngine_ReferenceData UStack_12c;
  float fStack_124;
  undefined1 auStack_120 [20];
  float fStack_10c;
  UnityEngine_Transform UStack_108;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [12];
  UnityEngine_Transform UStack_e4;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined8 uStack_cc;
  float fStack_c4;
  undefined1 auStack_c0 [24];
  void *pvStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [4];
  void *pvStack_98;
  void *apvStack_94 [2];
  UnityEngine_ReferenceData UStack_8c;
  float fStack_84;
  undefined8 uStack_80;
  float fStack_78;
  undefined1 auStack_74 [44];
  ulonglong uStack_48;
  undefined8 uStack_40;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  
  if (cRam0141cbbc == '\0') {
    uVar10 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar10;
    uVar10 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar10;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uVar10 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar10;
    uVar10 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar10;
    uVar10 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar10;
    uVar10 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar10;
    uVar10 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar10;
    uVar10 = func_0x00e8f1d0(0x466);
    *(undefined4 *)PTR_DAT_0127d5a0 = uVar10;
    uVar10 = func_0x00e8f1d0(0x63b);
    cRam0141cbbc = '\x01';
    *(undefined4 *)PTR_DAT_0127d5d0 = uVar10;
  }
  auStack_74._32_4_ = 0.0;
  auStack_74._36_4_ = 0.0;
  auStack_74._40_4_ = 0.0;
  uStack_48 = 0;
  uStack_40._0_4_ = 0.0;
  uStack_40._4_4_ = 0.0;
  fStack_34 = 0.0;
  auStack_74._16_4_ = 0.0;
  auStack_74._20_4_ = 0.0;
  auStack_74._24_4_ = 0.0;
  auStack_74._28_4_ = 0.0;
  uStack_80._0_4_ = 0.0;
  uStack_80._4_4_ = 0.0;
  UStack_8c.instanceID = 0;
  UStack_8c.cachedPtr = (void *)0x0;
  fStack_38 = 0.0;
  auStack_74._0_4_ = 0.0;
  auStack_74._4_4_ = 0.0;
  auStack_74._8_4_ = 0.0;
  auStack_74._12_4_ = 0.0;
  fStack_78 = 0.0;
  fStack_84 = 0.0;
  if (__this->player != (Player *)0x0) {
    func_0x00e97d5c(&fStack_30,4);
    iVar11 = (*(code *)*uStack_2c)(fStack_30);
    if (iVar11 != 1) {
      return;
    }
    if ((__this->player != (Player *)0x0) &&
       (__this_02 = Player::GetSkills(__this->player,(void *)0x0), __this_02 != (PlayerSkill *)0x0))
    {
      PlayerSkill::GetSkill(__this_02,0x1b,(void *)0x0);
      puVar2 = PTR_DAT_0127c980;
      iVar11 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar11 = *(int *)puVar2;
      }
      iVar22 = *(int *)(iVar11 + 0x50);
      if (extraout_r0 <= 0.0) {
        puVar12 = (undefined4 *)(iVar22 + 8);
      }
      else {
        if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar22 = *(int *)(*(int *)puVar2 + 0x50);
        }
        puVar12 = (undefined4 *)(iVar22 + 0x38);
      }
      if (__this->attacked != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar12;
      pPVar23 = __this->player;
      func_0x00e97d5c(&fStack_30,8);
      pSVar13 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
      puVar1 = PTR_DAT_0127c380;
      fVar24 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pSVar13 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar13,(void *)0x0);
      if (pPVar23 != (Player *)0x0) {
        bVar9 = Player::AnimationPlayed(pPVar23,pSVar13,fVar24,(void *)0x3f000000);
        if (!bVar9) {
          iVar11 = *(int *)puVar2;
          unaff_r8 = __this->player;
          if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar11 = *(int *)puVar2;
          }
          str0 = *(System_String **)(*(int *)(iVar11 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_30,8,__this);
          pSVar13 = (System_String *)(*(code *)*uStack_2c)(fStack_30);
          fVar24 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          pSVar13 = System.String::Concat((void *)0x0,str0,pSVar13,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
          bVar9 = Player::AnimationPlayed(unaff_r8,pSVar13,fVar24,(void *)0x3f000000);
          if (!bVar9) {
            return;
          }
        }
        puVar2 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar14 != (GameApp *)0x0) &&
           (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0), pUVar15 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar15,__this->enegyConsume,(void *)0x0);
          bVar9 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)__this->aas,(UnityEngine_Object *)0x0
                             ,(void *)0x0);
          if (bVar9) {
            if (__this->aas == (AlphaAnimationScript *)0x0) goto LAB_000d95b2;
            AlphaAnimationScript::StartAnimation(__this->aas,(void *)0x0);
          }
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            uStack_48 = uStack_48 & 0xffffffff00000000;
          }
          else {
            _memset(&uStack_48,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r8 = (Player *)__this->cameraComponent;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_94,__this->gameCamera);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_94[0]);
            iVar11 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            if (__this->gameCamera != (ThirdPersonStandardCameraScript *)0x0) {
              auVar34._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_9c,__this->gameCamera);
              auVar34._8_8_ = extraout_d1;
              auVar35._4_12_ = auVar34._4_12_;
              auVar35._0_4_ = pvStack_98;
              uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
              uStack_a4 = 0;
              pvStack_a8 = (void *)0x0;
              auVar36._0_8_ = FloatVectorSub(uVar43,auVar35._0_8_,2,0x20);
              auVar36._8_8_ = extraout_d1;
              uStack_a0 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar36._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_a8);
              if (unaff_r8 != (Player *)0x0) {
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_c0 + 0xc),auVar36._0_12_,unaff_r8);
                if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                  UVar29 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_c0,__this->cameraTransform);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar29 = UnityEngine.Vector3::op_Subtraction(&uStack_cc,UVar29,b,(void *)0x0);
                  fStack_78 = fStack_c4;
                  uStack_80._0_4_ = (float)uStack_cc;
                  uStack_80._4_4_ = uStack_cc._4_4_;
                  UnityEngine.Vector3::get_normalized
                            (UVar29,&UStack_e4.m_UnityRuntimeReferenceData.cachedPtr);
                  unaff_r8 = (Player *)auStack_c0._12_4_;
                  if (__this->cameraTransform != (UnityEngine_Transform *)0x0) {
                    UVar29 = UnityEngine.Transform::get_position(&UStack_e4,__this->cameraTransform)
                    ;
                    UVar29 = UnityEngine.Vector3::op_Multiply(auStack_f0,UVar29,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar37._0_12_ =
                         UnityEngine.Vector3::op_Addition
                                   (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,UVar29,b_00,
                                    (void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_d4;
                    __this_00.m_Direction.y = (float)UStack_e4.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.x = (float)&uStack_48;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_f8;
                    __this_00.m_Direction.x = (float)uStack_f8._4_4_;
                    UVar29.y = (float)b_00.y;
                    UVar29.x = (float)extraout_s3_01;
                    UVar29.z = b_00.z;
                    auVar37._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar37._0_12_,UVar29,pvStack_d0);
                    fVar47 = fStack_34;
                    fVar46 = fStack_38;
                    uVar7 = uStack_48;
                    puVar1 = PTR_DAT_0127cc1c;
                    iVar11 = *(int *)PTR_DAT_0127cc1c;
                    fVar24 = (float)uStack_40;
                    fVar45 = uStack_40._4_4_;
                    if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                      auVar37._0_4_ = func_0x00e97f1c();
                      auVar37._4_12_ = extraout_var;
                      iVar11 = *(int *)puVar1;
                    }
                    uVar8 = uStack_48;
                    hitInfo = (UnityEngine_RaycastHit *)auStack_74;
                    iVar11 = *(int *)(iVar11 + 0x50);
                    unaff_r8 = *(Player **)(iVar11 + 0x10);
                    uVar10 = 0x447a0000;
                    uVar48 = 0;
                    pvVar16 = (void *)(1 << (*(uint *)(iVar11 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r8 & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar11 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar11 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar46;
                    ray.m_Direction.x = fVar45;
                    ray.m_Direction.z = fVar47;
                    ray.m_Origin.z = fVar24;
                    uStack_48._0_4_ = (undefined4)uVar7;
                    uStack_48._4_4_ = SUB84(uVar7,4);
                    ray.m_Origin.x = (float)(undefined4)uStack_48;
                    ray.m_Origin.y = (float)uStack_48._4_4_;
                    uStack_48 = uVar8;
                    bVar9 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar37._0_4_,0x447a0000,pvVar16);
                    if (bVar9) {
                      __this_01.m_Normal.z = fVar46;
                      __this_01.m_Normal.y = fVar45;
                      __this_01.m_FaceID = (int)fVar47;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar10;
                      __this_01.m_UV.y = (float)pvVar16;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar48;
                      __this_01.m_Point.y = (float)auStack_74;
                      __this_01.m_Point.x = (float)&UStack_108;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffd44);
                    }
                    else {
                      if (__this->cameraTransform == (UnityEngine_Transform *)0x0)
                      goto LAB_000d95b2;
                      UnityEngine.Transform::TransformPoint
                                ((UnityEngine_Transform *)(auStack_120 + 0xc),auVar37._0_4_,
                                 auVar37._4_4_,auVar37._8_4_,__this->cameraTransform);
                      UStack_108.m_UnityRuntimeReferenceData.instanceID = (int)fStack_10c;
                      UStack_108._0_8_ = auStack_120._12_8_;
                    }
                    (__this->aimTarget).z = (float)UStack_108.m_UnityRuntimeReferenceData.instanceID
                    ;
                    (__this->aimTarget).x = (float)UStack_108.klass;
                    puVar5 = PTR_DAT_0127d5d0;
                    puVar4 = PTR_DAT_0127d5a0;
                    puVar3 = PTR_DAT_0127d25c;
                    puVar1 = PTR_DAT_0127c750;
                    (__this->aimTarget).y = (float)UStack_108.monitor;
                    pPVar23 = (Player *)0x0;
                    puVar12 = (undefined4 *)PTR_DAT_0127d370;
                    while (__this->gunfire != (UnityEngine_Transform *)0x0) {
                      UVar29 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_120,__this->gunfire);
                      b_01.y = (float)extraout_s4_01;
                      b_01.x = (float)extraout_s3_02;
                      b_01.z = extraout_s5_01;
                      UVar29 = UnityEngine.Vector3::op_Subtraction
                                         (&UStack_12c,UVar29,b_01,(void *)0x0);
                      fStack_84 = fStack_124;
                      UStack_8c = UStack_12c;
                      UnityEngine.Vector3::get_normalized
                                (UVar29,&UStack_144.m_UnityRuntimeReferenceData.cachedPtr);
                      unaff_r8 = pPStack_134;
                      pUVar17 = UnityEngine.Resources::Load
                                          ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                      original = (UnityEngine_Object *)0x0;
                      if (pUVar17 != (UnityEngine_Object *)0x0) {
                        if (pUVar17->klass != *(void **)puVar1) {
                          pUVar17 = (UnityEngine_Object *)0x0;
                        }
                        original = pUVar17;
                      }
                      if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                      UVar29 = UnityEngine.Transform::get_position(&UStack_144,__this->gunfire);
                      UVar38 = UnityEngine.Quaternion::LookRotation(auStack_154,UVar29,(void *)0x0);
                      UVar39.x = UVar38.w;
                      UVar39.y = (float)extraout_s4_02;
                      UVar39.w = (float)extraout_s6;
                      UVar39.z = (float)extraout_s5_02;
                      pPVar18 = (Player *)
                                UnityEngine.Object::Instantiate
                                          ((void *)0x0,original,UVar38._0_12_,UVar39,
                                           UStack_144.klass);
                      pPVar21 = (Player *)0x0;
                      if (pPVar18 != (Player *)0x0) {
                        if (pPVar18->klass != *(void **)puVar1) {
                          pPVar18 = (Player *)0x0;
                        }
                        pPVar21 = pPVar18;
                      }
                      iVar11 = *(int *)puVar2;
                      if (((*(byte *)(iVar11 + 0xad) & 1) != 0) && (*(int *)(iVar11 + 0x60) == 0)) {
                        func_0x00e97f1c();
                        iVar11 = *(int *)puVar2;
                      }
                      *(int *)(*(int *)(iVar11 + 0x50) + 4) =
                           *(int *)(*(int *)(iVar11 + 0x50) + 4) + 1;
                      unaff_r8 = pPVar21;
                      switch(pPVar23) {
                      case (Player *)0x0:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar31 = UnityEngine.Vector3::get_up(auStack_160,(void *)0x0);
                        uVar26 = FixedToFP(CONCAT44(iVar11 + 5,iVar11 + 5),0,0,0,0x20);
                        axis_00.z = extraout_s3_04;
                        axis_00.x = (float)SUB84(uVar26,4);
                        axis_00.y = UVar31.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_170,(float)uVar26,axis_00,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_180,pUVar19);
                        rhs_02.y = (float)extraout_s5_04;
                        rhs_02.x = (float)extraout_s4_04;
                        rhs_02.z = (float)extraout_s6_01;
                        rhs_02.w = extraout_s7_00;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_190,UVar38,rhs_02,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_190[0];
                        break;
                      case (Player *)0x1:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar32 = UnityEngine.Vector3::get_up(auStack_19c,(void *)0x0);
                        uVar27 = FixedToFP(CONCAT44(iVar11 + -5,iVar11 + -5),0,0,0,0x20);
                        axis_01.z = extraout_s3_05;
                        axis_01.x = (float)SUB84(uVar27,4);
                        axis_01.y = UVar32.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1ac,(float)uVar27,axis_01,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_1bc,pUVar19);
                        rhs_01.y = (float)extraout_s5_05;
                        rhs_01.x = (float)extraout_s4_05;
                        rhs_01.z = (float)extraout_s6_02;
                        rhs_01.w = extraout_s7_01;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1cc,UVar38,rhs_01,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_1cc[0];
                        break;
                      case (Player *)0x2:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,0,2,(void *)0x0);
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar33 = UnityEngine.Vector3::get_right(auStack_1d8,(void *)0x0);
                        uVar28 = FixedToFP(CONCAT44(iVar11 + 5,iVar11 + 5),0,0,0,0x20);
                        axis_02.z = extraout_s3_06;
                        axis_02.x = (float)SUB84(uVar28,4);
                        axis_02.y = UVar33.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1e8,(float)uVar28,axis_02,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_1f8,pUVar19);
                        rhs_00.y = (float)extraout_s5_06;
                        rhs_00.x = (float)extraout_s4_06;
                        rhs_00.z = (float)extraout_s6_03;
                        rhs_00.w = extraout_s7_02;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_208,UVar38,rhs_00,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_208[0];
                        break;
                      case (Player *)0x3:
                        if (pPVar21 == (Player *)0x0) goto LAB_000d95b2;
                        unaff_r8 = (Player *)
                                   UnityEngine.GameObject::get_transform
                                             ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        UVar29 = UnityEngine.Vector3::get_right(auStack_214,(void *)0x0);
                        axis_03.z = extraout_s3_07;
                        axis_03.x = UVar29.y;
                        axis_03.y = UVar29.z;
                        UnityEngine.Quaternion::AngleAxis(auStack_224,UVar29.x,axis_03,(void *)0x0);
                        pUVar19 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                        if (pUVar19 == (UnityEngine_Transform *)0x0) goto LAB_000d95b2;
                        UVar38 = UnityEngine.Transform::get_rotation(&UStack_234,pUVar19);
                        rhs.y = (float)extraout_s5_07;
                        rhs.x = (float)extraout_s4_07;
                        rhs.z = (float)extraout_s6_04;
                        rhs.w = extraout_s7_03;
                        UVar38 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_244,UVar38,rhs,(void *)0x0);
                        if (unaff_r8 == (Player *)0x0) goto LAB_000d95b2;
                        pvVar16 = apvStack_244[0];
                        break;
                      default:
                        iVar11 = UnityEngine.Random::Range((void *)0x0,-2,0,(void *)0x0);
                        if (pPVar21 != (Player *)0x0) {
                          unaff_r8 = (Player *)
                                     UnityEngine.GameObject::get_transform
                                               ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                          UVar30 = UnityEngine.Vector3::get_right(auStack_250,(void *)0x0);
                          uVar25 = FixedToFP(CONCAT44(iVar11 + -5,iVar11 + -5),0,0,0,0x20);
                          axis.z = extraout_s3_03;
                          axis.x = (float)SUB84(uVar25,4);
                          axis.y = UVar30.z;
                          UnityEngine.Quaternion::AngleAxis
                                    (auStack_260,(float)uVar25,axis,(void *)0x0);
                          pUVar19 = UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                          if (pUVar19 != (UnityEngine_Transform *)0x0) {
                            UVar39 = UnityEngine.Transform::get_rotation(&UStack_270,pUVar19);
                            UVar38.y = (float)extraout_s5_03;
                            UVar38.x = (float)extraout_s4_03;
                            UVar38.z = (float)extraout_s6_00;
                            UVar38.w = extraout_s7;
                            UVar38 = UnityEngine.Quaternion::op_Multiply
                                               (apvStack_280,UVar39,UVar38,(void *)0x0);
                            if (unaff_r8 != (Player *)0x0) {
                              UnityEngine.Transform::set_rotation
                                        ((UnityEngine_Transform *)unaff_r8,UVar38,apvStack_280[0]);
                              goto LAB_000d93c8;
                            }
                          }
                        }
                        goto LAB_000d95b2;
                      }
                      UnityEngine.Transform::set_rotation
                                ((UnityEngine_Transform *)unaff_r8,UVar38,pvVar16);
LAB_000d93c8:
                      unaff_r8 = (Player *)puVar2;
                      if (pPVar21 == (Player *)0x0) break;
                      __this_03 = (ProjectileScript *)
                                  UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                            ((UnityEngine_GameObject *)pPVar21,*(void **)puVar3);
                      pUVar19 = UnityEngine.GameObject::get_transform
                                          ((UnityEngine_GameObject *)pPVar21,(void *)0x0);
                      if (pUVar19 == (UnityEngine_Transform *)0x0) break;
                      auVar40._0_12_ =
                           UnityEngine.Transform::get_forward
                                     ((UnityEngine_Transform *)(auStack_298 + 0xc),pUVar19);
                      auVar40._12_4_ = extraout_s3_08;
                      if (__this_03 == (ProjectileScript *)0x0) break;
                      (__this_03->dir).z = fStack_284;
                      (__this_03->dir).x = (float)auStack_298._12_4_;
                      (__this_03->dir).y = (float)auStack_298._16_4_;
                      __this_03->flySpeed = __this->rocketFlySpeed;
                      __this_03->explodeRadius = __this->bombRange;
                      __this_03->hitForce = __this->hitForce;
                      __this_03->life = __this->life;
                      auVar41._4_12_ = auVar40._4_12_;
                      auVar41._0_4_ = __this->damage;
                      uVar43 = FPToFixed(auVar41._0_8_,0,0,3,0x20);
                      __this_03->damage = (int)uVar43;
                      ProjectileScript::set_GunType(__this_03,0x13,(void *)0x0);
                      fVar24 = (__this->aimTarget).x;
                      fVar45 = (__this->aimTarget).y;
                      (__this_03->targetPos).z = (__this->aimTarget).z;
                      (__this_03->targetPos).x = fVar24;
                      (__this_03->targetPos).y = fVar45;
                      __this_03->NeedReflectTime = 3;
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pUVar15 = GameApp::GetUserState(pGVar14,(void *)0x0),
                         pUVar15 == (UserState *)0x0)) break;
                      iVar11 = UserState::GetWeaponBagIndex(pUVar15,(Weapon *)__this,(void *)0x0);
                      __this_03->bagIndex = (byte)iVar11;
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                         pGVar20 == (GameMode *)0x0)) break;
                      bVar9 = GameMode::IsVSMode(pGVar20,(void *)0x0);
                      if (bVar9) {
                        pPVar21 = GetAimPlayer(__this,method_00);
                        __this_03->trackingPlayer = pPVar21;
                        if (pPVar21 != (Player *)0x0) {
                          Player::GetUserID(pPVar21,(void *)0x0);
                        }
                      }
                      else {
                        __this_04 = GetAimEnemy(__this,method_00);
                        __this_03->trackingEnemy = __this_04;
                        if (__this_04 != (Enemy *)0x0) {
                          Enemy::get_EnemyID(__this_04,(void *)0x0);
                        }
                      }
                      if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                         (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                        func_0x00e97f1c();
                      }
                      pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                      if ((pGVar14 == (GameApp *)0x0) ||
                         (pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0),
                         pGVar20 == (GameMode *)0x0)) break;
                      bVar9 = GameMode::IsMultiPlayer(pGVar20,(void *)0x0);
                      if (bVar9) {
                        unaff_r8 = pPVar23;
                        if (__this->gunfire == (UnityEngine_Transform *)0x0) break;
                        UnityEngine.Transform::get_position
                                  ((UnityEngine_Transform *)auStack_298,__this->gunfire);
                        __this_05 = (PlayerFireRocketRequest *)func_0x00e919f4(*puVar12);
                        auVar42._4_12_ = extraout_var_00;
                        auVar42._0_4_ = extraout_s0_01;
                        dir.x = extraout_var_00._8_4_;
                        dir.y = (float)extraout_s4_08;
                        dir.z = extraout_s5_08;
                        PlayerFireRocketRequest::_ctor
                                  (__this_05,0x28,auVar42._0_12_,dir,auStack_298._0_4_,
                                   (void *)auStack_298._4_4_);
                        if (((*(byte *)(*(int *)puVar2 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar2 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar14 == (GameApp *)0x0) ||
                           (__this_06 = GameApp::GetNetworkManager(pGVar14,(void *)0x0),
                           __this_06 == (NetworkManager *)0x0)) break;
                        NetworkManager::SendRequest(__this_06,__this_05,(void *)0x0);
                      }
                      __this_07 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                      if (__this_07 == (AudioManager *)0x0) break;
                      AudioManager::PlaySound(__this_07,*(System_String **)puVar5,(void *)0x0);
                      pPVar23 = (Player *)((int)&pPVar23->klass + 1);
                      if (4 < (int)pPVar23) {
                        __this->attacked = true;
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
LAB_000d95b2:
  iVar11 = func_0x00e899f0();
  cVar6 = cRam0141cbc4;
  uStackY_2dc = 0xd95b7;
  ppuStackY_354 = &puStackY_2e0;
  puStackY_34c = auStackY_3d0;
  puStackY_35c = PTR____gxx_personality_sj0_0127c070;
  puStackY_358 = &UNK_01258e30;
  puStackY_350 = &UNK_000d9813;
  uStackY_340 = unaff_d8;
  puStackY_2e0 = auStack_74 + 0x6c;
  __Unwind_SjLj_Register(auStackY_374);
  if (cVar6 == '\0') {
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar10;
    uStackY_370 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar10;
    cRam0141cbc4 = '\x01';
  }
  uStackY_390 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_380 = 0;
  uStackY_384 = 0;
  uStackY_394 = 0;
  if (*(GameWorld **)(iVar11 + 0x3c) != (GameWorld *)0x0) {
    uStackY_370 = 0xffffffff;
    iStackY_3c8 = iVar11;
    pvVar16 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar11 + 0x3c),(void *)0x0);
    uStackY_370 = 0xffffffff;
    iVar11 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_370 = 0xffffffff;
    iVar22 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar43 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
    uStackY_370 = 0xffffffff;
    uVar44 = FixedToFP(CONCAT44(iVar22,iVar22),0,0,0,0x20);
    __this_08 = (UnityEngine_Vector2)FloatVectorMult(uVar43,0x3f0000003f000000,2,0x20);
    uVar43 = FloatVectorMult(uVar44,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_08,(float)uVar43,(float)((ulonglong)uVar43 >> 0x20),&uStackY_384);
    if (pvVar16 != (void *)0x0) {
      uStackY_370 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_3a4,pvVar16);
      uStackY_394 = uStackY_3a4;
      uStackY_390 = uStackY_3a0;
      uStackY_38c = uStackY_39c;
      uStackY_388 = uStackY_398;
      puStackY_3bc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_3c0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_3c4 = (int *)PTR_DAT_0127cb14;
LAB_000d976e:
      do {
        do {
          uStackY_370 = 8;
          bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_394,(void *)*puStackY_3bc);
          if (!bVar9) {
            pPStackY_3b8 = (Player *)0x0;
            goto LAB_000d984a;
          }
          uStackY_370 = 9;
          pPStackY_3b8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_394,(void *)*puStackY_3c0);
        } while (pPStackY_3b8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_3c4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_3c4 + 0x60) == 0)) {
          uStackY_370 = 1;
          func_0x00e97f1c();
        }
        uStackY_370 = 2;
        pGVar14 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar14 == (GameApp *)0x0) {
          uStackY_370 = 3;
          pGVar14 = (GameApp *)func_0x00e899f0();
        }
        uStackY_370 = 4;
        pGVar20 = GameApp::GetGameMode(pGVar14,(void *)0x0);
        if (pGVar20 == (GameMode *)0x0) {
          uStackY_370 = 5;
          pGVar20 = (GameMode *)func_0x00e899f0();
        }
        uStackY_370 = 6;
        bVar9 = GameMode::IsTeamMode(pGVar20,(void *)0x0);
        if (bVar9) {
          uStackY_370 = 7;
          bVar9 = Player::IsSameTeam(pPStackY_3b8,*(Player **)(iStackY_3c8 + 0x40),(void *)0x0);
          if (bVar9) goto LAB_000d976e;
        }
      } while (pPStackY_3b8->isAiming == false);
LAB_000d984a:
      unaff_r8 = (Player *)0x0;
      uStackY_3b4 = uStackY_394;
      uStackY_3b0 = uStackY_390;
      uStackY_3ac = uStackY_38c;
      uStackY_3a8 = uStackY_388;
      uStackY_370 = 0xffffffff;
      iVar11 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar11 != 0) {
        uStackY_370 = 0xffffffff;
        func_0x00e97d9c(&uStackY_37c,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_370 = 0xffffffff;
        (*(code *)*puStackY_378)(uStackY_37c);
        __Unwind_SjLj_Unregister(auStackY_374);
        return;
      }
    }
    uStackY_370 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_370 = 0xffffffff;
  func_0x00e899f0();
  uStackY_370 = 0xffffffff;
  func_0x000d4334(unaff_r8);
  uStackY_370 = 0xffffffff;
  __Unwind_SjLj_Resume();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
