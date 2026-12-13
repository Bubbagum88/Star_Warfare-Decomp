// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Player__PlayAnimationAllLayers (Player_o* __this, System_String_o* name, int32_t mode, const MethodInfo* method);
// RVA 0x7513c

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffd64 : 0x00079a6a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::PlayAnimationAllLayers(Player *__this,System_String *name,int mode,void *method)

{
  UnityEngine_GameObject **ppUVar1;
  UnityEngine_Matrix4x4 __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Matrix4x4 __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Matrix4x4 lhs;
  UnityEngine_Matrix4x4 __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 lhs_00;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Matrix4x4 __this_08;
  UnityEngine_Matrix4x4 __this_09;
  UnityEngine_Matrix4x4 lhs_01;
  UnityEngine_Matrix4x4 lhs_02;
  UnityEngine_Matrix4x4 lhs_03;
  UnityEngine_Matrix4x4 lhs_04;
  UnityEngine_Matrix4x4 m;
  UnityEngine_Matrix4x4 lhs_05;
  UnityEngine_Matrix4x4 lhs_06;
  UnityEngine_Matrix4x4 m_00;
  UnityEngine_Matrix4x4 lhs_07;
  UnityEngine_Matrix4x4 __this_10;
  UnityEngine_Matrix4x4 __this_11;
  UnityEngine_Matrix4x4 __this_12;
  UnityEngine_Matrix4x4 lhs_08;
  UnityEngine_Matrix4x4 m_01;
  undefined1 auVar2 [48];
  undefined1 auVar3 [48];
  undefined1 auVar4 [48];
  undefined1 auVar5 [48];
  undefined1 auVar6 [48];
  undefined1 auVar7 [48];
  undefined1 auVar8 [48];
  undefined1 auVar9 [48];
  undefined1 auVar10 [48];
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  UnityEngine_Matrix4x4 rhs_01;
  UnityEngine_Matrix4x4 rhs_02;
  UnityEngine_Matrix4x4 rhs_03;
  UnityEngine_Matrix4x4 rhs_04;
  UnityEngine_Matrix4x4 rhs_05;
  UnityEngine_Matrix4x4 rhs_06;
  undefined *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  bool bVar24;
  UnityEngine_Animation *pUVar25;
  UnityEngine_AnimationState *pUVar26;
  UnityEngine_GameObject *pUVar27;
  UnityEngine_Transform *extraout_r0;
  UnityEngine_AnimationClip *pUVar28;
  float extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  LaserCannon *pLVar29;
  undefined4 uVar30;
  int iVar31;
  WeaponAdjuster *pWVar32;
  LaserCannon *pLVar33;
  LaserCannon *pLVar34;
  UnityEngine_Transform *pUVar35;
  void *pvVar36;
  LaserCannon *pLVar37;
  undefined8 *puVar38;
  System_String *name_00;
  void *__this_13;
  void *__this_14;
  void *__this_15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar39;
  undefined4 extraout_r2;
  uint uVar40;
  undefined4 extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  LaserCannon *pLVar41;
  float fVar42;
  LaserCannon *__this_16;
  LaserCannon *pLVar43;
  LaserCannon *pLVar44;
  float in_s0;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float fVar45;
  undefined4 extraout_s0;
  ulonglong uVar46;
  UnityEngine_Vector3 UVar47;
  undefined1 extraout_var [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar50 [16];
  UnityEngine_Vector4 UVar51;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar52;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar53 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  float extraout_s8;
  float extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s10;
  undefined4 extraout_s10_00;
  float extraout_s11;
  float extraout_s11_00;
  undefined8 unaff_d8;
  undefined8 uVar54;
  float fVar55;
  undefined8 unaff_d9;
  float fVar56;
  undefined8 unaff_d10;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 up_00;
  undefined8 uVar57;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 forward_00;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  undefined1 auStackY_664 [128];
  undefined4 uVar58;
  undefined4 uVar59;
  undefined8 in_stack_fffffa30;
  undefined4 in_stack_fffffa38;
  undefined4 in_stack_fffffa3c;
  undefined4 uVar60;
  undefined8 in_stack_fffffa40;
  float in_stack_fffffa48;
  float in_stack_fffffa4c;
  void *in_stack_fffffa50;
  void *in_stack_fffffa54;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  float fStack_590;
  float fStack_58c;
  float fStack_588;
  float fStack_584;
  UnityEngine_Matrix4x4 UStack_580;
  LaserCannon *pLStack_540;
  LaserCannon *pLStack_53c;
  LaserCannon *pLStack_538;
  LaserCannon *pLStack_534;
  LaserCannon *pLStack_530;
  LaserCannon *pLStack_52c;
  System_String ***pppSStack_528;
  undefined4 uStack_524;
  UnityEngine_Camera *pUVar61;
  undefined4 in_stack_fffffae4;
  undefined4 in_stack_fffffae8;
  ThirdPersonStandardCameraScript *pTVar62;
  undefined4 in_stack_fffffaec;
  UnityEngine_Transform *pUVar63;
  void *in_stack_fffffaf0;
  GameConfig *pGVar64;
  void *in_stack_fffffaf4;
  void *in_stack_fffffaf8;
  Player *pPVar65;
  void *pvVar66;
  float in_stack_fffffafc;
  UnityEngine_AudioSource *pUVar67;
  Timer *pTVar68;
  LaserCannon *pLVar69;
  UnityEngine_GameObject *in_stack_fffffb00;
  GameConfig *pGVar70;
  LaserCannon *pLVar71;
  UnityEngine_GameObject *in_stack_fffffb04;
  GameWorld *pGVar72;
  UnityEngine_GameObject *pUVar73;
  UnityEngine_GameObject *in_stack_fffffb08;
  Player *pPVar74;
  UnityEngine_GameObject *pUVar75;
  UnityEngine_Camera *in_stack_fffffb0c;
  UnityEngine_Camera *pUVar76;
  Timer *pTVar77;
  ThirdPersonStandardCameraScript *in_stack_fffffb10;
  ThirdPersonStandardCameraScript *pTVar78;
  ThirdPersonStandardCameraScript *in_stack_fffffb14;
  ThirdPersonStandardCameraScript *pTVar79;
  UnityEngine_Transform *in_stack_fffffb18;
  void *apvStack_3fc [3];
  void *pvStack_3f0;
  float fStack_3ec;
  UnityEngine_GameObject *pUStack_3e8;
  undefined8 uStack_3e0;
  uint uStack_3d8;
  void *apvStack_3d4 [3];
  void *pvStack_3c8;
  void *apvStack_3c4 [3];
  void *pvStack_3b8;
  UnityEngine_Matrix4x4 UStack_3b4;
  UnityEngine_Matrix4x4 UStack_374;
  LaserCannon *pLStack_334;
  void *pvStack_330;
  LaserCannon *pLStack_32c;
  undefined1 auStack_328 [16];
  undefined4 uStack_318;
  undefined4 uStack_314;
  void *apvStack_310 [2];
  int iStack_308;
  UnityEngine_Transform UStack_304;
  void *pvStack_2f4;
  LaserCannon *pLStack_2f0;
  undefined1 auStack_2ec [16];
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  UnityEngine_Transform UStack_2d4;
  LaserCannon *pLStack_2c4;
  LaserCannon *pLStack_2c0;
  undefined1 auStack_2bc [16];
  undefined1 auStack_2ac [20];
  float fStack_298;
  LaserCannon *pLStack_294;
  float fStack_290;
  undefined1 auStack_28c [12];
  float fStack_280;
  undefined1 auStack_27c [12];
  UnityEngine_Transform *pUStack_270;
  UnityEngine_Matrix4x4 UStack_26c;
  UnityEngine_Matrix4x4 UStack_22c;
  void *pvStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  undefined1 auStack_1e0 [12];
  LaserCannon *pLStack_1d4;
  LaserCannon *pLStack_1d0;
  LaserCannon *pLStack_1cc;
  LaserCannon *pLStack_1c8;
  LaserCannon *pLStack_1c4;
  ThirdPersonStandardCameraScript *pTStack_1c0;
  Timer *pTStack_1bc;
  UnityEngine_GameObject *pUStack_1b8;
  UnityEngine_GameObject *pUStack_1b4;
  UnityEngine_GameObject *pUStack_1b0;
  Timer *pTStack_1ac;
  ThirdPersonStandardCameraScript *pTStack_1a8;
  ThirdPersonStandardCameraScript *pTStack_1a4;
  longlong lStack_1a0;
  LaserCannon *pLStack_198;
  LaserCannon *pLStack_194;
  int iStack_190;
  LaserCannon *pLStack_18c;
  LaserCannon *pLStack_188;
  LaserCannon *pLStack_184;
  float fStack_180;
  LaserCannon *pLStack_17c;
  LaserCannon *pLStack_178;
  LaserCannon *pLStack_174;
  float fStack_170;
  LaserCannon *pLStack_16c;
  LaserCannon *pLStack_168;
  LaserCannon *pLStack_164;
  void *pvStack_160;
  LaserCannon *pLStack_15c;
  LaserCannon *pLStack_158;
  LaserCannon *pLStack_154;
  float fStack_150;
  LaserCannon *pLStack_14c;
  LaserCannon *pLStack_148;
  LaserCannon *pLStack_144;
  float fStack_140;
  LaserCannon *pLStack_13c;
  LaserCannon *pLStack_138;
  LaserCannon *pLStack_134;
  float fStack_130;
  LaserCannon *pLStack_12c;
  LaserCannon *pLStack_128;
  LaserCannon *pLStack_124;
  void *pvStack_120;
  LaserCannon *pLStack_11c;
  LaserCannon *pLStack_118;
  LaserCannon *pLStack_114;
  Timer *pTStack_110;
  LaserCannon *pLStack_10c;
  LaserCannon *pLStack_108;
  LaserCannon *pLStack_104;
  int iStack_100;
  LaserCannon *pLStack_fc;
  LaserCannon *pLStack_f8;
  LaserCannon *pLStack_f4;
  WeaponAdjuster *pWStack_f0;
  LaserCannon *pLStack_ec;
  LaserCannon *pLStack_e8;
  LaserCannon *pLStack_e4;
  longlong lStack_e0;
  LaserCannon *pLStack_d8;
  LaserCannon *pLStack_d4;
  LaserCannon *pLStack_d0;
  LaserCannon *pLStack_cc;
  LaserCannon *pLStack_c8;
  LaserCannon *pLStack_c4;
  undefined8 uStack_c0;
  LaserCannon *pLStack_b8;
  LaserCannon *pLStack_b4;
  ThirdPersonStandardCameraScript *pTStack_b0;
  LaserCannon *pLStack_ac;
  LaserCannon *pLStack_a8;
  LaserCannon *pLStack_a4;
  undefined8 uStack_a0;
  System_String **ppSStack_68;
  float fStack_64;
  System_String *pSStack_2c;
  Player *pPStack_28;
  System_String *pSStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar25 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
     pUVar25 != (UnityEngine_Animation *)0x0)) {
    bVar24 = UnityEngine.Animation::IsPlaying(pUVar25,name,(void *)0x0);
    if (bVar24 && mode == 8) {
      return;
    }
    if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar25 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
        pUVar25 != (UnityEngine_Animation *)0x0)) &&
       (pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name,(void *)0x0),
       pUVar26 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar26,mode,(void *)0x0);
      ppUVar1 = &__this->playerObj;
      if (*ppUVar1 != (UnityEngine_GameObject *)0x0) {
        __this = (Player *)0x0;
        pUVar25 = UnityEngine.GameObject::get_animation(*ppUVar1,(void *)0x0);
        if (pUVar25 != (UnityEngine_Animation *)0x0) {
          uStack_18 = 0.0;
          UnityEngine.Animation::CrossFade(pUVar25,name,in_s0,0x3dcccccd,(void *)0x4);
          return;
        }
      }
    }
  }
  uVar57 = func_0x00e899f0();
  fStack_1c = 6.95104e-40;
  pUVar27 = *(UnityEngine_GameObject **)((int)uVar57 + 8);
  pSStack_24 = name;
  fStack_20 = (float)((int)register0x00000054 + -8);
  if ((pUVar27 != (UnityEngine_GameObject *)0x0) &&
     (pUVar25 = UnityEngine.GameObject::get_animation(pUVar27,(void *)0x0),
     pUVar25 != (UnityEngine_Animation *)0x0)) {
    pSStack_2c = pSStack_24;
    pSStack_24 = (System_String *)mode;
    pPStack_28 = __this;
    if (pcRam01423de4 == (code *)0x0) {
      pcRam01423de4 =
           (code *)func_0x00e8c184("UnityEngine.Animation::Internal_StopByName(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004effbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01423de4)(pUVar25,(int)((ulonglong)uVar57 >> 0x20));
    return;
  }
  uVar57 = func_0x00e899f0();
  name_00 = (System_String *)((ulonglong)uVar57 >> 0x20);
  iVar31 = (int)uVar57;
  pPStack_28 = (Player *)0x791d1;
  pSStack_2c = (System_String *)&fStack_20;
  if (((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
      (pUVar25 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
      pUVar25 != (UnityEngine_Animation *)0x0)) &&
     (pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
     pUVar26 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar26,(void *)0x0);
    if ((((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
         (pUVar25 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
         pUVar25 != (UnityEngine_Animation *)0x0)) &&
        (pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
        pUVar26 != (UnityEngine_AnimationState *)0x0)) &&
       (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar26,(void *)0x0),
       pUVar28 != (UnityEngine_AnimationClip *)0x0)) {
      UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
      unaff_d8._0_4_ = (Player *)((float)extraout_r0 / extraout_r0_00);
      unaff_d8._4_4_ = extraout_r0;
      if (((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar25 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
          pUVar25 != (UnityEngine_Animation *)0x0)) &&
         (pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
         pUVar26 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar26,(void *)0x0);
        if (((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
            (pUVar25 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
            pUVar25 != (UnityEngine_Animation *)0x0)) &&
           ((pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
            pUVar26 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar26,(void *)0x0),
            pUVar28 != (UnityEngine_AnimationClip *)0x0)))) {
          uVar46 = FPToFixed(unaff_d8,0,0,3,0x20);
          unaff_d8._4_4_ = (UnityEngine_Transform *)extraout_r0_01;
          unaff_d8._0_4_ = extraout_r0_01;
          UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
          uVar57 = FixedToFP((uVar46 << 0x20) + (uVar46 & 0xffffffff),0,0,0,0x20);
          unaff_d10 = FloatVectorMult(uVar57,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          if ((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
             (pUVar25 = UnityEngine.GameObject::get_animation
                                  (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
             pUVar25 != (UnityEngine_Animation *)0x0)) {
            pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0);
            bVar24 = UnityEngine.TrackedReference::op_Equality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar26,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar24) {
              return;
            }
            if (((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
                (pUVar25 = UnityEngine.GameObject::get_animation
                                     (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
                pUVar25 != (UnityEngine_Animation *)0x0)) &&
               (pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
               pUVar26 != (UnityEngine_AnimationState *)0x0)) {
              UnityEngine.AnimationState::get_speed(pUVar26,(void *)0x0);
              if (((*(UnityEngine_GameObject **)(iVar31 + 8) != (UnityEngine_GameObject *)0x0) &&
                  (pUVar25 = UnityEngine.GameObject::get_animation
                                       (*(UnityEngine_GameObject **)(iVar31 + 8),(void *)0x0),
                  pUVar25 != (UnityEngine_Animation *)0x0)) &&
                 ((pUVar26 = UnityEngine.Animation::get_Item(pUVar25,name_00,(void *)0x0),
                  pUVar26 != (UnityEngine_AnimationState *)0x0 &&
                  (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar26,(void *)0x0),
                  pUVar28 != (UnityEngine_AnimationClip *)0x0)))) {
                FloatVectorSub(unaff_d8,unaff_d10,2,0x20);
                UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
                if (extraout_r0_03 < 0.0) {
                  uVar57 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r2,extraout_r2),2,
                                          0x20);
                  FloatVectorMult(uVar57,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
                  return;
                }
                FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                CONCAT44(extraout_r2,extraout_r2),2,0x20);
                return;
              }
            }
          }
        }
      }
    }
  }
  pLVar29 = (LaserCannon *)func_0x00e899f0();
  fStack_64 = 6.95836e-40;
  uStack_a0 = unaff_d8;
  ppSStack_68 = &pSStack_2c;
  if (cRam0141c554 == '\0') {
    uVar30 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar30;
    uVar30 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar30;
    uVar30 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar30;
    cRam0141c554 = '\x01';
  }
  pLVar33 = (LaserCannon *)PTR_DAT_0127cc68;
  pLStack_18c = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pLStack_188 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_184 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_b0 = (ThirdPersonStandardCameraScript *)0x0;
  pWStack_f0 = (WeaponAdjuster *)0x0;
  iStack_100 = 0;
  pTStack_110 = (Timer *)0x0;
  fStack_130 = 0.0;
  fStack_140 = 0.0;
  fStack_150 = 0.0;
  pvStack_120 = (void *)0x0;
  fStack_170 = 0.0;
  fStack_180 = 0.0;
  iStack_190 = 0;
  lStack_1a0 = ZEXT48(pLStack_18c) << 0x20;
  pLStack_194 = pLStack_184;
  pLStack_198 = pLStack_188;
  iVar31 = *(int *)PTR_DAT_0127cc68;
  uStack_c0 = ZEXT48(pLStack_18c) << 0x20;
  pLStack_b4 = pLStack_184;
  pLStack_b8 = pLStack_188;
  pLStack_d0 = (LaserCannon *)0x0;
  lStack_e0 = ZEXT48(pLStack_18c) << 0x20;
  pLStack_d4 = pLStack_184;
  pLStack_d8 = pLStack_188;
  pvStack_160 = (void *)0x0;
  fVar42 = pLVar29->lastLaserHitInitiatTime;
  pLStack_17c = pLStack_18c;
  pLStack_178 = pLStack_188;
  pLStack_174 = pLStack_184;
  pLStack_16c = pLStack_18c;
  pLStack_168 = pLStack_188;
  pLStack_164 = pLStack_184;
  pLStack_15c = pLStack_18c;
  pLStack_158 = pLStack_188;
  pLStack_154 = pLStack_184;
  pLStack_14c = pLStack_18c;
  pLStack_148 = pLStack_188;
  pLStack_144 = pLStack_184;
  pLStack_13c = pLStack_18c;
  pLStack_138 = pLStack_188;
  pLStack_134 = pLStack_184;
  pLStack_12c = pLStack_18c;
  pLStack_128 = pLStack_188;
  pLStack_124 = pLStack_184;
  pLStack_10c = pLStack_18c;
  pLStack_108 = pLStack_188;
  pLStack_104 = pLStack_184;
  pLStack_fc = pLStack_18c;
  pLStack_f8 = pLStack_188;
  pLStack_f4 = pLStack_184;
  pLStack_ec = pLStack_18c;
  pLStack_e8 = pLStack_188;
  pLStack_e4 = pLStack_184;
  pLStack_cc = pLStack_18c;
  pLStack_c8 = pLStack_188;
  pLStack_c4 = pLStack_184;
  pLStack_ac = pLStack_18c;
  pLStack_a8 = pLStack_188;
  pLStack_a4 = pLStack_184;
  pLStack_11c = pLStack_18c;
  pLStack_118 = pLStack_188;
  pLStack_114 = pLStack_184;
  if (((*(byte *)(iVar31 + 0xad) & 1) != 0) && (*(int *)(iVar31 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar31 = *(int *)pLVar33;
  }
  if (fVar42 != *(float *)(*(int *)(iVar31 + 0x50) + 0xc)) {
    return;
  }
  __this_16 = (LaserCannon *)pLVar29->cameraTransform;
  pLVar41 = (LaserCannon *)&pLStack_d0;
  pLVar34 = __this_16;
  pLVar43 = (LaserCannon *)&lStack_e0;
  pLVar44 = (LaserCannon *)&uStack_c0;
  pLVar37 = pLVar29;
  if (__this_16 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  func_0x00e97d5c((LaserCannon *)auStack_1e0,6,__this_16);
  iVar31 = (**(void **)auStack_1e0._4_4_)(auStack_1e0._0_4_);
  auVar48._12_4_ = 0;
  auVar48._0_12_ = extraout_var;
  auVar48 = auVar48 << 0x20;
  pLVar33 = (LaserCannon *)auStack_1e0;
  if (iVar31 == 8) {
    uVar40 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
    if (((uVar40 <= *(byte *)((int)__this_16->klass + 0xa8)) &&
        (*(int *)(*(int *)((int)__this_16->klass + 0x58) + uVar40 * 4 + -4) ==
         *(int *)PTR_DAT_0127cb6c)) &&
       (bVar24 = LaserCannon::get_IsOverHeat(__this_16,(void *)0x0), bVar24)) {
      return;
    }
    if (__this_16 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  }
  fVar42 = *(float *)&pLVar29[1].attacked;
  pWVar32 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  if (pWVar32 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar55 = pWVar32->angleScaleV;
  pWVar32 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  if (pWVar32 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar56 = pWVar32->angleOffsetV;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_1e0,(void *)0x0,(void *)0x0);
  uVar57 = FloatVectorMult(CONCAT44(SUB84(unaff_d8,4),fVar42),
                           CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar55),2,0x20);
  auVar49._4_12_ = auVar48._4_12_;
  auVar49._0_4_ = 0x3c8efa35;
  uVar57 = FloatVectorAdd(uVar57,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar56),2);
  uVar54 = FloatVectorMult(uVar57,auVar49._0_8_,2,0x20);
  uStack_c0 = CONCAT44(pTStack_1bc,pTStack_1c0);
  pLStack_b4 = (LaserCannon *)pUStack_1b4;
  pLStack_b8 = (LaserCannon *)pUStack_1b8;
  uVar57 = FloatVectorMult(uVar54,0x3f0000003f000000,2,0x20);
  pLVar37 = (LaserCannon *)uVar57;
  lStack_e0 = CONCAT44(auStack_1e0._4_4_,auStack_1e0._0_4_);
  pLStack_d4 = pLStack_1d4;
  pLStack_d8 = (LaserCannon *)auStack_1e0._8_4_;
  pLStack_d0 = pLStack_1d0;
  pLStack_cc = pLStack_1cc;
  pLStack_c8 = pLStack_1c8;
  pLStack_c4 = pLStack_1c4;
  pLVar33 = (LaserCannon *)func_0x00e0c258(pLVar37);
  auVar3._4_4_ = in_stack_fffffae8;
  auVar3._0_4_ = in_stack_fffffae4;
  auVar3._8_4_ = in_stack_fffffaec;
  auVar3._12_4_ = in_stack_fffffaf0;
  auVar3._16_4_ = in_stack_fffffaf4;
  auVar3._20_4_ = in_stack_fffffaf8;
  auVar3._24_4_ = in_stack_fffffafc;
  auVar3._28_4_ = in_stack_fffffb00;
  auVar3._32_4_ = in_stack_fffffb04;
  auVar3._36_4_ = in_stack_fffffb08;
  auVar3._40_4_ = in_stack_fffffb0c;
  auVar3._44_4_ = 0;
  auVar3 = auVar3 << 0x20;
  __this_00.m10 = 0.0;
  __this_00.m00 = (float)&lStack_e0;
  __this_00.m20 = (float)(int)(ZEXT48(pLVar33) << 0x20);
  __this_00.m30 = (float)(int)((ZEXT48(pLVar33) << 0x20) >> 0x20);
  __this_00.m01 = (float)auVar3._0_4_;
  __this_00.m11 = (float)auVar3._4_4_;
  __this_00.m21 = (float)auVar3._8_4_;
  __this_00.m31 = (float)auVar3._12_4_;
  __this_00.m02 = (float)auVar3._16_4_;
  __this_00.m12 = (float)auVar3._20_4_;
  __this_00.m22 = (float)auVar3._24_4_;
  __this_00.m32 = (float)auVar3._28_4_;
  __this_00.m03 = (float)auVar3._32_4_;
  __this_00.m13 = (float)auVar3._36_4_;
  __this_00.m23 = (float)auVar3._40_4_;
  __this_00.m33 = (float)auVar3._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_00,(int)in_stack_fffffb10,(int)in_stack_fffffb14,value,in_stack_fffffb18);
  pLVar34 = (LaserCannon *)func_0x00e0c250(pLVar37);
  auVar50._4_12_ = extraout_var_00;
  auVar50._0_4_ = value_00;
  auVar4._4_4_ = in_stack_fffffae8;
  auVar4._0_4_ = in_stack_fffffae4;
  auVar4._8_4_ = in_stack_fffffaec;
  auVar4._12_4_ = in_stack_fffffaf0;
  auVar4._16_4_ = in_stack_fffffaf4;
  auVar4._20_4_ = in_stack_fffffaf8;
  auVar4._24_4_ = in_stack_fffffafc;
  auVar4._28_4_ = in_stack_fffffb00;
  auVar4._32_4_ = in_stack_fffffb04;
  auVar4._36_4_ = in_stack_fffffb08;
  auVar4._40_4_ = in_stack_fffffb0c;
  auVar4._44_4_ = 0;
  auVar4 = auVar4 << 0x20;
  __this_01.m10 = 0.0;
  __this_01.m00 = (float)&lStack_e0;
  __this_01.m30 = (float)((uint)pLVar34 ^ 0x80000000);
  __this_01.m20 = 1.4013e-45;
  __this_01.m01 = (float)auVar4._0_4_;
  __this_01.m11 = (float)auVar4._4_4_;
  __this_01.m21 = (float)auVar4._8_4_;
  __this_01.m31 = (float)auVar4._12_4_;
  __this_01.m02 = (float)auVar4._16_4_;
  __this_01.m12 = (float)auVar4._20_4_;
  __this_01.m22 = (float)auVar4._24_4_;
  __this_01.m32 = (float)auVar4._28_4_;
  __this_01.m03 = (float)auVar4._32_4_;
  __this_01.m13 = (float)auVar4._36_4_;
  __this_01.m23 = (float)auVar4._40_4_;
  __this_01.m33 = (float)auVar4._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_01,(int)in_stack_fffffb10,(int)in_stack_fffffb14,value_00,in_stack_fffffb18);
  auVar5._4_4_ = in_stack_fffffae8;
  auVar5._0_4_ = in_stack_fffffae4;
  auVar5._8_4_ = in_stack_fffffaec;
  auVar5._12_4_ = in_stack_fffffaf0;
  auVar5._16_4_ = in_stack_fffffaf4;
  auVar5._20_4_ = in_stack_fffffaf8;
  auVar5._24_4_ = in_stack_fffffafc;
  auVar5._28_4_ = in_stack_fffffb00;
  auVar5._32_4_ = in_stack_fffffb04;
  auVar5._36_4_ = in_stack_fffffb08;
  auVar5._40_4_ = in_stack_fffffb0c;
  auVar5._44_4_ = 0;
  auVar5 = auVar5 << 0x20;
  __this_02.m10 = 1.4013e-45;
  __this_02.m00 = (float)&lStack_e0;
  __this_02.m20 = (float)(int)(ZEXT48(pLVar34) << 0x20);
  __this_02.m30 = (float)(int)((ZEXT48(pLVar34) << 0x20) >> 0x20);
  __this_02.m01 = (float)auVar5._0_4_;
  __this_02.m11 = (float)auVar5._4_4_;
  __this_02.m21 = (float)auVar5._8_4_;
  __this_02.m31 = (float)auVar5._12_4_;
  __this_02.m02 = (float)auVar5._16_4_;
  __this_02.m12 = (float)auVar5._20_4_;
  __this_02.m22 = (float)auVar5._24_4_;
  __this_02.m32 = (float)auVar5._28_4_;
  __this_02.m03 = (float)auVar5._32_4_;
  __this_02.m13 = (float)auVar5._36_4_;
  __this_02.m23 = (float)auVar5._40_4_;
  __this_02.m33 = (float)auVar5._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_02,(int)in_stack_fffffb10,(int)in_stack_fffffb14,auVar50._0_4_,in_stack_fffffb18
            );
  auVar6._4_4_ = in_stack_fffffae8;
  auVar6._0_4_ = in_stack_fffffae4;
  auVar6._8_4_ = in_stack_fffffaec;
  auVar6._12_4_ = in_stack_fffffaf0;
  auVar6._16_4_ = in_stack_fffffaf4;
  auVar6._20_4_ = in_stack_fffffaf8;
  auVar6._24_4_ = in_stack_fffffafc;
  auVar6._28_4_ = in_stack_fffffb00;
  auVar6._32_4_ = in_stack_fffffb04;
  auVar6._36_4_ = in_stack_fffffb08;
  auVar6._40_4_ = in_stack_fffffb0c;
  auVar6._44_4_ = 0;
  auVar6 = auVar6 << 0x20;
  __this_03.m10 = 1.4013e-45;
  __this_03.m00 = (float)&lStack_e0;
  __this_03.m30 = (float)pLVar33;
  __this_03.m20 = 1.4013e-45;
  __this_03.m01 = (float)auVar6._0_4_;
  __this_03.m11 = (float)auVar6._4_4_;
  __this_03.m21 = (float)auVar6._8_4_;
  __this_03.m31 = (float)auVar6._12_4_;
  __this_03.m02 = (float)auVar6._16_4_;
  __this_03.m12 = (float)auVar6._20_4_;
  __this_03.m22 = (float)auVar6._24_4_;
  __this_03.m32 = (float)auVar6._28_4_;
  __this_03.m03 = (float)auVar6._32_4_;
  __this_03.m13 = (float)auVar6._36_4_;
  __this_03.m23 = (float)auVar6._40_4_;
  __this_03.m33 = (float)auVar6._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_03,(int)in_stack_fffffb10,(int)in_stack_fffffb14,auVar50._0_4_,in_stack_fffffb18
            );
  pWVar32 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  pLVar41 = (LaserCannon *)0x0;
  if (pWVar32 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fStack_1e8 = 0.0;
  pvStack_1ec = (void *)0x0;
  fStack_1e4 = 0.0;
  UnityEngine.Vector3::_ctor(auVar50._0_12_,auVar50._12_4_,y,z,&pvStack_1ec);
  Util::CreateMatrixPosition(&UStack_22c,__this_13,auVar50._0_12_,pvStack_1ec);
  fVar45 = UStack_22c.m33;
  fVar23 = UStack_22c.m23;
  fVar22 = UStack_22c.m13;
  fVar21 = UStack_22c.m03;
  fVar20 = UStack_22c.m32;
  fVar19 = UStack_22c.m22;
  fVar18 = UStack_22c.m12;
  fVar17 = UStack_22c.m02;
  fVar16 = UStack_22c.m31;
  fVar15 = UStack_22c.m21;
  fVar14 = UStack_22c.m11;
  fVar13 = UStack_22c.m01;
  fVar12 = UStack_22c.m30;
  fVar56 = UStack_22c.m20;
  fVar55 = UStack_22c.m10;
  fVar42 = UStack_22c.m00;
  if ((UnityEngine_Transform *)pLVar29->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_26c,(UnityEngine_Transform *)pLVar29->hitForce,(void *)0x0);
  lhs.m30 = UStack_26c.m30;
  lhs.m20 = UStack_26c.m20;
  lhs.m01 = UStack_26c.m01;
  lhs.m11 = UStack_26c.m11;
  lhs.m21 = UStack_26c.m21;
  lhs.m31 = UStack_26c.m31;
  lhs.m02 = UStack_26c.m02;
  lhs.m12 = UStack_26c.m12;
  lhs.m22 = UStack_26c.m22;
  lhs.m32 = UStack_26c.m32;
  lhs.m03 = UStack_26c.m03;
  lhs.m13 = UStack_26c.m13;
  lhs.m23 = UStack_26c.m23;
  lhs.m33 = UStack_26c.m33;
  lhs.m10 = UStack_26c.m10;
  lhs.m00 = UStack_26c.m00;
  rhs.m10 = fVar55;
  rhs.m00 = fVar42;
  rhs.m20 = fVar56;
  rhs.m30 = fVar12;
  rhs.m01 = fVar13;
  rhs.m11 = fVar14;
  rhs.m21 = fVar15;
  rhs.m31 = fVar16;
  rhs.m02 = fVar17;
  rhs.m12 = fVar18;
  rhs.m22 = fVar19;
  rhs.m32 = fVar20;
  rhs.m03 = fVar21;
  rhs.m13 = fVar22;
  rhs.m23 = fVar23;
  rhs.m33 = fVar45;
  pUVar61 = (UnityEngine_Camera *)UStack_26c.m20;
  pUVar35 = (UnityEngine_Transform *)UStack_26c.m30;
  pTVar62 = (ThirdPersonStandardCameraScript *)UStack_26c.m01;
  pUVar63 = (UnityEngine_Transform *)UStack_26c.m11;
  pGVar64 = (GameConfig *)UStack_26c.m21;
  pLVar37 = (LaserCannon *)UStack_26c.m31;
  pPVar65 = (Player *)UStack_26c.m02;
  pUVar67 = (UnityEngine_AudioSource *)UStack_26c.m12;
  pGVar70 = (GameConfig *)UStack_26c.m22;
  pGVar72 = (GameWorld *)UStack_26c.m32;
  pPVar74 = (Player *)UStack_26c.m03;
  pUVar76 = (UnityEngine_Camera *)UStack_26c.m13;
  pTVar78 = (ThirdPersonStandardCameraScript *)UStack_26c.m23;
  pTVar79 = (ThirdPersonStandardCameraScript *)UStack_26c.m33;
  UnityEngine.Matrix4x4::op_Multiply
            ((UnityEngine_Matrix4x4 *)auStack_2ac,(void *)0x0,lhs,rhs,(void *)0x0);
  pLVar43 = (LaserCannon *)auStack_27c;
  pLVar33 = (LaserCannon *)auStack_28c;
  pLVar44 = (LaserCannon *)(auStack_2ac + 0x10);
  pvStack_120 = (void *)auStack_2ac._0_4_;
  pLStack_11c = (LaserCannon *)auStack_2ac._4_4_;
  pLStack_118 = (LaserCannon *)auStack_2ac._8_4_;
  pLStack_114 = (LaserCannon *)auStack_2ac._12_4_;
  __this_04.m11 = (float)pUVar35;
  __this_04.m01 = (float)pUVar61;
  __this_04.m21 = (float)pTVar62;
  __this_04.m31 = (float)pUVar63;
  __this_04.m02 = (float)pGVar64;
  __this_04.m12 = (float)pLVar37;
  __this_04.m22 = (float)pPVar65;
  __this_04.m32 = (float)pUVar67;
  __this_04.m03 = (float)pGVar70;
  __this_04.m13 = (float)pGVar72;
  __this_04.m23 = (float)pPVar74;
  __this_04.m33 = (float)pUVar76;
  __this_04.m10 = (float)&pvStack_120;
  __this_04.m00 = (float)auStack_2bc;
  __this_04.m20 = 4.2039e-45;
  __this_04.m30 = 0.0;
  UVar51 = UnityEngine.Matrix4x4::GetColumn(__this_04,(int)pTVar78,pTVar79);
  UnityEngine.Vector4::op_Implicit
            (&UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr,UVar51,(void *)0x0);
  func_0x00e97d5c(&UStack_374,6,__this_16);
  iVar31 = (**(code **)UStack_374.m10)(UStack_374.m00);
  pLVar37 = pLStack_2c4;
  pLVar34 = pLVar29;
  pLVar69 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
  pLVar71 = pLStack_2c4;
  if (iVar31 == 10) {
LAB_00079824:
    pLVar41 = __this_16;
    pLVar43 = pLStack_2c0;
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_forward(&UStack_304,(void *)pLVar29->hitForce);
    UnityEngine.Vector3::op_UnaryNegation(apvStack_310,UVar47,(void *)0x0);
    pLVar41 = (LaserCannon *)UStack_304.m_UnityRuntimeReferenceData.instanceID;
    pLVar33 = (LaserCannon *)0x0;
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right
              ((UnityEngine_Transform *)(auStack_328 + 0xc),(void *)pLVar29->hitForce);
    pLVar33 = (LaserCannon *)0x0;
    pLVar44 = pLVar29;
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_328,(void *)pLVar29->hitForce);
    UVar47 = UnityEngine.Vector3::op_UnaryNegation(&pLStack_334,UVar47,(void *)0x0);
    pLVar43 = (LaserCannon *)((int)register0x00000054 + -0x50c);
    up.y = (float)extraout_s4;
    up.x = (float)extraout_s3;
    up.z = extraout_s5;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    pLVar33 = pLStack_334;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_1e0,pLStack_32c,UVar47,up,forward,position,
                       apvStack_310[0]);
    uVar30 = extraout_r3;
    pLStack_2f0 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    UStack_304.m_UnityRuntimeReferenceData.cachedPtr = pLVar33;
    pLVar33 = pLStack_32c;
  }
  else {
    func_0x00e97d5c(auStack_1e0,6,__this_16);
    iVar31 = (**(void **)auStack_1e0._4_4_)(auStack_1e0._0_4_);
    if (iVar31 == 9) goto LAB_00079824;
    func_0x00e97d5c(auStack_1e0,6,__this_16);
    iVar31 = (**(void **)auStack_1e0._4_4_)(auStack_1e0._0_4_);
    if (iVar31 == 0xd) goto LAB_00079824;
    func_0x00e97d5c(auStack_1e0,6,__this_16);
    iVar31 = (**(void **)auStack_1e0._4_4_)(auStack_1e0._0_4_);
    if (iVar31 == 0x28) goto LAB_00079824;
    func_0x00e97d5c(auStack_1e0,6,__this_16);
    iVar31 = (**(void **)auStack_1e0._4_4_)(auStack_1e0._0_4_);
    if (iVar31 == 0x2a) goto LAB_00079824;
    pLVar41 = pLVar29;
    pLVar34 = pLStack_2c0;
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right(&UStack_2d4,(void *)pLVar29->hitForce);
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    pLVar33 = (LaserCannon *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_2ec + 0xc),(void *)pLVar29->hitForce);
    pLVar44 = pLVar29;
    if ((void *)pLVar29->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_2ec,(void *)pLVar29->hitForce);
    UVar47 = UnityEngine.Vector3::op_UnaryNegation
                       (&UStack_304.m_UnityRuntimeReferenceData.cachedPtr,UVar47,(void *)0x0);
    pLVar43 = (LaserCannon *)((int)register0x00000054 + -0x510);
    up_00.y = (float)extraout_s4_00;
    up_00.x = (float)extraout_s3_00;
    up_00.z = extraout_s5_00;
    forward_00.y = (float)extraout_s7_00;
    forward_00.x = (float)extraout_s6_00;
    forward_00.z = extraout_s8_00;
    position_00.y = (float)extraout_s10_00;
    position_00.x = (float)extraout_s9_00;
    position_00.z = extraout_s11_00;
    pLVar33 = pLStack_2f0;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_1e0,pvStack_2f4,UVar47,up_00,forward_00,
                       position_00,UStack_2d4.klass);
    uVar30 = extraout_r3_00;
    pLStack_334 = UStack_2d4.m_UnityRuntimeReferenceData.cachedPtr;
    iStack_308 = UStack_2d4.m_UnityRuntimeReferenceData.instanceID;
    auStack_328._12_4_ = auStack_2ec._12_4_;
    uStack_318 = uStack_2dc;
    uStack_314 = uStack_2d8;
    pvStack_330 = pvStack_2f4;
  }
  __this_05.m01 = (float)auStack_328._12_4_;
  __this_05.m30 = (float)iStack_308;
  __this_05.m11 = (float)uStack_318;
  __this_05.m21 = (float)uStack_314;
  __this_05.m31 = (float)UStack_304.m_UnityRuntimeReferenceData.cachedPtr;
  __this_05.m02 = (float)pvStack_330;
  __this_05.m12 = (float)pLVar33;
  __this_05.m22 = (float)pLVar69;
  __this_05.m32 = (float)pLVar71;
  __this_05.m03 = (float)pLStack_2c0;
  __this_05.m13 = (float)pPVar74;
  __this_05.m23 = (float)pUVar76;
  __this_05.m33 = (float)pTVar78;
  __this_05.m10 = 0.0;
  __this_05.m00 = (float)&pvStack_120;
  __this_05.m20 = (float)uVar30;
  pvStack_120 = (void *)auStack_1e0._0_4_;
  pLStack_11c = (LaserCannon *)auStack_1e0._4_4_;
  pLStack_118 = (LaserCannon *)auStack_1e0._8_4_;
  pLStack_114 = pLStack_1d4;
  UnityEngine.Matrix4x4::get_inverse((UnityEngine_Matrix4x4 *)auStack_1e0,__this_05,pTVar79);
  pLVar41 = (LaserCannon *)auStack_1e0;
  pLVar33 = pLStack_2f0;
  pLVar34 = pLStack_334;
  pLVar44 = pLVar29;
  if ((UnityEngine_Transform *)pLVar29->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_22c,(UnityEngine_Transform *)pLVar29->hitForce,(void *)0x0);
  lhs_00.m30 = (float)pLStack_1d4;
  lhs_00.m20 = (float)auStack_1e0._8_4_;
  lhs_00.m01 = (float)pLStack_1d0;
  lhs_00.m11 = (float)pLStack_1cc;
  lhs_00.m21 = (float)pLStack_1c8;
  lhs_00.m31 = (float)pLStack_1c4;
  lhs_00.m02 = (float)pTStack_1c0;
  lhs_00.m12 = (float)pTStack_1bc;
  lhs_00.m22 = (float)pUStack_1b8;
  lhs_00.m32 = (float)pUStack_1b4;
  lhs_00.m03 = (float)pUStack_1b0;
  lhs_00.m13 = (float)pTStack_1ac;
  lhs_00.m23 = (float)pTStack_1a8;
  lhs_00.m33 = (float)pTStack_1a4;
  lhs_00.m10 = (float)auStack_1e0._4_4_;
  lhs_00.m00 = (float)auStack_1e0._0_4_;
  rhs_00.m10 = UStack_22c.m10;
  rhs_00.m00 = UStack_22c.m00;
  rhs_00.m20 = UStack_22c.m20;
  rhs_00.m30 = UStack_22c.m30;
  rhs_00.m01 = UStack_22c.m01;
  rhs_00.m11 = UStack_22c.m11;
  rhs_00.m21 = UStack_22c.m21;
  rhs_00.m31 = UStack_22c.m31;
  rhs_00.m02 = UStack_22c.m02;
  rhs_00.m12 = UStack_22c.m12;
  rhs_00.m22 = UStack_22c.m22;
  rhs_00.m32 = UStack_22c.m32;
  rhs_00.m03 = UStack_22c.m03;
  rhs_00.m13 = UStack_22c.m13;
  rhs_00.m23 = UStack_22c.m23;
  rhs_00.m33 = UStack_22c.m33;
  pLVar33 = pLStack_1d4;
  pLVar37 = pLStack_1d0;
  pLVar41 = pLStack_1cc;
  pLVar44 = pLStack_1c8;
  pLVar43 = pLStack_1c4;
  pTVar62 = pTStack_1c0;
  pTVar68 = pTStack_1bc;
  pUVar27 = pUStack_1b8;
  pUVar73 = pUStack_1b4;
  pUVar75 = pUStack_1b0;
  pTVar77 = pTStack_1ac;
  pTVar78 = pTStack_1a8;
  pTVar79 = pTStack_1a4;
  pUVar35 = (UnityEngine_Transform *)UStack_22c.m00;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_26c,(void *)0x0,lhs_00,rhs_00,(void *)0x0);
  fVar23 = UStack_26c.m33;
  fVar22 = UStack_26c.m23;
  fVar21 = UStack_26c.m13;
  fVar20 = UStack_26c.m03;
  fVar19 = UStack_26c.m32;
  fVar18 = UStack_26c.m22;
  fVar17 = UStack_26c.m12;
  fVar16 = UStack_26c.m02;
  fVar15 = UStack_26c.m31;
  fVar14 = UStack_26c.m21;
  fVar13 = UStack_26c.m11;
  fVar12 = UStack_26c.m01;
  fVar56 = UStack_26c.m30;
  fVar55 = UStack_26c.m20;
  pLVar34 = (LaserCannon *)UStack_26c.m10;
  fVar42 = UStack_26c.m00;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_2ac,(void *)0x0,(void *)0x0);
  pvStack_160 = (void *)auStack_2ac._0_4_;
  pLStack_15c = (LaserCannon *)auStack_2ac._4_4_;
  pLStack_158 = (LaserCannon *)auStack_2ac._8_4_;
  pLStack_154 = (LaserCannon *)auStack_2ac._12_4_;
  uVar30 = func_0x00e0c258((int)uVar54);
  auVar7._4_4_ = pLVar37;
  auVar7._0_4_ = pLVar33;
  auVar7._8_4_ = pLVar41;
  auVar7._12_4_ = pLVar44;
  auVar7._16_4_ = pLVar43;
  auVar7._20_4_ = pTVar62;
  auVar7._24_4_ = pTVar68;
  auVar7._28_4_ = pUVar27;
  auVar7._32_4_ = pUVar73;
  auVar7._36_4_ = pUVar75;
  auVar7._40_4_ = pTVar77;
  auVar7._44_4_ = 0;
  auVar7 = auVar7 << 0x20;
  __this_06.m10 = 1.4013e-45;
  __this_06.m00 = (float)&pvStack_160;
  __this_06.m30 = (float)uVar30;
  __this_06.m20 = 1.4013e-45;
  __this_06.m01 = (float)auVar7._0_4_;
  __this_06.m11 = (float)auVar7._4_4_;
  __this_06.m21 = (float)auVar7._8_4_;
  __this_06.m31 = (float)auVar7._12_4_;
  __this_06.m02 = (float)auVar7._16_4_;
  __this_06.m12 = (float)auVar7._20_4_;
  __this_06.m22 = (float)auVar7._24_4_;
  __this_06.m32 = (float)auVar7._28_4_;
  __this_06.m03 = (float)auVar7._32_4_;
  __this_06.m13 = (float)auVar7._36_4_;
  __this_06.m23 = (float)auVar7._40_4_;
  __this_06.m33 = (float)auVar7._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_06,(int)pTVar78,(int)pTVar79,value_01,pUVar35);
  uVar40 = func_0x00e0c250((int)uVar54);
  auVar8._4_4_ = pLVar37;
  auVar8._0_4_ = pLVar33;
  auVar8._8_4_ = pLVar41;
  auVar8._12_4_ = pLVar44;
  auVar8._16_4_ = pLVar43;
  auVar8._20_4_ = pTVar62;
  auVar8._24_4_ = pTVar68;
  auVar8._28_4_ = pUVar27;
  auVar8._32_4_ = pUVar73;
  auVar8._36_4_ = pUVar75;
  auVar8._40_4_ = pTVar77;
  auVar8._44_4_ = 0;
  auVar8 = auVar8 << 0x20;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)&pvStack_160;
  __this_07.m30 = (float)uVar40;
  __this_07.m20 = 2.8026e-45;
  __this_07.m01 = (float)auVar8._0_4_;
  __this_07.m11 = (float)auVar8._4_4_;
  __this_07.m21 = (float)auVar8._8_4_;
  __this_07.m31 = (float)auVar8._12_4_;
  __this_07.m02 = (float)auVar8._16_4_;
  __this_07.m12 = (float)auVar8._20_4_;
  __this_07.m22 = (float)auVar8._24_4_;
  __this_07.m32 = (float)auVar8._28_4_;
  __this_07.m03 = (float)auVar8._32_4_;
  __this_07.m13 = (float)auVar8._36_4_;
  __this_07.m23 = (float)auVar8._40_4_;
  __this_07.m33 = (float)auVar8._44_4_;
  fVar45 = value_02;
  UnityEngine.Matrix4x4::set_Item(__this_07,(int)pTVar78,(int)pTVar79,value_02,pUVar35);
  auVar9._4_4_ = pLVar37;
  auVar9._0_4_ = pLVar33;
  auVar9._8_4_ = pLVar41;
  auVar9._12_4_ = pLVar44;
  auVar9._16_4_ = pLVar43;
  auVar9._20_4_ = pTVar62;
  auVar9._24_4_ = pTVar68;
  auVar9._28_4_ = pUVar27;
  auVar9._32_4_ = pUVar73;
  auVar9._36_4_ = pUVar75;
  auVar9._40_4_ = pTVar77;
  auVar9._44_4_ = 0;
  auVar9 = auVar9 << 0x20;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)&pvStack_160;
  __this_08.m30 = (float)(uVar40 ^ 0x80000000);
  __this_08.m20 = 1.4013e-45;
  __this_08.m01 = (float)auVar9._0_4_;
  __this_08.m11 = (float)auVar9._4_4_;
  __this_08.m21 = (float)auVar9._8_4_;
  __this_08.m31 = (float)auVar9._12_4_;
  __this_08.m02 = (float)auVar9._16_4_;
  __this_08.m12 = (float)auVar9._20_4_;
  __this_08.m22 = (float)auVar9._24_4_;
  __this_08.m32 = (float)auVar9._28_4_;
  __this_08.m03 = (float)auVar9._32_4_;
  __this_08.m13 = (float)auVar9._36_4_;
  __this_08.m23 = (float)auVar9._40_4_;
  __this_08.m33 = (float)auVar9._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_08,(int)pTVar78,(int)pTVar79,fVar45,pUVar35);
  auVar10._4_4_ = pLVar37;
  auVar10._0_4_ = pLVar33;
  auVar10._8_4_ = pLVar41;
  auVar10._12_4_ = pLVar44;
  auVar10._16_4_ = pLVar43;
  auVar10._20_4_ = pTVar62;
  auVar10._24_4_ = pTVar68;
  auVar10._28_4_ = pUVar27;
  auVar10._32_4_ = pUVar73;
  auVar10._36_4_ = pUVar75;
  auVar10._40_4_ = pTVar77;
  auVar10._44_4_ = 0;
  auVar10 = auVar10 << 0x20;
  __this_09.m10 = 2.8026e-45;
  __this_09.m00 = (float)&pvStack_160;
  __this_09.m30 = (float)uVar30;
  __this_09.m20 = 2.8026e-45;
  __this_09.m01 = (float)auVar10._0_4_;
  __this_09.m11 = (float)auVar10._4_4_;
  __this_09.m21 = (float)auVar10._8_4_;
  __this_09.m31 = (float)auVar10._12_4_;
  __this_09.m02 = (float)auVar10._16_4_;
  __this_09.m12 = (float)auVar10._20_4_;
  __this_09.m22 = (float)auVar10._24_4_;
  __this_09.m32 = (float)auVar10._28_4_;
  __this_09.m03 = (float)auVar10._32_4_;
  __this_09.m13 = (float)auVar10._36_4_;
  __this_09.m23 = (float)auVar10._40_4_;
  __this_09.m33 = (float)auVar10._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_09,(int)pTVar78,(int)pTVar79,fVar45,pUVar35);
  lhs_02.m30 = (float)pLStack_114;
  lhs_02.m20 = (float)pLStack_118;
  lhs_02.m01 = (float)pTStack_110;
  lhs_02.m11 = (float)pLStack_10c;
  lhs_02.m21 = (float)pLStack_108;
  lhs_02.m31 = (float)pLStack_104;
  lhs_02.m02 = (float)iStack_100;
  lhs_02.m12 = (float)pLStack_fc;
  lhs_02.m22 = (float)pLStack_f8;
  lhs_02.m32 = (float)pLStack_f4;
  lhs_02.m03 = (float)pWStack_f0;
  lhs_02.m13 = (float)pLStack_ec;
  lhs_02.m23 = (float)pLStack_e8;
  lhs_02.m33 = (float)pLStack_e4;
  lhs_02.m10 = (float)pLStack_11c;
  lhs_02.m00 = (float)pvStack_120;
  rhs_01.m10 = (float)pLStack_15c;
  rhs_01.m00 = (float)pvStack_160;
  rhs_01.m20 = (float)pLStack_158;
  rhs_01.m30 = (float)pLStack_154;
  rhs_01.m01 = fStack_150;
  rhs_01.m11 = (float)pLStack_14c;
  rhs_01.m21 = (float)pLStack_148;
  rhs_01.m31 = (float)pLStack_144;
  rhs_01.m02 = fStack_140;
  rhs_01.m12 = (float)pLStack_13c;
  rhs_01.m22 = (float)pLStack_138;
  rhs_01.m32 = (float)pLStack_134;
  rhs_01.m03 = fStack_130;
  rhs_01.m13 = (float)pLStack_12c;
  rhs_01.m23 = (float)pLStack_128;
  rhs_01.m33 = (float)pLStack_124;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_374,(void *)0x0,lhs_02,rhs_01,(void *)0x0);
  lhs_01.m30 = UStack_374.m30;
  lhs_01.m20 = UStack_374.m20;
  lhs_01.m01 = UStack_374.m01;
  lhs_01.m11 = UStack_374.m11;
  lhs_01.m21 = UStack_374.m21;
  lhs_01.m31 = UStack_374.m31;
  lhs_01.m02 = UStack_374.m02;
  lhs_01.m12 = UStack_374.m12;
  lhs_01.m22 = UStack_374.m22;
  lhs_01.m32 = UStack_374.m32;
  lhs_01.m03 = UStack_374.m03;
  lhs_01.m13 = UStack_374.m13;
  lhs_01.m23 = UStack_374.m23;
  lhs_01.m33 = UStack_374.m33;
  lhs_01.m10 = UStack_374.m10;
  lhs_01.m00 = UStack_374.m00;
  rhs_02.m10 = (float)pLVar34;
  rhs_02.m00 = fVar42;
  rhs_02.m20 = fVar55;
  rhs_02.m30 = fVar56;
  rhs_02.m01 = fVar12;
  rhs_02.m11 = fVar13;
  rhs_02.m21 = fVar14;
  rhs_02.m31 = fVar15;
  rhs_02.m02 = fVar16;
  rhs_02.m12 = fVar17;
  rhs_02.m22 = fVar18;
  rhs_02.m32 = fVar19;
  rhs_02.m03 = fVar20;
  rhs_02.m13 = fVar21;
  rhs_02.m23 = fVar22;
  rhs_02.m33 = fVar23;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_3b4,(void *)0x0,lhs_01,rhs_02,(void *)0x0);
  bVar24 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pLVar29->gunID,
                      (void *)0x0);
  pLVar37 = (LaserCannon *)UStack_374.m31;
  if (bVar24) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_1e0,__this_14,
               (UnityEngine_Transform *)pLVar29->gunID,
               (UnityEngine_Transform *)pLVar29->lastAttackTime,(void *)UStack_374.m20);
    pLVar33 = pLStack_c4;
    pLVar34 = pLStack_c8;
    pLVar43 = pLStack_cc;
    pLVar44 = pLStack_d0;
    pLVar41 = (LaserCannon *)uStack_c0;
    lhs_03.m30 = (float)pLStack_1d4;
    lhs_03.m20 = (float)auStack_1e0._8_4_;
    lhs_03.m01 = (float)pLStack_1d0;
    lhs_03.m11 = (float)pLStack_1cc;
    lhs_03.m21 = (float)pLStack_1c8;
    lhs_03.m31 = (float)pLStack_1c4;
    lhs_03.m02 = (float)pTStack_1c0;
    lhs_03.m12 = (float)pTStack_1bc;
    lhs_03.m22 = (float)pUStack_1b8;
    lhs_03.m32 = (float)pUStack_1b4;
    lhs_03.m03 = (float)pUStack_1b0;
    lhs_03.m13 = (float)pTStack_1ac;
    lhs_03.m23 = (float)pTStack_1a8;
    lhs_03.m33 = (float)pTStack_1a4;
    lhs_03.m10 = (float)auStack_1e0._4_4_;
    lhs_03.m00 = (float)auStack_1e0._0_4_;
    rhs_03.m20 = (float)pLStack_d8;
    rhs_03.m00 = (float)(undefined4)lStack_e0;
    rhs_03.m10 = (float)lStack_e0._4_4_;
    rhs_03.m30 = (float)pLStack_d4;
    rhs_03.m01 = (float)pLStack_d0;
    rhs_03.m11 = (float)pLStack_cc;
    rhs_03.m21 = (float)pLStack_c8;
    rhs_03.m31 = (float)pLStack_c4;
    rhs_03.m02 = (float)(LaserCannon *)uStack_c0;
    rhs_03.m12 = (float)uStack_c0._4_4_;
    rhs_03.m22 = (float)pLStack_b8;
    rhs_03.m32 = (float)pLStack_b4;
    rhs_03.m03 = (float)pTStack_b0;
    rhs_03.m13 = (float)pLStack_ac;
    rhs_03.m23 = (float)pLStack_a8;
    rhs_03.m33 = (float)pLStack_a4;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_22c,(void *)0x0,lhs_03,rhs_03,(void *)0x0);
    fVar45 = UStack_22c.m33;
    fVar23 = UStack_22c.m23;
    fVar22 = UStack_22c.m13;
    fVar21 = UStack_22c.m03;
    fVar20 = UStack_22c.m32;
    fVar19 = UStack_22c.m22;
    fVar18 = UStack_22c.m12;
    fVar17 = UStack_22c.m02;
    fVar16 = UStack_22c.m31;
    fVar15 = UStack_22c.m21;
    fVar14 = UStack_22c.m11;
    fVar13 = UStack_22c.m01;
    fVar12 = UStack_22c.m30;
    fVar56 = UStack_22c.m20;
    fVar55 = UStack_22c.m10;
    fVar42 = UStack_22c.m00;
    pLVar37 = pLVar29;
    if ((UnityEngine_Transform *)pLVar29->lastAttackTime == (UnityEngine_Transform *)0x0)
    goto LAB_0007a7e6;
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_26c,(UnityEngine_Transform *)pLVar29->lastAttackTime,(void *)0x0);
    lhs_04.m30 = UStack_26c.m30;
    lhs_04.m20 = UStack_26c.m20;
    lhs_04.m01 = UStack_26c.m01;
    lhs_04.m11 = UStack_26c.m11;
    lhs_04.m21 = UStack_26c.m21;
    lhs_04.m31 = UStack_26c.m31;
    lhs_04.m02 = UStack_26c.m02;
    lhs_04.m12 = UStack_26c.m12;
    lhs_04.m22 = UStack_26c.m22;
    lhs_04.m32 = UStack_26c.m32;
    lhs_04.m03 = UStack_26c.m03;
    lhs_04.m13 = UStack_26c.m13;
    lhs_04.m23 = UStack_26c.m23;
    lhs_04.m33 = UStack_26c.m33;
    lhs_04.m10 = UStack_26c.m10;
    lhs_04.m00 = UStack_26c.m00;
    rhs_04.m10 = fVar55;
    rhs_04.m00 = fVar42;
    rhs_04.m20 = fVar56;
    rhs_04.m30 = fVar12;
    rhs_04.m01 = fVar13;
    rhs_04.m11 = fVar14;
    rhs_04.m21 = fVar15;
    rhs_04.m31 = fVar16;
    rhs_04.m02 = fVar17;
    rhs_04.m12 = fVar18;
    rhs_04.m22 = fVar19;
    rhs_04.m32 = fVar20;
    rhs_04.m03 = fVar21;
    rhs_04.m13 = fVar22;
    rhs_04.m23 = fVar23;
    rhs_04.m33 = fVar45;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_2ac,(void *)0x0,lhs_04,rhs_04,(void *)0x0);
    pLVar43 = (LaserCannon *)auStack_27c._4_4_;
    pLVar44 = (LaserCannon *)auStack_27c._0_4_;
    pLVar34 = (LaserCannon *)auStack_28c._8_4_;
    pLVar41 = (LaserCannon *)auStack_28c._4_4_;
    pLVar33 = (LaserCannon *)auStack_28c._0_4_;
    pLVar37 = pLStack_294;
    pUVar35 = (UnityEngine_Transform *)pLVar29->gunID;
    m.m01 = (float)auStack_2ac._12_4_;
    m.m30 = (float)auStack_2ac._8_4_;
    m.m11 = (float)auStack_2ac._16_4_;
    m.m21 = fStack_298;
    m.m31 = (float)pLStack_294;
    m.m02 = fStack_290;
    m.m12 = (float)auStack_28c._0_4_;
    m.m22 = (float)auStack_28c._4_4_;
    m.m32 = (float)auStack_28c._8_4_;
    m.m03 = fStack_280;
    m.m13 = (float)auStack_27c._0_4_;
    m.m23 = (float)auStack_27c._4_4_;
    m.m33 = (float)auStack_27c._8_4_;
    m.m10 = (float)auStack_2ac._0_4_;
    m.m00 = (float)auStack_27c._8_4_;
    m.m20 = (float)auStack_2ac._4_4_;
    UVar52 = Util::QuaternionFromMatrix(apvStack_3c4,m,pUStack_270);
    if (pUVar35 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::set_rotation(pUVar35,UVar52,apvStack_3c4[0]);
    UStack_374.m20 = (float)pvStack_3b8;
  }
  bVar24 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,
                      *(UnityEngine_Object **)&pLVar29->isCDing,(void *)0x0);
  pvVar36 = (void *)UStack_374.m20;
  if (bVar24) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_1e0,__this_15,
               *(UnityEngine_Transform **)&pLVar29->isCDing,
               (UnityEngine_Transform *)pLVar29->lastAttackTime,(void *)UStack_374.m20);
    pLVar33 = pLStack_c4;
    pLVar34 = pLStack_c8;
    pLVar43 = pLStack_cc;
    pLVar44 = pLStack_d0;
    pLVar41 = (LaserCannon *)uStack_c0;
    lhs_05.m30 = (float)pLStack_1d4;
    lhs_05.m20 = (float)auStack_1e0._8_4_;
    lhs_05.m01 = (float)pLStack_1d0;
    lhs_05.m11 = (float)pLStack_1cc;
    lhs_05.m21 = (float)pLStack_1c8;
    lhs_05.m31 = (float)pLStack_1c4;
    lhs_05.m02 = (float)pTStack_1c0;
    lhs_05.m12 = (float)pTStack_1bc;
    lhs_05.m22 = (float)pUStack_1b8;
    lhs_05.m32 = (float)pUStack_1b4;
    lhs_05.m03 = (float)pUStack_1b0;
    lhs_05.m13 = (float)pTStack_1ac;
    lhs_05.m23 = (float)pTStack_1a8;
    lhs_05.m33 = (float)pTStack_1a4;
    lhs_05.m10 = (float)auStack_1e0._4_4_;
    lhs_05.m00 = (float)auStack_1e0._0_4_;
    rhs_05.m20 = (float)pLStack_d8;
    rhs_05.m00 = (float)(undefined4)lStack_e0;
    rhs_05.m10 = (float)lStack_e0._4_4_;
    rhs_05.m30 = (float)pLStack_d4;
    rhs_05.m01 = (float)pLStack_d0;
    rhs_05.m11 = (float)pLStack_cc;
    rhs_05.m21 = (float)pLStack_c8;
    rhs_05.m31 = (float)pLStack_c4;
    rhs_05.m02 = (float)(LaserCannon *)uStack_c0;
    rhs_05.m12 = (float)uStack_c0._4_4_;
    rhs_05.m22 = (float)pLStack_b8;
    rhs_05.m32 = (float)pLStack_b4;
    rhs_05.m03 = (float)pTStack_b0;
    rhs_05.m13 = (float)pLStack_ac;
    rhs_05.m23 = (float)pLStack_a8;
    rhs_05.m33 = (float)pLStack_a4;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_22c,(void *)0x0,lhs_05,rhs_05,(void *)0x0);
    fVar12 = UStack_22c.m30;
    fVar56 = UStack_22c.m20;
    fVar55 = UStack_22c.m10;
    fVar42 = UStack_22c.m00;
    pLVar37 = pLVar29;
    if ((UnityEngine_Transform *)pLVar29->lastAttackTime != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_localToWorldMatrix
                (&UStack_26c,(UnityEngine_Transform *)pLVar29->lastAttackTime,(void *)0x0);
      lhs_06.m30 = UStack_26c.m30;
      lhs_06.m20 = UStack_26c.m20;
      lhs_06.m01 = UStack_26c.m01;
      lhs_06.m11 = UStack_26c.m11;
      lhs_06.m21 = UStack_26c.m21;
      lhs_06.m31 = UStack_26c.m31;
      lhs_06.m02 = UStack_26c.m02;
      lhs_06.m12 = UStack_26c.m12;
      lhs_06.m22 = UStack_26c.m22;
      lhs_06.m32 = UStack_26c.m32;
      lhs_06.m03 = UStack_26c.m03;
      lhs_06.m13 = UStack_26c.m13;
      lhs_06.m23 = UStack_26c.m23;
      lhs_06.m33 = UStack_26c.m33;
      lhs_06.m10 = UStack_26c.m10;
      lhs_06.m00 = UStack_26c.m00;
      rhs_06.m10 = fVar55;
      rhs_06.m00 = fVar42;
      rhs_06.m20 = fVar56;
      rhs_06.m30 = fVar12;
      rhs_06.m01 = UStack_22c.m01;
      rhs_06.m11 = UStack_22c.m11;
      rhs_06.m21 = UStack_22c.m21;
      rhs_06.m31 = UStack_22c.m31;
      rhs_06.m02 = UStack_22c.m02;
      rhs_06.m12 = UStack_22c.m12;
      rhs_06.m22 = UStack_22c.m22;
      rhs_06.m32 = UStack_22c.m32;
      rhs_06.m03 = UStack_22c.m03;
      rhs_06.m13 = UStack_22c.m13;
      rhs_06.m23 = UStack_22c.m23;
      rhs_06.m33 = UStack_22c.m33;
      UnityEngine.Matrix4x4::op_Multiply
                ((UnityEngine_Matrix4x4 *)auStack_2ac,(void *)0x0,lhs_06,rhs_06,(void *)0x0);
      pUVar35 = *(UnityEngine_Transform **)&pLVar29->isCDing;
      m_00.m01 = (float)auStack_2ac._12_4_;
      m_00.m30 = (float)auStack_2ac._8_4_;
      m_00.m11 = (float)auStack_2ac._16_4_;
      m_00.m21 = fStack_298;
      m_00.m31 = (float)pLStack_294;
      m_00.m02 = fStack_290;
      m_00.m12 = (float)auStack_28c._0_4_;
      m_00.m22 = (float)auStack_28c._4_4_;
      m_00.m32 = (float)auStack_28c._8_4_;
      m_00.m03 = fStack_280;
      m_00.m13 = (float)auStack_27c._0_4_;
      m_00.m23 = (float)auStack_27c._4_4_;
      m_00.m33 = (float)auStack_27c._8_4_;
      m_00.m10 = (float)auStack_2ac._0_4_;
      m_00.m00 = (float)auStack_27c._8_4_;
      m_00.m20 = (float)auStack_2ac._4_4_;
      UVar52 = Util::QuaternionFromMatrix(apvStack_3d4,m_00,pUStack_270);
      pLVar41 = (LaserCannon *)auStack_28c._4_4_;
      pLVar33 = (LaserCannon *)auStack_28c._0_4_;
      pLVar34 = (LaserCannon *)auStack_28c._8_4_;
      pLVar43 = (LaserCannon *)auStack_27c._4_4_;
      pLVar44 = (LaserCannon *)auStack_27c._0_4_;
      pLVar37 = pLStack_294;
      if (pUVar35 != (UnityEngine_Transform *)0x0) {
        pLVar34 = (LaserCannon *)0x0;
        UnityEngine.Transform::set_rotation(pUVar35,UVar52,apvStack_3d4[0]);
        pLVar37 = pLStack_294;
        pvVar36 = pvStack_3c8;
        goto LAB_0007a222;
      }
    }
LAB_0007a7e6:
    func_0x00e899f0();
LAB_0007a7ea:
    func_0x00e89c8c();
    puVar38 = (undefined8 *)func_0x00047c54();
    auVar53._4_12_ = extraout_var_01;
    auVar53._0_4_ = extraout_s0;
    uStack_524 = 0x7a7f3;
    UStack_580.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    UStack_580.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    UStack_580.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UStack_580.m03 = 0.0;
    UStack_580._32_8_ = (ulonglong)(uint)UStack_580.m13 << 0x20;
    UStack_580.m32 = UStack_580.m33;
    UStack_580.m22 = UStack_580.m23;
    UStack_580._16_8_ = (ulonglong)(uint)UStack_580.m13 << 0x20;
    UStack_580.m31 = UStack_580.m33;
    UStack_580.m21 = UStack_580.m23;
    UStack_580._0_8_ = (ulonglong)(uint)UStack_580.m13 << 0x20;
    UStack_580.m30 = UStack_580.m33;
    UStack_580.m20 = UStack_580.m23;
    uVar30 = extraout_r2_00;
    uVar59 = extraout_r3_01;
    pLStack_540 = pLVar43;
    pLStack_53c = pLVar44;
    pLStack_538 = pLVar37;
    pLStack_534 = pLVar41;
    pLStack_530 = pLVar33;
    pLStack_52c = pLVar34;
    pppSStack_528 = &ppSStack_68;
    UnityEngine.Matrix4x4::get_identity
              ((UnityEngine_Matrix4x4 *)(auStackY_664 + 0xa4),(void *)0x0,(void *)0x0);
    UStack_580.m30 = in_stack_fffffa4c;
    UStack_580.m20 = in_stack_fffffa48;
    UStack_580.m11 = (float)in_stack_fffffa54;
    UStack_580.m01 = (float)in_stack_fffffa50;
    UStack_580.m03 = fStack_590;
    UStack_580.m13 = fStack_58c;
    UStack_580.m23 = fStack_588;
    UStack_580.m33 = fStack_584;
    UStack_580._32_8_ = uStack_5a0;
    UStack_580._40_8_ = uStack_598;
    UStack_580._24_8_ = uStack_5a8;
    UStack_580._0_8_ = in_stack_fffffa40;
    UVar51 = UnityEngine.Vector4::op_Implicit(auStackY_664 + 0x94,auVar53._0_12_,(void *)0x0);
    uVar58 = 0;
    __this_11.m11 = (float)in_stack_fffffa3c;
    __this_11.m01 = (float)in_stack_fffffa38;
    __this_11.m21 = 0.0;
    __this_11.m31 = (float)uVar30;
    __this_11.m02 = (float)uVar59;
    __this_11.m12 = (float)(int)in_stack_fffffa30;
    __this_11.m22 = (float)(int)((ulonglong)in_stack_fffffa30 >> 0x20);
    __this_11.m32 = (float)in_stack_fffffa38;
    __this_11.m03 = (float)in_stack_fffffa3c;
    __this_11.m13 = (float)in_stack_fffffa40;
    __this_11.m23 = SUB84(in_stack_fffffa40,4);
    __this_11.m33 = in_stack_fffffa48;
    __this_11.m10 = 4.2039e-45;
    __this_11.m00 = (float)&UStack_580;
    __this_11.m20 = (float)(int)in_stack_fffffa30;
    __this_11.m30 = (float)(int)((ulonglong)in_stack_fffffa30 >> 0x20);
    uVar60 = in_stack_fffffa3c;
    UnityEngine.Matrix4x4::SetColumn(__this_11,(int)in_stack_fffffa4c,UVar51,in_stack_fffffa50);
    auVar2._4_4_ = uVar58;
    auVar2._0_4_ = in_stack_fffffa3c;
    auVar2._8_4_ = uVar30;
    auVar2._12_4_ = uVar59;
    auVar2._16_8_ = in_stack_fffffa30;
    auVar2._24_4_ = in_stack_fffffa38;
    auVar2._28_4_ = uVar60;
    auVar2._32_4_ = (float)in_stack_fffffa40;
    auVar2._36_4_ = SUB84(in_stack_fffffa40,4);
    auVar2._40_4_ = in_stack_fffffa48;
    auVar2._44_4_ = 0;
    auVar2 = auVar2 << 0x20;
    __this_12.m10 = 4.2039e-45;
    __this_12.m00 = (float)&UStack_580;
    __this_12.m20 = 4.2039e-45;
    __this_12.m30 = 1.0;
    __this_12.m01 = (float)auVar2._0_4_;
    __this_12.m11 = (float)auVar2._4_4_;
    __this_12.m21 = (float)auVar2._8_4_;
    __this_12.m31 = (float)auVar2._12_4_;
    __this_12.m02 = (float)auVar2._16_4_;
    __this_12.m12 = (float)auVar2._20_4_;
    __this_12.m22 = (float)auVar2._24_4_;
    __this_12.m32 = (float)auVar2._28_4_;
    __this_12.m03 = (float)auVar2._32_4_;
    __this_12.m13 = (float)auVar2._36_4_;
    __this_12.m23 = (float)auVar2._40_4_;
    __this_12.m33 = (float)auVar2._44_4_;
    UnityEngine.Matrix4x4::set_Item
              (__this_12,(int)in_stack_fffffa4c,(int)in_stack_fffffa50,UVar51.x,in_stack_fffffa54);
    puVar38[6] = CONCAT44(UStack_580.m13,UStack_580.m03);
    puVar38[7] = CONCAT44(UStack_580.m33,UStack_580.m23);
    *(float *)(puVar38 + 4) = UStack_580.m02;
    *(float *)((int)puVar38 + 0x24) = UStack_580.m12;
    *(float *)(puVar38 + 5) = UStack_580.m22;
    *(float *)((int)puVar38 + 0x2c) = UStack_580.m32;
    puVar38[2] = UStack_580._16_8_;
    puVar38[3] = UStack_580._24_8_;
    *puVar38 = UStack_580._0_8_;
    puVar38[1] = UStack_580._8_8_;
    return;
  }
LAB_0007a222:
  puVar11 = PTR_DAT_0127ccb8;
  pLVar33 = (LaserCannon *)pLVar29->range;
  if (pLVar33 != (LaserCannon *)0x0) {
    pLVar41 = (LaserCannon *)0x4;
    do {
      pLVar44 = (LaserCannon *)&pLVar41[-1].lastChargeTime;
      if ((int)pLVar33->lastAttackTime <= (int)pLVar44) {
        return;
      }
      if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pLVar43 = pLVar29;
      if ((&pLVar33->klass)[(int)pLVar41] == (void *)0x0) goto LAB_0007a7e6;
      bVar24 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)0x0,
                          *(UnityEngine_Object **)((int)(&pLVar33->klass)[(int)pLVar41] + 8),
                          (void *)0x0);
      if (bVar24) {
        pLVar33 = (LaserCannon *)pLVar29->range;
        if (pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
        if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pLVar33->klass)[(int)pLVar41] == (void *)0x0) goto LAB_0007a7e6;
        bVar24 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,
                            *(UnityEngine_Object **)((int)(&pLVar33->klass)[(int)pLVar41] + 0xc),
                            (void *)0x0);
        if (bVar24) {
          pLVar33 = (LaserCannon *)pLVar29->range;
          if (pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
          if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&pLVar33->klass)[(int)pLVar41] == (void *)0x0) goto LAB_0007a7e6;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)0x0,
                              *(UnityEngine_Object **)((int)(&pLVar33->klass)[(int)pLVar41] + 8),
                              (void *)0x0);
          if (bVar24) {
            pLVar33 = (LaserCannon *)pLVar29->range;
            if (pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            pvVar39 = extraout_r1;
            pLVar34 = pLVar33;
            if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
              pLVar34 = (LaserCannon *)pLVar29->range;
              pvVar39 = extraout_r1_00;
              if (pLVar34 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            }
            if ((undefined1 *)pLVar34->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar39 = extraout_r1_01;
            }
            if ((&pLVar34->klass)[(int)pLVar41] == (void *)0x0) goto LAB_0007a7e6;
            Util::RelativeMatrix
                      ((UnityEngine_Matrix4x4 *)auStack_1e0,pvVar39,
                       *(UnityEngine_Transform **)((int)(&pLVar34->klass)[(int)pLVar41] + 0x10),
                       (UnityEngine_Transform *)pLVar29->hitForce,pvVar36);
            pvVar36 = (&pLVar33->klass)[(int)pLVar41];
            *(undefined4 *)((int)pvVar36 + 0x14) = auStack_1e0._0_4_;
            *(undefined4 *)((int)pvVar36 + 0x18) = auStack_1e0._4_4_;
            *(undefined4 *)((int)pvVar36 + 0x1c) = auStack_1e0._8_4_;
            *(LaserCannon **)((int)pvVar36 + 0x20) = pLStack_1d4;
            *(ulonglong *)((int)pvVar36 + 0x44) = CONCAT44(pTStack_1ac,pUStack_1b0);
            *(ulonglong *)((int)pvVar36 + 0x4c) = CONCAT44(pTStack_1a4,pTStack_1a8);
            *(ulonglong *)((int)pvVar36 + 0x34) = CONCAT44(pTStack_1bc,pTStack_1c0);
            *(ulonglong *)((int)pvVar36 + 0x3c) = CONCAT44(pUStack_1b4,pUStack_1b8);
            *(undefined8 *)((int)pvVar36 + 0x24) = CONCAT44(pLStack_1cc,pLStack_1d0);
            *(ulonglong *)((int)pvVar36 + 0x2c) = CONCAT44(pLStack_1c4,pLStack_1c8);
            pLVar33 = (LaserCannon *)pLVar29->range;
            pLVar34 = (LaserCannon *)auStack_1e0;
            if ((undefined8 *)((int)pvVar36 + 0x24) == (undefined8 *)0x0 ||
                pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar33->klass)[(int)pLVar41] == (void *)0x0) goto LAB_0007a7e6;
            lhs_07.m30 = UStack_3b4.m30;
            lhs_07.m20 = UStack_3b4.m20;
            lhs_07.m01 = UStack_3b4.m01;
            lhs_07.m11 = UStack_3b4.m11;
            lhs_07.m21 = UStack_3b4.m21;
            lhs_07.m31 = UStack_3b4.m31;
            lhs_07.m02 = UStack_3b4.m02;
            lhs_07.m12 = UStack_3b4.m12;
            lhs_07.m22 = UStack_3b4.m22;
            lhs_07.m32 = UStack_3b4.m32;
            lhs_07.m03 = UStack_3b4.m03;
            lhs_07.m13 = UStack_3b4.m13;
            lhs_07.m23 = UStack_3b4.m23;
            lhs_07.m33 = UStack_3b4.m33;
            lhs_07.m10 = UStack_3b4.m10;
            lhs_07.m00 = UStack_3b4.m00;
            fVar42 = UStack_3b4.m01;
            fVar55 = UStack_3b4.m11;
            pvVar36 = (void *)UStack_3b4.m21;
            pvVar39 = (void *)UStack_3b4.m31;
            pvVar66 = (void *)UStack_3b4.m02;
            fVar56 = UStack_3b4.m12;
            pUVar27 = (UnityEngine_GameObject *)UStack_3b4.m22;
            pUVar73 = (UnityEngine_GameObject *)UStack_3b4.m32;
            pUVar75 = (UnityEngine_GameObject *)UStack_3b4.m03;
            pUVar61 = (UnityEngine_Camera *)UStack_3b4.m13;
            pTVar62 = (ThirdPersonStandardCameraScript *)UStack_3b4.m23;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_22c,(void *)0x0,lhs_07,
                       *(UnityEngine_Matrix4x4 *)((int)(&pLVar33->klass)[(int)pLVar41] + 0x14),
                       (void *)0x0);
            lStack_1a0 = CONCAT44(UStack_22c.m10,UStack_22c.m00);
            pLStack_194 = (LaserCannon *)UStack_22c.m30;
            pLStack_198 = (LaserCannon *)UStack_22c.m20;
            UVar47 = UnityEngine.Vector3::get_zero(&uStack_3e0,(void *)0x0);
            __this_10.m11 = 0.0;
            __this_10.m01 = (float)uStack_3d8;
            __this_10.m21 = fVar42;
            __this_10.m31 = fVar55;
            __this_10.m02 = (float)pvVar36;
            __this_10.m12 = (float)pvVar39;
            __this_10.m22 = (float)pvVar66;
            __this_10.m32 = fVar56;
            __this_10.m03 = (float)pUVar27;
            __this_10.m13 = (float)pUVar73;
            __this_10.m23 = (float)pUVar75;
            __this_10.m33 = (float)pUVar61;
            __this_10.m10 = (float)&lStack_1a0;
            __this_10.m00 = (float)&fStack_3ec;
            __this_10.m20 = (float)(undefined4)uStack_3e0;
            __this_10.m30 = (float)uStack_3e0._4_4_;
            UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_10,UVar47,pTVar62);
            pUVar27 = pUStack_3e8;
            fVar42 = fStack_3ec;
            uVar30 = *(undefined4 *)puVar11;
            pLVar43 = (LaserCannon *)pLVar29->bombRange;
            func_0x00e87108(uVar30);
            pLVar37 = (LaserCannon *)func_0x00e860a0(uVar30,3);
            pLVar33 = (LaserCannon *)pLVar29->range;
            pLVar34 = pLVar29;
            if (pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar33->klass)[(int)pLVar41] == (void *)0x0 || pLVar37 == (LaserCannon *)0x0)
            goto LAB_0007a7e6;
            pLVar33 = *(LaserCannon **)((int)(&pLVar33->klass)[(int)pLVar41] + 8);
            if (pLVar37->lastAttackTime == 0.0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar33 != (LaserCannon *)0x0) &&
               (iVar31 = func_0x00e87760(*(undefined4 *)((int)pLVar37->klass + 0x18),pLVar33->klass)
               , iVar31 == 0)) goto LAB_0007a7ea;
            pLVar37->hitParticles = (UnityEngine_GameObject *)pLVar33;
            fVar55 = pLVar29->range;
            if (fVar55 == 0.0) break;
            if (*(undefined1 **)((int)fVar55 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar31 = *(int *)((int)fVar55 + (int)pLVar41 * 4);
            if (iVar31 == 0) break;
            pLVar33 = *(LaserCannon **)(iVar31 + 0xc);
            if ((uint)pLVar37->lastAttackTime < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar33 != (LaserCannon *)0x0) &&
               (iVar31 = func_0x00e87760(*(undefined4 *)((int)pLVar37->klass + 0x18),pLVar33->klass)
               , iVar31 == 0)) goto LAB_0007a7ea;
            pLVar37->projectile = (UnityEngine_GameObject *)pLVar33;
            fVar55 = pLVar29->range;
            if (fVar55 == 0.0) break;
            if (*(undefined1 **)((int)fVar55 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar31 = *(int *)((int)fVar55 + (int)pLVar41 * 4);
            if (iVar31 == 0) break;
            pLVar33 = *(LaserCannon **)(iVar31 + 0x10);
            if ((uint)pLVar37->lastAttackTime < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar33 != (LaserCannon *)0x0) &&
               (iVar31 = func_0x00e87760(*(undefined4 *)((int)pLVar37->klass + 0x18),pLVar33->klass)
               , iVar31 == 0)) goto LAB_0007a7ea;
            pLVar37->cameraComponent = (UnityEngine_Camera *)pLVar33;
            if (pLVar43 == (LaserCannon *)0x0) break;
            func_0x00e97d5c(&UStack_26c,4,pLVar43);
            (**(void **)UStack_26c.m10)(UStack_26c.m00,pLVar37,fVar42,pUVar27);
            fVar42 = pLVar29->range;
            if (fVar42 == 0.0) break;
            if (*(undefined1 **)((int)fVar42 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar31 = *(int *)((int)fVar42 + (int)pLVar41 * 4);
            if (iVar31 != 0) {
              fVar42 = pLVar29->range;
            }
            if (iVar31 == 0 || fVar42 == 0.0) break;
            pUVar35 = *(UnityEngine_Transform **)(iVar31 + 0x10);
            if (*(undefined1 **)((int)fVar42 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar31 = *(int *)((int)fVar42 + (int)pLVar41 * 4);
            if (iVar31 == 0) break;
            lhs_08.m30 = UStack_3b4.m30;
            lhs_08.m20 = UStack_3b4.m20;
            lhs_08.m01 = UStack_3b4.m01;
            lhs_08.m11 = UStack_3b4.m11;
            lhs_08.m21 = UStack_3b4.m21;
            lhs_08.m31 = UStack_3b4.m31;
            lhs_08.m02 = UStack_3b4.m02;
            lhs_08.m12 = UStack_3b4.m12;
            lhs_08.m22 = UStack_3b4.m22;
            lhs_08.m32 = UStack_3b4.m32;
            lhs_08.m03 = UStack_3b4.m03;
            lhs_08.m13 = UStack_3b4.m13;
            lhs_08.m23 = UStack_3b4.m23;
            lhs_08.m33 = UStack_3b4.m33;
            lhs_08.m10 = UStack_3b4.m10;
            lhs_08.m00 = UStack_3b4.m00;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_26c,(void *)0x0,lhs_08,*(UnityEngine_Matrix4x4 *)(iVar31 + 0x14),
                       (void *)0x0);
            pLVar37 = (LaserCannon *)UStack_26c.m31;
            m_01.m01 = UStack_26c.m30;
            m_01.m30 = UStack_26c.m20;
            m_01.m11 = UStack_26c.m01;
            m_01.m21 = UStack_26c.m11;
            m_01.m31 = UStack_26c.m21;
            m_01.m02 = UStack_26c.m31;
            m_01.m12 = UStack_26c.m02;
            m_01.m22 = UStack_26c.m12;
            m_01.m32 = UStack_26c.m22;
            m_01.m03 = UStack_26c.m32;
            m_01.m13 = UStack_26c.m03;
            m_01.m23 = UStack_26c.m13;
            m_01.m33 = UStack_26c.m23;
            m_01.m10 = UStack_26c.m00;
            m_01.m00 = UStack_26c.m32;
            m_01.m20 = UStack_26c.m10;
            UVar52 = Util::QuaternionFromMatrix(apvStack_3fc,m_01,(void *)UStack_26c.m33);
            if (pUVar35 == (UnityEngine_Transform *)0x0) break;
            pLVar34 = (LaserCannon *)0x0;
            pvVar36 = pvStack_3f0;
            UnityEngine.Transform::set_rotation(pUVar35,UVar52,apvStack_3fc[0]);
          }
        }
      }
      pLVar33 = (LaserCannon *)pLVar29->range;
      pLVar41 = (LaserCannon *)((int)&pLVar41->klass + 1);
    } while (pLVar33 != (LaserCannon *)0x0);
  }
  func_0x00e899f0();
  return;
}
