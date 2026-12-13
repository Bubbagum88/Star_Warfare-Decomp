// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void AutoBow__DamageBoothByArmor (AutoBow_o* __this, const MethodInfo* method);
// RVA 0xacb04

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoBow::DamageBoothByArmor(AutoBow *__this,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  PlayerSkill *pPVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  Player *__this_02;
  undefined4 uVar7;
  int iVar8;
  float extraout_r0_02;
  undefined4 *puVar9;
  System_String *pSVar10;
  GameApp *pGVar11;
  UserState *pUVar12;
  void *pvVar13;
  AudioManager *__this_03;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Object *pUVar15;
  GameMode *pGVar16;
  Player *__this_04;
  Enemy *__this_05;
  NetworkManager *__this_06;
  GameWorld *__this_07;
  System_Collections_Hashtable *pSVar17;
  int *piVar18;
  Weapon *__this_08;
  float extraout_r0_03;
  int iVar19;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar20;
  Player *pPVar21;
  System_String *str0;
  uint uVar22;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_Object *unaff_r11;
  void **ppvVar23;
  float extraout_s0;
  float fVar24;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined8 uVar25;
  UnityEngine_Vector2 __this_09;
  UnityEngine_Vector3 UVar26;
  undefined8 extraout_d1;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar31 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar32;
  UnityEngine_Vector3 UVar27;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar33;
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar36 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined4 extraout_s5_03;
  float extraout_s5_04;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  float extraout_s7;
  undefined8 unaff_d8;
  Timer *pTVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 dir;
  UnityEngine_Vector3 axis;
  undefined4 uStackY_338;
  undefined4 *puStackY_334;
  Player *pPStackY_330;
  Player *pPStackY_32c;
  UnityEngine_Object *pUStackY_328;
  void *pvStackY_324;
  uint uStackY_320;
  int iStackY_31c;
  void ****ppppvStackY_318;
  undefined4 uStackY_314;
  undefined1 auStackY_310 [8];
  int iStackY_308;
  int *piStackY_304;
  undefined4 *puStackY_300;
  undefined4 *puStackY_2fc;
  Player *pPStackY_2f8;
  undefined4 uStackY_2f4;
  undefined4 uStackY_2f0;
  undefined4 uStackY_2ec;
  undefined4 uStackY_2e8;
  undefined4 uStackY_2e4;
  undefined4 uStackY_2e0;
  undefined4 uStackY_2dc;
  undefined4 uStackY_2d8;
  undefined4 uStackY_2d4;
  undefined4 uStackY_2d0;
  undefined4 uStackY_2cc;
  undefined4 uStackY_2c8;
  undefined4 uStackY_2c4;
  undefined4 uStackY_2c0;
  undefined4 uStackY_2bc;
  undefined4 *puStackY_2b8;
  undefined1 auStackY_2b4 [4];
  undefined4 uStackY_2b0;
  undefined *puStackY_29c;
  undefined *puStackY_298;
  void ****ppppvStackY_294;
  undefined *puStackY_290;
  undefined1 *puStackY_28c;
  undefined1 auStackY_280 [8];
  void ***pppvStackY_220;
  undefined4 uStackY_21c;
  float fVar40;
  float fVar41;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar42;
  void *in_stack_fffffe04;
  undefined1 auStack_1dc [20];
  UnityEngine_Transform *pUStack_1c8;
  void *apvStack_1c4 [4];
  UnityEngine_Transform UStack_1b4;
  undefined1 auStack_1a4 [16];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [16];
  UnityEngine_Transform UStack_178;
  Player *pPStack_164;
  UnityEngine_ReferenceData UStack_160;
  float fStack_158;
  undefined1 auStack_154 [24];
  UnityEngine_Transform UStack_13c;
  PlayerSkill *pPStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  UnityEngine_Transform UStack_10c;
  undefined4 uStack_fc;
  void *pvStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [24];
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  void *pvStack_c0;
  void *apvStack_bc [2];
  UnityEngine_ReferenceData UStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  UnityEngine_RaycastHit UStack_9c;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  Player *pPStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [8];
  void **ppvStack_30;
  float fStack_2c;
  UnityEngine_Texture UStack_28;
  UnityEngine_Texture *pUStack_18;
  
  Weapon::DamageBoothByArmor((Weapon *)__this,(void *)0x0);
  if (__this->player != (Player *)0x0) {
    unaff_d8._0_4_ = (void *)__this->damage;
    pPVar6 = Player::GetSkills(__this->player,(void *)0x0);
    if (pPVar6 != (PlayerSkill *)0x0) {
      PlayerSkill::GetSkill(pPVar6,0x15,(void *)0x0);
      uVar38 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),0x3f8000003f800000,2);
      uVar38 = FloatVectorMult(unaff_d8,uVar38,2,0x20);
      __this->damage = (float)uVar38;
      return;
    }
  }
  uVar38 = func_0x00e899f0();
  pPVar6 = (PlayerSkill *)((ulonglong)uVar38 >> 0x20);
  pUStack_18 = (UnityEngine_Texture *)0xb0b4f;
  ppvVar23 = &UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
  UStack_28._0_8_ = unaff_d8;
  UStack_28.m_UnityRuntimeReferenceData.instanceID = (int)__this;
  UStack_28.m_UnityRuntimeReferenceData.cachedPtr = (UnityEngine_Texture *)(auStack_50 + 0x48);
  Weapon::GetDamageAfterBoothByArmor((Weapon *)uVar38,pPVar6,(void *)0x0);
  if (pPVar6 != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(pPVar6,0x15,(void *)0x0);
    uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f8000003f800000,2);
    FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),uVar38,2,0x20);
    return;
  }
  __this_02 = (Player *)func_0x00e899f0();
  fStack_2c = 1.014337e-39;
  auStack_50 = (undefined1  [8])unaff_d8;
  ppvStack_30 = ppvVar23;
  if (cRam0141c940 == '\0') {
    uVar7 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar7;
    uVar7 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar7;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uVar7 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar7;
    uVar7 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar7;
    uVar7 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar7;
    uVar7 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar7;
    uVar7 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar7;
  }
  UStack_9c.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_9c.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_9c.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_70 = 0.0;
  fStack_5c = 0.0;
  UStack_9c.m_Normal.y = 0.0;
  fStack_a4 = 0.0;
  fStack_a8 = 0.0;
  UStack_b4.instanceID = 0;
  UStack_b4.cachedPtr = (void *)0x0;
  fStack_60 = 0.0;
  UStack_9c.m_Point.x = 0.0;
  fStack_a0 = 0.0;
  fStack_ac = 0.0;
  UStack_9c.m_Normal.z = UStack_9c.m_Point.y;
  UStack_9c.m_FaceID = (int)UStack_9c.m_Point.z;
  UStack_9c.m_Distance = UStack_9c.m_Normal.x;
  UStack_9c.m_UV.x = UStack_9c.m_Point.y;
  UStack_9c.m_UV.y = UStack_9c.m_Point.z;
  UStack_9c.m_Collider = (UnityEngine_Collider *)UStack_9c.m_Normal.x;
  fStack_6c = UStack_9c.m_Point.y;
  fStack_68 = UStack_9c.m_Point.z;
  pPStack_64 = (Player *)UStack_9c.m_Normal.x;
  if (__this_02->defentOnebyOneScript != (Player *)0x0) {
    func_0x00e97d5c(&fStack_58,4);
    iVar8 = (*(code *)*puStack_54)(fStack_58);
    if (iVar8 != 1) {
      return;
    }
    if ((__this_02->defentOnebyOneScript != (Player *)0x0) &&
       (pPVar6 = Player::GetSkills(__this_02->defentOnebyOneScript,(void *)0x0),
       pPVar6 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(pPVar6,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar8 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar8 = *(int *)unaff_r11;
      }
      iVar19 = *(int *)(iVar8 + 0x50);
      if (extraout_r0_02 <= 0.0) {
        puVar9 = (undefined4 *)(iVar19 + 8);
      }
      else {
        if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar19 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar9 = (undefined4 *)(iVar19 + 0x38);
      }
      if (*(bool *)&__this_02->playerObj != false) {
        return;
      }
      unaff_r8 = (Player *)*puVar9;
      pPVar21 = __this_02->defentOnebyOneScript;
      func_0x00e97d5c(&fStack_58,8,__this_02);
      pSVar10 = (System_String *)(*(code *)*puStack_54)(fStack_58);
      puVar1 = PTR_DAT_0127c380;
      fVar24 = extraout_s0;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar24 = (float)func_0x00e97f1c();
      }
      pSVar10 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar10,(void *)0x0);
      unaff_r10 = __this_02;
      if (pPVar21 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar21,pSVar10,fVar24,(void *)0x3f000000);
        if (!bVar5) {
          iVar8 = *(int *)unaff_r11;
          unaff_r8 = __this_02->defentOnebyOneScript;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar8 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_58,8,__this_02);
          pSVar10 = (System_String *)(*(code *)*puStack_54)(fStack_58);
          fVar24 = extraout_s0_00;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar24 = (float)func_0x00e97f1c();
          }
          pSVar10 = System.String::Concat((void *)0x0,str0,pSVar10,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar10,fVar24,(void *)0x3f000000);
          if (!bVar5) {
            return;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar11 != (GameApp *)0x0) &&
           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0), pUVar12 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar12,__this_02->maxCombo,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_70 = 0.0;
          }
          else {
            _memset(&fStack_70,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = *(Player **)&__this_02->seatID;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_bc,__this_02->weaponList);
            unaff_d8._0_4_ = apvStack_bc[0];
            iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = __this_02;
            if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
              auVar28._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_c4,__this_02->weaponList);
              auVar28._8_8_ = extraout_d1;
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = pvStack_c0;
              uVar38 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
              uStack_cc = 0;
              pvStack_d0 = (void *)0x0;
              auVar30._0_8_ = FloatVectorSub(uVar38,auVar29._0_8_,2,0x20);
              auVar30._8_8_ = extraout_d1;
              uStack_c8 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar30._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_d0);
              if (unaff_r10 != (Player *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_e8 + 0xc),auVar30._0_12_,unaff_r10);
                if (__this_02->weapon != (Weapon *)0x0) {
                  UVar26 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_e8,__this_02->weapon);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar26 = UnityEngine.Vector3::op_Subtraction(&fStack_f4,UVar26,b,(void *)0x0);
                  fStack_a0 = fStack_ec;
                  fStack_a8 = fStack_f4;
                  fStack_a4 = fStack_f0;
                  UnityEngine.Vector3::get_normalized
                            (UVar26,&UStack_10c.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_02->weapon != (Weapon *)0x0) {
                    UVar26 = UnityEngine.Transform::get_position(&UStack_10c,__this_02->weapon);
                    UVar26 = UnityEngine.Vector3::op_Multiply(auStack_118,UVar26,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar31._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_124,UVar26,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_fc;
                    __this_00.m_Direction.y =
                         (float)UStack_10c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_00.m_Origin.y = (float)uStack_124;
                    __this_00.m_Origin.x = (float)&fStack_70;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_120;
                    __this_00.m_Direction.x = (float)uStack_120._4_4_;
                    UVar26.y = (float)b_00.y;
                    UVar26.x = (float)extraout_s3_01;
                    UVar26.z = b_00.z;
                    auVar31._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar31._0_12_,UVar26,pvStack_f8);
                    fVar41 = fStack_5c;
                    fVar40 = fStack_60;
                    unaff_r10 = pPStack_64;
                    fVar24 = fStack_68;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar8 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_6c;
                    ray.m_Origin.x = fStack_70;
                    if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
                      auVar31._0_4_ = func_0x00e97f1c();
                      auVar31._4_12_ = extraout_var;
                      iVar8 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_9c;
                    iVar8 = *(int *)(iVar8 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar8 + 0x10);
                    uVar7 = 0x447a0000;
                    uVar42 = 0;
                    pvVar13 = (void *)(1 << (*(uint *)(iVar8 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar8 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar8 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar40;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar41;
                    ray.m_Origin.z = fVar24;
                    pPVar21 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar31._0_4_,0x447a0000,pvVar13);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar40;
                      __this_01.m_Normal.y = (float)pPVar21;
                      __this_01.m_FaceID = (int)fVar41;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar7;
                      __this_01.m_UV.y = (float)pvVar13;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar42;
                      __this_01.m_Point.y = (float)&UStack_9c;
                      __this_01.m_Point.x = (float)&UStack_13c.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe04);
                    }
                    else {
                      if (__this_02->weapon == (Weapon *)0x0) goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_13c,auVar31._0_4_,auVar31._4_4_,auVar31._8_4_,
                                 __this_02->weapon);
                      fStack_128 = (float)UStack_13c.m_UnityRuntimeReferenceData.instanceID;
                      UStack_13c.m_UnityRuntimeReferenceData.cachedPtr = UStack_13c.klass;
                      pPStack_12c = UStack_13c.monitor;
                    }
                    __this_02->speedBooth = fStack_128;
                    ((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x =
                         (float)UStack_13c.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02->playerSkill = pPStack_12c;
                    __this_03 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this_02->defentOnebyOneScript != (Player *)0x0) &&
                        (pUVar14 = Player::GetTransform(__this_02->defentOnebyOneScript,(void *)0x0)
                        , pUVar14 != (UnityEngine_Transform *)0x0)) &&
                       (UVar26 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_154 + 0xc),pUVar14),
                       __this_03 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_03,*(System_String **)PTR_DAT_0127d48c,UVar26,
                                 (void *)auStack_154._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8._0_4_ = (void *)0x40a00000;
                      unaff_d8._4_4_ = (void *)0x40a00000;
                      pPVar21 = (Player *)0x0;
                      puVar9 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar21,
                            __this_02->lastUpdateNearestPointTimer != (Timer *)0x0) {
                        UVar26 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_154,
                                            __this_02->lastUpdateNearestPointTimer);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar26 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_160,UVar26,b_01,(void *)0x0);
                        fStack_ac = fStack_158;
                        UStack_b4 = UStack_160;
                        UnityEngine.Vector3::get_normalized
                                  (UVar26,&UStack_178.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pPStack_164;
                        pUVar15 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar15 != (UnityEngine_Object *)0x0) {
                          if (pUVar15->klass != *(void **)puVar2) {
                            pUVar15 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar15;
                        }
                        if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                        UVar26 = UnityEngine.Transform::get_position
                                           (&UStack_178,__this_02->lastUpdateNearestPointTimer);
                        UVar32 = UnityEngine.Quaternion::LookRotation
                                           (auStack_188,UVar26,(void *)0x0);
                        UVar33.x = UVar32.w;
                        UVar33.y = (float)extraout_s4_02;
                        UVar33.w = (float)extraout_s6;
                        UVar33.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar32._0_12_,UVar33,
                                               UStack_178.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar27 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
                        uVar38 = FixedToFP(CONCAT44(pPVar21,pPVar21),0,0,0,0x20);
                        uVar38 = FloatVectorMult(uVar38,0x40a0000040a00000,2,0x20);
                        uVar25 = FloatVectorSub(0x40a0000040a00000,uVar38,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar25,4);
                        axis.y = UVar27.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_1a4,(float)uVar25,axis,(void *)0x0);
                        pUVar14 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                        UVar33 = UnityEngine.Transform::get_rotation(&UStack_1b4,pUVar14);
                        UVar32.y = (float)extraout_s5_03;
                        UVar32.x = (float)extraout_s4_03;
                        UVar32.z = (float)extraout_s6_00;
                        UVar32.w = extraout_s7;
                        UVar32 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1c4,UVar33,UVar32,(void *)0x0);
                        if (unaff_r10 == (Player *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar32,apvStack_1c4[0]);
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar14 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar21;
                        if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                        auVar34._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1dc + 0xc),pUVar14);
                        auVar34._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (Player *)0x0) break;
                        unaff_r10->mSpine = pUStack_1c8;
                        unaff_r10->playerSkill = (PlayerSkill *)auStack_1dc._12_4_;
                        unaff_r10->speedBooth = (float)auStack_1dc._16_4_;
                        unaff_r10->mArms = __this_02->bagUVOffsetScript;
                        unaff_r10->mWeapon = (UnityEngine_Transform *)__this_02->ikSolver;
                        unaff_r10->mHead = __this_02->mWeapon;
                        unaff_r10->powerCDTimer = (void *)0x41000000;
                        auVar35._4_12_ = auVar34._4_12_;
                        auVar35._0_4_ = (float)__this_02->bossCash;
                        uVar38 = FPToFixed(auVar35._0_8_,0,0,3,0x20);
                        unaff_r10->itemAssistEffectObj = (UnityEngine_GameObject *)uVar38;
                        ((UnityEngine_Vector3 *)&unaff_r10->showDefentTimer)->x = 1.82169e-44;
                        pTVar37 = (Timer *)((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x;
                        pUVar12 = (UserState *)__this_02->playerSkill;
                        unaff_r10->speed = (float)__this_02->speedBooth;
                        unaff_r10->lastUpdateNearestPointTimer = pTVar37;
                        unaff_r10->userState = pUVar12;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pUVar12 = GameApp::GetUserState(pGVar11,(void *)0x0),
                           pUVar12 == (UserState *)0x0)) break;
                        iVar8 = UserState::GetWeaponBagIndex
                                          (pUVar12,(Weapon *)__this_02,(void *)0x0);
                        *(char *)((int)&unaff_r10->monsterCash + 1) = (char)iVar8;
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                           pGVar16 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar16,(void *)0x0);
                        if (bVar5) {
                          __this_04 = GetAimPlayer((AutoBow *)__this_02,method_00);
                          unaff_r10->defentScript = __this_04;
                          if (__this_04 != (Player *)0x0) {
                            Player::GetUserID(__this_04,(void *)0x0);
                          }
                        }
                        else {
                          __this_05 = GetAimEnemy((AutoBow *)__this_02,method_00);
                          unaff_r10->defentObj = (UnityEngine_GameObject *)__this_05;
                          if (__this_05 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_05,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          func_0x00e97f1c();
                        }
                        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar11 == (GameApp *)0x0) ||
                           (pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0),
                           pGVar16 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar16,(void *)0x0);
                        if (bVar5) {
                          if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1dc,
                                     __this_02->lastUpdateNearestPointTimer);
                          unaff_r11 = (UnityEngine_Object *)unaff_r10->playerSkill;
                          unaff_r10 = (Player *)func_0x00e919f4(*puVar9);
                          auVar36._4_12_ = extraout_var_00;
                          auVar36._0_4_ = extraout_s0_01;
                          dir.x = extraout_var_00._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar36._0_12_,dir,
                                     auStack_1dc._0_4_,(void *)auStack_1dc._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            func_0x00e97f1c();
                          }
                          pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar11 == (GameApp *)0x0) ||
                             (__this_06 = GameApp::GetNetworkManager(pGVar11,(void *)0x0),
                             __this_06 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_06,unaff_r10,(void *)0x0);
                        }
                        pPVar21 = (Player *)((int)&pPVar21->klass + 1);
                        if (2 < (int)pPVar21) {
                          *(bool *)&__this_02->playerObj = true;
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
LAB_000b14ce:
  iVar8 = func_0x00e899f0();
  uStackY_21c = 0xb14d3;
  puStackY_28c = auStackY_310;
  pvVar13 = (void *)0x141c948;
  uVar22 = (uint)bRam0141c948;
  puStackY_29c = PTR____gxx_personality_sj0_0127c070;
  puStackY_298 = &UNK_01258828;
  puStackY_290 = &UNK_000b172f;
  ppppvStackY_294 = &pppvStackY_220;
  auStackY_280 = (undefined1  [8])unaff_d8;
  pppvStackY_220 = &ppvStack_30;
  __Unwind_SjLj_Register(auStackY_2b4);
  if (uVar22 == 0) {
    uVar22 = 0xffffffff;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    uStackY_2b0 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    bRam0141c948 = 1;
  }
  uStackY_2d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2c0 = 0;
  uStackY_2c4 = 0;
  uStackY_2d4 = 0;
  if (*(GameWorld **)(iVar8 + 0x3c) != (GameWorld *)0x0) {
    uStackY_2b0 = 0xffffffff;
    iStackY_308 = iVar8;
    pvVar13 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar8 + 0x3c),(void *)0x0);
    uStackY_2b0 = 0xffffffff;
    uVar22 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_2b0 = 0xffffffff;
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar38 = FixedToFP(CONCAT44(uVar22,uVar22),0,0,0,0x20);
    uStackY_2b0 = 0xffffffff;
    uVar39 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
    __this_09 = (UnityEngine_Vector2)FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
    uVar38 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_09,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&uStackY_2c4);
    if (pvVar13 != (void *)0x0) {
      uStackY_2b0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2e4,pvVar13);
      uStackY_2d4 = uStackY_2e4;
      uStackY_2d0 = uStackY_2e0;
      uStackY_2cc = uStackY_2dc;
      uStackY_2c8 = uStackY_2d8;
      puStackY_2fc = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_300 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_304 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_2b0 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2d4,(void *)*puStackY_2fc);
          if (!bVar5) {
            pPStackY_2f8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_2b0 = 9;
          pPStackY_2f8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2d4,(void *)*puStackY_300);
        } while (pPStackY_2f8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_304 + 0xad) & 1) != 0) && (*(int *)(*piStackY_304 + 0x60) == 0)) {
          uStackY_2b0 = 1;
          func_0x00e97f1c();
        }
        uStackY_2b0 = 2;
        pGVar11 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar11 == (GameApp *)0x0) {
          uStackY_2b0 = 3;
          pGVar11 = (GameApp *)func_0x00e899f0();
        }
        uStackY_2b0 = 4;
        pGVar16 = GameApp::GetGameMode(pGVar11,(void *)0x0);
        if (pGVar16 == (GameMode *)0x0) {
          uStackY_2b0 = 5;
          pGVar16 = (GameMode *)func_0x00e899f0();
        }
        uStackY_2b0 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar16,(void *)0x0);
        if (bVar5) {
          uStackY_2b0 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2f8,*(Player **)(iStackY_308 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2f8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar22 = 1;
      uStackY_2f4 = uStackY_2d4;
      uStackY_2f0 = uStackY_2d0;
      uStackY_2ec = uStackY_2cc;
      uStackY_2e8 = uStackY_2c8;
      uStackY_2b0 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar8 != 0) {
        uStackY_2b0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_2bc,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_2b0 = 0xffffffff;
        (*(code *)*puStackY_2b8)(uStackY_2bc);
        __Unwind_SjLj_Unregister(auStackY_2b4);
        return;
      }
    }
    iVar8 = -1;
    uStackY_2b0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2b0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_2b0 = 0xffffffff;
  uVar38 = __Unwind_SjLj_Resume();
  iVar19 = (int)((ulonglong)uVar38 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar13;
  uStackY_314 = 0xb1815;
  pPStackY_330 = unaff_r8;
  pPStackY_32c = unaff_r10;
  pUStackY_328 = unaff_r11;
  pvStackY_324 = pvVar13;
  uStackY_320 = uVar22;
  iStackY_31c = iVar8;
  ppppvStackY_318 = &pppvStackY_220;
  if (cRam0141c944 == '\0') {
    uVar7 = func_0x00e8e7f8(8,iVar19,iVar19 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar7;
    uVar7 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar7;
    uVar7 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar7;
    cRam0141c944 = '\x01';
  }
  __this_07 = *(GameWorld **)((int)uVar38 + 0x3c);
  if ((__this_07 != (GameWorld *)0x0) &&
     (pSVar17 = GameWorld::GetEnemies(__this_07,(void *)0x0),
     pSVar17 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_338,0x17,pSVar17);
    uVar7 = (*(code *)*puStackY_334)(uStackY_338);
    uVar42 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar42);
    iVar8 = func_0x00e860a0(uVar42,uVar7);
    func_0x00e97d5c(&uStackY_338,0x1c,pSVar17);
    iVar19 = (*(code *)*puStackY_334)(uStackY_338);
    if (iVar19 != 0) {
      func_0x00e97d9c(&uStackY_338,3,*(undefined4 *)PTR_DAT_0127d288);
      (*(code *)*puStackY_334)(uStackY_338,iVar8,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar8 != 0) {
        uVar22 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar8 + 0xc) <= (int)uVar22) {
            return;
          }
          if (*(uint *)(iVar8 + 0xc) <= uVar22) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = *(undefined4 *)(iVar8 + 0x10 + uVar22 * 4);
          func_0x00e97d5c(&uStackY_338,0x1e,pSVar17);
          piVar18 = (int *)(*(code *)*puStackY_334)(uStackY_338,uVar7);
          if (piVar18 == (int *)0x0) break;
          uVar20 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar18 + 0xa8) < uVar20) ||
              (*(int *)(*(int *)(*piVar18 + 0x58) + uVar20 * 4 + -4) != *(int *)puVar1)) ||
             (piVar18 == (int *)0x0)) break;
          if ((char)piVar18[0x72] != '\0') {
            return;
          }
          uVar22 = uVar22 + 1;
        }
      }
    }
  }
  __this_08 = (Weapon *)func_0x00e899f0();
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_08->lastAttackTime = extraout_r0_03;
  Weapon::SetLastAttackTimeShared(__this_08,(void *)0x0);
  __this_08->attacked = false;
  return;
}
