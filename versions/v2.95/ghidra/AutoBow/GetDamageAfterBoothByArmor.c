// AutoBow - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float AutoBow__GetDamageAfterBoothByArmor (AutoBow_o* __this, PlayerSkill_o* skill, const MethodInfo* method);
// RVA 0xacb50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AutoBow::GetDamageAfterBoothByArmor(AutoBow *__this,PlayerSkill *skill,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_01;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  bool bVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  Player *__this_02;
  undefined4 uVar6;
  int iVar7;
  PlayerSkill *__this_03;
  float extraout_r0_01;
  undefined4 *puVar8;
  System_String *pSVar9;
  GameApp *pGVar10;
  UserState *pUVar11;
  void *pvVar12;
  AudioManager *__this_04;
  UnityEngine_Transform *pUVar13;
  UnityEngine_Object *pUVar14;
  GameMode *pGVar15;
  Player *__this_05;
  Enemy *__this_06;
  NetworkManager *__this_07;
  GameWorld *__this_08;
  System_Collections_Hashtable *pSVar16;
  int *piVar17;
  Weapon *__this_09;
  float extraout_r0_02;
  int iVar18;
  void *method_00;
  uint extraout_r3;
  int extraout_r3_00;
  uint uVar19;
  Player *pPVar20;
  System_String *str0;
  uint uVar21;
  Player *unaff_r8;
  Player *unaff_r10;
  UnityEngine_Object *unaff_r11;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  undefined8 uVar23;
  UnityEngine_Vector2 __this_10;
  UnityEngine_Vector3 UVar24;
  undefined8 extraout_d1;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar29 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s3_02;
  UnityEngine_Quaternion UVar30;
  UnityEngine_Vector3 UVar25;
  float extraout_s3_03;
  UnityEngine_Quaternion UVar31;
  undefined4 extraout_s3_04;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_03 [12];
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
  undefined4 uStackY_328;
  undefined4 *puStackY_324;
  Player *pPStackY_320;
  Player *pPStackY_31c;
  UnityEngine_Object *pUStackY_318;
  void *pvStackY_314;
  uint uStackY_310;
  int iStackY_30c;
  float **ppfStackY_308;
  undefined4 uStackY_304;
  undefined1 auStackY_300 [8];
  int iStackY_2f8;
  int *piStackY_2f4;
  undefined4 *puStackY_2f0;
  undefined4 *puStackY_2ec;
  Player *pPStackY_2e8;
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
  undefined4 uStackY_2b8;
  undefined4 uStackY_2b4;
  undefined4 uStackY_2b0;
  undefined4 uStackY_2ac;
  undefined4 *puStackY_2a8;
  undefined1 auStackY_2a4 [4];
  undefined4 uStackY_2a0;
  undefined *puStackY_28c;
  undefined *puStackY_288;
  float **ppfStackY_284;
  undefined *puStackY_280;
  undefined1 *puStackY_27c;
  undefined8 uStackY_270;
  float *pfStackY_20c;
  undefined4 uStackY_208;
  float fVar40;
  float fVar41;
  UnityEngine_RaycastHit *hitInfo;
  undefined4 uVar42;
  void *in_stack_fffffe18;
  undefined1 auStack_1c8 [20];
  UnityEngine_Transform *pUStack_1b4;
  void *apvStack_1b0 [4];
  UnityEngine_Transform UStack_1a0;
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [12];
  undefined1 auStack_174 [16];
  UnityEngine_Transform UStack_164;
  Player *pPStack_150;
  UnityEngine_ReferenceData UStack_14c;
  float fStack_144;
  undefined1 auStack_140 [24];
  UnityEngine_Transform UStack_128;
  PlayerSkill *pPStack_118;
  float fStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined1 auStack_104 [12];
  UnityEngine_Transform UStack_f8;
  undefined4 uStack_e8;
  void *pvStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined1 auStack_d4 [24];
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  void *pvStack_ac;
  void *apvStack_a8 [2];
  UnityEngine_ReferenceData UStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  UnityEngine_RaycastHit UStack_88;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  Player *pPStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 *puStack_40;
  float fStack_1c;
  undefined4 uStack_18;
  
  Weapon::GetDamageAfterBoothByArmor((Weapon *)__this,skill,(void *)0x0);
  if (skill != (PlayerSkill *)0x0) {
    PlayerSkill::GetSkill(skill,0x15,(void *)0x0);
    uVar38 = FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f8000003f800000,2);
    uVar38 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),uVar38,2,0x20);
    return (float)uVar38;
  }
  __this_02 = (Player *)func_0x00e899f0();
  uStack_18 = 1.014337e-39;
  fStack_1c = (float)((int)register0x00000054 + -8);
  if (cRam0141c940 == '\0') {
    uVar6 = func_0x00e8e7f8(0xc2);
    *(undefined4 *)PTR_DAT_0127c980 = uVar6;
    uVar6 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar6;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uVar6 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar6;
    uVar6 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar6;
    uVar6 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar6;
    uVar6 = func_0x00e8e7f8(0x376);
    *(undefined4 *)PTR_DAT_0127d370 = uVar6;
    uVar6 = func_0x00e8e864(0x800001d3);
    *(undefined4 *)PTR_DAT_0127d25c = uVar6;
    uVar6 = func_0x00e8f1d0(0x60e);
    *(undefined4 *)PTR_DAT_0127d48c = uVar6;
    uVar6 = func_0x00e8f1d0(0x463);
    cRam0141c940 = '\x01';
    *(undefined4 *)PTR_DAT_0127d3dc = uVar6;
  }
  UStack_88.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_88.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_88.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_5c = 0.0;
  fStack_48 = 0.0;
  UStack_88.m_Normal.y = 0.0;
  fStack_90 = 0.0;
  fStack_94 = 0.0;
  UStack_a0.instanceID = 0;
  UStack_a0.cachedPtr = (void *)0x0;
  fStack_4c = 0.0;
  UStack_88.m_Point.x = 0.0;
  fStack_8c = 0.0;
  fStack_98 = 0.0;
  UStack_88.m_Normal.z = UStack_88.m_Point.y;
  UStack_88.m_FaceID = (int)UStack_88.m_Point.z;
  UStack_88.m_Distance = UStack_88.m_Normal.x;
  UStack_88.m_UV.x = UStack_88.m_Point.y;
  UStack_88.m_UV.y = UStack_88.m_Point.z;
  UStack_88.m_Collider = (UnityEngine_Collider *)UStack_88.m_Normal.x;
  fStack_58 = UStack_88.m_Point.y;
  fStack_54 = UStack_88.m_Point.z;
  pPStack_50 = (Player *)UStack_88.m_Normal.x;
  if (__this_02->defentOnebyOneScript != (Player *)0x0) {
    func_0x00e97d5c(&fStack_44,4);
    iVar7 = (*(code *)*puStack_40)(fStack_44);
    if (iVar7 != 1) {
      return extraout_s0;
    }
    if ((__this_02->defentOnebyOneScript != (Player *)0x0) &&
       (__this_03 = Player::GetSkills(__this_02->defentOnebyOneScript,(void *)0x0),
       __this_03 != (PlayerSkill *)0x0)) {
      PlayerSkill::GetSkill(__this_03,0x1b,(void *)0x0);
      unaff_r11 = (UnityEngine_Object *)PTR_DAT_0127c980;
      iVar7 = *(int *)PTR_DAT_0127c980;
      if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar7 = *(int *)unaff_r11;
      }
      iVar18 = *(int *)(iVar7 + 0x50);
      fVar22 = extraout_r0_01;
      if (extraout_r0_01 <= 0.0) {
        puVar8 = (undefined4 *)(iVar18 + 8);
      }
      else {
        if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
          fVar22 = (float)func_0x00e97f1c();
          iVar18 = *(int *)(*(int *)unaff_r11 + 0x50);
        }
        puVar8 = (undefined4 *)(iVar18 + 0x38);
      }
      if (*(bool *)&__this_02->playerObj != false) {
        return fVar22;
      }
      unaff_r8 = (Player *)*puVar8;
      pPVar20 = __this_02->defentOnebyOneScript;
      func_0x00e97d5c(&fStack_44,8,__this_02);
      pSVar9 = (System_String *)(*(code *)*puStack_40)(fStack_44);
      puVar1 = PTR_DAT_0127c380;
      fVar22 = extraout_s0_00;
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        fVar22 = (float)func_0x00e97f1c();
      }
      pSVar9 = System.String::Concat((void *)0x0,(System_String *)unaff_r8,pSVar9,(void *)0x0);
      unaff_r10 = __this_02;
      if (pPVar20 != (Player *)0x0) {
        bVar5 = Player::AnimationPlayed(pPVar20,pSVar9,fVar22,(void *)0x3f000000);
        if (!bVar5) {
          iVar7 = *(int *)unaff_r11;
          unaff_r8 = __this_02->defentOnebyOneScript;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)unaff_r11;
          }
          str0 = *(System_String **)(*(int *)(iVar7 + 0x50) + 0xc);
          func_0x00e97d5c(&fStack_44,8,__this_02);
          pSVar9 = (System_String *)(*(code *)*puStack_40)(fStack_44);
          fVar22 = extraout_s0_01;
          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
            fVar22 = (float)func_0x00e97f1c();
          }
          pSVar9 = System.String::Concat((void *)0x0,str0,pSVar9,(void *)0x0);
          if (unaff_r8 == (Player *)0x0) goto LAB_000b14ce;
          bVar5 = Player::AnimationPlayed(unaff_r8,pSVar9,fVar22,(void *)0x3f000000);
          if (!bVar5) {
            return fVar22;
          }
        }
        puVar1 = PTR_DAT_0127cb14;
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if ((pGVar10 != (GameApp *)0x0) &&
           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0), pUVar11 != (UserState *)0x0)) {
          UserState::UseEnegy(pUVar11,__this_02->maxCombo,(void *)0x0);
          if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
            fStack_5c = 0.0;
          }
          else {
            _memset(&fStack_5c,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
          }
          if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
            unaff_r10 = *(Player **)&__this_02->seatID;
            ThirdPersonStandardCameraScript::get_ReticlePosition
                      ((ThirdPersonStandardCameraScript *)apvStack_a8,__this_02->weaponList);
            unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),apvStack_a8[0]);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            unaff_r8 = __this_02;
            if (__this_02->weaponList != (ThirdPersonStandardCameraScript *)0x0) {
              auVar26._0_8_ =
                   ThirdPersonStandardCameraScript::get_ReticlePosition
                             ((ThirdPersonStandardCameraScript *)auStack_b0,__this_02->weaponList);
              auVar26._8_8_ = extraout_d1;
              auVar27._4_12_ = auVar26._4_12_;
              auVar27._0_4_ = pvStack_ac;
              uVar38 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uStack_b8 = 0;
              pvStack_bc = (void *)0x0;
              auVar28._0_8_ = FloatVectorSub(uVar38,auVar27._0_8_,2,0x20);
              auVar28._8_8_ = extraout_d1;
              uStack_b4 = 0;
              UnityEngine.Vector3::_ctor
                        (auVar28._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_bc);
              if (unaff_r10 != (Player *)0x0) {
                unaff_r11 = (UnityEngine_Object *)0x0;
                UnityEngine.Camera::ScreenToWorldPoint
                          ((UnityEngine_Camera *)(auStack_d4 + 0xc),auVar28._0_12_,unaff_r10);
                if (__this_02->weapon != (Weapon *)0x0) {
                  UVar24 = UnityEngine.Transform::get_position
                                     ((UnityEngine_Transform *)auStack_d4,__this_02->weapon);
                  b.y = (float)extraout_s4;
                  b.x = (float)extraout_s3;
                  b.z = extraout_s5;
                  UVar24 = UnityEngine.Vector3::op_Subtraction(&fStack_e0,UVar24,b,(void *)0x0);
                  fStack_8c = fStack_d8;
                  fStack_94 = fStack_e0;
                  fStack_90 = fStack_dc;
                  UnityEngine.Vector3::get_normalized
                            (UVar24,&UStack_f8.m_UnityRuntimeReferenceData.cachedPtr);
                  if (__this_02->weapon != (Weapon *)0x0) {
                    UVar24 = UnityEngine.Transform::get_position(&UStack_f8,__this_02->weapon);
                    UVar24 = UnityEngine.Vector3::op_Multiply(auStack_104,UVar24,d,(void *)0x0);
                    b_00.y = (float)extraout_s4_00;
                    b_00.x = (float)extraout_s3_00;
                    b_00.z = extraout_s5_00;
                    auVar29._0_12_ =
                         UnityEngine.Vector3::op_Addition(&uStack_110,UVar24,b_00,(void *)0x0);
                    __this_00.m_Direction.z = (float)uStack_e8;
                    __this_00.m_Direction.y = (float)UStack_f8.m_UnityRuntimeReferenceData.cachedPtr
                    ;
                    __this_00.m_Origin.y = (float)uStack_110;
                    __this_00.m_Origin.x = (float)&fStack_5c;
                    __this_00.m_Origin.z = (float)(undefined4)uStack_10c;
                    __this_00.m_Direction.x = (float)uStack_10c._4_4_;
                    UVar24.y = (float)b_00.y;
                    UVar24.x = (float)extraout_s3_01;
                    UVar24.z = b_00.z;
                    auVar29._12_4_ = extraout_s3_01;
                    UnityEngine.Ray::_ctor(__this_00,auVar29._0_12_,UVar24,pvStack_e4);
                    fVar41 = fStack_48;
                    fVar40 = fStack_4c;
                    unaff_r10 = pPStack_50;
                    fVar22 = fStack_54;
                    puVar2 = PTR_DAT_0127cc1c;
                    iVar7 = *(int *)PTR_DAT_0127cc1c;
                    ray.m_Origin.y = fStack_58;
                    ray.m_Origin.x = fStack_5c;
                    if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
                      auVar29._0_4_ = func_0x00e97f1c();
                      auVar29._4_12_ = extraout_var;
                      iVar7 = *(int *)puVar2;
                    }
                    hitInfo = &UStack_88;
                    iVar7 = *(int *)(iVar7 + 0x50);
                    unaff_r8 = (Player *)0x447a0000;
                    unaff_r11 = *(UnityEngine_Object **)(iVar7 + 0x10);
                    uVar6 = 0x447a0000;
                    uVar42 = 0;
                    pvVar12 = (void *)(1 << (*(uint *)(iVar7 + 0x24) & 0x1f) |
                                       1 << ((uint)unaff_r11 & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 4) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 0xc) & 0x1f) |
                                       1 << (*(uint *)(iVar7 + 8) & 0x1f) |
                                      1 << (*(uint *)(iVar7 + 0x40) & 0x1f));
                    ray.m_Direction.y = fVar40;
                    ray.m_Direction.x = (float)unaff_r10;
                    ray.m_Direction.z = fVar41;
                    ray.m_Origin.z = fVar22;
                    pPVar20 = unaff_r10;
                    bVar5 = UnityEngine.Physics::Raycast
                                      ((void *)0x0,ray,hitInfo,auVar29._0_4_,0x447a0000,pvVar12);
                    if (bVar5) {
                      __this_01.m_Normal.z = fVar40;
                      __this_01.m_Normal.y = (float)pPVar20;
                      __this_01.m_FaceID = (int)fVar41;
                      __this_01.m_Distance = (float)hitInfo;
                      __this_01.m_UV.x = (float)uVar6;
                      __this_01.m_UV.y = (float)pvVar12;
                      __this_01.m_Collider = (UnityEngine_Collider *)uVar42;
                      __this_01.m_Point.y = (float)&UStack_88;
                      __this_01.m_Point.x = (float)&UStack_128.m_UnityRuntimeReferenceData.cachedPtr
                      ;
                      __this_01.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                      __this_01.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                      UnityEngine.RaycastHit::get_point(__this_01,in_stack_fffffe18);
                    }
                    else {
                      if (__this_02->weapon == (Weapon *)0x0) goto LAB_000b14ce;
                      UnityEngine.Transform::TransformPoint
                                (&UStack_128,auVar29._0_4_,auVar29._4_4_,auVar29._8_4_,
                                 __this_02->weapon);
                      fStack_114 = (float)UStack_128.m_UnityRuntimeReferenceData.instanceID;
                      UStack_128.m_UnityRuntimeReferenceData.cachedPtr = UStack_128.klass;
                      pPStack_118 = UStack_128.monitor;
                    }
                    __this_02->speedBooth = fStack_114;
                    ((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x =
                         (float)UStack_128.m_UnityRuntimeReferenceData.cachedPtr;
                    __this_02->playerSkill = pPStack_118;
                    __this_04 = AudioManager::GetInstance((void *)0x0,(void *)0x0);
                    if (((__this_02->defentOnebyOneScript != (Player *)0x0) &&
                        (pUVar13 = Player::GetTransform(__this_02->defentOnebyOneScript,(void *)0x0)
                        , pUVar13 != (UnityEngine_Transform *)0x0)) &&
                       (UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)(auStack_140 + 0xc),pUVar13),
                       __this_04 != (AudioManager *)0x0)) {
                      AudioManager::PlaySoundAt
                                (__this_04,*(System_String **)PTR_DAT_0127d48c,UVar24,
                                 (void *)auStack_140._12_4_);
                      puVar4 = PTR_DAT_0127d3dc;
                      puVar3 = PTR_DAT_0127d25c;
                      puVar2 = PTR_DAT_0127c750;
                      unaff_d8 = 0x40a0000040a00000;
                      pPVar20 = (Player *)0x0;
                      puVar8 = (undefined4 *)PTR_DAT_0127d370;
                      while (unaff_r8 = pPVar20,
                            __this_02->lastUpdateNearestPointTimer != (Timer *)0x0) {
                        UVar24 = UnityEngine.Transform::get_position
                                           ((UnityEngine_Transform *)auStack_140,
                                            __this_02->lastUpdateNearestPointTimer);
                        b_01.y = (float)extraout_s4_01;
                        b_01.x = (float)extraout_s3_02;
                        b_01.z = extraout_s5_01;
                        UVar24 = UnityEngine.Vector3::op_Subtraction
                                           (&UStack_14c,UVar24,b_01,(void *)0x0);
                        fStack_98 = fStack_144;
                        UStack_a0 = UStack_14c;
                        UnityEngine.Vector3::get_normalized
                                  (UVar24,&UStack_164.m_UnityRuntimeReferenceData.cachedPtr);
                        unaff_r10 = pPStack_150;
                        pUVar14 = UnityEngine.Resources::Load
                                            ((void *)0x0,*(System_String **)puVar4,(void *)0x0);
                        unaff_r11 = (UnityEngine_Object *)0x0;
                        if (pUVar14 != (UnityEngine_Object *)0x0) {
                          if (pUVar14->klass != *(void **)puVar2) {
                            pUVar14 = (UnityEngine_Object *)0x0;
                          }
                          unaff_r11 = pUVar14;
                        }
                        if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                        UVar24 = UnityEngine.Transform::get_position
                                           (&UStack_164,__this_02->lastUpdateNearestPointTimer);
                        UVar30 = UnityEngine.Quaternion::LookRotation
                                           (auStack_174,UVar24,(void *)0x0);
                        UVar31.x = UVar30.w;
                        UVar31.y = (float)extraout_s4_02;
                        UVar31.w = (float)extraout_s6;
                        UVar31.z = (float)extraout_s5_02;
                        unaff_r11 = UnityEngine.Object::Instantiate
                                              ((void *)0x0,unaff_r11,UVar30._0_12_,UVar31,
                                               UStack_164.klass);
                        if (((unaff_r11 == (UnityEngine_Object *)0x0) ||
                            (unaff_r11->klass != *(void **)puVar2)) ||
                           (unaff_r11 == (UnityEngine_Object *)0x0)) break;
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::get_transform
                                              ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        UVar25 = UnityEngine.Vector3::get_up(auStack_180,(void *)0x0);
                        uVar38 = FixedToFP(CONCAT44(pPVar20,pPVar20),0,0,0,0x20);
                        uVar38 = FloatVectorMult(uVar38,0x40a0000040a00000,2,0x20);
                        uVar23 = FloatVectorSub(0x40a0000040a00000,uVar38,2,0x20);
                        axis.z = extraout_s3_03;
                        axis.x = (float)SUB84(uVar23,4);
                        axis.y = UVar25.z;
                        UnityEngine.Quaternion::AngleAxis
                                  (auStack_190,(float)uVar23,axis,(void *)0x0);
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = (Player *)0x0;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        UVar31 = UnityEngine.Transform::get_rotation(&UStack_1a0,pUVar13);
                        UVar30.y = (float)extraout_s5_03;
                        UVar30.x = (float)extraout_s4_03;
                        UVar30.z = (float)extraout_s6_00;
                        UVar30.w = extraout_s7;
                        UVar30 = UnityEngine.Quaternion::op_Multiply
                                           (apvStack_1b0,UVar31,UVar30,(void *)0x0);
                        if (unaff_r10 == (Player *)0x0) break;
                        UnityEngine.Transform::set_rotation
                                  ((UnityEngine_Transform *)unaff_r10,UVar30,apvStack_1b0[0]);
                        unaff_r10 = (Player *)
                                    UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                              ((UnityEngine_GameObject *)unaff_r11,*(void **)puVar3)
                        ;
                        pUVar13 = UnityEngine.GameObject::get_transform
                                            ((UnityEngine_GameObject *)unaff_r11,(void *)0x0);
                        unaff_r8 = pPVar20;
                        if (pUVar13 == (UnityEngine_Transform *)0x0) break;
                        auVar32._0_12_ =
                             UnityEngine.Transform::get_forward
                                       ((UnityEngine_Transform *)(auStack_1c8 + 0xc),pUVar13);
                        auVar32._12_4_ = extraout_s3_04;
                        if (unaff_r10 == (Player *)0x0) break;
                        unaff_r10->mSpine = pUStack_1b4;
                        unaff_r10->playerSkill = (PlayerSkill *)auStack_1c8._12_4_;
                        unaff_r10->speedBooth = (float)auStack_1c8._16_4_;
                        unaff_r10->mArms = __this_02->bagUVOffsetScript;
                        unaff_r10->mWeapon = (UnityEngine_Transform *)__this_02->ikSolver;
                        unaff_r10->mHead = __this_02->mWeapon;
                        unaff_r10->powerCDTimer = (void *)0x41000000;
                        auVar33._4_12_ = auVar32._4_12_;
                        auVar33._0_4_ = (float)__this_02->bossCash;
                        auVar34._8_8_ = auVar32._8_8_;
                        auVar34._0_8_ = FPToFixed(auVar33._0_8_,0,0,3,0x20);
                        unaff_r10->itemAssistEffectObj = (UnityEngine_GameObject *)auVar34._0_8_;
                        ((UnityEngine_Vector3 *)&unaff_r10->showDefentTimer)->x = 1.82169e-44;
                        pTVar37 = (Timer *)((UnityEngine_Vector3 *)&__this_02->showDefentTimer)->x;
                        pUVar11 = (UserState *)__this_02->playerSkill;
                        unaff_r10->speed = (float)__this_02->speedBooth;
                        unaff_r10->lastUpdateNearestPointTimer = pTVar37;
                        unaff_r10->userState = pUVar11;
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          auVar34._0_4_ = func_0x00e97f1c();
                          auVar34._4_12_ = extraout_var_00;
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pUVar11 = GameApp::GetUserState(pGVar10,(void *)0x0),
                           pUVar11 == (UserState *)0x0)) break;
                        iVar7 = UserState::GetWeaponBagIndex
                                          (pUVar11,(Weapon *)__this_02,(void *)0x0);
                        *(char *)((int)&unaff_r10->monsterCash + 1) = (char)iVar7;
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsVSMode(pGVar15,(void *)0x0);
                        if (bVar5) {
                          __this_05 = GetAimPlayer((AutoBow *)__this_02,method_00);
                          unaff_r10->defentScript = __this_05;
                          if (__this_05 != (Player *)0x0) {
                            Player::GetUserID(__this_05,(void *)0x0);
                          }
                        }
                        else {
                          __this_06 = GetAimEnemy((AutoBow *)__this_02,method_00);
                          unaff_r10->defentObj = (UnityEngine_GameObject *)__this_06;
                          if (__this_06 != (Enemy *)0x0) {
                            Enemy::get_EnemyID(__this_06,(void *)0x0);
                          }
                        }
                        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                           (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                          auVar34._0_4_ = func_0x00e97f1c();
                          auVar34._4_12_ = extraout_var_01;
                        }
                        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                        if ((pGVar10 == (GameApp *)0x0) ||
                           (pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0),
                           pGVar15 == (GameMode *)0x0)) break;
                        bVar5 = GameMode::IsMultiPlayer(pGVar15,(void *)0x0);
                        fVar22 = auVar34._0_4_;
                        if (bVar5) {
                          if (__this_02->lastUpdateNearestPointTimer == (Timer *)0x0) break;
                          UnityEngine.Transform::get_position
                                    ((UnityEngine_Transform *)auStack_1c8,
                                     __this_02->lastUpdateNearestPointTimer);
                          unaff_r11 = (UnityEngine_Object *)unaff_r10->playerSkill;
                          unaff_r10 = (Player *)func_0x00e919f4(*puVar8);
                          auVar35._4_12_ = extraout_var_02;
                          auVar35._0_4_ = extraout_s0_02;
                          dir.x = extraout_var_02._8_4_;
                          dir.y = (float)extraout_s4_04;
                          dir.z = extraout_s5_04;
                          auVar36._0_12_ = auVar35._0_12_;
                          auVar36._12_4_ = dir.x;
                          PlayerFireRocketRequest::_ctor
                                    ((PlayerFireRocketRequest *)unaff_r10,0xd,auVar36._0_12_,dir,
                                     auStack_1c8._0_4_,(void *)auStack_1c8._4_4_);
                          if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
                             (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
                            auVar36._0_4_ = func_0x00e97f1c();
                            auVar36._4_12_ = extraout_var_03;
                          }
                          pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                          if ((pGVar10 == (GameApp *)0x0) ||
                             (__this_07 = GameApp::GetNetworkManager(pGVar10,(void *)0x0),
                             __this_07 == (NetworkManager *)0x0)) break;
                          NetworkManager::SendRequest(__this_07,unaff_r10,(void *)0x0);
                          fVar22 = auVar36._0_4_;
                        }
                        pPVar20 = (Player *)((int)&pPVar20->klass + 1);
                        if (2 < (int)pPVar20) {
                          *(bool *)&__this_02->playerObj = true;
                          return fVar22;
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
  iVar7 = func_0x00e899f0();
  uStackY_208 = 0xb14d3;
  puStackY_27c = auStackY_300;
  pvVar12 = (void *)0x141c948;
  uVar21 = (uint)bRam0141c948;
  puStackY_28c = PTR____gxx_personality_sj0_0127c070;
  puStackY_288 = &UNK_01258828;
  puStackY_280 = &UNK_000b172f;
  ppfStackY_284 = &pfStackY_20c;
  uStackY_270 = unaff_d8;
  pfStackY_20c = &fStack_1c;
  __Unwind_SjLj_Register(auStackY_2a4);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar6;
    uStackY_2a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar6;
    bRam0141c948 = 1;
  }
  uStackY_2c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStackY_2bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStackY_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStackY_2b0 = 0;
  uStackY_2b4 = 0;
  uStackY_2c4 = 0;
  if (*(GameWorld **)(iVar7 + 0x3c) != (GameWorld *)0x0) {
    uStackY_2a0 = 0xffffffff;
    iStackY_2f8 = iVar7;
    pvVar12 = GameWorld::GetRemotePlayers(*(GameWorld **)(iVar7 + 0x3c),(void *)0x0);
    uStackY_2a0 = 0xffffffff;
    uVar21 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    uStackY_2a0 = 0xffffffff;
    iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar38 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
    uStackY_2a0 = 0xffffffff;
    uVar39 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    __this_10 = (UnityEngine_Vector2)FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
    uVar38 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
    UnityEngine.Vector2::_ctor
              (__this_10,(float)uVar38,(float)((ulonglong)uVar38 >> 0x20),&uStackY_2b4);
    if (pvVar12 != (void *)0x0) {
      uStackY_2a0 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStackY_2d4,pvVar12);
      uStackY_2c4 = uStackY_2d4;
      uStackY_2c0 = uStackY_2d0;
      uStackY_2bc = uStackY_2cc;
      uStackY_2b8 = uStackY_2c8;
      puStackY_2ec = (undefined4 *)PTR_DAT_0127cacc;
      puStackY_2f0 = (undefined4 *)PTR_DAT_0127cae0;
      piStackY_2f4 = (int *)PTR_DAT_0127cb14;
LAB_000b168a:
      do {
        do {
          uStackY_2a0 = 8;
          bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStackY_2c4,(void *)*puStackY_2ec);
          if (!bVar5) {
            pPStackY_2e8 = (Player *)0x0;
            goto LAB_000b1766;
          }
          uStackY_2a0 = 9;
          pPStackY_2e8 = (Player *)
                         System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                   (&uStackY_2c4,(void *)*puStackY_2f0);
        } while (pPStackY_2e8 == (Player *)0x0);
        if (((*(byte *)(*piStackY_2f4 + 0xad) & 1) != 0) && (*(int *)(*piStackY_2f4 + 0x60) == 0)) {
          uStackY_2a0 = 1;
          func_0x00e97f1c();
        }
        uStackY_2a0 = 2;
        pGVar10 = GameApp::GetInstance((void *)0x0,(void *)0x0);
        if (pGVar10 == (GameApp *)0x0) {
          uStackY_2a0 = 3;
          pGVar10 = (GameApp *)func_0x00e899f0();
        }
        uStackY_2a0 = 4;
        pGVar15 = GameApp::GetGameMode(pGVar10,(void *)0x0);
        if (pGVar15 == (GameMode *)0x0) {
          uStackY_2a0 = 5;
          pGVar15 = (GameMode *)func_0x00e899f0();
        }
        uStackY_2a0 = 6;
        bVar5 = GameMode::IsTeamMode(pGVar15,(void *)0x0);
        if (bVar5) {
          uStackY_2a0 = 7;
          bVar5 = Player::IsSameTeam(pPStackY_2e8,*(Player **)(iStackY_2f8 + 0x40),(void *)0x0);
          if (bVar5) goto LAB_000b168a;
        }
      } while (pPStackY_2e8->isAiming == false);
LAB_000b1766:
      unaff_r8 = (Player *)0x0;
      uVar21 = 1;
      uStackY_2e4 = uStackY_2c4;
      uStackY_2e0 = uStackY_2c0;
      uStackY_2dc = uStackY_2bc;
      uStackY_2d8 = uStackY_2b8;
      uStackY_2a0 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
      if (iVar7 != 0) {
        uStackY_2a0 = 0xffffffff;
        func_0x00e97d9c(&uStackY_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
        uStackY_2a0 = 0xffffffff;
        (*(code *)*puStackY_2a8)(uStackY_2ac);
        fVar22 = (float)__Unwind_SjLj_Unregister(auStackY_2a4);
        return fVar22;
      }
    }
    iVar7 = -1;
    uStackY_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  uStackY_2a0 = 0xffffffff;
  func_0x00e899f0();
  uStackY_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStackY_2a0 = 0xffffffff;
  uVar38 = __Unwind_SjLj_Resume();
  iVar18 = (int)((ulonglong)uVar38 >> 0x20);
  *(char *)(extraout_r3_00 + 0xc) = (char)pvVar12;
  uStackY_304 = 0xb1815;
  pPStackY_320 = unaff_r8;
  pPStackY_31c = unaff_r10;
  pUStackY_318 = unaff_r11;
  pvStackY_314 = pvVar12;
  uStackY_310 = uVar21;
  iStackY_30c = iVar7;
  ppfStackY_308 = &pfStackY_20c;
  if (cRam0141c944 == '\0') {
    uVar6 = func_0x00e8e7f8(8,iVar18,iVar18 << 8);
    *(undefined4 *)PTR_DAT_0127c370 = uVar6;
    uVar6 = func_0x00e8e7f8(0x16b);
    *(undefined4 *)PTR_DAT_0127d288 = uVar6;
    uVar6 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar6;
    cRam0141c944 = '\x01';
  }
  __this_08 = *(GameWorld **)((int)uVar38 + 0x3c);
  if ((__this_08 != (GameWorld *)0x0) &&
     (pSVar16 = GameWorld::GetEnemies(__this_08,(void *)0x0),
     pSVar16 != (System_Collections_Hashtable *)0x0)) {
    func_0x00e97d5c(&uStackY_328,0x17,pSVar16);
    uVar6 = (*(code *)*puStackY_324)(uStackY_328);
    uVar42 = *(undefined4 *)PTR_DAT_0127c370;
    func_0x00e87108(uVar42);
    iVar7 = func_0x00e860a0(uVar42,uVar6);
    func_0x00e97d5c(&uStackY_328,0x1c,pSVar16);
    iVar18 = (*(code *)*puStackY_324)(uStackY_328);
    if (iVar18 != 0) {
      func_0x00e97d9c(&uStackY_328,3,*(undefined4 *)PTR_DAT_0127d288);
      fVar22 = (float)(*(code *)*puStackY_324)(uStackY_328,iVar7,0);
      puVar1 = PTR_DAT_0127cac4;
      if (iVar7 != 0) {
        uVar21 = 0;
        while( true ) {
          if ((int)*(uint *)(iVar7 + 0xc) <= (int)uVar21) {
            return fVar22;
          }
          if (*(uint *)(iVar7 + 0xc) <= uVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar6 = *(undefined4 *)(iVar7 + 0x10 + uVar21 * 4);
          func_0x00e97d5c(&uStackY_328,0x1e,pSVar16);
          piVar17 = (int *)(*(code *)*puStackY_324)(uStackY_328,uVar6);
          if (piVar17 == (int *)0x0) break;
          uVar19 = (uint)*(byte *)(*(int *)puVar1 + 0xa8);
          if (((*(byte *)(*piVar17 + 0xa8) < uVar19) ||
              (*(int *)(*(int *)(*piVar17 + 0x58) + uVar19 * 4 + -4) != *(int *)puVar1)) ||
             (piVar17 == (int *)0x0)) break;
          if ((char)piVar17[0x72] != '\0') {
            return extraout_s0_03;
          }
          uVar21 = uVar21 + 1;
          fVar22 = extraout_s0_03;
        }
      }
    }
  }
  __this_09 = (Weapon *)func_0x00e899f0();
  fVar22 = UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  __this_09->lastAttackTime = extraout_r0_02;
  Weapon::SetLastAttackTimeShared(__this_09,(void *)0x0);
  __this_09->attacked = false;
  return fVar22;
}
