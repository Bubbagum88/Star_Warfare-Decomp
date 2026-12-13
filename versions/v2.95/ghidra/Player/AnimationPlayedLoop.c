// Player - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool Player__AnimationPlayedLoop (Player_o* __this, System_String_o* name, float percent, const MethodInfo* method);
// RVA 0x751d0

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player::AnimationPlayedLoop(Player *__this,System_String *name,float percent,void *method)

{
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
  undefined1 auVar1 [48];
  undefined1 auVar2 [48];
  undefined1 auVar3 [48];
  undefined1 auVar4 [48];
  undefined1 auVar5 [48];
  undefined1 auVar6 [48];
  undefined1 auVar7 [48];
  undefined1 auVar8 [48];
  undefined1 auVar9 [48];
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  UnityEngine_Matrix4x4 rhs_01;
  UnityEngine_Matrix4x4 rhs_02;
  UnityEngine_Matrix4x4 rhs_03;
  UnityEngine_Matrix4x4 rhs_04;
  UnityEngine_Matrix4x4 rhs_05;
  UnityEngine_Matrix4x4 rhs_06;
  undefined *puVar10;
  float fVar11;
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
  bool bVar23;
  UnityEngine_Animation *pUVar24;
  UnityEngine_AnimationState *pUVar25;
  UnityEngine_Transform *extraout_r0;
  UnityEngine_AnimationClip *pUVar26;
  float extraout_r0_00;
  Player *extraout_r0_01;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  LaserCannon *pLVar27;
  undefined4 uVar28;
  int iVar29;
  undefined1 *puVar30;
  WeaponAdjuster *pWVar31;
  LaserCannon *pLVar32;
  LaserCannon *pLVar33;
  UnityEngine_Transform *pUVar34;
  void *pvVar35;
  LaserCannon *pLVar36;
  undefined8 *puVar37;
  void *__this_13;
  void *__this_14;
  void *__this_15;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  void *pvVar38;
  uint uVar39;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 extraout_r3_01;
  LaserCannon *pLVar40;
  undefined1 *puVar41;
  LaserCannon *pLVar42;
  LaserCannon *pLVar43;
  LaserCannon *pLVar44;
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
  float fVar54;
  undefined8 unaff_d8;
  float fVar55;
  undefined8 unaff_d9;
  float fVar56;
  undefined8 unaff_d10;
  undefined8 uVar57;
  undefined8 uVar58;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 up_00;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 forward_00;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  undefined1 auStackY_644 [128];
  undefined4 uVar59;
  undefined4 uVar60;
  undefined8 in_stack_fffffa50;
  undefined4 in_stack_fffffa58;
  undefined4 in_stack_fffffa5c;
  undefined4 uVar61;
  undefined8 in_stack_fffffa60;
  float in_stack_fffffa68;
  float in_stack_fffffa6c;
  void *in_stack_fffffa70;
  void *in_stack_fffffa74;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  UnityEngine_Matrix4x4 UStack_560;
  LaserCannon *pLStack_520;
  LaserCannon *pLStack_51c;
  LaserCannon *pLStack_518;
  LaserCannon *pLStack_514;
  LaserCannon *pLStack_510;
  LaserCannon *pLStack_50c;
  float *pfStack_508;
  undefined4 uStack_504;
  UnityEngine_Camera *pUVar62;
  undefined4 in_stack_fffffb04;
  undefined4 in_stack_fffffb08;
  ThirdPersonStandardCameraScript *pTVar63;
  undefined4 in_stack_fffffb0c;
  UnityEngine_Transform *pUVar64;
  void *in_stack_fffffb10;
  GameConfig *pGVar65;
  void *in_stack_fffffb14;
  void *in_stack_fffffb18;
  Player *pPVar66;
  void *pvVar67;
  float in_stack_fffffb1c;
  UnityEngine_AudioSource *pUVar68;
  LaserCannon *pLVar69;
  UnityEngine_GameObject *in_stack_fffffb20;
  GameConfig *pGVar70;
  UnityEngine_GameObject *pUVar71;
  LaserCannon *pLVar72;
  UnityEngine_GameObject *in_stack_fffffb24;
  GameWorld *pGVar73;
  LaserCannon *pLVar74;
  UnityEngine_GameObject *pUVar75;
  UnityEngine_GameObject *in_stack_fffffb28;
  Player *pPVar76;
  LaserCannon *pLVar77;
  UnityEngine_GameObject *pUVar78;
  UnityEngine_Camera *in_stack_fffffb2c;
  UnityEngine_Camera *pUVar79;
  LaserCannon *pLVar80;
  ThirdPersonStandardCameraScript *in_stack_fffffb30;
  ThirdPersonStandardCameraScript *i;
  LaserCannon *row;
  ThirdPersonStandardCameraScript *in_stack_fffffb34;
  ThirdPersonStandardCameraScript *method_00;
  LaserCannon *column;
  UnityEngine_Transform *in_stack_fffffb38;
  void *apvStack_3dc [3];
  void *pvStack_3d0;
  float fStack_3cc;
  UnityEngine_GameObject *pUStack_3c8;
  undefined8 uStack_3c0;
  uint uStack_3b8;
  void *apvStack_3b4 [3];
  void *pvStack_3a8;
  void *apvStack_3a4 [3];
  void *pvStack_398;
  UnityEngine_Matrix4x4 UStack_394;
  UnityEngine_Matrix4x4 UStack_354;
  LaserCannon *pLStack_314;
  void *pvStack_310;
  LaserCannon *pLStack_30c;
  undefined1 auStack_308 [16];
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  void *apvStack_2f0 [2];
  int iStack_2e8;
  UnityEngine_Transform UStack_2e4;
  void *pvStack_2d4;
  LaserCannon *pLStack_2d0;
  undefined1 auStack_2cc [16];
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  UnityEngine_Transform UStack_2b4;
  LaserCannon *pLStack_2a4;
  LaserCannon *pLStack_2a0;
  undefined1 auStack_29c [16];
  undefined1 auStack_28c [20];
  LaserCannon *pLStack_278;
  LaserCannon *pLStack_274;
  LaserCannon *pLStack_270;
  undefined1 auStack_26c [12];
  LaserCannon *pLStack_260;
  undefined1 auStack_25c [12];
  LaserCannon *pLStack_250;
  UnityEngine_Matrix4x4 UStack_24c;
  UnityEngine_Matrix4x4 UStack_20c;
  void *pvStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [12];
  LaserCannon *pLStack_1b4;
  LaserCannon *pLStack_1b0;
  LaserCannon *pLStack_1ac;
  LaserCannon *pLStack_1a8;
  LaserCannon *pLStack_1a4;
  LaserCannon *pLStack_1a0;
  LaserCannon *pLStack_19c;
  LaserCannon *pLStack_198;
  LaserCannon *pLStack_194;
  LaserCannon *pLStack_190;
  LaserCannon *pLStack_18c;
  LaserCannon *pLStack_188;
  LaserCannon *pLStack_184;
  longlong lStack_180;
  LaserCannon *pLStack_178;
  LaserCannon *pLStack_174;
  float fStack_170;
  LaserCannon *pLStack_16c;
  LaserCannon *pLStack_168;
  LaserCannon *pLStack_164;
  float fStack_160;
  LaserCannon *pLStack_15c;
  LaserCannon *pLStack_158;
  LaserCannon *pLStack_154;
  float fStack_150;
  LaserCannon *pLStack_14c;
  LaserCannon *pLStack_148;
  LaserCannon *pLStack_144;
  void *pvStack_140;
  LaserCannon *pLStack_13c;
  LaserCannon *pLStack_138;
  LaserCannon *pLStack_134;
  LaserCannon *pLStack_130;
  LaserCannon *pLStack_12c;
  LaserCannon *pLStack_128;
  LaserCannon *pLStack_124;
  LaserCannon *pLStack_120;
  LaserCannon *pLStack_11c;
  LaserCannon *pLStack_118;
  LaserCannon *pLStack_114;
  LaserCannon *pLStack_110;
  LaserCannon *pLStack_10c;
  LaserCannon *pLStack_108;
  LaserCannon *pLStack_104;
  void *pvStack_100;
  LaserCannon *pLStack_fc;
  LaserCannon *pLStack_f8;
  LaserCannon *pLStack_f4;
  LaserCannon *pLStack_f0;
  LaserCannon *pLStack_ec;
  LaserCannon *pLStack_e8;
  LaserCannon *pLStack_e4;
  LaserCannon *pLStack_e0;
  LaserCannon *pLStack_dc;
  LaserCannon *pLStack_d8;
  LaserCannon *pLStack_d4;
  LaserCannon *pLStack_d0;
  LaserCannon *pLStack_cc;
  LaserCannon *pLStack_c8;
  LaserCannon *pLStack_c4;
  longlong lStack_c0;
  LaserCannon *pLStack_b8;
  LaserCannon *pLStack_b4;
  LaserCannon *pLStack_b0;
  LaserCannon *pLStack_ac;
  LaserCannon *pLStack_a8;
  LaserCannon *pLStack_a4;
  undefined8 uStack_a0;
  LaserCannon *pLStack_98;
  LaserCannon *pLStack_94;
  LaserCannon *pLStack_90;
  LaserCannon *pLStack_8c;
  LaserCannon *pLStack_88;
  LaserCannon *pLStack_84;
  undefined8 uStack_80;
  float fStack_48;
  float fStack_44;
  
  if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
      (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
      pUVar24 != (UnityEngine_Animation *)0x0)) &&
     (pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
     pUVar25 != (UnityEngine_AnimationState *)0x0)) {
    UnityEngine.AnimationState::get_time(pUVar25,(void *)0x0);
    if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
        (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
        pUVar24 != (UnityEngine_Animation *)0x0)) &&
       ((pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
        pUVar25 != (UnityEngine_AnimationState *)0x0 &&
        (pUVar26 = UnityEngine.AnimationState::get_clip(pUVar25,(void *)0x0),
        pUVar26 != (UnityEngine_AnimationClip *)0x0)))) {
      UnityEngine.AnimationClip::get_length(pUVar26,(void *)0x0);
      unaff_d8._0_4_ = (Player *)((float)extraout_r0 / extraout_r0_00);
      unaff_d8._4_4_ = extraout_r0;
      if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
          (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
          pUVar24 != (UnityEngine_Animation *)0x0)) &&
         (pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
         pUVar25 != (UnityEngine_AnimationState *)0x0)) {
        UnityEngine.AnimationState::get_time(pUVar25,(void *)0x0);
        if ((((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
             (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
             pUVar24 != (UnityEngine_Animation *)0x0)) &&
            (pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
            pUVar25 != (UnityEngine_AnimationState *)0x0)) &&
           (pUVar26 = UnityEngine.AnimationState::get_clip(pUVar25,(void *)0x0),
           pUVar26 != (UnityEngine_AnimationClip *)0x0)) {
          uVar46 = FPToFixed(unaff_d8,0,0,3,0x20);
          unaff_d8._4_4_ = (UnityEngine_Transform *)extraout_r0_01;
          unaff_d8._0_4_ = extraout_r0_01;
          UnityEngine.AnimationClip::get_length(pUVar26,(void *)0x0);
          uVar57 = FixedToFP((uVar46 << 0x20) + (uVar46 & 0xffffffff),0,0,0,0x20);
          unaff_d10 = FloatVectorMult(uVar57,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          if ((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
             (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
             pUVar24 != (UnityEngine_Animation *)0x0)) {
            pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0);
            bVar23 = UnityEngine.TrackedReference::op_Equality
                               ((void *)0x0,(UnityEngine_TrackedReference *)pUVar25,
                                (UnityEngine_TrackedReference *)0x0,(void *)0x0);
            if (bVar23) {
              return false;
            }
            if (((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
                (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
                pUVar24 != (UnityEngine_Animation *)0x0)) &&
               (pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
               pUVar25 != (UnityEngine_AnimationState *)0x0)) {
              UnityEngine.AnimationState::get_speed(pUVar25,(void *)0x0);
              if ((((__this->playerObj != (UnityEngine_GameObject *)0x0) &&
                   (pUVar24 = UnityEngine.GameObject::get_animation(__this->playerObj,(void *)0x0),
                   pUVar24 != (UnityEngine_Animation *)0x0)) &&
                  (pUVar25 = UnityEngine.Animation::get_Item(pUVar24,name,(void *)0x0),
                  pUVar25 != (UnityEngine_AnimationState *)0x0)) &&
                 (pUVar26 = UnityEngine.AnimationState::get_clip(pUVar25,(void *)0x0),
                 pUVar26 != (UnityEngine_AnimationClip *)0x0)) {
                uVar57 = FloatVectorSub(unaff_d8,unaff_d10,2,0x20);
                UnityEngine.AnimationClip::get_length(pUVar26,(void *)0x0);
                if (extraout_r0_03 < 0.0) {
                  uVar58 = FloatVectorSub(0x3f8000003f800000,CONCAT44(method,method),2,0x20);
                  uVar58 = FloatVectorMult(uVar58,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
                  return (float)uVar57 <= (float)uVar58;
                }
                uVar58 = FloatVectorMult(CONCAT44(extraout_r0_04,extraout_r0_04),
                                         CONCAT44(method,method),2,0x20);
                if ((float)uVar57 < (float)uVar58) {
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
  pLVar27 = (LaserCannon *)func_0x00e899f0();
  fStack_44 = 6.95836e-40;
  uStack_80 = unaff_d8;
  fStack_48 = (float)((int)register0x00000054 + -8);
  if (cRam0141c554 == '\0') {
    uVar28 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar28;
    uVar28 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar28;
    uVar28 = func_0x00e8e7f8(0xc4);
    *(undefined4 *)PTR_DAT_0127ccb8 = uVar28;
    cRam0141c554 = '\x01';
  }
  pLVar32 = (LaserCannon *)PTR_DAT_0127cc68;
  pLStack_16c = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pLStack_168 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pLStack_164 = *(LaserCannon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pLStack_90 = (LaserCannon *)0x0;
  pLStack_d0 = (LaserCannon *)0x0;
  pLStack_e0 = (LaserCannon *)0x0;
  pLStack_f0 = (LaserCannon *)0x0;
  pLStack_110 = (LaserCannon *)0x0;
  pLStack_120 = (LaserCannon *)0x0;
  pLStack_130 = (LaserCannon *)0x0;
  pvStack_100 = (void *)0x0;
  fStack_150 = 0.0;
  fStack_160 = 0.0;
  fStack_170 = 0.0;
  lStack_180 = ZEXT48(pLStack_16c) << 0x20;
  pLStack_174 = pLStack_164;
  pLStack_178 = pLStack_168;
  iVar29 = *(int *)PTR_DAT_0127cc68;
  uStack_a0 = ZEXT48(pLStack_16c) << 0x20;
  pLStack_94 = pLStack_164;
  pLStack_98 = pLStack_168;
  pLStack_b0 = (LaserCannon *)0x0;
  lStack_c0 = ZEXT48(pLStack_16c) << 0x20;
  pLStack_b4 = pLStack_164;
  pLStack_b8 = pLStack_168;
  pvStack_140 = (void *)0x0;
  puVar41 = (undefined1 *)pLVar27->lastLaserHitInitiatTime;
  pLStack_15c = pLStack_16c;
  pLStack_158 = pLStack_168;
  pLStack_154 = pLStack_164;
  pLStack_14c = pLStack_16c;
  pLStack_148 = pLStack_168;
  pLStack_144 = pLStack_164;
  pLStack_13c = pLStack_16c;
  pLStack_138 = pLStack_168;
  pLStack_134 = pLStack_164;
  pLStack_12c = pLStack_16c;
  pLStack_128 = pLStack_168;
  pLStack_124 = pLStack_164;
  pLStack_11c = pLStack_16c;
  pLStack_118 = pLStack_168;
  pLStack_114 = pLStack_164;
  pLStack_10c = pLStack_16c;
  pLStack_108 = pLStack_168;
  pLStack_104 = pLStack_164;
  pLStack_ec = pLStack_16c;
  pLStack_e8 = pLStack_168;
  pLStack_e4 = pLStack_164;
  pLStack_dc = pLStack_16c;
  pLStack_d8 = pLStack_168;
  pLStack_d4 = pLStack_164;
  pLStack_cc = pLStack_16c;
  pLStack_c8 = pLStack_168;
  pLStack_c4 = pLStack_164;
  pLStack_ac = pLStack_16c;
  pLStack_a8 = pLStack_168;
  pLStack_a4 = pLStack_164;
  pLStack_8c = pLStack_16c;
  pLStack_88 = pLStack_168;
  pLStack_84 = pLStack_164;
  pLStack_fc = pLStack_16c;
  pLStack_f8 = pLStack_168;
  pLStack_f4 = pLStack_164;
  if (((*(byte *)(iVar29 + 0xad) & 1) != 0) && (*(int *)(iVar29 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar29 = *(int *)pLVar32;
  }
  puVar30 = *(undefined1 **)(*(int *)(iVar29 + 0x50) + 0xc);
  if (puVar41 != puVar30) goto LAB_0007a736;
  pLVar42 = (LaserCannon *)pLVar27->cameraTransform;
  pLVar40 = (LaserCannon *)&pLStack_b0;
  pLVar33 = pLVar42;
  pLVar43 = (LaserCannon *)&lStack_c0;
  pLVar44 = (LaserCannon *)&uStack_a0;
  pLVar36 = pLVar27;
  if (pLVar42 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  func_0x00e97d5c((LaserCannon *)auStack_1c0,6,pLVar42);
  iVar29 = (**(void **)auStack_1c0._4_4_)(auStack_1c0._0_4_);
  auVar48._12_4_ = 0;
  auVar48._0_12_ = extraout_var;
  auVar48 = auVar48 << 0x20;
  pLVar32 = (LaserCannon *)auStack_1c0;
  if (iVar29 == 8) {
    uVar39 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
    if ((uVar39 <= *(byte *)((int)pLVar42->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pLVar42->klass + 0x58) + uVar39 * 4 + -4) == *(int *)PTR_DAT_0127cb6c
       )) {
      bVar23 = LaserCannon::get_IsOverHeat(pLVar42,(void *)0x0);
      puVar30 = (undefined1 *)(uint)bVar23;
      if (puVar30 != (undefined1 *)0x0) goto LAB_0007a736;
    }
    if (pLVar42 == (LaserCannon *)0x0) goto LAB_0007a7e6;
  }
  fVar54 = *(float *)&pLVar27[1].attacked;
  pWVar31 = Weapon::get_Adjuster((Weapon *)pLVar42,(void *)0x0);
  if (pWVar31 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar55 = pWVar31->angleScaleV;
  pWVar31 = Weapon::get_Adjuster((Weapon *)pLVar42,(void *)0x0);
  if (pWVar31 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fVar56 = pWVar31->angleOffsetV;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_1c0,(void *)0x0,(void *)0x0);
  uVar57 = FloatVectorMult(CONCAT44(SUB84(unaff_d8,4),fVar54),
                           CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),fVar55),2,0x20);
  auVar49._4_12_ = auVar48._4_12_;
  auVar49._0_4_ = 0x3c8efa35;
  uVar57 = FloatVectorAdd(uVar57,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar56),2);
  uVar58 = FloatVectorMult(uVar57,auVar49._0_8_,2,0x20);
  uStack_a0 = CONCAT44(pLStack_19c,pLStack_1a0);
  pLStack_94 = pLStack_194;
  pLStack_98 = pLStack_198;
  uVar57 = FloatVectorMult(uVar58,0x3f0000003f000000,2,0x20);
  pLVar36 = (LaserCannon *)uVar57;
  lStack_c0 = CONCAT44(auStack_1c0._4_4_,auStack_1c0._0_4_);
  pLStack_b4 = pLStack_1b4;
  pLStack_b8 = (LaserCannon *)auStack_1c0._8_4_;
  pLStack_90 = pLStack_190;
  pLStack_8c = pLStack_18c;
  pLStack_88 = pLStack_188;
  pLStack_84 = pLStack_184;
  pLStack_b0 = pLStack_1b0;
  pLStack_ac = pLStack_1ac;
  pLStack_a8 = pLStack_1a8;
  pLStack_a4 = pLStack_1a4;
  pLVar32 = (LaserCannon *)func_0x00e0c258(pLVar36);
  auVar2._4_4_ = in_stack_fffffb08;
  auVar2._0_4_ = in_stack_fffffb04;
  auVar2._8_4_ = in_stack_fffffb0c;
  auVar2._12_4_ = in_stack_fffffb10;
  auVar2._16_4_ = in_stack_fffffb14;
  auVar2._20_4_ = in_stack_fffffb18;
  auVar2._24_4_ = in_stack_fffffb1c;
  auVar2._28_4_ = in_stack_fffffb20;
  auVar2._32_4_ = in_stack_fffffb24;
  auVar2._36_4_ = in_stack_fffffb28;
  auVar2._40_4_ = in_stack_fffffb2c;
  auVar2._44_4_ = 0;
  auVar2 = auVar2 << 0x20;
  __this_00.m10 = 0.0;
  __this_00.m00 = (float)&lStack_c0;
  __this_00.m20 = (float)(int)(ZEXT48(pLVar32) << 0x20);
  __this_00.m30 = (float)(int)((ZEXT48(pLVar32) << 0x20) >> 0x20);
  __this_00.m01 = (float)auVar2._0_4_;
  __this_00.m11 = (float)auVar2._4_4_;
  __this_00.m21 = (float)auVar2._8_4_;
  __this_00.m31 = (float)auVar2._12_4_;
  __this_00.m02 = (float)auVar2._16_4_;
  __this_00.m12 = (float)auVar2._20_4_;
  __this_00.m22 = (float)auVar2._24_4_;
  __this_00.m32 = (float)auVar2._28_4_;
  __this_00.m03 = (float)auVar2._32_4_;
  __this_00.m13 = (float)auVar2._36_4_;
  __this_00.m23 = (float)auVar2._40_4_;
  __this_00.m33 = (float)auVar2._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_00,(int)in_stack_fffffb30,(int)in_stack_fffffb34,value,in_stack_fffffb38);
  pLVar33 = (LaserCannon *)func_0x00e0c250(pLVar36);
  auVar50._4_12_ = extraout_var_00;
  auVar50._0_4_ = value_00;
  auVar3._4_4_ = in_stack_fffffb08;
  auVar3._0_4_ = in_stack_fffffb04;
  auVar3._8_4_ = in_stack_fffffb0c;
  auVar3._12_4_ = in_stack_fffffb10;
  auVar3._16_4_ = in_stack_fffffb14;
  auVar3._20_4_ = in_stack_fffffb18;
  auVar3._24_4_ = in_stack_fffffb1c;
  auVar3._28_4_ = in_stack_fffffb20;
  auVar3._32_4_ = in_stack_fffffb24;
  auVar3._36_4_ = in_stack_fffffb28;
  auVar3._40_4_ = in_stack_fffffb2c;
  auVar3._44_4_ = 0;
  auVar3 = auVar3 << 0x20;
  __this_01.m10 = 0.0;
  __this_01.m00 = (float)&lStack_c0;
  __this_01.m30 = (float)((uint)pLVar33 ^ 0x80000000);
  __this_01.m20 = 1.4013e-45;
  __this_01.m01 = (float)auVar3._0_4_;
  __this_01.m11 = (float)auVar3._4_4_;
  __this_01.m21 = (float)auVar3._8_4_;
  __this_01.m31 = (float)auVar3._12_4_;
  __this_01.m02 = (float)auVar3._16_4_;
  __this_01.m12 = (float)auVar3._20_4_;
  __this_01.m22 = (float)auVar3._24_4_;
  __this_01.m32 = (float)auVar3._28_4_;
  __this_01.m03 = (float)auVar3._32_4_;
  __this_01.m13 = (float)auVar3._36_4_;
  __this_01.m23 = (float)auVar3._40_4_;
  __this_01.m33 = (float)auVar3._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_01,(int)in_stack_fffffb30,(int)in_stack_fffffb34,value_00,in_stack_fffffb38);
  auVar4._4_4_ = in_stack_fffffb08;
  auVar4._0_4_ = in_stack_fffffb04;
  auVar4._8_4_ = in_stack_fffffb0c;
  auVar4._12_4_ = in_stack_fffffb10;
  auVar4._16_4_ = in_stack_fffffb14;
  auVar4._20_4_ = in_stack_fffffb18;
  auVar4._24_4_ = in_stack_fffffb1c;
  auVar4._28_4_ = in_stack_fffffb20;
  auVar4._32_4_ = in_stack_fffffb24;
  auVar4._36_4_ = in_stack_fffffb28;
  auVar4._40_4_ = in_stack_fffffb2c;
  auVar4._44_4_ = 0;
  auVar4 = auVar4 << 0x20;
  __this_02.m10 = 1.4013e-45;
  __this_02.m00 = (float)&lStack_c0;
  __this_02.m20 = (float)(int)(ZEXT48(pLVar33) << 0x20);
  __this_02.m30 = (float)(int)((ZEXT48(pLVar33) << 0x20) >> 0x20);
  __this_02.m01 = (float)auVar4._0_4_;
  __this_02.m11 = (float)auVar4._4_4_;
  __this_02.m21 = (float)auVar4._8_4_;
  __this_02.m31 = (float)auVar4._12_4_;
  __this_02.m02 = (float)auVar4._16_4_;
  __this_02.m12 = (float)auVar4._20_4_;
  __this_02.m22 = (float)auVar4._24_4_;
  __this_02.m32 = (float)auVar4._28_4_;
  __this_02.m03 = (float)auVar4._32_4_;
  __this_02.m13 = (float)auVar4._36_4_;
  __this_02.m23 = (float)auVar4._40_4_;
  __this_02.m33 = (float)auVar4._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_02,(int)in_stack_fffffb30,(int)in_stack_fffffb34,auVar50._0_4_,in_stack_fffffb38
            );
  auVar5._4_4_ = in_stack_fffffb08;
  auVar5._0_4_ = in_stack_fffffb04;
  auVar5._8_4_ = in_stack_fffffb0c;
  auVar5._12_4_ = in_stack_fffffb10;
  auVar5._16_4_ = in_stack_fffffb14;
  auVar5._20_4_ = in_stack_fffffb18;
  auVar5._24_4_ = in_stack_fffffb1c;
  auVar5._28_4_ = in_stack_fffffb20;
  auVar5._32_4_ = in_stack_fffffb24;
  auVar5._36_4_ = in_stack_fffffb28;
  auVar5._40_4_ = in_stack_fffffb2c;
  auVar5._44_4_ = 0;
  auVar5 = auVar5 << 0x20;
  __this_03.m10 = 1.4013e-45;
  __this_03.m00 = (float)&lStack_c0;
  __this_03.m30 = (float)pLVar32;
  __this_03.m20 = 1.4013e-45;
  __this_03.m01 = (float)auVar5._0_4_;
  __this_03.m11 = (float)auVar5._4_4_;
  __this_03.m21 = (float)auVar5._8_4_;
  __this_03.m31 = (float)auVar5._12_4_;
  __this_03.m02 = (float)auVar5._16_4_;
  __this_03.m12 = (float)auVar5._20_4_;
  __this_03.m22 = (float)auVar5._24_4_;
  __this_03.m32 = (float)auVar5._28_4_;
  __this_03.m03 = (float)auVar5._32_4_;
  __this_03.m13 = (float)auVar5._36_4_;
  __this_03.m23 = (float)auVar5._40_4_;
  __this_03.m33 = (float)auVar5._44_4_;
  UnityEngine.Matrix4x4::set_Item
            (__this_03,(int)in_stack_fffffb30,(int)in_stack_fffffb34,auVar50._0_4_,in_stack_fffffb38
            );
  pWVar31 = Weapon::get_Adjuster((Weapon *)pLVar42,(void *)0x0);
  pLVar40 = (LaserCannon *)0x0;
  if (pWVar31 == (WeaponAdjuster *)0x0) goto LAB_0007a7e6;
  fStack_1c8 = 0.0;
  pvStack_1cc = (void *)0x0;
  fStack_1c4 = 0.0;
  UnityEngine.Vector3::_ctor(auVar50._0_12_,auVar50._12_4_,y,z,&pvStack_1cc);
  Util::CreateMatrixPosition(&UStack_20c,__this_13,auVar50._0_12_,pvStack_1cc);
  fVar45 = UStack_20c.m33;
  fVar22 = UStack_20c.m23;
  fVar21 = UStack_20c.m13;
  fVar20 = UStack_20c.m03;
  fVar19 = UStack_20c.m32;
  fVar18 = UStack_20c.m22;
  fVar17 = UStack_20c.m12;
  fVar16 = UStack_20c.m02;
  fVar15 = UStack_20c.m31;
  fVar14 = UStack_20c.m21;
  fVar13 = UStack_20c.m11;
  fVar12 = UStack_20c.m01;
  fVar11 = UStack_20c.m30;
  fVar56 = UStack_20c.m20;
  fVar55 = UStack_20c.m10;
  fVar54 = UStack_20c.m00;
  if ((UnityEngine_Transform *)pLVar27->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_24c,(UnityEngine_Transform *)pLVar27->hitForce,(void *)0x0);
  lhs.m30 = UStack_24c.m30;
  lhs.m20 = UStack_24c.m20;
  lhs.m01 = UStack_24c.m01;
  lhs.m11 = UStack_24c.m11;
  lhs.m21 = UStack_24c.m21;
  lhs.m31 = UStack_24c.m31;
  lhs.m02 = UStack_24c.m02;
  lhs.m12 = UStack_24c.m12;
  lhs.m22 = UStack_24c.m22;
  lhs.m32 = UStack_24c.m32;
  lhs.m03 = UStack_24c.m03;
  lhs.m13 = UStack_24c.m13;
  lhs.m23 = UStack_24c.m23;
  lhs.m33 = UStack_24c.m33;
  lhs.m10 = UStack_24c.m10;
  lhs.m00 = UStack_24c.m00;
  rhs.m10 = fVar55;
  rhs.m00 = fVar54;
  rhs.m20 = fVar56;
  rhs.m30 = fVar11;
  rhs.m01 = fVar12;
  rhs.m11 = fVar13;
  rhs.m21 = fVar14;
  rhs.m31 = fVar15;
  rhs.m02 = fVar16;
  rhs.m12 = fVar17;
  rhs.m22 = fVar18;
  rhs.m32 = fVar19;
  rhs.m03 = fVar20;
  rhs.m13 = fVar21;
  rhs.m23 = fVar22;
  rhs.m33 = fVar45;
  pUVar62 = (UnityEngine_Camera *)UStack_24c.m20;
  pUVar34 = (UnityEngine_Transform *)UStack_24c.m30;
  pTVar63 = (ThirdPersonStandardCameraScript *)UStack_24c.m01;
  pUVar64 = (UnityEngine_Transform *)UStack_24c.m11;
  pGVar65 = (GameConfig *)UStack_24c.m21;
  pLVar36 = (LaserCannon *)UStack_24c.m31;
  pPVar66 = (Player *)UStack_24c.m02;
  pUVar68 = (UnityEngine_AudioSource *)UStack_24c.m12;
  pGVar70 = (GameConfig *)UStack_24c.m22;
  pGVar73 = (GameWorld *)UStack_24c.m32;
  pPVar76 = (Player *)UStack_24c.m03;
  pUVar79 = (UnityEngine_Camera *)UStack_24c.m13;
  i = (ThirdPersonStandardCameraScript *)UStack_24c.m23;
  method_00 = (ThirdPersonStandardCameraScript *)UStack_24c.m33;
  UnityEngine.Matrix4x4::op_Multiply
            ((UnityEngine_Matrix4x4 *)auStack_28c,(void *)0x0,lhs,rhs,(void *)0x0);
  pLVar43 = (LaserCannon *)auStack_25c;
  pLVar32 = (LaserCannon *)auStack_26c;
  pLVar44 = (LaserCannon *)(auStack_28c + 0x10);
  pLStack_d0 = (LaserCannon *)auStack_25c._0_4_;
  pLStack_cc = (LaserCannon *)auStack_25c._4_4_;
  pLStack_c8 = (LaserCannon *)auStack_25c._8_4_;
  pLStack_c4 = pLStack_250;
  pLStack_e0 = (LaserCannon *)auStack_26c._0_4_;
  pLStack_dc = (LaserCannon *)auStack_26c._4_4_;
  pLStack_d8 = (LaserCannon *)auStack_26c._8_4_;
  pLStack_d4 = pLStack_260;
  pLStack_f0 = (LaserCannon *)auStack_28c._16_4_;
  pLStack_ec = pLStack_278;
  pLStack_e8 = pLStack_274;
  pLStack_e4 = pLStack_270;
  pvStack_100 = (void *)auStack_28c._0_4_;
  pLStack_fc = (LaserCannon *)auStack_28c._4_4_;
  pLStack_f8 = (LaserCannon *)auStack_28c._8_4_;
  pLStack_f4 = (LaserCannon *)auStack_28c._12_4_;
  __this_04.m11 = (float)pUVar34;
  __this_04.m01 = (float)pUVar62;
  __this_04.m21 = (float)pTVar63;
  __this_04.m31 = (float)pUVar64;
  __this_04.m02 = (float)pGVar65;
  __this_04.m12 = (float)pLVar36;
  __this_04.m22 = (float)pPVar66;
  __this_04.m32 = (float)pUVar68;
  __this_04.m03 = (float)pGVar70;
  __this_04.m13 = (float)pGVar73;
  __this_04.m23 = (float)pPVar76;
  __this_04.m33 = (float)pUVar79;
  __this_04.m10 = (float)&pvStack_100;
  __this_04.m00 = (float)auStack_29c;
  __this_04.m20 = 4.2039e-45;
  __this_04.m30 = 0.0;
  UVar51 = UnityEngine.Matrix4x4::GetColumn(__this_04,(int)i,method_00);
  UnityEngine.Vector4::op_Implicit
            (&UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr,UVar51,(void *)0x0);
  func_0x00e97d5c(&UStack_354,6,pLVar42);
  iVar29 = (**(code **)UStack_354.m10)(UStack_354.m00);
  pLVar36 = pLStack_2a4;
  pLVar33 = pLVar27;
  pLVar69 = UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr;
  pLVar72 = pLStack_2a4;
  if (iVar29 == 10) {
LAB_00079824:
    pLVar40 = pLVar42;
    pLVar43 = pLStack_2a0;
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_forward(&UStack_2e4,(void *)pLVar27->hitForce);
    UnityEngine.Vector3::op_UnaryNegation(apvStack_2f0,UVar47,(void *)0x0);
    pLVar40 = (LaserCannon *)UStack_2e4.m_UnityRuntimeReferenceData.instanceID;
    pLVar32 = (LaserCannon *)0x0;
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right
              ((UnityEngine_Transform *)(auStack_308 + 0xc),(void *)pLVar27->hitForce);
    pLVar32 = (LaserCannon *)0x0;
    pLVar44 = pLVar27;
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_308,(void *)pLVar27->hitForce);
    UVar47 = UnityEngine.Vector3::op_UnaryNegation(&pLStack_314,UVar47,(void *)0x0);
    pLVar43 = (LaserCannon *)((int)register0x00000054 + -0x4ec);
    up.y = (float)extraout_s4;
    up.x = (float)extraout_s3;
    up.z = extraout_s5;
    forward.y = (float)extraout_s7;
    forward.x = (float)extraout_s6;
    forward.z = extraout_s8;
    position.y = (float)extraout_s10;
    position.x = (float)extraout_s9;
    position.z = extraout_s11;
    pLVar32 = pLStack_314;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_1c0,pLStack_30c,UVar47,up,forward,position,
                       apvStack_2f0[0]);
    uVar28 = extraout_r3;
    pLStack_2d0 = UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr;
    UStack_2e4.m_UnityRuntimeReferenceData.cachedPtr = pLVar32;
    pLVar32 = pLStack_30c;
  }
  else {
    func_0x00e97d5c(auStack_1c0,6,pLVar42);
    iVar29 = (**(void **)auStack_1c0._4_4_)(auStack_1c0._0_4_);
    if (iVar29 == 9) goto LAB_00079824;
    func_0x00e97d5c(auStack_1c0,6,pLVar42);
    iVar29 = (**(void **)auStack_1c0._4_4_)(auStack_1c0._0_4_);
    if (iVar29 == 0xd) goto LAB_00079824;
    func_0x00e97d5c(auStack_1c0,6,pLVar42);
    iVar29 = (**(void **)auStack_1c0._4_4_)(auStack_1c0._0_4_);
    if (iVar29 == 0x28) goto LAB_00079824;
    func_0x00e97d5c(auStack_1c0,6,pLVar42);
    iVar29 = (**(void **)auStack_1c0._4_4_)(auStack_1c0._0_4_);
    if (iVar29 == 0x2a) goto LAB_00079824;
    pLVar40 = pLVar27;
    pLVar33 = pLStack_2a0;
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::get_right(&UStack_2b4,(void *)pLVar27->hitForce);
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    pLVar32 = (LaserCannon *)0x0;
    UnityEngine.Transform::get_forward
              ((UnityEngine_Transform *)(auStack_2cc + 0xc),(void *)pLVar27->hitForce);
    pLVar44 = pLVar27;
    if ((void *)pLVar27->hitForce == (void *)0x0) goto LAB_0007a7e6;
    UVar47 = UnityEngine.Transform::get_up
                       ((UnityEngine_Transform *)auStack_2cc,(void *)pLVar27->hitForce);
    UVar47 = UnityEngine.Vector3::op_UnaryNegation
                       (&UStack_2e4.m_UnityRuntimeReferenceData.cachedPtr,UVar47,(void *)0x0);
    pLVar43 = (LaserCannon *)((int)register0x00000054 + -0x4f0);
    up_00.y = (float)extraout_s4_00;
    up_00.x = (float)extraout_s3_00;
    up_00.z = extraout_s5_00;
    forward_00.y = (float)extraout_s7_00;
    forward_00.x = (float)extraout_s6_00;
    forward_00.z = extraout_s8_00;
    position_00.y = (float)extraout_s10_00;
    position_00.x = (float)extraout_s9_00;
    position_00.z = extraout_s11_00;
    pLVar32 = pLStack_2d0;
    Util::CreateMatrix((UnityEngine_Matrix4x4 *)auStack_1c0,pvStack_2d4,UVar47,up_00,forward_00,
                       position_00,UStack_2b4.klass);
    uVar28 = extraout_r3_00;
    pLStack_314 = UStack_2b4.m_UnityRuntimeReferenceData.cachedPtr;
    iStack_2e8 = UStack_2b4.m_UnityRuntimeReferenceData.instanceID;
    auStack_308._12_4_ = auStack_2cc._12_4_;
    uStack_2f8 = uStack_2bc;
    uStack_2f4 = uStack_2b8;
    pvStack_310 = pvStack_2d4;
  }
  pLStack_d0 = pLStack_190;
  pLStack_cc = pLStack_18c;
  pLStack_c8 = pLStack_188;
  pLStack_c4 = pLStack_184;
  __this_05.m01 = (float)auStack_308._12_4_;
  __this_05.m30 = (float)iStack_2e8;
  __this_05.m11 = (float)uStack_2f8;
  __this_05.m21 = (float)uStack_2f4;
  __this_05.m31 = (float)UStack_2e4.m_UnityRuntimeReferenceData.cachedPtr;
  __this_05.m02 = (float)pvStack_310;
  __this_05.m12 = (float)pLVar32;
  __this_05.m22 = (float)pLVar69;
  __this_05.m32 = (float)pLVar72;
  __this_05.m03 = (float)pLStack_2a0;
  __this_05.m13 = (float)pPVar76;
  __this_05.m23 = (float)pUVar79;
  __this_05.m33 = (float)i;
  __this_05.m10 = 0.0;
  __this_05.m00 = (float)&pvStack_100;
  __this_05.m20 = (float)uVar28;
  pLStack_f0 = pLStack_1b0;
  pLStack_ec = pLStack_1ac;
  pLStack_e8 = pLStack_1a8;
  pLStack_e4 = pLStack_1a4;
  pLStack_e0 = pLStack_1a0;
  pLStack_dc = pLStack_19c;
  pLStack_d8 = pLStack_198;
  pLStack_d4 = pLStack_194;
  pvStack_100 = (void *)auStack_1c0._0_4_;
  pLStack_fc = (LaserCannon *)auStack_1c0._4_4_;
  pLStack_f8 = (LaserCannon *)auStack_1c0._8_4_;
  pLStack_f4 = pLStack_1b4;
  UnityEngine.Matrix4x4::get_inverse((UnityEngine_Matrix4x4 *)auStack_1c0,__this_05,method_00);
  pLVar40 = (LaserCannon *)auStack_1c0;
  pLVar32 = pLStack_2d0;
  pLVar33 = pLStack_314;
  pLVar44 = pLVar27;
  if ((UnityEngine_Transform *)pLVar27->hitForce == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
  UnityEngine.Transform::get_localToWorldMatrix
            (&UStack_20c,(UnityEngine_Transform *)pLVar27->hitForce,(void *)0x0);
  lhs_00.m30 = (float)pLStack_1b4;
  lhs_00.m20 = (float)auStack_1c0._8_4_;
  lhs_00.m01 = (float)pLStack_1b0;
  lhs_00.m11 = (float)pLStack_1ac;
  lhs_00.m21 = (float)pLStack_1a8;
  lhs_00.m31 = (float)pLStack_1a4;
  lhs_00.m02 = (float)pLStack_1a0;
  lhs_00.m12 = (float)pLStack_19c;
  lhs_00.m22 = (float)pLStack_198;
  lhs_00.m32 = (float)pLStack_194;
  lhs_00.m03 = (float)pLStack_190;
  lhs_00.m13 = (float)pLStack_18c;
  lhs_00.m23 = (float)pLStack_188;
  lhs_00.m33 = (float)pLStack_184;
  lhs_00.m10 = (float)auStack_1c0._4_4_;
  lhs_00.m00 = (float)auStack_1c0._0_4_;
  rhs_00.m10 = UStack_20c.m10;
  rhs_00.m00 = UStack_20c.m00;
  rhs_00.m20 = UStack_20c.m20;
  rhs_00.m30 = UStack_20c.m30;
  rhs_00.m01 = UStack_20c.m01;
  rhs_00.m11 = UStack_20c.m11;
  rhs_00.m21 = UStack_20c.m21;
  rhs_00.m31 = UStack_20c.m31;
  rhs_00.m02 = UStack_20c.m02;
  rhs_00.m12 = UStack_20c.m12;
  rhs_00.m22 = UStack_20c.m22;
  rhs_00.m32 = UStack_20c.m32;
  rhs_00.m03 = UStack_20c.m03;
  rhs_00.m13 = UStack_20c.m13;
  rhs_00.m23 = UStack_20c.m23;
  rhs_00.m33 = UStack_20c.m33;
  pLVar32 = pLStack_1b4;
  pLVar36 = pLStack_1b0;
  pLVar40 = pLStack_1ac;
  pLVar44 = pLStack_1a8;
  pLVar43 = pLStack_1a4;
  pLVar42 = pLStack_1a0;
  pLVar69 = pLStack_19c;
  pLVar72 = pLStack_198;
  pLVar74 = pLStack_194;
  pLVar77 = pLStack_190;
  pLVar80 = pLStack_18c;
  row = pLStack_188;
  column = pLStack_184;
  pUVar34 = (UnityEngine_Transform *)UStack_20c.m00;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_24c,(void *)0x0,lhs_00,rhs_00,(void *)0x0);
  fVar22 = UStack_24c.m33;
  fVar21 = UStack_24c.m23;
  fVar20 = UStack_24c.m13;
  fVar19 = UStack_24c.m03;
  fVar18 = UStack_24c.m32;
  fVar17 = UStack_24c.m22;
  fVar16 = UStack_24c.m12;
  fVar15 = UStack_24c.m02;
  fVar14 = UStack_24c.m31;
  fVar13 = UStack_24c.m21;
  fVar12 = UStack_24c.m11;
  fVar11 = UStack_24c.m01;
  fVar56 = UStack_24c.m30;
  fVar55 = UStack_24c.m20;
  pLVar33 = (LaserCannon *)UStack_24c.m10;
  fVar54 = UStack_24c.m00;
  UnityEngine.Matrix4x4::get_identity((UnityEngine_Matrix4x4 *)auStack_28c,(void *)0x0,(void *)0x0);
  pLStack_110 = (LaserCannon *)auStack_25c._0_4_;
  pLStack_10c = (LaserCannon *)auStack_25c._4_4_;
  pLStack_108 = (LaserCannon *)auStack_25c._8_4_;
  pLStack_104 = pLStack_250;
  pLStack_120 = (LaserCannon *)auStack_26c._0_4_;
  pLStack_11c = (LaserCannon *)auStack_26c._4_4_;
  pLStack_118 = (LaserCannon *)auStack_26c._8_4_;
  pLStack_114 = pLStack_260;
  pLStack_130 = (LaserCannon *)auStack_28c._16_4_;
  pLStack_12c = pLStack_278;
  pLStack_128 = pLStack_274;
  pLStack_124 = pLStack_270;
  pvStack_140 = (void *)auStack_28c._0_4_;
  pLStack_13c = (LaserCannon *)auStack_28c._4_4_;
  pLStack_138 = (LaserCannon *)auStack_28c._8_4_;
  pLStack_134 = (LaserCannon *)auStack_28c._12_4_;
  uVar28 = func_0x00e0c258((int)uVar58);
  auVar6._4_4_ = pLVar36;
  auVar6._0_4_ = pLVar32;
  auVar6._8_4_ = pLVar40;
  auVar6._12_4_ = pLVar44;
  auVar6._16_4_ = pLVar43;
  auVar6._20_4_ = pLVar42;
  auVar6._24_4_ = pLVar69;
  auVar6._28_4_ = pLVar72;
  auVar6._32_4_ = pLVar74;
  auVar6._36_4_ = pLVar77;
  auVar6._40_4_ = pLVar80;
  auVar6._44_4_ = 0;
  auVar6 = auVar6 << 0x20;
  __this_06.m10 = 1.4013e-45;
  __this_06.m00 = (float)&pvStack_140;
  __this_06.m30 = (float)uVar28;
  __this_06.m20 = 1.4013e-45;
  __this_06.m01 = (float)auVar6._0_4_;
  __this_06.m11 = (float)auVar6._4_4_;
  __this_06.m21 = (float)auVar6._8_4_;
  __this_06.m31 = (float)auVar6._12_4_;
  __this_06.m02 = (float)auVar6._16_4_;
  __this_06.m12 = (float)auVar6._20_4_;
  __this_06.m22 = (float)auVar6._24_4_;
  __this_06.m32 = (float)auVar6._28_4_;
  __this_06.m03 = (float)auVar6._32_4_;
  __this_06.m13 = (float)auVar6._36_4_;
  __this_06.m23 = (float)auVar6._40_4_;
  __this_06.m33 = (float)auVar6._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_06,(int)row,(int)column,value_01,pUVar34);
  uVar39 = func_0x00e0c250((int)uVar58);
  auVar7._4_4_ = pLVar36;
  auVar7._0_4_ = pLVar32;
  auVar7._8_4_ = pLVar40;
  auVar7._12_4_ = pLVar44;
  auVar7._16_4_ = pLVar43;
  auVar7._20_4_ = pLVar42;
  auVar7._24_4_ = pLVar69;
  auVar7._28_4_ = pLVar72;
  auVar7._32_4_ = pLVar74;
  auVar7._36_4_ = pLVar77;
  auVar7._40_4_ = pLVar80;
  auVar7._44_4_ = 0;
  auVar7 = auVar7 << 0x20;
  __this_07.m10 = 1.4013e-45;
  __this_07.m00 = (float)&pvStack_140;
  __this_07.m30 = (float)uVar39;
  __this_07.m20 = 2.8026e-45;
  __this_07.m01 = (float)auVar7._0_4_;
  __this_07.m11 = (float)auVar7._4_4_;
  __this_07.m21 = (float)auVar7._8_4_;
  __this_07.m31 = (float)auVar7._12_4_;
  __this_07.m02 = (float)auVar7._16_4_;
  __this_07.m12 = (float)auVar7._20_4_;
  __this_07.m22 = (float)auVar7._24_4_;
  __this_07.m32 = (float)auVar7._28_4_;
  __this_07.m03 = (float)auVar7._32_4_;
  __this_07.m13 = (float)auVar7._36_4_;
  __this_07.m23 = (float)auVar7._40_4_;
  __this_07.m33 = (float)auVar7._44_4_;
  fVar45 = value_02;
  UnityEngine.Matrix4x4::set_Item(__this_07,(int)row,(int)column,value_02,pUVar34);
  auVar8._4_4_ = pLVar36;
  auVar8._0_4_ = pLVar32;
  auVar8._8_4_ = pLVar40;
  auVar8._12_4_ = pLVar44;
  auVar8._16_4_ = pLVar43;
  auVar8._20_4_ = pLVar42;
  auVar8._24_4_ = pLVar69;
  auVar8._28_4_ = pLVar72;
  auVar8._32_4_ = pLVar74;
  auVar8._36_4_ = pLVar77;
  auVar8._40_4_ = pLVar80;
  auVar8._44_4_ = 0;
  auVar8 = auVar8 << 0x20;
  __this_08.m10 = 2.8026e-45;
  __this_08.m00 = (float)&pvStack_140;
  __this_08.m30 = (float)(uVar39 ^ 0x80000000);
  __this_08.m20 = 1.4013e-45;
  __this_08.m01 = (float)auVar8._0_4_;
  __this_08.m11 = (float)auVar8._4_4_;
  __this_08.m21 = (float)auVar8._8_4_;
  __this_08.m31 = (float)auVar8._12_4_;
  __this_08.m02 = (float)auVar8._16_4_;
  __this_08.m12 = (float)auVar8._20_4_;
  __this_08.m22 = (float)auVar8._24_4_;
  __this_08.m32 = (float)auVar8._28_4_;
  __this_08.m03 = (float)auVar8._32_4_;
  __this_08.m13 = (float)auVar8._36_4_;
  __this_08.m23 = (float)auVar8._40_4_;
  __this_08.m33 = (float)auVar8._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_08,(int)row,(int)column,fVar45,pUVar34);
  auVar9._4_4_ = pLVar36;
  auVar9._0_4_ = pLVar32;
  auVar9._8_4_ = pLVar40;
  auVar9._12_4_ = pLVar44;
  auVar9._16_4_ = pLVar43;
  auVar9._20_4_ = pLVar42;
  auVar9._24_4_ = pLVar69;
  auVar9._28_4_ = pLVar72;
  auVar9._32_4_ = pLVar74;
  auVar9._36_4_ = pLVar77;
  auVar9._40_4_ = pLVar80;
  auVar9._44_4_ = 0;
  auVar9 = auVar9 << 0x20;
  __this_09.m10 = 2.8026e-45;
  __this_09.m00 = (float)&pvStack_140;
  __this_09.m30 = (float)uVar28;
  __this_09.m20 = 2.8026e-45;
  __this_09.m01 = (float)auVar9._0_4_;
  __this_09.m11 = (float)auVar9._4_4_;
  __this_09.m21 = (float)auVar9._8_4_;
  __this_09.m31 = (float)auVar9._12_4_;
  __this_09.m02 = (float)auVar9._16_4_;
  __this_09.m12 = (float)auVar9._20_4_;
  __this_09.m22 = (float)auVar9._24_4_;
  __this_09.m32 = (float)auVar9._28_4_;
  __this_09.m03 = (float)auVar9._32_4_;
  __this_09.m13 = (float)auVar9._36_4_;
  __this_09.m23 = (float)auVar9._40_4_;
  __this_09.m33 = (float)auVar9._44_4_;
  UnityEngine.Matrix4x4::set_Item(__this_09,(int)row,(int)column,fVar45,pUVar34);
  lhs_02.m30 = (float)pLStack_f4;
  lhs_02.m20 = (float)pLStack_f8;
  lhs_02.m01 = (float)pLStack_f0;
  lhs_02.m11 = (float)pLStack_ec;
  lhs_02.m21 = (float)pLStack_e8;
  lhs_02.m31 = (float)pLStack_e4;
  lhs_02.m02 = (float)pLStack_e0;
  lhs_02.m12 = (float)pLStack_dc;
  lhs_02.m22 = (float)pLStack_d8;
  lhs_02.m32 = (float)pLStack_d4;
  lhs_02.m03 = (float)pLStack_d0;
  lhs_02.m13 = (float)pLStack_cc;
  lhs_02.m23 = (float)pLStack_c8;
  lhs_02.m33 = (float)pLStack_c4;
  lhs_02.m10 = (float)pLStack_fc;
  lhs_02.m00 = (float)pvStack_100;
  rhs_01.m10 = (float)pLStack_13c;
  rhs_01.m00 = (float)pvStack_140;
  rhs_01.m20 = (float)pLStack_138;
  rhs_01.m30 = (float)pLStack_134;
  rhs_01.m01 = (float)pLStack_130;
  rhs_01.m11 = (float)pLStack_12c;
  rhs_01.m21 = (float)pLStack_128;
  rhs_01.m31 = (float)pLStack_124;
  rhs_01.m02 = (float)pLStack_120;
  rhs_01.m12 = (float)pLStack_11c;
  rhs_01.m22 = (float)pLStack_118;
  rhs_01.m32 = (float)pLStack_114;
  rhs_01.m03 = (float)pLStack_110;
  rhs_01.m13 = (float)pLStack_10c;
  rhs_01.m23 = (float)pLStack_108;
  rhs_01.m33 = (float)pLStack_104;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_354,(void *)0x0,lhs_02,rhs_01,(void *)0x0);
  lhs_01.m30 = UStack_354.m30;
  lhs_01.m20 = UStack_354.m20;
  lhs_01.m01 = UStack_354.m01;
  lhs_01.m11 = UStack_354.m11;
  lhs_01.m21 = UStack_354.m21;
  lhs_01.m31 = UStack_354.m31;
  lhs_01.m02 = UStack_354.m02;
  lhs_01.m12 = UStack_354.m12;
  lhs_01.m22 = UStack_354.m22;
  lhs_01.m32 = UStack_354.m32;
  lhs_01.m03 = UStack_354.m03;
  lhs_01.m13 = UStack_354.m13;
  lhs_01.m23 = UStack_354.m23;
  lhs_01.m33 = UStack_354.m33;
  lhs_01.m10 = UStack_354.m10;
  lhs_01.m00 = UStack_354.m00;
  rhs_02.m10 = (float)pLVar33;
  rhs_02.m00 = fVar54;
  rhs_02.m20 = fVar55;
  rhs_02.m30 = fVar56;
  rhs_02.m01 = fVar11;
  rhs_02.m11 = fVar12;
  rhs_02.m21 = fVar13;
  rhs_02.m31 = fVar14;
  rhs_02.m02 = fVar15;
  rhs_02.m12 = fVar16;
  rhs_02.m22 = fVar17;
  rhs_02.m32 = fVar18;
  rhs_02.m03 = fVar19;
  rhs_02.m13 = fVar20;
  rhs_02.m23 = fVar21;
  rhs_02.m33 = fVar22;
  UnityEngine.Matrix4x4::op_Multiply(&UStack_394,(void *)0x0,lhs_01,rhs_02,(void *)0x0);
  bVar23 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)pLVar27->gunID,
                      (void *)0x0);
  pLVar36 = (LaserCannon *)UStack_354.m31;
  if (bVar23) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_1c0,__this_14,
               (UnityEngine_Transform *)pLVar27->gunID,
               (UnityEngine_Transform *)pLVar27->lastAttackTime,(void *)UStack_354.m20);
    pLVar32 = pLStack_a4;
    pLVar33 = pLStack_a8;
    pLVar43 = pLStack_ac;
    pLVar44 = pLStack_b0;
    pLVar40 = (LaserCannon *)uStack_a0;
    lhs_03.m30 = (float)pLStack_1b4;
    lhs_03.m20 = (float)auStack_1c0._8_4_;
    lhs_03.m01 = (float)pLStack_1b0;
    lhs_03.m11 = (float)pLStack_1ac;
    lhs_03.m21 = (float)pLStack_1a8;
    lhs_03.m31 = (float)pLStack_1a4;
    lhs_03.m02 = (float)pLStack_1a0;
    lhs_03.m12 = (float)pLStack_19c;
    lhs_03.m22 = (float)pLStack_198;
    lhs_03.m32 = (float)pLStack_194;
    lhs_03.m03 = (float)pLStack_190;
    lhs_03.m13 = (float)pLStack_18c;
    lhs_03.m23 = (float)pLStack_188;
    lhs_03.m33 = (float)pLStack_184;
    lhs_03.m10 = (float)auStack_1c0._4_4_;
    lhs_03.m00 = (float)auStack_1c0._0_4_;
    rhs_03.m20 = (float)pLStack_b8;
    rhs_03.m00 = (float)(undefined4)lStack_c0;
    rhs_03.m10 = (float)lStack_c0._4_4_;
    rhs_03.m30 = (float)pLStack_b4;
    rhs_03.m01 = (float)pLStack_b0;
    rhs_03.m11 = (float)pLStack_ac;
    rhs_03.m21 = (float)pLStack_a8;
    rhs_03.m31 = (float)pLStack_a4;
    rhs_03.m02 = (float)(LaserCannon *)uStack_a0;
    rhs_03.m12 = (float)uStack_a0._4_4_;
    rhs_03.m22 = (float)pLStack_98;
    rhs_03.m32 = (float)pLStack_94;
    rhs_03.m03 = (float)pLStack_90;
    rhs_03.m13 = (float)pLStack_8c;
    rhs_03.m23 = (float)pLStack_88;
    rhs_03.m33 = (float)pLStack_84;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_20c,(void *)0x0,lhs_03,rhs_03,(void *)0x0);
    fVar45 = UStack_20c.m33;
    fVar22 = UStack_20c.m23;
    fVar21 = UStack_20c.m13;
    fVar20 = UStack_20c.m03;
    fVar19 = UStack_20c.m32;
    fVar18 = UStack_20c.m22;
    fVar17 = UStack_20c.m12;
    fVar16 = UStack_20c.m02;
    fVar15 = UStack_20c.m31;
    fVar14 = UStack_20c.m21;
    fVar13 = UStack_20c.m11;
    fVar12 = UStack_20c.m01;
    fVar11 = UStack_20c.m30;
    fVar56 = UStack_20c.m20;
    fVar55 = UStack_20c.m10;
    fVar54 = UStack_20c.m00;
    pLVar36 = pLVar27;
    if ((UnityEngine_Transform *)pLVar27->lastAttackTime == (UnityEngine_Transform *)0x0)
    goto LAB_0007a7e6;
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_24c,(UnityEngine_Transform *)pLVar27->lastAttackTime,(void *)0x0);
    lhs_04.m30 = UStack_24c.m30;
    lhs_04.m20 = UStack_24c.m20;
    lhs_04.m01 = UStack_24c.m01;
    lhs_04.m11 = UStack_24c.m11;
    lhs_04.m21 = UStack_24c.m21;
    lhs_04.m31 = UStack_24c.m31;
    lhs_04.m02 = UStack_24c.m02;
    lhs_04.m12 = UStack_24c.m12;
    lhs_04.m22 = UStack_24c.m22;
    lhs_04.m32 = UStack_24c.m32;
    lhs_04.m03 = UStack_24c.m03;
    lhs_04.m13 = UStack_24c.m13;
    lhs_04.m23 = UStack_24c.m23;
    lhs_04.m33 = UStack_24c.m33;
    lhs_04.m10 = UStack_24c.m10;
    lhs_04.m00 = UStack_24c.m00;
    rhs_04.m10 = fVar55;
    rhs_04.m00 = fVar54;
    rhs_04.m20 = fVar56;
    rhs_04.m30 = fVar11;
    rhs_04.m01 = fVar12;
    rhs_04.m11 = fVar13;
    rhs_04.m21 = fVar14;
    rhs_04.m31 = fVar15;
    rhs_04.m02 = fVar16;
    rhs_04.m12 = fVar17;
    rhs_04.m22 = fVar18;
    rhs_04.m32 = fVar19;
    rhs_04.m03 = fVar20;
    rhs_04.m13 = fVar21;
    rhs_04.m23 = fVar22;
    rhs_04.m33 = fVar45;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_28c,(void *)0x0,lhs_04,rhs_04,(void *)0x0);
    pLVar43 = (LaserCannon *)auStack_25c._4_4_;
    pLVar44 = (LaserCannon *)auStack_25c._0_4_;
    pLVar33 = (LaserCannon *)auStack_26c._8_4_;
    pLVar40 = (LaserCannon *)auStack_26c._4_4_;
    pLVar32 = (LaserCannon *)auStack_26c._0_4_;
    pLVar36 = pLStack_274;
    pUVar34 = (UnityEngine_Transform *)pLVar27->gunID;
    m.m01 = (float)auStack_28c._12_4_;
    m.m30 = (float)auStack_28c._8_4_;
    m.m11 = (float)auStack_28c._16_4_;
    m.m21 = (float)pLStack_278;
    m.m31 = (float)pLStack_274;
    m.m02 = (float)pLStack_270;
    m.m12 = (float)auStack_26c._0_4_;
    m.m22 = (float)auStack_26c._4_4_;
    m.m32 = (float)auStack_26c._8_4_;
    m.m03 = (float)pLStack_260;
    m.m13 = (float)auStack_25c._0_4_;
    m.m23 = (float)auStack_25c._4_4_;
    m.m33 = (float)auStack_25c._8_4_;
    m.m10 = (float)auStack_28c._0_4_;
    m.m00 = (float)auStack_25c._8_4_;
    m.m20 = (float)auStack_28c._4_4_;
    UVar52 = Util::QuaternionFromMatrix(apvStack_3a4,m,pLStack_250);
    if (pUVar34 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    UnityEngine.Transform::set_rotation(pUVar34,UVar52,apvStack_3a4[0]);
    UStack_354.m20 = (float)pvStack_398;
  }
  bVar23 = UnityEngine.Object::op_Inequality
                     ((void *)0x0,(UnityEngine_Object *)0x0,
                      *(UnityEngine_Object **)&pLVar27->isCDing,(void *)0x0);
  pvVar35 = (void *)UStack_354.m20;
  if (bVar23) {
    Util::RelativeMatrix
              ((UnityEngine_Matrix4x4 *)auStack_1c0,__this_15,
               *(UnityEngine_Transform **)&pLVar27->isCDing,
               (UnityEngine_Transform *)pLVar27->lastAttackTime,(void *)UStack_354.m20);
    pLVar32 = pLStack_a4;
    pLVar33 = pLStack_a8;
    pLVar43 = pLStack_ac;
    pLVar44 = pLStack_b0;
    pLVar40 = (LaserCannon *)uStack_a0;
    lhs_05.m30 = (float)pLStack_1b4;
    lhs_05.m20 = (float)auStack_1c0._8_4_;
    lhs_05.m01 = (float)pLStack_1b0;
    lhs_05.m11 = (float)pLStack_1ac;
    lhs_05.m21 = (float)pLStack_1a8;
    lhs_05.m31 = (float)pLStack_1a4;
    lhs_05.m02 = (float)pLStack_1a0;
    lhs_05.m12 = (float)pLStack_19c;
    lhs_05.m22 = (float)pLStack_198;
    lhs_05.m32 = (float)pLStack_194;
    lhs_05.m03 = (float)pLStack_190;
    lhs_05.m13 = (float)pLStack_18c;
    lhs_05.m23 = (float)pLStack_188;
    lhs_05.m33 = (float)pLStack_184;
    lhs_05.m10 = (float)auStack_1c0._4_4_;
    lhs_05.m00 = (float)auStack_1c0._0_4_;
    rhs_05.m20 = (float)pLStack_b8;
    rhs_05.m00 = (float)(undefined4)lStack_c0;
    rhs_05.m10 = (float)lStack_c0._4_4_;
    rhs_05.m30 = (float)pLStack_b4;
    rhs_05.m01 = (float)pLStack_b0;
    rhs_05.m11 = (float)pLStack_ac;
    rhs_05.m21 = (float)pLStack_a8;
    rhs_05.m31 = (float)pLStack_a4;
    rhs_05.m02 = (float)(LaserCannon *)uStack_a0;
    rhs_05.m12 = (float)uStack_a0._4_4_;
    rhs_05.m22 = (float)pLStack_98;
    rhs_05.m32 = (float)pLStack_94;
    rhs_05.m03 = (float)pLStack_90;
    rhs_05.m13 = (float)pLStack_8c;
    rhs_05.m23 = (float)pLStack_88;
    rhs_05.m33 = (float)pLStack_84;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_20c,(void *)0x0,lhs_05,rhs_05,(void *)0x0);
    fVar45 = UStack_20c.m33;
    fVar22 = UStack_20c.m23;
    fVar21 = UStack_20c.m13;
    fVar20 = UStack_20c.m03;
    fVar19 = UStack_20c.m32;
    fVar18 = UStack_20c.m22;
    fVar17 = UStack_20c.m12;
    fVar16 = UStack_20c.m02;
    fVar15 = UStack_20c.m31;
    fVar14 = UStack_20c.m21;
    fVar13 = UStack_20c.m11;
    fVar12 = UStack_20c.m01;
    fVar11 = UStack_20c.m30;
    fVar56 = UStack_20c.m20;
    fVar55 = UStack_20c.m10;
    fVar54 = UStack_20c.m00;
    pLVar36 = pLVar27;
    if ((UnityEngine_Transform *)pLVar27->lastAttackTime == (UnityEngine_Transform *)0x0) {
LAB_0007a7e6:
      func_0x00e899f0();
LAB_0007a7ea:
      func_0x00e89c8c();
      puVar37 = (undefined8 *)func_0x00047c54();
      auVar53._4_12_ = extraout_var_01;
      auVar53._0_4_ = extraout_s0;
      uStack_504 = 0x7a7f3;
      UStack_560.m13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      UStack_560.m23 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      UStack_560.m33 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      UStack_560.m03 = 0.0;
      UStack_560._32_8_ = (ulonglong)(uint)UStack_560.m13 << 0x20;
      UStack_560.m32 = UStack_560.m33;
      UStack_560.m22 = UStack_560.m23;
      UStack_560._16_8_ = (ulonglong)(uint)UStack_560.m13 << 0x20;
      UStack_560.m31 = UStack_560.m33;
      UStack_560.m21 = UStack_560.m23;
      UStack_560._0_8_ = (ulonglong)(uint)UStack_560.m13 << 0x20;
      UStack_560.m30 = UStack_560.m33;
      UStack_560.m20 = UStack_560.m23;
      uVar28 = extraout_r2;
      uVar60 = extraout_r3_01;
      pLStack_520 = pLVar43;
      pLStack_51c = pLVar44;
      pLStack_518 = pLVar36;
      pLStack_514 = pLVar40;
      pLStack_510 = pLVar32;
      pLStack_50c = pLVar33;
      pfStack_508 = &fStack_48;
      UnityEngine.Matrix4x4::get_identity
                ((UnityEngine_Matrix4x4 *)(auStackY_644 + 0xa4),(void *)0x0,(void *)0x0);
      UStack_560.m30 = in_stack_fffffa6c;
      UStack_560.m20 = in_stack_fffffa68;
      UStack_560.m11 = (float)in_stack_fffffa74;
      UStack_560.m01 = (float)in_stack_fffffa70;
      UStack_560.m03 = fStack_570;
      UStack_560.m13 = fStack_56c;
      UStack_560.m23 = fStack_568;
      UStack_560.m33 = fStack_564;
      UStack_560._32_8_ = uStack_580;
      UStack_560._40_8_ = uStack_578;
      UStack_560._24_8_ = uStack_588;
      UStack_560._0_8_ = in_stack_fffffa60;
      UVar51 = UnityEngine.Vector4::op_Implicit(auStackY_644 + 0x94,auVar53._0_12_,(void *)0x0);
      uVar59 = 0;
      __this_11.m11 = (float)in_stack_fffffa5c;
      __this_11.m01 = (float)in_stack_fffffa58;
      __this_11.m21 = 0.0;
      __this_11.m31 = (float)uVar28;
      __this_11.m02 = (float)uVar60;
      __this_11.m12 = (float)(int)in_stack_fffffa50;
      __this_11.m22 = (float)(int)((ulonglong)in_stack_fffffa50 >> 0x20);
      __this_11.m32 = (float)in_stack_fffffa58;
      __this_11.m03 = (float)in_stack_fffffa5c;
      __this_11.m13 = (float)in_stack_fffffa60;
      __this_11.m23 = SUB84(in_stack_fffffa60,4);
      __this_11.m33 = in_stack_fffffa68;
      __this_11.m10 = 4.2039e-45;
      __this_11.m00 = (float)&UStack_560;
      __this_11.m20 = (float)(int)in_stack_fffffa50;
      __this_11.m30 = (float)(int)((ulonglong)in_stack_fffffa50 >> 0x20);
      uVar61 = in_stack_fffffa5c;
      UnityEngine.Matrix4x4::SetColumn(__this_11,(int)in_stack_fffffa6c,UVar51,in_stack_fffffa70);
      auVar1._4_4_ = uVar59;
      auVar1._0_4_ = in_stack_fffffa5c;
      auVar1._8_4_ = uVar28;
      auVar1._12_4_ = uVar60;
      auVar1._16_8_ = in_stack_fffffa50;
      auVar1._24_4_ = in_stack_fffffa58;
      auVar1._28_4_ = uVar61;
      auVar1._32_4_ = (float)in_stack_fffffa60;
      auVar1._36_4_ = SUB84(in_stack_fffffa60,4);
      auVar1._40_4_ = in_stack_fffffa68;
      auVar1._44_4_ = 0;
      auVar1 = auVar1 << 0x20;
      __this_12.m10 = 4.2039e-45;
      __this_12.m00 = (float)&UStack_560;
      __this_12.m20 = 4.2039e-45;
      __this_12.m30 = 1.0;
      __this_12.m01 = (float)auVar1._0_4_;
      __this_12.m11 = (float)auVar1._4_4_;
      __this_12.m21 = (float)auVar1._8_4_;
      __this_12.m31 = (float)auVar1._12_4_;
      __this_12.m02 = (float)auVar1._16_4_;
      __this_12.m12 = (float)auVar1._20_4_;
      __this_12.m22 = (float)auVar1._24_4_;
      __this_12.m32 = (float)auVar1._28_4_;
      __this_12.m03 = (float)auVar1._32_4_;
      __this_12.m13 = (float)auVar1._36_4_;
      __this_12.m23 = (float)auVar1._40_4_;
      __this_12.m33 = (float)auVar1._44_4_;
      UnityEngine.Matrix4x4::set_Item
                (__this_12,(int)in_stack_fffffa6c,(int)in_stack_fffffa70,UVar51.x,in_stack_fffffa74)
      ;
      puVar37[6] = CONCAT44(UStack_560.m13,UStack_560.m03);
      puVar37[7] = CONCAT44(UStack_560.m33,UStack_560.m23);
      *(float *)(puVar37 + 4) = UStack_560.m02;
      *(float *)((int)puVar37 + 0x24) = UStack_560.m12;
      *(float *)(puVar37 + 5) = UStack_560.m22;
      *(float *)((int)puVar37 + 0x2c) = UStack_560.m32;
      puVar37[2] = UStack_560._16_8_;
      puVar37[3] = UStack_560._24_8_;
      *puVar37 = UStack_560._0_8_;
      puVar37[1] = UStack_560._8_8_;
      return SUB41(puVar37 + 2,0);
    }
    UnityEngine.Transform::get_localToWorldMatrix
              (&UStack_24c,(UnityEngine_Transform *)pLVar27->lastAttackTime,(void *)0x0);
    lhs_06.m30 = UStack_24c.m30;
    lhs_06.m20 = UStack_24c.m20;
    lhs_06.m01 = UStack_24c.m01;
    lhs_06.m11 = UStack_24c.m11;
    lhs_06.m21 = UStack_24c.m21;
    lhs_06.m31 = UStack_24c.m31;
    lhs_06.m02 = UStack_24c.m02;
    lhs_06.m12 = UStack_24c.m12;
    lhs_06.m22 = UStack_24c.m22;
    lhs_06.m32 = UStack_24c.m32;
    lhs_06.m03 = UStack_24c.m03;
    lhs_06.m13 = UStack_24c.m13;
    lhs_06.m23 = UStack_24c.m23;
    lhs_06.m33 = UStack_24c.m33;
    lhs_06.m10 = UStack_24c.m10;
    lhs_06.m00 = UStack_24c.m00;
    rhs_06.m10 = fVar55;
    rhs_06.m00 = fVar54;
    rhs_06.m20 = fVar56;
    rhs_06.m30 = fVar11;
    rhs_06.m01 = fVar12;
    rhs_06.m11 = fVar13;
    rhs_06.m21 = fVar14;
    rhs_06.m31 = fVar15;
    rhs_06.m02 = fVar16;
    rhs_06.m12 = fVar17;
    rhs_06.m22 = fVar18;
    rhs_06.m32 = fVar19;
    rhs_06.m03 = fVar20;
    rhs_06.m13 = fVar21;
    rhs_06.m23 = fVar22;
    rhs_06.m33 = fVar45;
    UnityEngine.Matrix4x4::op_Multiply
              ((UnityEngine_Matrix4x4 *)auStack_28c,(void *)0x0,lhs_06,rhs_06,(void *)0x0);
    pUVar34 = *(UnityEngine_Transform **)&pLVar27->isCDing;
    m_00.m01 = (float)auStack_28c._12_4_;
    m_00.m30 = (float)auStack_28c._8_4_;
    m_00.m11 = (float)auStack_28c._16_4_;
    m_00.m21 = (float)pLStack_278;
    m_00.m31 = (float)pLStack_274;
    m_00.m02 = (float)pLStack_270;
    m_00.m12 = (float)auStack_26c._0_4_;
    m_00.m22 = (float)auStack_26c._4_4_;
    m_00.m32 = (float)auStack_26c._8_4_;
    m_00.m03 = (float)pLStack_260;
    m_00.m13 = (float)auStack_25c._0_4_;
    m_00.m23 = (float)auStack_25c._4_4_;
    m_00.m33 = (float)auStack_25c._8_4_;
    m_00.m10 = (float)auStack_28c._0_4_;
    m_00.m00 = (float)auStack_25c._8_4_;
    m_00.m20 = (float)auStack_28c._4_4_;
    UVar52 = Util::QuaternionFromMatrix(apvStack_3b4,m_00,pLStack_250);
    pLVar40 = (LaserCannon *)auStack_26c._4_4_;
    pLVar32 = (LaserCannon *)auStack_26c._0_4_;
    pLVar33 = (LaserCannon *)auStack_26c._8_4_;
    pLVar43 = (LaserCannon *)auStack_25c._4_4_;
    pLVar44 = (LaserCannon *)auStack_25c._0_4_;
    pLVar36 = pLStack_274;
    if (pUVar34 == (UnityEngine_Transform *)0x0) goto LAB_0007a7e6;
    pLVar33 = (LaserCannon *)0x0;
    UnityEngine.Transform::set_rotation(pUVar34,UVar52,apvStack_3b4[0]);
    pLVar36 = pLStack_274;
    pvVar35 = pvStack_3a8;
  }
  puVar10 = PTR_DAT_0127ccb8;
  pLVar32 = (LaserCannon *)pLVar27->range;
  if (pLVar32 != (LaserCannon *)0x0) {
    pLVar40 = (LaserCannon *)0x4;
    do {
      puVar30 = (undefined1 *)pLVar32->lastAttackTime;
      pLVar44 = (LaserCannon *)&pLVar40[-1].lastChargeTime;
      if ((int)puVar30 <= (int)pLVar44) goto LAB_0007a736;
      if (puVar30 <= pLVar44) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pLVar43 = pLVar27;
      if ((&pLVar32->klass)[(int)pLVar40] == (void *)0x0) goto LAB_0007a7e6;
      bVar23 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)0x0,
                          *(UnityEngine_Object **)((int)(&pLVar32->klass)[(int)pLVar40] + 8),
                          (void *)0x0);
      if (bVar23) {
        pLVar32 = (LaserCannon *)pLVar27->range;
        if (pLVar32 == (LaserCannon *)0x0) goto LAB_0007a7e6;
        if ((undefined1 *)pLVar32->lastAttackTime <= pLVar44) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        if ((&pLVar32->klass)[(int)pLVar40] == (void *)0x0) goto LAB_0007a7e6;
        bVar23 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,
                            *(UnityEngine_Object **)((int)(&pLVar32->klass)[(int)pLVar40] + 0xc),
                            (void *)0x0);
        if (bVar23) {
          pLVar32 = (LaserCannon *)pLVar27->range;
          if (pLVar32 == (LaserCannon *)0x0) goto LAB_0007a7e6;
          if ((undefined1 *)pLVar32->lastAttackTime <= pLVar44) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          if ((&pLVar32->klass)[(int)pLVar40] == (void *)0x0) goto LAB_0007a7e6;
          bVar23 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)0x0,
                              *(UnityEngine_Object **)((int)(&pLVar32->klass)[(int)pLVar40] + 8),
                              (void *)0x0);
          if (bVar23) {
            pLVar32 = (LaserCannon *)pLVar27->range;
            if (pLVar32 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            pvVar38 = extraout_r1;
            pLVar33 = pLVar32;
            if ((undefined1 *)pLVar32->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
              pLVar33 = (LaserCannon *)pLVar27->range;
              pvVar38 = extraout_r1_00;
              if (pLVar33 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            }
            if ((undefined1 *)pLVar33->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar38 = extraout_r1_01;
            }
            if ((&pLVar33->klass)[(int)pLVar40] == (void *)0x0) goto LAB_0007a7e6;
            Util::RelativeMatrix
                      ((UnityEngine_Matrix4x4 *)auStack_1c0,pvVar38,
                       *(UnityEngine_Transform **)((int)(&pLVar33->klass)[(int)pLVar40] + 0x10),
                       (UnityEngine_Transform *)pLVar27->hitForce,pvVar35);
            pvVar35 = (&pLVar32->klass)[(int)pLVar40];
            *(undefined4 *)((int)pvVar35 + 0x14) = auStack_1c0._0_4_;
            *(undefined4 *)((int)pvVar35 + 0x18) = auStack_1c0._4_4_;
            *(undefined4 *)((int)pvVar35 + 0x1c) = auStack_1c0._8_4_;
            *(LaserCannon **)((int)pvVar35 + 0x20) = pLStack_1b4;
            *(ulonglong *)((int)pvVar35 + 0x44) = CONCAT44(pLStack_18c,pLStack_190);
            *(ulonglong *)((int)pvVar35 + 0x4c) = CONCAT44(pLStack_184,pLStack_188);
            *(ulonglong *)((int)pvVar35 + 0x34) = CONCAT44(pLStack_19c,pLStack_1a0);
            *(ulonglong *)((int)pvVar35 + 0x3c) = CONCAT44(pLStack_194,pLStack_198);
            *(undefined8 *)((int)pvVar35 + 0x24) = CONCAT44(pLStack_1ac,pLStack_1b0);
            *(ulonglong *)((int)pvVar35 + 0x2c) = CONCAT44(pLStack_1a4,pLStack_1a8);
            pLVar32 = (LaserCannon *)pLVar27->range;
            pLVar33 = (LaserCannon *)auStack_1c0;
            if ((undefined8 *)((int)pvVar35 + 0x24) == (undefined8 *)0x0 ||
                pLVar32 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar32->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar32->klass)[(int)pLVar40] == (void *)0x0) goto LAB_0007a7e6;
            lhs_07.m30 = UStack_394.m30;
            lhs_07.m20 = UStack_394.m20;
            lhs_07.m01 = UStack_394.m01;
            lhs_07.m11 = UStack_394.m11;
            lhs_07.m21 = UStack_394.m21;
            lhs_07.m31 = UStack_394.m31;
            lhs_07.m02 = UStack_394.m02;
            lhs_07.m12 = UStack_394.m12;
            lhs_07.m22 = UStack_394.m22;
            lhs_07.m32 = UStack_394.m32;
            lhs_07.m03 = UStack_394.m03;
            lhs_07.m13 = UStack_394.m13;
            lhs_07.m23 = UStack_394.m23;
            lhs_07.m33 = UStack_394.m33;
            lhs_07.m10 = UStack_394.m10;
            lhs_07.m00 = UStack_394.m00;
            fVar54 = UStack_394.m01;
            fVar55 = UStack_394.m11;
            pvVar35 = (void *)UStack_394.m21;
            pvVar38 = (void *)UStack_394.m31;
            pvVar67 = (void *)UStack_394.m02;
            fVar56 = UStack_394.m12;
            pUVar71 = (UnityEngine_GameObject *)UStack_394.m22;
            pUVar75 = (UnityEngine_GameObject *)UStack_394.m32;
            pUVar78 = (UnityEngine_GameObject *)UStack_394.m03;
            pUVar62 = (UnityEngine_Camera *)UStack_394.m13;
            pTVar63 = (ThirdPersonStandardCameraScript *)UStack_394.m23;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_20c,(void *)0x0,lhs_07,
                       *(UnityEngine_Matrix4x4 *)((int)(&pLVar32->klass)[(int)pLVar40] + 0x14),
                       (void *)0x0);
            lStack_180 = CONCAT44(UStack_20c.m10,UStack_20c.m00);
            pLStack_174 = (LaserCannon *)UStack_20c.m30;
            pLStack_178 = (LaserCannon *)UStack_20c.m20;
            fStack_150 = UStack_20c.m03;
            pLStack_14c = (LaserCannon *)UStack_20c.m13;
            pLStack_148 = (LaserCannon *)UStack_20c.m23;
            pLStack_144 = (LaserCannon *)UStack_20c.m33;
            fStack_160 = UStack_20c.m02;
            pLStack_15c = (LaserCannon *)UStack_20c.m12;
            pLStack_158 = (LaserCannon *)UStack_20c.m22;
            pLStack_154 = (LaserCannon *)UStack_20c.m32;
            fStack_170 = UStack_20c.m01;
            pLStack_16c = (LaserCannon *)UStack_20c.m11;
            pLStack_168 = (LaserCannon *)UStack_20c.m21;
            pLStack_164 = (LaserCannon *)UStack_20c.m31;
            UVar47 = UnityEngine.Vector3::get_zero(&uStack_3c0,(void *)0x0);
            __this_10.m11 = 0.0;
            __this_10.m01 = (float)uStack_3b8;
            __this_10.m21 = fVar54;
            __this_10.m31 = fVar55;
            __this_10.m02 = (float)pvVar35;
            __this_10.m12 = (float)pvVar38;
            __this_10.m22 = (float)pvVar67;
            __this_10.m32 = fVar56;
            __this_10.m03 = (float)pUVar71;
            __this_10.m13 = (float)pUVar75;
            __this_10.m23 = (float)pUVar78;
            __this_10.m33 = (float)pUVar62;
            __this_10.m10 = (float)&lStack_180;
            __this_10.m00 = (float)&fStack_3cc;
            __this_10.m20 = (float)(undefined4)uStack_3c0;
            __this_10.m30 = (float)uStack_3c0._4_4_;
            UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_10,UVar47,pTVar63);
            pUVar71 = pUStack_3c8;
            fVar54 = fStack_3cc;
            uVar28 = *(undefined4 *)puVar10;
            pLVar43 = (LaserCannon *)pLVar27->bombRange;
            func_0x00e87108(uVar28);
            pLVar36 = (LaserCannon *)func_0x00e860a0(uVar28,3);
            pLVar32 = (LaserCannon *)pLVar27->range;
            pLVar33 = pLVar27;
            if (pLVar32 == (LaserCannon *)0x0) goto LAB_0007a7e6;
            if ((undefined1 *)pLVar32->lastAttackTime <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((&pLVar32->klass)[(int)pLVar40] == (void *)0x0 || pLVar36 == (LaserCannon *)0x0)
            goto LAB_0007a7e6;
            pLVar32 = *(LaserCannon **)((int)(&pLVar32->klass)[(int)pLVar40] + 8);
            if (pLVar36->lastAttackTime == 0.0) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar32 != (LaserCannon *)0x0) &&
               (iVar29 = func_0x00e87760(*(undefined4 *)((int)pLVar36->klass + 0x18),pLVar32->klass)
               , iVar29 == 0)) goto LAB_0007a7ea;
            pLVar36->hitParticles = (UnityEngine_GameObject *)pLVar32;
            fVar55 = pLVar27->range;
            if (fVar55 == 0.0) break;
            if (*(undefined1 **)((int)fVar55 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar29 = *(int *)((int)fVar55 + (int)pLVar40 * 4);
            if (iVar29 == 0) break;
            pLVar32 = *(LaserCannon **)(iVar29 + 0xc);
            if ((uint)pLVar36->lastAttackTime < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar32 != (LaserCannon *)0x0) &&
               (iVar29 = func_0x00e87760(*(undefined4 *)((int)pLVar36->klass + 0x18),pLVar32->klass)
               , iVar29 == 0)) goto LAB_0007a7ea;
            pLVar36->projectile = (UnityEngine_GameObject *)pLVar32;
            fVar55 = pLVar27->range;
            if (fVar55 == 0.0) break;
            if (*(undefined1 **)((int)fVar55 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar29 = *(int *)((int)fVar55 + (int)pLVar40 * 4);
            if (iVar29 == 0) break;
            pLVar32 = *(LaserCannon **)(iVar29 + 0x10);
            if ((uint)pLVar36->lastAttackTime < 3) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((pLVar32 != (LaserCannon *)0x0) &&
               (iVar29 = func_0x00e87760(*(undefined4 *)((int)pLVar36->klass + 0x18),pLVar32->klass)
               , iVar29 == 0)) goto LAB_0007a7ea;
            pLVar36->cameraComponent = (UnityEngine_Camera *)pLVar32;
            if (pLVar43 == (LaserCannon *)0x0) break;
            func_0x00e97d5c(&UStack_24c,4,pLVar43);
            (**(void **)UStack_24c.m10)(UStack_24c.m00,pLVar36,fVar54,pUVar71);
            fVar54 = pLVar27->range;
            if (fVar54 == 0.0) break;
            if (*(undefined1 **)((int)fVar54 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar29 = *(int *)((int)fVar54 + (int)pLVar40 * 4);
            if (iVar29 != 0) {
              fVar54 = pLVar27->range;
            }
            if (iVar29 == 0 || fVar54 == 0.0) break;
            pUVar34 = *(UnityEngine_Transform **)(iVar29 + 0x10);
            if (*(undefined1 **)((int)fVar54 + 0xc) <= pLVar44) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar29 = *(int *)((int)fVar54 + (int)pLVar40 * 4);
            if (iVar29 == 0) break;
            lhs_08.m30 = UStack_394.m30;
            lhs_08.m20 = UStack_394.m20;
            lhs_08.m01 = UStack_394.m01;
            lhs_08.m11 = UStack_394.m11;
            lhs_08.m21 = UStack_394.m21;
            lhs_08.m31 = UStack_394.m31;
            lhs_08.m02 = UStack_394.m02;
            lhs_08.m12 = UStack_394.m12;
            lhs_08.m22 = UStack_394.m22;
            lhs_08.m32 = UStack_394.m32;
            lhs_08.m03 = UStack_394.m03;
            lhs_08.m13 = UStack_394.m13;
            lhs_08.m23 = UStack_394.m23;
            lhs_08.m33 = UStack_394.m33;
            lhs_08.m10 = UStack_394.m10;
            lhs_08.m00 = UStack_394.m00;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_24c,(void *)0x0,lhs_08,*(UnityEngine_Matrix4x4 *)(iVar29 + 0x14),
                       (void *)0x0);
            pLVar36 = (LaserCannon *)UStack_24c.m31;
            m_01.m01 = UStack_24c.m30;
            m_01.m30 = UStack_24c.m20;
            m_01.m11 = UStack_24c.m01;
            m_01.m21 = UStack_24c.m11;
            m_01.m31 = UStack_24c.m21;
            m_01.m02 = UStack_24c.m31;
            m_01.m12 = UStack_24c.m02;
            m_01.m22 = UStack_24c.m12;
            m_01.m32 = UStack_24c.m22;
            m_01.m03 = UStack_24c.m32;
            m_01.m13 = UStack_24c.m03;
            m_01.m23 = UStack_24c.m13;
            m_01.m33 = UStack_24c.m23;
            m_01.m10 = UStack_24c.m00;
            m_01.m00 = UStack_24c.m32;
            m_01.m20 = UStack_24c.m10;
            UVar52 = Util::QuaternionFromMatrix(apvStack_3dc,m_01,(void *)UStack_24c.m33);
            if (pUVar34 == (UnityEngine_Transform *)0x0) break;
            pLVar33 = (LaserCannon *)0x0;
            pvVar35 = pvStack_3d0;
            UnityEngine.Transform::set_rotation(pUVar34,UVar52,apvStack_3dc[0]);
          }
        }
      }
      pLVar32 = (LaserCannon *)pLVar27->range;
      pLVar40 = (LaserCannon *)((int)&pLVar40->klass + 1);
    } while (pLVar32 != (LaserCannon *)0x0);
  }
  puVar30 = (undefined1 *)func_0x00e899f0();
LAB_0007a736:
  return SUB41(puVar30,0);
}
