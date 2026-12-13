// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__IsPlayingAnimation (Player_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0x74f84

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffd04 : 0x00079a6a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::IsPlayingAnimation(Player *__this,System_String *name,void *method)

{
  undefined4 *puVar1;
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
  undefined1 extraout_r0;
  undefined1 uVar25;
  UnityEngine_Animation *pUVar26;
  UnityEngine_AnimationState *pUVar27;
  float extraout_r0_00;
  undefined1 *extraout_r0_01;
  UnityEngine_AnimationClip *pUVar28;
  undefined4 extraout_r0_02;
  Player *pPVar29;
  float fVar30;
  UnityEngine_GameObject *pUVar31;
  UnityEngine_Transform *extraout_r0_03;
  float extraout_r0_04;
  Player *extraout_r0_05;
  undefined4 extraout_r0_06;
  float extraout_r0_07;
  undefined4 extraout_r0_08;
  LaserCannon *pLVar32;
  undefined4 uVar33;
  int iVar34;
  undefined1 *puVar35;
  WeaponAdjuster *pWVar36;
  LaserCannon *pLVar37;
  LaserCannon *pLVar38;
  UnityEngine_Transform *pUVar39;
  void *pvVar40;
  LaserCannon *pLVar41;
  undefined8 *puVar42;
  System_String *name_00;
  System_String *name_01;
  System_String *name_02;
  void *__this_13;
  void *__this_14;
  void *__this_15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar43;
  undefined4 extraout_r2;
  int value;
  int value_00;
  undefined4 extraout_r2_00;
  uint uVar44;
  undefined4 extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  undefined1 *puVar45;
  LaserCannon *pLVar46;
  LaserCannon *__this_16;
  LaserCannon *pLVar47;
  LaserCannon *pLVar48;
  float extraout_s0;
  float extraout_s0_00;
  float value_01;
  float value_02;
  float value_03;
  float value_04;
  float fVar49;
  undefined4 extraout_s0_01;
  ulonglong uVar50;
  UnityEngine_Vector3 UVar51;
  undefined1 extraout_var [12];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar54 [16];
  UnityEngine_Vector4 UVar55;
  undefined4 extraout_s3;
  UnityEngine_Quaternion UVar56;
  undefined4 extraout_s3_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar57 [16];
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
  float fVar58;
  undefined8 unaff_d9;
  float fVar59;
  undefined8 unaff_d10;
  undefined8 uVar60;
  undefined8 uVar61;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 up_00;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 forward_00;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  undefined1 auStackY_6c4 [128];
  undefined4 uVar62;
  undefined4 uVar63;
  undefined8 in_stack_fffff9d0;
  undefined4 in_stack_fffff9d8;
  undefined4 in_stack_fffff9dc;
  undefined4 uVar64;
  undefined8 in_stack_fffff9e0;
  float in_stack_fffff9e8;
  float in_stack_fffff9ec;
  void *in_stack_fffff9f0;
  void *in_stack_fffff9f4;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  UnityEngine_Matrix4x4 UStack_5e0;
  LaserCannon *pLStack_5a0;
  LaserCannon *pLStack_59c;
  LaserCannon *pLStack_598;
  LaserCannon *pLStack_594;
  LaserCannon *pLStack_590;
  LaserCannon *pLStack_58c;
  System_String ***pppSStack_588;
  undefined4 uStack_584;
  UnityEngine_Camera *pUVar65;
  undefined4 in_stack_fffffa84;
  undefined4 in_stack_fffffa88;
  ThirdPersonStandardCameraScript *pTVar66;
  undefined4 in_stack_fffffa8c;
  UnityEngine_Transform *pUVar67;
  void *in_stack_fffffa90;
  GameConfig *pGVar68;
  void *in_stack_fffffa94;
  void *in_stack_fffffa98;
  void *pvVar69;
  float in_stack_fffffa9c;
  UnityEngine_AudioSource *pUVar70;
  Timer *pTVar71;
  LaserCannon *pLVar72;
  UnityEngine_GameObject *in_stack_fffffaa0;
  GameConfig *pGVar73;
  LaserCannon *pLVar74;
  UnityEngine_GameObject *in_stack_fffffaa4;
  GameWorld *pGVar75;
  UnityEngine_GameObject *pUVar76;
  UnityEngine_GameObject *in_stack_fffffaa8;
  Player *pPVar77;
  UnityEngine_GameObject *pUVar78;
  UnityEngine_Camera *in_stack_fffffaac;
  UnityEngine_Camera *pUVar79;
  Timer *pTVar80;
  ThirdPersonStandardCameraScript *in_stack_fffffab0;
  ThirdPersonStandardCameraScript *pTVar81;
  ThirdPersonStandardCameraScript *in_stack_fffffab4;
  ThirdPersonStandardCameraScript *pTVar82;
  UnityEngine_Transform *in_stack_fffffab8;
  void *apvStack_45c [3];
  void *pvStack_450;
  float fStack_44c;
  UnityEngine_GameObject *pUStack_448;
  undefined8 uStack_440;
  uint uStack_438;
  void *apvStack_434 [3];
  void *pvStack_428;
  void *apvStack_424 [3];
  void *pvStack_418;
  UnityEngine_Matrix4x4 UStack_414;
  UnityEngine_Matrix4x4 UStack_3d4;
  LaserCannon *pLStack_394;
  void *pvStack_390;
  LaserCannon *pLStack_38c;
  undefined1 auStack_388 [16];
  undefined4 uStack_378;
  undefined4 uStack_374;
  void *apvStack_370 [2];
  int iStack_368;
  UnityEngine_Transform UStack_364;
  void *pvStack_354;
  LaserCannon *pLStack_350;
  undefined1 auStack_34c [16];
  undefined4 uStack_33c;
  undefined4 uStack_338;
  UnityEngine_Transform UStack_334;
  LaserCannon *pLStack_324;
  LaserCannon *pLStack_320;
  undefined1 auStack_31c [16];
  undefined1 auStack_30c [20];
  float fStack_2f8;
  LaserCannon *pLStack_2f4;
  float fStack_2f0;
  undefined1 auStack_2ec [12];
  float fStack_2e0;
  undefined1 auStack_2dc [12];
  UnityEngine_Transform *pUStack_2d0;
  UnityEngine_Matrix4x4 UStack_2cc;
  UnityEngine_Matrix4x4 UStack_28c;
  void *pvStack_24c;
  float fStack_248;
  float fStack_244;
  undefined1 auStack_240 [12];
  LaserCannon *pLStack_234;
  LaserCannon *pLStack_230;
  LaserCannon *pLStack_22c;
  LaserCannon *pLStack_228;
  LaserCannon *pLStack_224;
  ThirdPersonStandardCameraScript *pTStack_220;
  Timer *pTStack_21c;
  UnityEngine_GameObject *pUStack_218;
  UnityEngine_GameObject *pUStack_214;
  UnityEngine_GameObject *pUStack_210;
  Timer *pTStack_20c;
  ThirdPersonStandardCameraScript *pTStack_208;
  ThirdPersonStandardCameraScript *pTStack_204;
  longlong lStack_200;
  LaserCannon *pLStack_1f8;
  LaserCannon *pLStack_1f4;
  int iStack_1f0;
  LaserCannon *pLStack_1ec;
  LaserCannon *pLStack_1e8;
  LaserCannon *pLStack_1e4;
  float fStack_1e0;
  LaserCannon *pLStack_1dc;
  LaserCannon *pLStack_1d8;
  LaserCannon *pLStack_1d4;
  float fStack_1d0;
  LaserCannon *pLStack_1cc;
  LaserCannon *pLStack_1c8;
  LaserCannon *pLStack_1c4;
  void *pvStack_1c0;
  LaserCannon *pLStack_1bc;
  LaserCannon *pLStack_1b8;
  LaserCannon *pLStack_1b4;
  float fStack_1b0;
  LaserCannon *pLStack_1ac;
  LaserCannon *pLStack_1a8;
  LaserCannon *pLStack_1a4;
  float fStack_1a0;
  LaserCannon *pLStack_19c;
  LaserCannon *pLStack_198;
  LaserCannon *pLStack_194;
  float fStack_190;
  LaserCannon *pLStack_18c;
  LaserCannon *pLStack_188;
  LaserCannon *pLStack_184;
  void *pvStack_180;
  LaserCannon *pLStack_17c;
  LaserCannon *pLStack_178;
  LaserCannon *pLStack_174;
  Timer *pTStack_170;
  LaserCannon *pLStack_16c;
  LaserCannon *pLStack_168;
  LaserCannon *pLStack_164;
  int iStack_160;
  LaserCannon *pLStack_15c;
  LaserCannon *pLStack_158;
  LaserCannon *pLStack_154;
  WeaponAdjuster *pWStack_150;
  LaserCannon *pLStack_14c;
  LaserCannon *pLStack_148;
  LaserCannon *pLStack_144;
  longlong lStack_140;
  LaserCannon *pLStack_138;
  LaserCannon *pLStack_134;
  LaserCannon *pLStack_130;
  LaserCannon *pLStack_12c;
  LaserCannon *pLStack_128;
  LaserCannon *pLStack_124;
  undefined8 uStack_120;
  LaserCannon *pLStack_118;
  LaserCannon *pLStack_114;
  ThirdPersonStandardCameraScript *pTStack_110;
  LaserCannon *pLStack_10c;
  LaserCannon *pLStack_108;
  LaserCannon *pLStack_104;
  undefined8 uStack_100;
  System_String **ppSStack_c8;
  float fStack_c4;
  System_String *pSStack_80;
  float fStack_7c;
  System_String *pSStack_78;
  undefined1 auStack_74 [16];
  Player *pPStack_64;
  WeaponConfig **ppWStack_5c;
  WeaponConfig *pWStack_58;
  undefined1 *puStack_54;
  WeaponAdjuster *pWStack_50;
  void *pvStack_4c;
  WeaponConfig *pWStack_48;
  undefined4 uStack_44;
  
  if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
     (pUVar26 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
     pUVar26 != (UnityEngine_Animation *)0x0)) {
    if (pcRam01423df0 == (code *)0x0) {
      pcRam01423df0 = (code *)func_0x00e8c184("UnityEngine.Animation::IsPlaying(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004f00c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar25 = (*pcRam01423df0)(pUVar26,name);
    return (bool)uVar25;
  }
  uVar61 = func_0x00e899f0();
  pWVar36 = (WeaponAdjuster *)((ulonglong)uVar61 >> 0x20);
  pvVar40 = (void *)uVar61;
  puVar45 = auStack_74 + 0x34;
  if ((*(UnityEngine_GameObject **)((int)pvVar40 + 8) != (UnityEngine_GameObject *)0x0) &&
     (pUVar26 = UnityEngine.GameObject::get_animation
                          (*(UnityEngine_GameObject **)((int)pvVar40 + 8),(void *)0x0),
     pUVar26 != (UnityEngine_Animation *)0x0)) {
    puVar45 = (undefined1 *)0x0;
    pUVar27 = UnityEngine.Animation::get_Item(pUVar26,(System_String *)pWVar36,(void *)0x0);
    bVar24 = UnityEngine.TrackedReference::op_Equality
                       ((void *)0x0,(UnityEngine_TrackedReference *)pUVar27,
                        (UnityEngine_TrackedReference *)0x0,(void *)0x0);
    if (bVar24) {
LAB_000790ac:
      return SUB41(puVar45,0);
    }
    if (((*(UnityEngine_GameObject **)((int)pvVar40 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar26 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)((int)pvVar40 + 8),(void *)0x0),
        pUVar26 != (UnityEngine_Animation *)0x0)) &&
       (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,(System_String *)pWVar36,(void *)0x0),
       pUVar27 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::get_speed(pUVar27,(void *)0x0);
      if (((*(UnityEngine_GameObject **)((int)pvVar40 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar26 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)((int)pvVar40 + 8),(void *)0x0),
          pUVar26 != (UnityEngine_Animation *)0x0)) &&
         (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,(System_String *)pWVar36,(void *)0x0),
         pUVar27 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar27,(void *)0x0);
        puVar45 = extraout_r0_01;
        if (((*(UnityEngine_GameObject **)((int)pvVar40 + 8) != (UnityEngine_GameObject *)0x0) &&
            (pUVar26 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)((int)pvVar40 + 8),(void *)0x0),
            pUVar26 != (UnityEngine_Animation *)0x0)) &&
           ((pUVar27 = UnityEngine.Animation::get_Item(pUVar26,(System_String *)pWVar36,(void *)0x0)
            , pUVar27 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar27,(void *)0x0),
            pUVar28 != (UnityEngine_AnimationClip *)0x0)))) {
          puVar45 = (undefined1 *)0x0;
          UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
          if (0.0 <= extraout_r0_00) {
            uVar61 = FloatVectorMult(CONCAT44(extraout_r0_02,extraout_r0_02),
                                     CONCAT44(extraout_r2,extraout_r2),2,0x20);
            if ((float)uVar61 <= (float)extraout_r0_01) {
              puVar45 = (undefined1 *)0x1;
            }
          }
          else {
            uVar61 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r2,extraout_r2),2,0x20);
            uVar61 = FloatVectorMult(uVar61,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
            puVar45 = (undefined1 *)(uint)((float)extraout_r0_01 <= (float)uVar61);
          }
          goto LAB_000790ac;
        }
      }
    }
  }
  pPVar29 = (Player *)func_0x00e899f0();
  uStack_44 = 0x790c9;
  puStack_54 = puVar45;
  pWStack_48 = (WeaponConfig *)(auStack_74 + 0x60);
  if (pPVar29->playerObj != (UnityEngine_GameObject *)0x0) {
    fVar30 = extraout_s0;
    pWStack_50 = pWVar36;
    pvStack_4c = pvVar40;
    pUVar26 = UnityEngine.GameObject::get_animation(pPVar29->playerObj,(void *)0x0);
    uVar61 = CONCAT44(pWStack_50,pvStack_4c);
    if (pUVar26 != (UnityEngine_Animation *)0x0) {
      bVar24 = UnityEngine.Animation::IsPlaying(pUVar26,name_00,(void *)0x0);
      if ((bVar24 && value == 8) &&
         (bVar24 = AnimationPlayed(pPVar29,name_00,fVar30,(void *)0x3f800000), !bVar24)) {
        return false;
      }
      uVar61 = CONCAT44(pWStack_50,pvStack_4c);
      if (pPVar29->playerObj != (UnityEngine_GameObject *)0x0) {
        pUVar26 = UnityEngine.GameObject::get_animation(pPVar29->playerObj,(void *)0x0);
        uVar61 = CONCAT44(pWStack_50,pvStack_4c);
        if (pUVar26 != (UnityEngine_Animation *)0x0) {
          pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_00,(void *)0x0);
          uVar61 = CONCAT44(pWStack_50,pvStack_4c);
          if (pUVar27 != (UnityEngine_AnimationState *)0x0) {
            UnityEngine.AnimationState::set_wrapMode(pUVar27,value,(void *)0x0);
            uVar61 = CONCAT44(pWStack_50,pvStack_4c);
            if (pPVar29->playerObj != (UnityEngine_GameObject *)0x0) {
              pUVar26 = UnityEngine.GameObject::get_animation(pPVar29->playerObj,(void *)0x0);
              uVar61 = CONCAT44(pWStack_50,pvStack_4c);
              if (pUVar26 != (UnityEngine_Animation *)0x0) {
                if (pcRam01423df4 == (code *)0x0) {
                  pcRam01423df4 =
                       (code *)func_0x00e8c184("UnityEngine.Animation::Play(System.String,UnityEngine.PlayMode)"
                                               ,name_00,0);
                }
                    /* WARNING: Could not recover jumptable at 0x004f025a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                uVar25 = (*pcRam01423df4)(pUVar26,name_00,0);
                return (bool)uVar25;
              }
            }
          }
        }
      }
    }
  }
  pWStack_50 = (WeaponAdjuster *)((ulonglong)uVar61 >> 0x20);
  pvStack_4c = (void *)uVar61;
  fVar30 = (float)func_0x00e899f0();
  pWStack_58 = (WeaponConfig *)(PlayAnimationAllLayers + 1);
  auStack_74._12_4_ = name_00;
  pPStack_64 = pPVar29;
  ppWStack_5c = &pWStack_48;
  if ((*(UnityEngine_GameObject **)((int)fVar30 + 8) != (UnityEngine_GameObject *)0x0) &&
     (fVar58 = extraout_s0_00,
     pUVar26 = UnityEngine.GameObject::get_animation
                         (*(UnityEngine_GameObject **)((int)fVar30 + 8),(void *)0x0),
     pUVar26 != (UnityEngine_Animation *)0x0)) {
    bVar24 = UnityEngine.Animation::IsPlaying(pUVar26,name_01,(void *)0x0);
    if (bVar24 && value_00 == 8) {
      return bVar24;
    }
    if (((*(UnityEngine_GameObject **)((int)fVar30 + 8) != (UnityEngine_GameObject *)0x0) &&
        (pUVar26 = UnityEngine.GameObject::get_animation
                             (*(UnityEngine_GameObject **)((int)fVar30 + 8),(void *)0x0),
        pUVar26 != (UnityEngine_Animation *)0x0)) &&
       (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_01,(void *)0x0),
       pUVar27 != (UnityEngine_AnimationState *)0x0)) {
      UnityEngine.AnimationState::set_wrapMode(pUVar27,value_00,(void *)0x0);
      puVar1 = (undefined4 *)((int)fVar30 + 8);
      if ((UnityEngine_GameObject *)*puVar1 != (UnityEngine_GameObject *)0x0) {
        fVar30 = 0.0;
        pUVar26 = UnityEngine.GameObject::get_animation
                            ((UnityEngine_GameObject *)*puVar1,(void *)0x0);
        if (pUVar26 != (UnityEngine_Animation *)0x0) {
          auStack_74._8_4_ = 0.0;
          UnityEngine.Animation::CrossFade(pUVar26,name_01,fVar58,0x3dcccccd,(void *)0x4);
          return (bool)extraout_r0;
        }
      }
    }
  }
  uVar61 = func_0x00e899f0();
  auStack_74._4_4_ = (Timer *)0x791ab;
  pUVar31 = *(UnityEngine_GameObject **)((int)uVar61 + 8);
  pSStack_78 = name_01;
  auStack_74._0_4_ = &ppWStack_5c;
  if ((pUVar31 != (UnityEngine_GameObject *)0x0) &&
     (pUVar26 = UnityEngine.GameObject::get_animation(pUVar31,(void *)0x0),
     pUVar26 != (UnityEngine_Animation *)0x0)) {
    pSStack_80 = pSStack_78;
    fStack_7c = fVar30;
    if (pcRam01423de4 == (code *)0x0) {
      pcRam01423de4 =
           (code *)func_0x00e8c184("UnityEngine.Animation::Internal_StopByName(System.String)");
    }
                    /* WARNING: Could not recover jumptable at 0x004effbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar25 = (*pcRam01423de4)(pUVar26,(int)((ulonglong)uVar61 >> 0x20));
    return (bool)uVar25;
  }
  uVar61 = func_0x00e899f0();
  name_02 = (System_String *)((ulonglong)uVar61 >> 0x20);
  iVar34 = (int)uVar61;
  fStack_7c = 6.95158e-40;
  pSStack_80 = (System_String *)auStack_74;
  if (((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
      (pUVar26 = UnityEngine.GameObject::get_animation
                           (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
      pUVar26 != (UnityEngine_Animation *)0x0)) &&
     (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
     pUVar27 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar27,(void *)0x0);
    if ((((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
         (pUVar26 = UnityEngine.GameObject::get_animation
                              (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
         pUVar26 != (UnityEngine_Animation *)0x0)) &&
        (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
        pUVar27 != (UnityEngine_AnimationState *)0x0)) &&
       (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar27,(void *)0x0),
       pUVar28 != (UnityEngine_AnimationClip *)0x0)) {
      UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
      unaff_d8._0_4_ = (Player *)((float)extraout_r0_03 / extraout_r0_04);
      unaff_d8._4_4_ = extraout_r0_03;
      if (((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
          (pUVar26 = UnityEngine.GameObject::get_animation
                               (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
          pUVar26 != (UnityEngine_Animation *)0x0)) &&
         (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
         pUVar27 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar27,(void *)0x0);
        if (((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
            (pUVar26 = UnityEngine.GameObject::get_animation
                                 (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
            pUVar26 != (UnityEngine_Animation *)0x0)) &&
           ((pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
            pUVar27 != (UnityEngine_AnimationState *)0x0 &&
            (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar27,(void *)0x0),
            pUVar28 != (UnityEngine_AnimationClip *)0x0)))) {
          uVar50 = FPToFixed(unaff_d8,0,0,3,0x20);
          unaff_d8._4_4_ = (UnityEngine_Transform *)extraout_r0_05;
          unaff_d8._0_4_ = extraout_r0_05;
          UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
          uVar61 = FixedToFP((uVar50 << 0x20) + (uVar50 & 0xffffffff),0,0,0,0x20);
          unaff_d10 = FloatVectorMult(uVar61,CONCAT44(extraout_r0_06,extraout_r0_06),2,0x20);
          if ((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
             (pUVar26 = UnityEngine.GameObject::get_animation
                                  (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
             pUVar26 != (UnityEngine_Animation *)0x0)) {
            pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0);
            bVar24 = UnityEngine.TrackedReference::op_Equality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar27,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar24) {
              return false;
            }
            if (((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
                (pUVar26 = UnityEngine.GameObject::get_animation
                                     (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
                pUVar26 != (UnityEngine_Animation *)0x0)) &&
               (pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
               pUVar27 != (UnityEngine_AnimationState *)0x0)) {
              UnityEngine.AnimationState::get_speed(pUVar27,(void *)0x0);
              if (((*(UnityEngine_GameObject **)(iVar34 + 8) != (UnityEngine_GameObject *)0x0) &&
                  (pUVar26 = UnityEngine.GameObject::get_animation
                                       (*(UnityEngine_GameObject **)(iVar34 + 8),(void *)0x0),
                  pUVar26 != (UnityEngine_Animation *)0x0)) &&
                 ((pUVar27 = UnityEngine.Animation::get_Item(pUVar26,name_02,(void *)0x0),
                  pUVar27 != (UnityEngine_AnimationState *)0x0 &&
                  (pUVar28 = UnityEngine.AnimationState::get_clip(pUVar27,(void *)0x0),
                  pUVar28 != (UnityEngine_AnimationClip *)0x0)))) {
                uVar61 = FloatVectorSub(unaff_d8,unaff_d10,2,0x20);
                UnityEngine.AnimationClip::get_length(pUVar28,(void *)0x0);
                if (extraout_r0_07 < 0.0) {
                  uVar60 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r2_00,extraout_r2_00)
                                          ,2,0x20);
                  uVar60 = FloatVectorMult(uVar60,CONCAT44(extraout_r0_08,extraout_r0_08),2,0x20);
                  return (float)uVar61 <= (float)uVar60;
                }
                uVar60 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),
                                         CONCAT44(extraout_r2_00,extraout_r2_00),2,0x20);
                if ((float)uVar61 < (float)uVar60) {
                  return false;
                }
                return true;
              }
            }
          }
        }
      }
    }
  }
  pLVar32 = (LaserCannon *)func_0x00e899f0();
  fStack_c4 = 6.95836e-40;
  uStack_100 = unaff_d8;
  ppSStack_c8 = &pSStack_80;
  if (cRam0141c554 == '\0') {
    uVar33 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar33;
    uVar33 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar33;
    uVar33 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar33;
    cRam0141c554 = '\x01';
  }
  pLVar37 = (LaserCannon *)PTR_DAT_0127cc68;
  pLStack_1ec = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pLStack_1e8 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_1e4 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pTStack_110 = (ThirdPersonStandardCameraScript *)0x0;
  pWStack_150 = (WeaponAdjuster *)0x0;
  iStack_160 = 0;
  pTStack_170 = (Timer *)0x0;
  fStack_190 = 0.0;
  fStack_1a0 = 0.0;
  fStack_1b0 = 0.0;
  pvStack_180 = (void *)0x0;
  fStack_1d0 = 0.0;
  fStack_1e0 = 0.0;
  iStack_1f0 = 0;
  lStack_200 = ZEXT48(pLStack_1ec) << 0x20;
  pLStack_1f4 = pLStack_1e4;
  pLStack_1f8 = pLStack_1e8;
  iVar34 = *(int *)PTR_DAT_0127cc68;
  uStack_120 = ZEXT48(pLStack_1ec) << 0x20;
  pLStack_114 = pLStack_1e4;
  pLStack_118 = pLStack_1e8;
  pLStack_130 = (LaserCannon *)0x0;
  lStack_140 = ZEXT48(pLStack_1ec) << 0x20;
  pLStack_134 = pLStack_1e4;
  pLStack_138 = pLStack_1e8;
  pvStack_1c0 = (void *)0x0;
  puVar45 = (undefined1 *)pLVar32->lastLaserHitInitiatTime;
  pLStack_1dc = pLStack_1ec;
  pLStack_1d8 = pLStack_1e8;
  pLStack_1d4 = pLStack_1e4;
  pLStack_1cc = pLStack_1ec;
  pLStack_1c8 = pLStack_1e8;
  pLStack_1c4 = pLStack_1e4;
  pLStack_1bc = pLStack_1ec;
  pLStack_1b8 = pLStack_1e8;
  pLStack_1b4 = pLStack_1e4;
  pLStack_1ac = pLStack_1ec;
  pLStack_1a8 = pLStack_1e8;
  pLStack_1a4 = pLStack_1e4;
  pLStack_19c = pLStack_1ec;
  pLStack_198 = pLStack_1e8;
  pLStack_194 = pLStack_1e4;
  pLStack_18c = pLStack_1ec;
  pLStack_188 = pLStack_1e8;
  pLStack_184 = pLStack_1e4;
  pLStack_16c = pLStack_1ec;
  pLStack_168 = pLStack_1e8;
  pLStack_164 = pLStack_1e4;
  pLStack_15c = pLStack_1ec;
  pLStack_158 = pLStack_1e8;
  pLStack_154 = pLStack_1e4;
  pLStack_14c = pLStack_1ec;
  pLStack_148 = pLStack_1e8;
  pLStack_144 = pLStack_1e4;
  pLStack_12c = pLStack_1ec;
  pLStack_128 = pLStack_1e8;
  pLStack_124 = pLStack_1e4;
  pLStack_10c = pLStack_1ec;
  pLStack_108 = pLStack_1e8;
  pLStack_104 = pLStack_1e4;
  pLStack_17c = pLStack_1ec;
  pLStack_178 = pLStack_1e8;
  pLStack_174 = pLStack_1e4;
  if (((*(byte *)(iVar34 + 0xad) & 1) != 0) && (*(int *)(iVar34 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar34 = *(int *)pLVar37;
  }
  puVar35 = *(undefined1 **)(*(int *)(iVar34 + 0x50) + 0xc);
  if (puVar45 != puVar35) goto LAB_0007a736;
  __this_16 = (LaserCannon *)pLVar32->cameraTransform;
  pLVar46 = (LaserCannon *)&pLStack_130;
  pLVar38 = __this_16;
  pLVar47 = (LaserCannon *)&lStack_140;
  pLVar48 = (LaserCannon *)&uStack_120;
  pLVar41 = pLVar32;
  if (__this_16 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  func_0x00e97d5c((LaserCannon *)auStack_240,6,__this_16);
  iVar34 = (**(void **)auStack_240._4_4_)(auStack_240._0_4_);
  auVar52._12_4_ = 0;
  auVar52._0_12_ = extraout_var;
  auVar52 = auVar52 << 0x20;
  pLVar37 = (LaserCannon *)auStack_240;
  if (iVar34 == 8) {
    uVar44 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
    if ((uVar44 <= *(byte *)((int)__this_16->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)__this_16->klass + 0x58) + uVar44 * 4 + -4) ==
        *(int *)PTR_DAT_0127cb6c)) {
      bVar24 = LaserCannon::get_IsOverHeat(__this_16,(void *)0x0);
      puVar35 = (undefined1 *)(uint)bVar24;
      if (puVar35 != (undefined1 *)0x0) goto LAB_0007a736;
    }
    if (__this_16 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  }
  fVar30 = *(float *)&pLVar32[1].attacked;
  pWVar36 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  if (pWVar36 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar58 = pWVar36->angleScaleV;
  pWVar36 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  if (pWVar36 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar59 = pWVar36->angleOffsetV;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_240,(void *)0x0,(void *)0x0);
  uVar61 = FloatVectorMult(CONCAT44(SUB84(unaff_d8,4),fVar30),
                           CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar58),2,0x20);
  auVar53._4_12_ = auVar52._4_12_;
  auVar53._0_4_ = 0x3c8efa35;
  uVar61 = FloatVectorAdd(uVar61,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar59),2);
  uVar60 = FloatVectorMult(uVar61,auVar53._0_8_,2,0x20);
  uStack_120 = CONCAT44(pTStack_21c,pTStack_220);
  pLStack_114 = (LaserCannon *)pUStack_214;
  pLStack_118 = (LaserCannon *)pUStack_218;
  uVar61 = FloatVectorMult(uVar60,0x3f0000003f000000,2,0x20);
  pLVar41 = (LaserCannon *)uVar61;
  lStack_140 = CONCAT44(auStack_240._4_4_,auStack_240._0_4_);
  pLStack_134 = pLStack_234;
  pLStack_138 = (LaserCannon *)auStack_240._8_4_;
  pLStack_130 = pLStack_230;
  pLStack_12c = pLStack_22c;
  pLStack_128 = pLStack_228;
  pLStack_124 = pLStack_224;
  pLVar37 = (LaserCannon *)func_0x00e0c258(pLVar41);
  auVar3._4_4_ = in_stack_fffffa88;
  auVar3._0_4_ = in_stack_fffffa84;
  auVar3._8_4_ = in_stack_fffffa8c;
  auVar3._12_4_ = in_stack_fffffa90;
  auVar3._16_4_ = in_stack_fffffa94;
  auVar3._20_4_ = in_stack_fffffa98;
  auVar3._24_4_ = in_stack_fffffa9c;
  auVar3._28_4_ = in_stack_fffffaa0;
  auVar3._32_4_ = in_stack_fffffaa4;
  auVar3._36_4_ = in_stack_fffffaa8;
  auVar3._40_4_ = in_stack_fffffaac;
  auVar3._44_4_ = 0;
  auVar3 = auVar3 << 0x20;
  __this_00.m10 = 0.0;
  __this_00.m00 = (float)&lStack_140;
  __this_00.m20 = (float)(int)(ZEXT48(pLVar37) << 0x20);
  __this_00.m30 = (float)(int)((ZEXT48(pLVar37) << 0x20) >> 0x20);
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
            (__this_00,(int)in_stack_fffffab0,(int)in_stack_fffffab4,value_01,in_stack_fffffab8);
  pLVar38 = (LaserCannon *)func_0x00e0c250(pLVar41);
  auVar54._4_12_ = extraout_var_00;
  auVar54._0_4_ = value_02;
  auVar4._4_4_ = in_stack_fffffa88;
  auVar4._0_4_ = in_stack_fffffa84;
  auVar4._8_4_ = in_stack_fffffa8c;
  auVar4._12_4_ = in_stack_fffffa90;
  auVar4._16_4_ = in_stack_fffffa94;
  auVar4._20_4_ = in_stack_fffffa98;
  auVar4._24_4_ = in_stack_fffffa9c;
  auVar4._28_4_ = in_stack_fffffaa0;
  auVar4._32_4_ = in_stack_fffffaa4;
  auVar4._36_4_ = in_stack_fffffaa8;
  auVar4._40_4_ = in_stack_fffffaac;
  auVar4._44_4_ = 0;
  auVar4 = auVar4 << 0x20;
  __this_01.m10 = 0.0;
  __this_01.m00 = (float)&lStack_140;
  __this_01.m30 = (float)((uint)pLVar38 ^ 0x80000000);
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
            (__this_01,(int)in_stack_fffffab0,(int)in_stack_fffffab4,value_02,in_stack_fffffab8);
  auVar5._4_4_ = in_stack_fffffa88;
  auVar5._0_4_ = in_stack_fffffa84;
  auVar5._8_4_ = in_stack_fffffa8c;
  auVar5._12_4_ = in_stack_fffffa90;
  auVar5._16_4_ = in_stack_fffffa94;
  auVar5._20_4_ = in_stack_fffffa98;
  auVar5._24_4_ = in_stack_fffffa9c;
  auVar5._28_4_ = in_stack_fffffaa0;
  auVar5._32_4_ = in_stack_fffffaa4;
  auVar5._36_4_ = in_stack_fffffaa8;
  auVar5._40_4_ = in_stack_fffffaac;
  auVar5._44_4_ = 0;
  auVar5 = auVar5 << 0x20;
  __this_02.m10 = 1.4013e-45;
  __this_02.m00 = (float)&lStack_140;
  __this_02.m20 = (float)(int)(ZEXT48(pLVar38) << 0x20);
  __this_02.m30 = (float)(int)((ZEXT48(pLVar38) << 0x20) >> 0x20);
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
            (__this_02,(int)in_stack_fffffab0,(int)in_stack_fffffab4,auVar54._0_4_,in_stack_fffffab8
            );
  auVar6._4_4_ = in_stack_fffffa88;
  auVar6._0_4_ = in_stack_fffffa84;
  auVar6._8_4_ = in_stack_fffffa8c;
  auVar6._12_4_ = in_stack_fffffa90;
  auVar6._16_4_ = in_stack_fffffa94;
  auVar6._20_4_ = in_stack_fffffa98;
  auVar6._24_4_ = in_stack_fffffa9c;
  auVar6._28_4_ = in_stack_fffffaa0;
  auVar6._32_4_ = in_stack_fffffaa4;
  auVar6._36_4_ = in_stack_fffffaa8;
  auVar6._40_4_ = in_stack_fffffaac;
  auVar6._44_4_ = 0;
  auVar6 = auVar6 << 0x20;
  __this_03.m10 = 1.4013e-45;
  __this_03.m00 = (float)&lStack_140;
  __this_03.m30 = (float)pLVar37;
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
            (__this_03,(int)in_stack_fffffab0,(int)in_stack_fffffab4,auVar54._0_4_,in_stack_fffffab8
            );
  pWVar36 = Weapon::get_Adjuster((Weapon *)__this_16,(void *)0x0);
  pLVar46 = (LaserCannon *)0x0;
  if (pWVar36 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fStack_248 = 0.0;
  pvStack_24c = (void *)0x0;
  fStack_244 = 0.0;
  UnityEngine.Vector3::_ctor(auVar54._0_12_,auVar54._12_4_,y,z,&pvStack_24c);
  Util::CreateMatrixPosition(&UStack_28c,__this_13,auVar54._0_12_,pvStack_24c);
  fVar49 = UStack_28c.m33;
  fVar23 = UStack_28c.m23;
  fVar22 = UStack_28c.m13;
  fVar21 = UStack_28c.m03;
  fVar20 = UStack_28c.m32;
  fVar19 = UStack_28c.m22;
  fVar18 = UStack_28c.m12;
  fVar17 = UStack_28c.m02;
  fVar16 = UStack_28c.m31;
  fVar15 = UStack_28c.m21;
  fVar14 = UStack_28c.m11;
  fVar13 = UStack_28c.m01;
  fVar12 = UStack_28c.m30;
  fVar59 = UStack_28c.m20;
  fVar58 = UStack_28c.m10;
  fVar30 = UStack_28c.m00;
  if ((UnityEngine_Transform *)pLVar32->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_2cc,(UnityEngine_Transform *)pLVar32->hitForce,(void *)0x0);
  lhs.m30 = UStack_2cc.m30;
  lhs.m20 = UStack_2cc.m20;
  lhs.m01 = UStack_2cc.m01;
  lhs.m11 = UStack_2cc.m11;
  lhs.m21 = UStack_2cc.m21;
  lhs.m31 = UStack_2cc.m31;
  lhs.m02 = UStack_2cc.m02;
  lhs.m12 = UStack_2cc.m12;
  lhs.m22 = UStack_2cc.m22;
  lhs.m32 = UStack_2cc.m32;
  lhs.m03 = UStack_2cc.m03;
  lhs.m13 = UStack_2cc.m13;
  lhs.m23 = UStack_2cc.m23;
  lhs.m33 = UStack_2cc.m33;
  lhs.m10 = UStack_2cc.m10;
  lhs.m00 = UStack_2cc.m00;
  rhs.m10 = fVar58;
  rhs.m00 = fVar30;
  rhs.m20 = fVar59;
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
  rhs.m33 = fVar49;
  pUVar65 = (UnityEngine_Camera *)UStack_2cc.m20;
  pUVar39 = (UnityEngine_Transform *)UStack_2cc.m30;
  pTVar66 = (ThirdPersonStandardCameraScript *)UStack_2cc.m01;
  pUVar67 = (UnityEngine_Transform *)UStack_2cc.m11;
  pGVar68 = (GameConfig *)UStack_2cc.m21;
  pLVar41 = (LaserCannon *)UStack_2cc.m31;
  pPVar29 = (Player *)UStack_2cc.m02;
  pUVar70 = (UnityEngine_AudioSource *)UStack_2cc.m12;
  pGVar73 = (GameConfig *)UStack_2cc.m22;
  pGVar75 = (GameWorld *)UStack_2cc.m32;
  pPVar77 = (Player *)UStack_2cc.m03;
  pUVar79 = (UnityEngine_Camera *)UStack_2cc.m13;
  pTVar81 = (ThirdPersonStandardCameraScript *)UStack_2cc.m23;
  pTVar82 = (ThirdPersonStandardCameraScript *)UStack_2cc.m33;
  UnityEngine.Matrix4x4::op_Multiply
            ((UnityEngine_Matrix4x4 *)auStack_30c,(void *)0x0,lhs,rhs,(void *)0x0);
  pLVar47 = (LaserCannon *)auStack_2dc;
  pLVar37 = (LaserCannon *)auStack_2ec;
  pLVar48 = (LaserCannon *)(auStack_30c + 0x10);
  pvStack_180 = (void *)auStack_30c._0_4_;
  pLStack_17c = (LaserCannon *)auStack_30c._4_4_;
  pLStack_178 = (LaserCannon *)auStack_30c._8_4_;
  pLStack_174 = (LaserCannon *)auStack_30c._12_4_;
  __this_04.m11 = (float)pUVar39;
  __this_04.m01 = (float)pUVar65;
  __this_04.m21 = (float)pTVar66;
  __this_04.m31 = (float)pUVar67;
  __this_04.m02 = (float)pGVar68;
  __this_04.m12 = (float)pLVar41;
  __this_04.m22 = (float)pPVar29;
  __this_04.m32 = (float)pUVar70;
  __this_04.m03 = (float)pGVar73;
  __this_04.m13 = (float)pGVar75;
  __this_04.m23 = (float)pPVar77;
  __this_04.m33 = (float)pUVar79;
  __this_04.m10 = (float)&pvStack_180;
  __this_04.m00 = (float)auStack_31c;
  __this_04.m20 = 4.2039e-45;
  __this_04.m30 = 0.0;
  UVar55 = UnityEngine.Matrix4x4::GetColumn(__this_04,(int)pTVar81,pTVar82);
  UnityEngine.Vector4::op_Implicit
            (&UStack_334.m_UnityRuntimeReferenceData.cachedPtr,UVar55,(void *)0x0);
  func_0x00e97d5c(&UStack_3d4,6,__this_16);
  iVar34 = (**(code **)UStack_3d4.m10)(UStack_3d4.m00);
  pLVar41 = pLStack_324;
  pLVar38 = pLVar32;
  pLVar72 = UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
  pLVar74 = pLStack_324;
  if (iVar34 == 10) {
LAB_00079824:
    pLVar46 = __this_16;
    pLVar47 = pLStack_320;
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar51 = UnityEngine.Transform::get_forward(&UStack_364,(void *)pLVar32->hitForce);
    UnityEngine.Vector3::op_UnaryNegation(apvStack_370,UVar51,(void *)0x0);
    pLVar46 = (LaserCannon *)UStack_364.m_UnityRuntimeReferenceData.instanceID;
    pLVar37 = (LaserCannon *)0x0;
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right
              ((UnityEngine_Transform *)(auStack_388 + 0xc),(void *)pLVar32->hitForce);
    pLVar37 = (LaserCannon *)0x0;
    pLVar48 = pLVar32;
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar51 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_388,(void *)pLVar32->hitForce);
    UVar51 = UnityEngine.Vector3::op_UnaryNegation(&pLStack_394,UVar51,(void *)0x0);
    pLVar47 = (LaserCannon *)((int)register0x00000054 + -0x56c);
    up.y = (float)extraout_s4;
    up.x = (float)extraout_s3;
    up.z = extraout_s5;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    pLVar37 = pLStack_394;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_240,pLStack_38c,UVar51,up,forward,position,
                       apvStack_370[0]);
    uVar33 = extraout_r3;
    pLStack_350 = UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
    UStack_364.m_UnityRuntimeReferenceData.cachedPtr = pLVar37;
    pLVar37 = pLStack_38c;
  }
  else {
    func_0x00e97d5c(auStack_240,6,__this_16);
    iVar34 = (**(void **)auStack_240._4_4_)(auStack_240._0_4_);
    if (iVar34 == 9) goto LAB_00079824;
    func_0x00e97d5c(auStack_240,6,__this_16);
    iVar34 = (**(void **)auStack_240._4_4_)(auStack_240._0_4_);
    if (iVar34 == 0xd) goto LAB_00079824;
    func_0x00e97d5c(auStack_240,6,__this_16);
    iVar34 = (**(void **)auStack_240._4_4_)(auStack_240._0_4_);
    if (iVar34 == 0x28) goto LAB_00079824;
    func_0x00e97d5c(auStack_240,6,__this_16);
    iVar34 = (**(void **)auStack_240._4_4_)(auStack_240._0_4_);
    if (iVar34 == 0x2a) goto LAB_00079824;
    pLVar46 = pLVar32;
    pLVar38 = pLStack_320;
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right(&UStack_334,(void *)pLVar32->hitForce);
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    pLVar37 = (LaserCannon *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_34c + 0xc),(void *)pLVar32->hitForce);
    pLVar48 = pLVar32;
    if ((void *)pLVar32->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar51 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_34c,(void *)pLVar32->hitForce);
    UVar51 = UnityEngine.Vector3::op_UnaryNegation
                       (&UStack_364.m_UnityRuntimeReferenceData.cachedPtr,UVar51,(void *)0x0);
    pLVar47 = (LaserCannon *)((int)register0x00000054 + -0x570);
    up_00.y = (float)extraout_s4_00;
    up_00.x = (float)extraout_s3_00;
    up_00.z = extraout_s5_00;
    forward_00.y = (float)extraout_s7_00;
    forward_00.x = (float)extraout_s6_00;
    forward_00.z = extraout_s8_00;
    position_00.y = (float)extraout_s10_00;
    position_00.x = (float)extraout_s9_00;
    position_00.z = extraout_s11_00;
    pLVar37 = pLStack_350;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_240,pvStack_354,UVar51,up_00,forward_00,
                       position_00,UStack_334.klass);
    uVar33 = extraout_r3_00;
    pLStack_394 = UStack_334.m_UnityRuntimeReferenceData.cachedPtr;
    iStack_368 = UStack_334.m_UnityRuntimeReferenceData.instanceID;
    auStack_388._12_4_ = auStack_34c._12_4_;
    uStack_378 = uStack_33c;
    uStack_374 = uStack_338;
    pvStack_390 = pvStack_354;
  }
  __this_05.m01 = (float)auStack_388._12_4_;
  __this_05.m30 = (float)iStack_368;
  __this_05.m11 = (float)uStack_378;
  __this_05.m21 = (float)uStack_374;
  __this_05.m31 = (float)UStack_364.m_UnityRuntimeReferenceData.cachedPtr;
  __this_05.m02 = (float)pvStack_390;
  __this_05.m12 = (float)pLVar37;
  __this_05.m22 = (float)pLVar72;
  __this_05.m32 = (float)pLVar74;
  __this_05.m03 = (float)pLStack_320;
  __this_05.m13 = (float)pPVar77;
  __this_05.m23 = (float)pUVar79;
  __this_05.m33 = (float)pTVar81;
  __this_05.m10 = 0.0;
  __this_05.m00 = (float)&pvStack_180;
  __this_05.m20 = (float)uVar33;
  pvStack_180 = (void *)auStack_240._0_4_;
  pLStack_17c = (LaserCannon *)auStack_240._4_4_;
  pLStack_178 = (LaserCannon *)auStack_240._8_4_;
  pLStack_174 = pLStack_234;
  UnityEngine.Matrix4x4::get_inverse((UnityEngine_Matrix4x4 *)auStack_240,__this_05,pTVar82);
  pLVar46 = (LaserCannon *)auStack_240;
  pLVar37 = pLStack_350;
  pLVar38 = pLStack_394;
  pLVar48 = pLVar32;
  if ((UnityEngine_Transform *)pLVar32->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_28c,(UnityEngine_Transform *)pLVar32->hitForce,(void *)0x0);
  lhs_00.m30 = (float)pLStack_234;
  lhs_00.m20 = (float)auStack_240._8_4_;
  lhs_00.m01 = (float)pLStack_230;
  lhs_00.m11 = (float)pLStack_22c;
  lhs_00.m21 = (float)pLStack_228;
  lhs_00.m31 = (float)pLStack_224;
  lhs_00.m02 = (float)pTStack_220;
  lhs_00.m12 = (float)pTStack_21c;
  lhs_00.m22 = (float)pUStack_218;
  lhs_00.m32 = (float)pUStack_214;
  lhs_00.m03 = (float)pUStack_210;
  lhs_00.m13 = (float)pTStack_20c;
  lhs_00.m23 = (float)pTStack_208;
  lhs_00.m33 = (float)pTStack_204;
  lhs_00.m10 = (float)auStack_240._4_4_;
  lhs_00.m00 = (float)auStack_240._0_4_;
  rhs_00.m10 = UStack_28c.m10;
  rhs_00.m00 = UStack_28c.m00;
  rhs_00.m20 = UStack_28c.m20;
  rhs_00.m30 = UStack_28c.m30;
  rhs_00.m01 = UStack_28c.m01;
  rhs_00.m11 = UStack_28c.m11;
  rhs_00.m21 = UStack_28c.m21;
  rhs_00.m31 = UStack_28c.m31;
  rhs_00.m02 = UStack_28c.m02;
  rhs_00.m12 = UStack_28c.m12;
  rhs_00.m22 = UStack_28c.m22;
  rhs_00.m32 = UStack_28c.m32;
  rhs_00.m03 = UStack_28c.m03;
  rhs_00.m13 = UStack_28c.m13;
  rhs_00.m23 = UStack_28c.m23;
  rhs_00.m33 = UStack_28c.m33;
  pLVar37 = pLStack_234;
  pLVar41 = pLStack_230;
  pLVar46 = pLStack_22c;
  pLVar48 = pLStack_228;
  pLVar47 = pLStack_224;
  pTVar66 = pTStack_220;
  pTVar71 = pTStack_21c;
  pUVar31 = pUStack_218;
  pUVar76 = pUStack_214;
  pUVar78 = pUStack_210;
  pTVar80 = pTStack_20c;
  pTVar81 = pTStack_208;
  pTVar82 = pTStack_204;
  pUVar39 = (UnityEngine_Transform *)UStack_28c.m00;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_2cc,(void *)0x0,lhs_00,rhs_00,(void *)0x0);
  fVar23 = UStack_2cc.m33;
  fVar22 = UStack_2cc.m23;
  fVar21 = UStack_2cc.m13;
  fVar20 = UStack_2cc.m03;
  fVar19 = UStack_2cc.m32;
  fVar18 = UStack_2cc.m22;
  fVar17 = UStack_2cc.m12;
  fVar16 = UStack_2cc.m02;
  fVar15 = UStack_2cc.m31;
  fVar14 = UStack_2cc.m21;
  fVar13 = UStack_2cc.m11;
  fVar12 = UStack_2cc.m01;
  fVar59 = UStack_2cc.m30;
  fVar58 = UStack_2cc.m20;
  pLVar38 = (LaserCannon *)UStack_2cc.m10;
  fVar30 = UStack_2cc.m00;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_30c,(void *)0x0,(void *)0x0);
  pvStack_1c0 = (void *)auStack_30c._0_4_;
  pLStack_1bc = (LaserCannon *)auStack_30c._4_4_;
  pLStack_1b8 = (LaserCannon *)auStack_30c._8_4_;
  pLStack_1b4 = (LaserCannon *)auStack_30c._12_4_;
  uVar33 = func_0x00e0c258((int)uVar60);
  auVar7._4_4_ = pLVar41;
  auVar7._0_4_ = pLVar37;
  auVar7._8_4_ = pLVar46;
  auVar7._12_4_ = pLVar48;
  auVar7._16_4_ = pLVar47;
  auVar7._20_4_ = pTVar66;
  auVar7._24_4_ = pTVar71;
  auVar7._28_4_ = pUVar31;
  auVar7._32_4_ = pUVar76;
  auVar7._36_4_ = pUVar78;
  auVar7._40_4_ = pTVar80;
  auVar7._44_4_ = 0;
  auVar7 = auVar7 << 0x20;
  __this_06.m10 = 1.4013e-45;
  __this_06.m00 = (float)&pvStack_1c0;
  __this_06.m30 = (float)uVar33;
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
  UnityEngine.Matrix4x4::set_Item(__this_06,(int)pTVar81,(int)pTVar82,value_03,pUVar39);
  uVar44 = func_0x00e0c250((int)uVar60);
  auVar8._4_4_ = pLVar41;
  auVar8._0_4_ = pLVar37;
  auVar8._8_4_ = pLVar46;
  auVar8._12_4_ = pLVar48;
  auVar8._16_4_ = pLVar47;
  auVar8._20_4_ = pTVar66;
  auVar8._24_4_ = pTVar71;
  auVar8._28_4_ = pUVar31;
  auVar8._32_4_ = pUVar76;
  auVar8._36_4_ = pUVar78;
  auVar8._40_4_ = pTVar80;
  auVar8._44_4_ = 0;
  auVar8 = auVar8 << 0x20;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)&pvStack_1c0;
  __this_07.m30 = (float)uVar44;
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
  fVar49 = value_04;
  UnityEngine.Matrix4x4::set_Item(__this_07,(int)pTVar81,(int)pTVar82,value_04,pUVar39);
  auVar9._4_4_ = pLVar41;
  auVar9._0_4_ = pLVar37;
  auVar9._8_4_ = pLVar46;
  auVar9._12_4_ = pLVar48;
  auVar9._16_4_ = pLVar47;
  auVar9._20_4_ = pTVar66;
  auVar9._24_4_ = pTVar71;
  auVar9._28_4_ = pUVar31;
  auVar9._32_4_ = pUVar76;
  auVar9._36_4_ = pUVar78;
  auVar9._40_4_ = pTVar80;
  auVar9._44_4_ = 0;
  auVar9 = auVar9 << 0x20;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)&pvStack_1c0;
  __this_08.m30 = (float)(uVar44 ^ 0x80000000);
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
  UnityEngine.Matrix4x4::set_Item(__this_08,(int)pTVar81,(int)pTVar82,fVar49,pUVar39);
  auVar10._4_4_ = pLVar41;
  auVar10._0_4_ = pLVar37;
  auVar10._8_4_ = pLVar46;
  auVar10._12_4_ = pLVar48;
  auVar10._16_4_ = pLVar47;
  auVar10._20_4_ = pTVar66;
  auVar10._24_4_ = pTVar71;
  auVar10._28_4_ = pUVar31;
  auVar10._32_4_ = pUVar76;
  auVar10._36_4_ = pUVar78;
  auVar10._40_4_ = pTVar80;
  auVar10._44_4_ = 0;
  auVar10 = auVar10 << 0x20;
  __this_09.m10 = 2.8026e-45;
  __this_09.m00 = (float)&pvStack_1c0;
  __this_09.m30 = (float)uVar33;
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
  UnityEngine.Matrix4x4::set_Item(__this_09,(int)pTVar81,(int)pTVar82,fVar49,pUVar39);
  lhs_01.m30 = (float)pLStack_174;
  lhs_01.m20 = (float)pLStack_178;
  lhs_01.m01 = (float)pTStack_170;
  lhs_01.m11 = (float)pLStack_16c;
  lhs_01.m21 = (float)pLStack_168;
  lhs_01.m31 = (float)pLStack_164;
  lhs_01.m02 = (float)iStack_160;
  lhs_01.m12 = (float)pLStack_15c;
  lhs_01.m22 = (float)pLStack_158;
  lhs_01.m32 = (float)pLStack_154;
  lhs_01.m03 = (float)pWStack_150;
  lhs_01.m13 = (float)pLStack_14c;
  lhs_01.m23 = (float)pLStack_148;
  lhs_01.m33 = (float)pLStack_144;
  lhs_01.m10 = (float)pLStack_17c;
  lhs_01.m00 = (float)pvStack_180;
  rhs_01.m10 = (float)pLStack_1bc;
  rhs_01.m00 = (float)pvStack_1c0;
  rhs_01.m20 = (float)pLStack_1b8;
  rhs_01.m30 = (float)pLStack_1b4;
  rhs_01.m01 = fStack_1b0;
  rhs_01.m11 = (float)pLStack_1ac;
  rhs_01.m21 = (float)pLStack_1a8;
  rhs_01.m31 = (float)pLStack_1a4;
  rhs_01.m02 = fStack_1a0;
  rhs_01.m12 = (float)pLStack_19c;
  rhs_01.m22 = (float)pLStack_198;
  rhs_01.m32 = (float)pLStack_194;
  rhs_01.m03 = fStack_190;
  rhs_01.m13 = (float)pLStack_18c;
  rhs_01.m23 = (float)pLStack_188;
  rhs_01.m33 = (float)pLStack_184;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_3d4,(void *)0x0,lhs_01,rhs_01,(void *)0x0);
  lhs_02.m30 = UStack_3d4.m30;
  lhs_02.m20 = UStack_3d4.m20;
  lhs_02.m01 = UStack_3d4.m01;
  lhs_02.m11 = UStack_3d4.m11;
  lhs_02.m21 = UStack_3d4.m21;
  lhs_02.m31 = UStack_3d4.m31;
  lhs_02.m02 = UStack_3d4.m02;
  lhs_02.m12 = UStack_3d4.m12;
  lhs_02.m22 = UStack_3d4.m22;
  lhs_02.m32 = UStack_3d4.m32;
  lhs_02.m03 = UStack_3d4.m03;
  lhs_02.m13 = UStack_3d4.m13;
  lhs_02.m23 = UStack_3d4.m23;
  lhs_02.m33 = UStack_3d4.m33;
  lhs_02.m10 = UStack_3d4.m10;
  lhs_02.m00 = UStack_3d4.m00;
  rhs_02.m10 = (float)pLVar38;
  rhs_02.m00 = fVar30;
  rhs_02.m20 = fVar58;
  rhs_02.m30 = fVar59;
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
  UnityEngine.Matrix4x4::op_Multiply(&UStack_414,(void *)0x0,lhs_02,rhs_02,(void *)0x0);
  bVar24 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pLVar32->gunID,
                      (void *)0x0);
  pLVar41 = (LaserCannon *)UStack_3d4.m31;
  if (bVar24) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_240,__this_14,
               (UnityEngine_Transform *)pLVar32->gunID,
               (UnityEngine_Transform *)pLVar32->lastAttackTime,(void *)UStack_3d4.m20);
    pLVar37 = pLStack_124;
    pLVar38 = pLStack_128;
    pLVar47 = pLStack_12c;
    pLVar48 = pLStack_130;
    pLVar46 = (LaserCannon *)uStack_120;
    lhs_03.m30 = (float)pLStack_234;
    lhs_03.m20 = (float)auStack_240._8_4_;
    lhs_03.m01 = (float)pLStack_230;
    lhs_03.m11 = (float)pLStack_22c;
    lhs_03.m21 = (float)pLStack_228;
    lhs_03.m31 = (float)pLStack_224;
    lhs_03.m02 = (float)pTStack_220;
    lhs_03.m12 = (float)pTStack_21c;
    lhs_03.m22 = (float)pUStack_218;
    lhs_03.m32 = (float)pUStack_214;
    lhs_03.m03 = (float)pUStack_210;
    lhs_03.m13 = (float)pTStack_20c;
    lhs_03.m23 = (float)pTStack_208;
    lhs_03.m33 = (float)pTStack_204;
    lhs_03.m10 = (float)auStack_240._4_4_;
    lhs_03.m00 = (float)auStack_240._0_4_;
    rhs_03.m20 = (float)pLStack_138;
    rhs_03.m00 = (float)(undefined4)lStack_140;
    rhs_03.m10 = (float)lStack_140._4_4_;
    rhs_03.m30 = (float)pLStack_134;
    rhs_03.m01 = (float)pLStack_130;
    rhs_03.m11 = (float)pLStack_12c;
    rhs_03.m21 = (float)pLStack_128;
    rhs_03.m31 = (float)pLStack_124;
    rhs_03.m02 = (float)(LaserCannon *)uStack_120;
    rhs_03.m12 = (float)uStack_120._4_4_;
    rhs_03.m22 = (float)pLStack_118;
    rhs_03.m32 = (float)pLStack_114;
    rhs_03.m03 = (float)pTStack_110;
    rhs_03.m13 = (float)pLStack_10c;
    rhs_03.m23 = (float)pLStack_108;
    rhs_03.m33 = (float)pLStack_104;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_28c,(void *)0x0,lhs_03,rhs_03,(void *)0x0);
    fVar49 = UStack_28c.m33;
    fVar23 = UStack_28c.m23;
    fVar22 = UStack_28c.m13;
    fVar21 = UStack_28c.m03;
    fVar20 = UStack_28c.m32;
    fVar19 = UStack_28c.m22;
    fVar18 = UStack_28c.m12;
    fVar17 = UStack_28c.m02;
    fVar16 = UStack_28c.m31;
    fVar15 = UStack_28c.m21;
    fVar14 = UStack_28c.m11;
    fVar13 = UStack_28c.m01;
    fVar12 = UStack_28c.m30;
    fVar59 = UStack_28c.m20;
    fVar58 = UStack_28c.m10;
    fVar30 = UStack_28c.m00;
    pLVar41 = pLVar32;
    if ((UnityEngine_Transform *)pLVar32->lastAttackTime == (UnityEngine_Transform *)0x0)
    goto LAB_0007a7e6;
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_2cc,(UnityEngine_Transform *)pLVar32->lastAttackTime,(void *)0x0);
    lhs_04.m30 = UStack_2cc.m30;
    lhs_04.m20 = UStack_2cc.m20;
    lhs_04.m01 = UStack_2cc.m01;
    lhs_04.m11 = UStack_2cc.m11;
    lhs_04.m21 = UStack_2cc.m21;
    lhs_04.m31 = UStack_2cc.m31;
    lhs_04.m02 = UStack_2cc.m02;
    lhs_04.m12 = UStack_2cc.m12;
    lhs_04.m22 = UStack_2cc.m22;
    lhs_04.m32 = UStack_2cc.m32;
    lhs_04.m03 = UStack_2cc.m03;
    lhs_04.m13 = UStack_2cc.m13;
    lhs_04.m23 = UStack_2cc.m23;
    lhs_04.m33 = UStack_2cc.m33;
    lhs_04.m10 = UStack_2cc.m10;
    lhs_04.m00 = UStack_2cc.m00;
    rhs_04.m10 = fVar58;
    rhs_04.m00 = fVar30;
    rhs_04.m20 = fVar59;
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
    rhs_04.m33 = fVar49;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_30c,(void *)0x0,lhs_04,rhs_04,(void *)0x0);
    pLVar47 = (LaserCannon *)auStack_2dc._4_4_;
    pLVar48 = (LaserCannon *)auStack_2dc._0_4_;
    pLVar38 = (LaserCannon *)auStack_2ec._8_4_;
    pLVar46 = (LaserCannon *)auStack_2ec._4_4_;
    pLVar37 = (LaserCannon *)auStack_2ec._0_4_;
    pLVar41 = pLStack_2f4;
    pUVar39 = (UnityEngine_Transform *)pLVar32->gunID;
    m.m01 = (float)auStack_30c._12_4_;
    m.m30 = (float)auStack_30c._8_4_;
    m.m11 = (float)auStack_30c._16_4_;
    m.m21 = fStack_2f8;
    m.m31 = (float)pLStack_2f4;
    m.m02 = fStack_2f0;
    m.m12 = (float)auStack_2ec._0_4_;
    m.m22 = (float)auStack_2ec._4_4_;
    m.m32 = (float)auStack_2ec._8_4_;
    m.m03 = fStack_2e0;
    m.m13 = (float)auStack_2dc._0_4_;
    m.m23 = (float)auStack_2dc._4_4_;
    m.m33 = (float)auStack_2dc._8_4_;
    m.m10 = (float)auStack_30c._0_4_;
    m.m00 = (float)auStack_2dc._8_4_;
    m.m20 = (float)auStack_30c._4_4_;
    UVar56 = Util::QuaternionFromMatrix(apvStack_424,m,pUStack_2d0);
    if (pUVar39 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::set_rotation(pUVar39,UVar56,apvStack_424[0]);
    UStack_3d4.m20 = (float)pvStack_418;
  }
  bVar24 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,
                      *(UnityEngine_Object **)&pLVar32->isCDing,(void *)0x0);
  pvVar40 = (void *)UStack_3d4.m20;
  if (bVar24) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_240,__this_15,
               *(UnityEngine_Transform **)&pLVar32->isCDing,
               (UnityEngine_Transform *)pLVar32->lastAttackTime,(void *)UStack_3d4.m20);
    pLVar37 = pLStack_124;
    pLVar38 = pLStack_128;
    pLVar47 = pLStack_12c;
    pLVar48 = pLStack_130;
    pLVar46 = (LaserCannon *)uStack_120;
    lhs_05.m30 = (float)pLStack_234;
    lhs_05.m20 = (float)auStack_240._8_4_;
    lhs_05.m01 = (float)pLStack_230;
    lhs_05.m11 = (float)pLStack_22c;
    lhs_05.m21 = (float)pLStack_228;
    lhs_05.m31 = (float)pLStack_224;
    lhs_05.m02 = (float)pTStack_220;
    lhs_05.m12 = (float)pTStack_21c;
    lhs_05.m22 = (float)pUStack_218;
    lhs_05.m32 = (float)pUStack_214;
    lhs_05.m03 = (float)pUStack_210;
    lhs_05.m13 = (float)pTStack_20c;
    lhs_05.m23 = (float)pTStack_208;
    lhs_05.m33 = (float)pTStack_204;
    lhs_05.m10 = (float)auStack_240._4_4_;
    lhs_05.m00 = (float)auStack_240._0_4_;
    rhs_05.m20 = (float)pLStack_138;
    rhs_05.m00 = (float)(undefined4)lStack_140;
    rhs_05.m10 = (float)lStack_140._4_4_;
    rhs_05.m30 = (float)pLStack_134;
    rhs_05.m01 = (float)pLStack_130;
    rhs_05.m11 = (float)pLStack_12c;
    rhs_05.m21 = (float)pLStack_128;
    rhs_05.m31 = (float)pLStack_124;
    rhs_05.m02 = (float)(LaserCannon *)uStack_120;
    rhs_05.m12 = (float)uStack_120._4_4_;
    rhs_05.m22 = (float)pLStack_118;
    rhs_05.m32 = (float)pLStack_114;
    rhs_05.m03 = (float)pTStack_110;
    rhs_05.m13 = (float)pLStack_10c;
    rhs_05.m23 = (float)pLStack_108;
    rhs_05.m33 = (float)pLStack_104;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_28c,(void *)0x0,lhs_05,rhs_05,(void *)0x0);
    fVar12 = UStack_28c.m30;
    fVar59 = UStack_28c.m20;
    fVar58 = UStack_28c.m10;
    fVar30 = UStack_28c.m00;
    pLVar41 = pLVar32;
    if ((UnityEngine_Transform *)pLVar32->lastAttackTime == (UnityEngine_Transform *)0x0) {
LAB_0007a7e6:
      func_0x00e899f0();
LAB_0007a7ea:
      func_0x00e89c8c();
      puVar42 = (undefined8 *)func_0x00047c54();
      auVar57._4_12_ = extraout_var_01;
      auVar57._0_4_ = extraout_s0_01;
      uStack_584 = 0x7a7f3;
      UStack_5e0.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_5e0.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_5e0.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_5e0.m03 = 0.0;
      UStack_5e0._32_8_ = (ulonglong)(uint)UStack_5e0.m13 << 0x20;
      UStack_5e0.m32 = UStack_5e0.m33;
      UStack_5e0.m22 = UStack_5e0.m23;
      UStack_5e0._16_8_ = (ulonglong)(uint)UStack_5e0.m13 << 0x20;
      UStack_5e0.m31 = UStack_5e0.m33;
      UStack_5e0.m21 = UStack_5e0.m23;
      UStack_5e0._0_8_ = (ulonglong)(uint)UStack_5e0.m13 << 0x20;
      UStack_5e0.m30 = UStack_5e0.m33;
      UStack_5e0.m20 = UStack_5e0.m23;
      uVar33 = extraout_r2_01;
      uVar63 = extraout_r3_01;
      pLStack_5a0 = pLVar47;
      pLStack_59c = pLVar48;
      pLStack_598 = pLVar41;
      pLStack_594 = pLVar46;
      pLStack_590 = pLVar37;
      pLStack_58c = pLVar38;
      pppSStack_588 = &ppSStack_c8;
      UnityEngine.Matrix4x4::get_identity
                ((UnityEngine_Matrix4x4 *)(auStackY_6c4 + 0xa4),(void *)0x0,(void *)0x0);
      UStack_5e0.m30 = in_stack_fffff9ec;
      UStack_5e0.m20 = in_stack_fffff9e8;
      UStack_5e0.m11 = (float)in_stack_fffff9f4;
      UStack_5e0.m01 = (float)in_stack_fffff9f0;
      UStack_5e0.m03 = fStack_5f0;
      UStack_5e0.m13 = fStack_5ec;
      UStack_5e0.m23 = fStack_5e8;
      UStack_5e0.m33 = fStack_5e4;
      UStack_5e0._32_8_ = uStack_600;
      UStack_5e0._40_8_ = uStack_5f8;
      UStack_5e0._24_8_ = uStack_608;
      UStack_5e0._0_8_ = in_stack_fffff9e0;
      UVar55 = UnityEngine.Vector4::op_Implicit(auStackY_6c4 + 0x94,auVar57._0_12_,(void *)0x0);
      uVar62 = 0;
      __this_11.m11 = (float)in_stack_fffff9dc;
      __this_11.m01 = (float)in_stack_fffff9d8;
      __this_11.m21 = 0.0;
      __this_11.m31 = (float)uVar33;
      __this_11.m02 = (float)uVar63;
      __this_11.m12 = (float)(int)in_stack_fffff9d0;
      __this_11.m22 = (float)(int)((ulonglong)in_stack_fffff9d0 >> 0x20);
      __this_11.m32 = (float)in_stack_fffff9d8;
      __this_11.m03 = (float)in_stack_fffff9dc;
      __this_11.m13 = (float)in_stack_fffff9e0;
      __this_11.m23 = SUB84(in_stack_fffff9e0,4);
      __this_11.m33 = in_stack_fffff9e8;
      __this_11.m10 = 4.2039e-45;
      __this_11.m00 = (float)&UStack_5e0;
      __this_11.m20 = (float)(int)in_stack_fffff9d0;
      __this_11.m30 = (float)(int)((ulonglong)in_stack_fffff9d0 >> 0x20);
      uVar64 = in_stack_fffff9dc;
      UnityEngine.Matrix4x4::SetColumn(__this_11,(int)in_stack_fffff9ec,UVar55,in_stack_fffff9f0);
      auVar2._4_4_ = uVar62;
      auVar2._0_4_ = in_stack_fffff9dc;
      auVar2._8_4_ = uVar33;
      auVar2._12_4_ = uVar63;
      auVar2._16_8_ = in_stack_fffff9d0;
      auVar2._24_4_ = in_stack_fffff9d8;
      auVar2._28_4_ = uVar64;
      auVar2._32_4_ = (float)in_stack_fffff9e0;
      auVar2._36_4_ = SUB84(in_stack_fffff9e0,4);
      auVar2._40_4_ = in_stack_fffff9e8;
      auVar2._44_4_ = 0;
      auVar2 = auVar2 << 0x20;
      __this_12.m10 = 4.2039e-45;
      __this_12.m00 = (float)&UStack_5e0;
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
                (__this_12,(int)in_stack_fffff9ec,(int)in_stack_fffff9f0,UVar55.x,in_stack_fffff9f4)
      ;
      puVar42[6] = CONCAT44(UStack_5e0.m13,UStack_5e0.m03);
      puVar42[7] = CONCAT44(UStack_5e0.m33,UStack_5e0.m23);
      *(float *)(puVar42 + 4) = UStack_5e0.m02;
      *(float *)((int)puVar42 + 0x24) = UStack_5e0.m12;
      *(float *)(puVar42 + 5) = UStack_5e0.m22;
      *(float *)((int)puVar42 + 0x2c) = UStack_5e0.m32;
      puVar42[2] = UStack_5e0._16_8_;
      puVar42[3] = UStack_5e0._24_8_;
      *puVar42 = UStack_5e0._0_8_;
      puVar42[1] = UStack_5e0._8_8_;
      return SUB41(puVar42 + 2,0);
    }
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_2cc,(UnityEngine_Transform *)pLVar32->lastAttackTime,(void *)0x0);
    lhs_06.m30 = UStack_2cc.m30;
    lhs_06.m20 = UStack_2cc.m20;
    lhs_06.m01 = UStack_2cc.m01;
    lhs_06.m11 = UStack_2cc.m11;
    lhs_06.m21 = UStack_2cc.m21;
    lhs_06.m31 = UStack_2cc.m31;
    lhs_06.m02 = UStack_2cc.m02;
    lhs_06.m12 = UStack_2cc.m12;
    lhs_06.m22 = UStack_2cc.m22;
    lhs_06.m32 = UStack_2cc.m32;
    lhs_06.m03 = UStack_2cc.m03;
    lhs_06.m13 = UStack_2cc.m13;
    lhs_06.m23 = UStack_2cc.m23;
    lhs_06.m33 = UStack_2cc.m33;
    lhs_06.m10 = UStack_2cc.m10;
    lhs_06.m00 = UStack_2cc.m00;
    rhs_06.m10 = fVar58;
    rhs_06.m00 = fVar30;
    rhs_06.m20 = fVar59;
    rhs_06.m30 = fVar12;
    rhs_06.m01 = UStack_28c.m01;
    rhs_06.m11 = UStack_28c.m11;
    rhs_06.m21 = UStack_28c.m21;
    rhs_06.m31 = UStack_28c.m31;
    rhs_06.m02 = UStack_28c.m02;
    rhs_06.m12 = UStack_28c.m12;
    rhs_06.m22 = UStack_28c.m22;
    rhs_06.m32 = UStack_28c.m32;
    rhs_06.m03 = UStack_28c.m03;
    rhs_06.m13 = UStack_28c.m13;
    rhs_06.m23 = UStack_28c.m23;
    rhs_06.m33 = UStack_28c.m33;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_30c,(void *)0x0,lhs_06,rhs_06,(void *)0x0);
    pUVar39 = *(UnityEngine_Transform **)&pLVar32->isCDing;
    m_00.m01 = (float)auStack_30c._12_4_;
    m_00.m30 = (float)auStack_30c._8_4_;
    m_00.m11 = (float)auStack_30c._16_4_;
    m_00.m21 = fStack_2f8;
    m_00.m31 = (float)pLStack_2f4;
    m_00.m02 = fStack_2f0;
    m_00.m12 = (float)auStack_2ec._0_4_;
    m_00.m22 = (float)auStack_2ec._4_4_;
    m_00.m32 = (float)auStack_2ec._8_4_;
    m_00.m03 = fStack_2e0;
    m_00.m13 = (float)auStack_2dc._0_4_;
    m_00.m23 = (float)auStack_2dc._4_4_;
    m_00.m33 = (float)auStack_2dc._8_4_;
    m_00.m10 = (float)auStack_30c._0_4_;
    m_00.m00 = (float)auStack_2dc._8_4_;
    m_00.m20 = (float)auStack_30c._4_4_;
    UVar56 = Util::QuaternionFromMatrix(apvStack_434,m_00,pUStack_2d0);
    pLVar46 = (LaserCannon *)auStack_2ec._4_4_;
    pLVar37 = (LaserCannon *)auStack_2ec._0_4_;
    pLVar38 = (LaserCannon *)auStack_2ec._8_4_;
    pLVar47 = (LaserCannon *)auStack_2dc._4_4_;
    pLVar48 = (LaserCannon *)auStack_2dc._0_4_;
    pLVar41 = pLStack_2f4;
    if (pUVar39 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    pLVar38 = (LaserCannon *)0x0;
    UnityEngine.Transform::set_rotation(pUVar39,UVar56,apvStack_434[0]);
    pLVar41 = pLStack_2f4;
    pvVar40 = pvStack_428;
  }
  puVar11 = PTR_DAT_0127ccb8;
  pLVar37 = (LaserCannon *)pLVar32->range;
  if (pLVar37 != (LaserCannon *)0x0) {
    pLVar46 = (LaserCannon *)0x4;
    do {
      puVar35 = (undefined1 *)pLVar37->lastAttackTime;
      pLVar48 = (LaserCannon *)&pLVar46[-1].lastChargeTime;
      if ((int)puVar35 <= (int)pLVar48) goto LAB_0007a736;
      if (puVar35 <= pLVar48) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pLVar47 = pLVar32;
      if ((&pLVar37->klass)[(int)pLVar46] == (void *)0x0) goto LAB_0007a7e6;
      bVar24 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)0x0,
                          *(UnityEngine_Object **)((int)(&pLVar37->klass)[(int)pLVar46] + 8),
                          (void *)0x0);
      if (bVar24) {
        pLVar37 = (LaserCannon *)pLVar32->range;
        if (pLVar37 == (LaserCannon *)0x0) goto LAB_0007a7e6;
        if ((undefined1 *)pLVar37->lastAttackTime <= pLVar48) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pLVar37->klass)[(int)pLVar46] == (void *)0x0) goto LAB_0007a7e6;
        bVar24 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,
                            *(UnityEngine_Object **)((int)(&pLVar37->klass)[(int)pLVar46] + 0xc),
                            (void *)0x0);
        if (bVar24) {
          pLVar37 = (LaserCannon *)pLVar32->range;
          if (pLVar37 == (LaserCannon *)0x0) goto LAB_0007a7e6;
          if ((undefined1 *)pLVar37->lastAttackTime <= pLVar48) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&pLVar37->klass)[(int)pLVar46] == (void *)0x0) goto LAB_0007a7e6;
          bVar24 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)0x0,
                              *(UnityEngine_Object **)((int)(&pLVar37->klass)[(int)pLVar46] + 8),
                              (void *)0x0);
          if (bVar24) {
            pLVar37 = (LaserCannon *)pLVar32->range;
            if (pLVar37 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            pvVar43 = extraout_r1;
            pLVar38 = pLVar37;
            if ((undefined1 *)pLVar37->lastAttackTime <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
              pLVar38 = (LaserCannon *)pLVar32->range;
              pvVar43 = extraout_r1_00;
              if (pLVar38 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            }
            if ((undefined1 *)pLVar38->lastAttackTime <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar43 = extraout_r1_01;
            }
            if ((&pLVar38->klass)[(int)pLVar46] == (void *)0x0) goto LAB_0007a7e6;
            Util::RelativeMatrix
                      ((UnityEngine_Matrix4x4 *)auStack_240,pvVar43,
                       *(UnityEngine_Transform **)((int)(&pLVar38->klass)[(int)pLVar46] + 0x10),
                       (UnityEngine_Transform *)pLVar32->hitForce,pvVar40);
            pvVar40 = (&pLVar37->klass)[(int)pLVar46];
            *(undefined4 *)((int)pvVar40 + 0x14) = auStack_240._0_4_;
            *(undefined4 *)((int)pvVar40 + 0x18) = auStack_240._4_4_;
            *(undefined4 *)((int)pvVar40 + 0x1c) = auStack_240._8_4_;
            *(LaserCannon **)((int)pvVar40 + 0x20) = pLStack_234;
            *(ulonglong *)((int)pvVar40 + 0x44) = CONCAT44(pTStack_20c,pUStack_210);
            *(ulonglong *)((int)pvVar40 + 0x4c) = CONCAT44(pTStack_204,pTStack_208);
            *(ulonglong *)((int)pvVar40 + 0x34) = CONCAT44(pTStack_21c,pTStack_220);
            *(ulonglong *)((int)pvVar40 + 0x3c) = CONCAT44(pUStack_214,pUStack_218);
            *(undefined8 *)((int)pvVar40 + 0x24) = CONCAT44(pLStack_22c,pLStack_230);
            *(ulonglong *)((int)pvVar40 + 0x2c) = CONCAT44(pLStack_224,pLStack_228);
            pLVar37 = (LaserCannon *)pLVar32->range;
            pLVar38 = (LaserCannon *)auStack_240;
            if ((undefined8 *)((int)pvVar40 + 0x24) == (undefined8 *)0x0 ||
                pLVar37 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar37->lastAttackTime <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar37->klass)[(int)pLVar46] == (void *)0x0) goto LAB_0007a7e6;
            lhs_07.m30 = UStack_414.m30;
            lhs_07.m20 = UStack_414.m20;
            lhs_07.m01 = UStack_414.m01;
            lhs_07.m11 = UStack_414.m11;
            lhs_07.m21 = UStack_414.m21;
            lhs_07.m31 = UStack_414.m31;
            lhs_07.m02 = UStack_414.m02;
            lhs_07.m12 = UStack_414.m12;
            lhs_07.m22 = UStack_414.m22;
            lhs_07.m32 = UStack_414.m32;
            lhs_07.m03 = UStack_414.m03;
            lhs_07.m13 = UStack_414.m13;
            lhs_07.m23 = UStack_414.m23;
            lhs_07.m33 = UStack_414.m33;
            lhs_07.m10 = UStack_414.m10;
            lhs_07.m00 = UStack_414.m00;
            fVar30 = UStack_414.m01;
            fVar58 = UStack_414.m11;
            pvVar40 = (void *)UStack_414.m21;
            pvVar43 = (void *)UStack_414.m31;
            pvVar69 = (void *)UStack_414.m02;
            fVar59 = UStack_414.m12;
            pUVar31 = (UnityEngine_GameObject *)UStack_414.m22;
            pUVar76 = (UnityEngine_GameObject *)UStack_414.m32;
            pUVar78 = (UnityEngine_GameObject *)UStack_414.m03;
            pUVar65 = (UnityEngine_Camera *)UStack_414.m13;
            pTVar66 = (ThirdPersonStandardCameraScript *)UStack_414.m23;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_28c,(void *)0x0,lhs_07,
                       *(UnityEngine_Matrix4x4 *)((int)(&pLVar37->klass)[(int)pLVar46] + 0x14),
                       (void *)0x0);
            lStack_200 = CONCAT44(UStack_28c.m10,UStack_28c.m00);
            pLStack_1f4 = (LaserCannon *)UStack_28c.m30;
            pLStack_1f8 = (LaserCannon *)UStack_28c.m20;
            UVar51 = UnityEngine.Vector3::get_zero(&uStack_440,(void *)0x0);
            __this_10.m11 = 0.0;
            __this_10.m01 = (float)uStack_438;
            __this_10.m21 = fVar30;
            __this_10.m31 = fVar58;
            __this_10.m02 = (float)pvVar40;
            __this_10.m12 = (float)pvVar43;
            __this_10.m22 = (float)pvVar69;
            __this_10.m32 = fVar59;
            __this_10.m03 = (float)pUVar31;
            __this_10.m13 = (float)pUVar76;
            __this_10.m23 = (float)pUVar78;
            __this_10.m33 = (float)pUVar65;
            __this_10.m10 = (float)&lStack_200;
            __this_10.m00 = (float)&fStack_44c;
            __this_10.m20 = (float)(undefined4)uStack_440;
            __this_10.m30 = (float)uStack_440._4_4_;
            UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_10,UVar51,pTVar66);
            pUVar31 = pUStack_448;
            fVar30 = fStack_44c;
            uVar33 = *(undefined4 *)puVar11;
            pLVar47 = (LaserCannon *)pLVar32->bombRange;
            func_0x00e87108(uVar33);
            pLVar41 = (LaserCannon *)func_0x00e860a0(uVar33,3);
            pLVar37 = (LaserCannon *)pLVar32->range;
            pLVar38 = pLVar32;
            if (pLVar37 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar37->lastAttackTime <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar37->klass)[(int)pLVar46] == (void *)0x0 || pLVar41 == (LaserCannon *)0x0)
            goto LAB_0007a7e6;
            pLVar37 = *(LaserCannon **)((int)(&pLVar37->klass)[(int)pLVar46] + 8);
            if (pLVar41->lastAttackTime == 0.0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar37 != (LaserCannon *)0x0) &&
               (iVar34 = func_0x00e87760(*(undefined4 *)((int)pLVar41->klass + 0x18),pLVar37->klass)
               , iVar34 == 0)) goto LAB_0007a7ea;
            pLVar41->hitParticles = (UnityEngine_GameObject *)pLVar37;
            fVar58 = pLVar32->range;
            if (fVar58 == 0.0) break;
            if (*(undefined1 **)((int)fVar58 + 0xc) <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar34 = *(int *)((int)fVar58 + (int)pLVar46 * 4);
            if (iVar34 == 0) break;
            pLVar37 = *(LaserCannon **)(iVar34 + 0xc);
            if ((uint)pLVar41->lastAttackTime < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar37 != (LaserCannon *)0x0) &&
               (iVar34 = func_0x00e87760(*(undefined4 *)((int)pLVar41->klass + 0x18),pLVar37->klass)
               , iVar34 == 0)) goto LAB_0007a7ea;
            pLVar41->projectile = (UnityEngine_GameObject *)pLVar37;
            fVar58 = pLVar32->range;
            if (fVar58 == 0.0) break;
            if (*(undefined1 **)((int)fVar58 + 0xc) <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar34 = *(int *)((int)fVar58 + (int)pLVar46 * 4);
            if (iVar34 == 0) break;
            pLVar37 = *(LaserCannon **)(iVar34 + 0x10);
            if ((uint)pLVar41->lastAttackTime < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar37 != (LaserCannon *)0x0) &&
               (iVar34 = func_0x00e87760(*(undefined4 *)((int)pLVar41->klass + 0x18),pLVar37->klass)
               , iVar34 == 0)) goto LAB_0007a7ea;
            pLVar41->cameraComponent = (UnityEngine_Camera *)pLVar37;
            if (pLVar47 == (LaserCannon *)0x0) break;
            func_0x00e97d5c(&UStack_2cc,4,pLVar47);
            (**(void **)UStack_2cc.m10)(UStack_2cc.m00,pLVar41,fVar30,pUVar31);
            fVar30 = pLVar32->range;
            if (fVar30 == 0.0) break;
            if (*(undefined1 **)((int)fVar30 + 0xc) <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar34 = *(int *)((int)fVar30 + (int)pLVar46 * 4);
            if (iVar34 != 0) {
              fVar30 = pLVar32->range;
            }
            if (iVar34 == 0 || fVar30 == 0.0) break;
            pUVar39 = *(UnityEngine_Transform **)(iVar34 + 0x10);
            if (*(undefined1 **)((int)fVar30 + 0xc) <= pLVar48) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar34 = *(int *)((int)fVar30 + (int)pLVar46 * 4);
            if (iVar34 == 0) break;
            lhs_08.m30 = UStack_414.m30;
            lhs_08.m20 = UStack_414.m20;
            lhs_08.m01 = UStack_414.m01;
            lhs_08.m11 = UStack_414.m11;
            lhs_08.m21 = UStack_414.m21;
            lhs_08.m31 = UStack_414.m31;
            lhs_08.m02 = UStack_414.m02;
            lhs_08.m12 = UStack_414.m12;
            lhs_08.m22 = UStack_414.m22;
            lhs_08.m32 = UStack_414.m32;
            lhs_08.m03 = UStack_414.m03;
            lhs_08.m13 = UStack_414.m13;
            lhs_08.m23 = UStack_414.m23;
            lhs_08.m33 = UStack_414.m33;
            lhs_08.m10 = UStack_414.m10;
            lhs_08.m00 = UStack_414.m00;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_2cc,(void *)0x0,lhs_08,*(UnityEngine_Matrix4x4 *)(iVar34 + 0x14),
                       (void *)0x0);
            pLVar41 = (LaserCannon *)UStack_2cc.m31;
            m_01.m01 = UStack_2cc.m30;
            m_01.m30 = UStack_2cc.m20;
            m_01.m11 = UStack_2cc.m01;
            m_01.m21 = UStack_2cc.m11;
            m_01.m31 = UStack_2cc.m21;
            m_01.m02 = UStack_2cc.m31;
            m_01.m12 = UStack_2cc.m02;
            m_01.m22 = UStack_2cc.m12;
            m_01.m32 = UStack_2cc.m22;
            m_01.m03 = UStack_2cc.m32;
            m_01.m13 = UStack_2cc.m03;
            m_01.m23 = UStack_2cc.m13;
            m_01.m33 = UStack_2cc.m23;
            m_01.m10 = UStack_2cc.m00;
            m_01.m00 = UStack_2cc.m32;
            m_01.m20 = UStack_2cc.m10;
            UVar56 = Util::QuaternionFromMatrix(apvStack_45c,m_01,(void *)UStack_2cc.m33);
            if (pUVar39 == (UnityEngine_Transform *)0x0) break;
            pLVar38 = (LaserCannon *)0x0;
            pvVar40 = pvStack_450;
            UnityEngine.Transform::set_rotation(pUVar39,UVar56,apvStack_45c[0]);
          }
        }
      }
      pLVar37 = (LaserCannon *)pLVar32->range;
      pLVar46 = (LaserCannon *)((int)&pLVar46->klass + 1);
    } while (pLVar37 != (LaserCannon *)0x0);
  }
  puVar35 = (undefined1 *)func_0x00e899f0();
LAB_0007a736:
  return SUB41(puVar35,0);
}
