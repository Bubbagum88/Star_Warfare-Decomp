// Player - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Player__AdjustAnimationInLateUpdate (Player_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x304cb4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player::AdjustAnimationInLateUpdate(Player *__this,float deltaTime,void *method)

{
  UnityEngine_Matrix4x4 UVar1;
  UnityEngine_Matrix4x4 lhs;
  UnityEngine_Matrix4x4 lhs_00;
  UnityEngine_Matrix4x4 lhs_01;
  UnityEngine_Matrix4x4 lhs_02;
  UnityEngine_Matrix4x4 lhs_03;
  UnityEngine_Matrix4x4 lhs_04;
  UnityEngine_Matrix4x4 lhs_05;
  UnityEngine_Matrix4x4 lhs_06;
  UnityEngine_Matrix4x4 lhs_07;
  undefined1 auVar2 [64];
  undefined1 auVar3 [64];
  undefined1 auVar4 [64];
  UnityEngine_Matrix4x4 rhs;
  UnityEngine_Matrix4x4 rhs_00;
  UnityEngine_Matrix4x4 rhs_01;
  UnityEngine_Matrix4x4 rhs_02;
  UnityEngine_Matrix4x4 rhs_03;
  UnityEngine_Matrix4x4 rhs_04;
  UnityEngine_Matrix4x4 rhs_05;
  UnityEngine_Matrix4x4 rhs_06;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  bool bVar33;
  int iVar34;
  WeaponAdjuster *pWVar35;
  undefined4 uVar36;
  uint uVar37;
  int *piVar38;
  PlayerState *pPVar39;
  LaserCannon *__this_00;
  void *pvVar40;
  int iVar41;
  int iVar42;
  UnityEngine_Transform *pUVar43;
  UnityEngine_Object *pUVar44;
  IK1JointAnalytic *pIVar45;
  UnityEngine_Vector3 UVar46;
  float fVar50;
  undefined1 extraout_var [12];
  undefined1 auVar47 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector4 v;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar48 [16];
  undefined4 extraout_s3;
  UnityEngine_Quaternion value;
  undefined1 extraout_var_03 [12];
  UnityEngine_Quaternion value_00;
  undefined1 extraout_var_04 [12];
  UnityEngine_Quaternion value_01;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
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
  float fVar51;
  float fVar52;
  UnityEngine_Vector3 up;
  UnityEngine_Vector3 up_00;
  UnityEngine_Vector3 forward;
  UnityEngine_Vector3 forward_00;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 position_00;
  float fVar53;
  void *pvVar54;
  float fVar55;
  float fVar56;
  UnityEngine_Matrix4x4 UStack_2d0;
  UnityEngine_Matrix4x4 UStack_28c;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  UnityEngine_Matrix4x4 UStack_240;
  UnityEngine_Matrix4x4 UStack_200;
  UnityEngine_Matrix4x4 UStack_1c0;
  UnityEngine_Matrix4x4 UStack_180;
  void *pvStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  void *pvStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  void *pvStack_84;
  void *pvStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  
  if (cRam00e729e5 == '\0') {
    deltaTime = (float)func_0x00b9583c(0x1ef7);
    cRam00e729e5 = '\x01';
  }
  func_0x00112de0(deltaTime,&pvStack_80,0x40);
  func_0x00112de0(&pvStack_c0,0x40);
  func_0x00112de0(&pvStack_100,0x40);
  func_0x00112de0(&pvStack_140,0x40);
  pPVar39 = __this-><State>k__BackingField;
  if (((*(byte *)(_DAT_00e65018 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65018 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  if (pPVar39 == *(PlayerState **)(*(int *)(_DAT_00e65018 + 0x50) + 0xc)) {
    __this_00 = (LaserCannon *)__this->weapon;
    if (__this_00 == (LaserCannon *)0x0) {
      fVar51 = __this-><AngleV>k__BackingField;
      func_0x00bbf674();
    }
    else {
      iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                         (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
      if (iVar34 == 8) {
        if ((((uint)*(byte *)(_DAT_00e65330 + 0xac) <= (uint)*(byte *)((int)__this_00->klass + 0xac)
             ) && (*(int *)(*(int *)((int)__this_00->klass + 0x58) +
                            (uint)*(byte *)(_DAT_00e65330 + 0xac) * 4 + -4) == _DAT_00e65330)) &&
           (bVar33 = LaserCannon::get_IsOverHeat(__this_00,(void *)0x0), bVar33)) {
          return;
        }
      }
      fVar51 = __this-><AngleV>k__BackingField;
    }
    pWVar35 = Weapon::get_Adjuster((Weapon *)__this_00,(void *)0x0);
    if (pWVar35 == (WeaponAdjuster *)0x0) {
      func_0x00bbf674();
    }
    fVar52 = pWVar35->angleScaleV;
    if (__this_00 == (LaserCannon *)0x0) {
      func_0x00bbf674();
    }
    pWVar35 = Weapon::get_Adjuster((Weapon *)__this_00,(void *)0x0);
    if (pWVar35 == (WeaponAdjuster *)0x0) {
      func_0x00bbf674();
    }
    fVar50 = pWVar35->angleOffsetV;
    if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar51 = (fVar51 * fVar52 + fVar50) * 0.017453292;
    UnityEngine.Matrix4x4::get_identity(&UStack_180,(void *)0x0,(void *)0x0);
    pvStack_80 = (void *)UStack_180.m00;
    fStack_7c = UStack_180.m10;
    fStack_78 = UStack_180.m20;
    fStack_74 = UStack_180.m30;
    fStack_70 = UStack_180.m01;
    fStack_6c = UStack_180.m11;
    fStack_68 = UStack_180.m21;
    fStack_64 = UStack_180.m31;
    fStack_60 = UStack_180.m02;
    fStack_5c = UStack_180.m12;
    fStack_58 = UStack_180.m22;
    fStack_54 = UStack_180.m32;
    fStack_50 = UStack_180.m03;
    fStack_4c = UStack_180.m13;
    fStack_48 = UStack_180.m23;
    fStack_44 = UStack_180.m33;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    fVar52 = fVar51 * 0.5;
    uVar36 = func_0x00112e58(fVar52);
    func_0x00928f6c(&pvStack_80,0,0,uVar36,0);
    uVar37 = func_0x00112a00(fVar52);
    func_0x00928f6c(&pvStack_80,0,1,uVar37 ^ 0x80000000,0);
    uVar36 = func_0x00112a00(fVar52);
    func_0x00928f6c(&pvStack_80,1,0,uVar36,0);
    uVar36 = func_0x00112e58(fVar52);
    func_0x00928f6c(&pvStack_80,1,1,uVar36,0);
    if (__this_00 == (LaserCannon *)0x0) {
      func_0x00bbf674();
    }
    pWVar35 = Weapon::get_Adjuster((Weapon *)__this_00,(void *)0x0);
    if (pWVar35 == (WeaponAdjuster *)0x0) {
      func_0x00bbf674();
    }
    UStack_2d0.m20 = 0.0;
    UStack_2d0.m10 = 0.0;
    UStack_2d0.m00 = 0.0;
    auVar47._0_4_ = func_0x00ae7d38(&UStack_2d0,0,pWVar35->pivotOffset,0,0);
    auVar47._4_12_ = extraout_var;
    Util::CreateMatrixPosition(&UStack_1c0,(void *)0x0,auVar47._0_12_,(void *)UStack_2d0.m00);
    fVar15 = UStack_1c0.m33;
    fVar14 = UStack_1c0.m23;
    fVar13 = UStack_1c0.m13;
    fVar12 = UStack_1c0.m03;
    fVar11 = UStack_1c0.m32;
    fVar10 = UStack_1c0.m22;
    fVar9 = UStack_1c0.m12;
    fVar8 = UStack_1c0.m02;
    fVar7 = UStack_1c0.m31;
    fVar6 = UStack_1c0.m21;
    fVar5 = UStack_1c0.m11;
    fVar56 = UStack_1c0.m01;
    fVar55 = UStack_1c0.m30;
    fVar53 = UStack_1c0.m20;
    fVar50 = UStack_1c0.m10;
    fVar52 = UStack_1c0.m00;
    pUVar43 = __this->mWeapon;
    if (pUVar43 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localToWorldMatrix(&UStack_200,pUVar43,(void *)0x0);
    UVar1.m30 = UStack_200.m30;
    UVar1.m20 = UStack_200.m20;
    UVar1.m01 = UStack_200.m01;
    UVar1.m11 = UStack_200.m11;
    UVar1.m21 = UStack_200.m21;
    UVar1.m31 = UStack_200.m31;
    UVar1.m02 = UStack_200.m02;
    UVar1.m12 = UStack_200.m12;
    UVar1.m22 = UStack_200.m22;
    UVar1.m32 = UStack_200.m32;
    UVar1.m03 = UStack_200.m03;
    UVar1.m13 = UStack_200.m13;
    UVar1.m23 = UStack_200.m23;
    UVar1.m33 = UStack_200.m33;
    UVar1.m10 = UStack_200.m10;
    UVar1.m00 = UStack_200.m00;
    rhs.m10 = fVar50;
    rhs.m00 = fVar52;
    rhs.m20 = fVar53;
    rhs.m30 = fVar55;
    rhs.m01 = fVar56;
    rhs.m11 = fVar5;
    rhs.m21 = fVar6;
    rhs.m31 = fVar7;
    rhs.m02 = fVar8;
    rhs.m12 = fVar9;
    rhs.m22 = fVar10;
    rhs.m32 = fVar11;
    rhs.m03 = fVar12;
    rhs.m13 = fVar13;
    rhs.m23 = fVar14;
    rhs.m33 = fVar15;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_240,(void *)0x0,UVar1,rhs,(void *)0x0);
    pvStack_c0 = (void *)UStack_240.m00;
    fStack_bc = UStack_240.m10;
    fStack_b8 = UStack_240.m20;
    fStack_b4 = UStack_240.m30;
    fStack_b0 = UStack_240.m01;
    fStack_ac = UStack_240.m11;
    fStack_a8 = UStack_240.m21;
    fStack_a4 = UStack_240.m31;
    fStack_a0 = UStack_240.m02;
    fStack_9c = UStack_240.m12;
    fStack_98 = UStack_240.m22;
    fStack_94 = UStack_240.m32;
    fStack_90 = UStack_240.m03;
    fStack_8c = UStack_240.m13;
    fStack_88 = UStack_240.m23;
    pvStack_84 = (void *)UStack_240.m33;
    v.x = (float)func_0x00929214(&UStack_28c,&pvStack_c0,3,0);
    v.y = (float)extraout_var_00._0_4_;
    v.z = (float)extraout_var_00._4_4_;
    v.w = (float)extraout_var_00._8_4_;
    if (((*(byte *)(_DAT_00e643b0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b0 + 0x60) == 0)) {
      v.x = (float)func_0x00ba83b8();
      v.y = (float)extraout_var_01._0_4_;
      v.z = (float)extraout_var_01._4_4_;
      v.w = (float)extraout_var_01._8_4_;
    }
    UnityEngine.Vector4::op_Implicit(&uStack_24c,v,(void *)0x0);
    if (__this_00 == (LaserCannon *)0x0) {
      func_0x00bbf674();
    }
    iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                       (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8));
    if ((((iVar34 == 10) ||
         (iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                             (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)), iVar34 == 9)
         ) || (iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                                  (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
              iVar34 == 0xd)) ||
       ((iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
        iVar34 == 0x28 ||
        (iVar34 = (**(code **)((int)__this_00->klass + 0xe4))
                            (__this_00,*(undefined4 *)((int)__this_00->klass + 0xe8)),
        iVar34 == 0x2a)))) {
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar46 = UnityEngine.Transform::get_forward((UnityEngine_Transform *)&UStack_1c0,pUVar43);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar48._0_4_ = func_0x00ba83b8();
        auVar48._4_12_ = extraout_var_02;
        UVar46 = auVar48._0_12_;
      }
      UnityEngine.Vector3::op_UnaryNegation(&UStack_200,UVar46,(void *)0x0);
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_right((UnityEngine_Transform *)&UStack_240,pUVar43);
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar46 = UnityEngine.Transform::get_up((UnityEngine_Transform *)&UStack_28c,pUVar43);
      UVar46 = UnityEngine.Vector3::op_UnaryNegation(&UStack_2d0,UVar46,(void *)0x0);
      uVar36 = 0;
      up.y = (float)extraout_s4;
      up.x = (float)extraout_s3;
      up.z = extraout_s5;
      forward.y = (float)extraout_s7;
      forward.x = (float)extraout_s6;
      forward.z = extraout_s8;
      position.y = (float)extraout_s10;
      position.x = (float)extraout_s9;
      position.z = extraout_s11;
      fVar52 = UStack_200.m20;
      pvVar40 = (void *)UStack_240.m00;
      fVar50 = UStack_240.m10;
      fVar53 = UStack_240.m20;
      pvVar54 = (void *)UStack_2d0.m00;
      fVar55 = UStack_2d0.m10;
      fVar56 = UStack_2d0.m20;
      Util::CreateMatrix(&UStack_180,(void *)0x0,UVar46,up,forward,position,(void *)UStack_200.m00);
    }
    else {
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_right((UnityEngine_Transform *)&UStack_1c0,pUVar43);
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_forward((UnityEngine_Transform *)&UStack_200,pUVar43);
      pUVar43 = __this->mWeapon;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UVar46 = UnityEngine.Transform::get_up((UnityEngine_Transform *)&UStack_240,pUVar43);
      if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
        auVar49._0_4_ = func_0x00ba83b8();
        auVar49._4_12_ = extraout_var_06;
        UVar46 = auVar49._0_12_;
      }
      UVar46 = UnityEngine.Vector3::op_UnaryNegation(&UStack_28c,UVar46,(void *)0x0);
      uVar36 = 0;
      up_00.y = (float)extraout_s4_00;
      up_00.x = (float)extraout_s3_00;
      up_00.z = extraout_s5_00;
      forward_00.y = (float)extraout_s7_00;
      forward_00.x = (float)extraout_s6_00;
      forward_00.z = extraout_s8_00;
      position_00.y = (float)extraout_s10_00;
      position_00.x = (float)extraout_s9_00;
      position_00.z = extraout_s11_00;
      fVar52 = UStack_1c0.m20;
      pvVar40 = (void *)UStack_200.m00;
      fVar50 = UStack_200.m10;
      fVar53 = UStack_200.m20;
      pvVar54 = (void *)UStack_28c.m00;
      fVar55 = UStack_28c.m10;
      fVar56 = UStack_28c.m20;
      Util::CreateMatrix(&UStack_180,(void *)0x0,UVar46,up_00,forward_00,position_00,
                         (void *)UStack_1c0.m00);
    }
    pvStack_c0 = (void *)UStack_180.m00;
    fStack_bc = UStack_180.m10;
    fStack_b8 = UStack_180.m20;
    fStack_b4 = UStack_180.m30;
    fStack_b0 = UStack_180.m01;
    fStack_ac = UStack_180.m11;
    fStack_a8 = UStack_180.m21;
    fStack_a4 = UStack_180.m31;
    fStack_a0 = UStack_180.m02;
    fStack_9c = UStack_180.m12;
    fStack_98 = UStack_180.m22;
    fStack_94 = UStack_180.m32;
    fStack_90 = UStack_180.m03;
    fStack_8c = UStack_180.m13;
    fStack_88 = UStack_180.m23;
    pvStack_84 = (void *)UStack_180.m33;
    func_0x00928c68(&UStack_180,&pvStack_c0,0,UStack_180.m13,fVar52,pvVar40,fVar50,fVar53,pvVar54,
                    fVar55,fVar56,uStack_24c,uStack_248,uStack_244,uVar36);
    pUVar43 = __this->mWeapon;
    if (pUVar43 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UnityEngine.Transform::get_localToWorldMatrix(&UStack_1c0,pUVar43,(void *)0x0);
    if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    lhs.m30 = UStack_180.m30;
    lhs.m20 = UStack_180.m20;
    lhs.m01 = UStack_180.m01;
    lhs.m11 = UStack_180.m11;
    lhs.m21 = UStack_180.m21;
    lhs.m31 = UStack_180.m31;
    lhs.m02 = UStack_180.m02;
    lhs.m12 = UStack_180.m12;
    lhs.m22 = UStack_180.m22;
    lhs.m32 = UStack_180.m32;
    lhs.m03 = UStack_180.m03;
    lhs.m13 = UStack_180.m13;
    lhs.m23 = UStack_180.m23;
    lhs.m33 = UStack_180.m33;
    lhs.m10 = UStack_180.m10;
    lhs.m00 = UStack_180.m00;
    rhs_00.m10 = UStack_1c0.m10;
    rhs_00.m00 = UStack_1c0.m00;
    rhs_00.m20 = UStack_1c0.m20;
    rhs_00.m30 = UStack_1c0.m30;
    rhs_00.m01 = UStack_1c0.m01;
    rhs_00.m11 = UStack_1c0.m11;
    rhs_00.m21 = UStack_1c0.m21;
    rhs_00.m31 = UStack_1c0.m31;
    rhs_00.m02 = UStack_1c0.m02;
    rhs_00.m12 = UStack_1c0.m12;
    rhs_00.m22 = UStack_1c0.m22;
    rhs_00.m32 = UStack_1c0.m32;
    rhs_00.m03 = UStack_1c0.m03;
    rhs_00.m13 = UStack_1c0.m13;
    rhs_00.m23 = UStack_1c0.m23;
    rhs_00.m33 = UStack_1c0.m33;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_200,(void *)0x0,lhs,rhs_00,(void *)0x0);
    fVar15 = UStack_200.m33;
    fVar14 = UStack_200.m23;
    fVar13 = UStack_200.m13;
    fVar12 = UStack_200.m03;
    fVar11 = UStack_200.m32;
    fVar10 = UStack_200.m22;
    fVar9 = UStack_200.m12;
    fVar8 = UStack_200.m02;
    fVar7 = UStack_200.m31;
    fVar6 = UStack_200.m21;
    fVar5 = UStack_200.m11;
    fVar56 = UStack_200.m01;
    fVar55 = UStack_200.m30;
    fVar53 = UStack_200.m20;
    fVar50 = UStack_200.m10;
    fVar52 = UStack_200.m00;
    UnityEngine.Matrix4x4::get_identity(&UStack_240,(void *)0x0,(void *)0x0);
    pvStack_100 = (void *)UStack_240.m00;
    fStack_fc = UStack_240.m10;
    fStack_f8 = UStack_240.m20;
    fStack_f4 = UStack_240.m30;
    fStack_f0 = UStack_240.m01;
    fStack_ec = UStack_240.m11;
    fStack_e8 = UStack_240.m21;
    fStack_e4 = UStack_240.m31;
    fStack_e0 = UStack_240.m02;
    fStack_dc = UStack_240.m12;
    fStack_d8 = UStack_240.m22;
    fStack_d4 = UStack_240.m32;
    fStack_d0 = UStack_240.m03;
    fStack_cc = UStack_240.m13;
    fStack_c8 = UStack_240.m23;
    pvStack_c4 = (void *)UStack_240.m33;
    if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    uVar36 = func_0x00112e58(fVar51);
    func_0x00928f6c(&pvStack_100,1,1,uVar36,0);
    uVar36 = func_0x00112a00(fVar51);
    func_0x00928f6c(&pvStack_100,1,2,uVar36,0);
    uVar37 = func_0x00112a00(fVar51);
    func_0x00928f6c(&pvStack_100,2,1,uVar37 ^ 0x80000000,0);
    uVar36 = func_0x00112e58(fVar51);
    func_0x00928f6c(&pvStack_100,2,2,uVar36,0);
    lhs_00.m30 = fStack_b4;
    lhs_00.m20 = fStack_b8;
    lhs_00.m01 = fStack_b0;
    lhs_00.m11 = fStack_ac;
    lhs_00.m21 = fStack_a8;
    lhs_00.m31 = fStack_a4;
    lhs_00.m02 = fStack_a0;
    lhs_00.m12 = fStack_9c;
    lhs_00.m22 = fStack_98;
    lhs_00.m32 = fStack_94;
    lhs_00.m03 = fStack_90;
    lhs_00.m13 = fStack_8c;
    lhs_00.m23 = fStack_88;
    lhs_00.m33 = (float)pvStack_84;
    lhs_00.m10 = fStack_bc;
    lhs_00.m00 = (float)pvStack_c0;
    rhs_01.m10 = fStack_fc;
    rhs_01.m00 = (float)pvStack_100;
    rhs_01.m20 = fStack_f8;
    rhs_01.m30 = fStack_f4;
    rhs_01.m01 = fStack_f0;
    rhs_01.m11 = fStack_ec;
    rhs_01.m21 = fStack_e8;
    rhs_01.m31 = fStack_e4;
    rhs_01.m02 = fStack_e0;
    rhs_01.m12 = fStack_dc;
    rhs_01.m22 = fStack_d8;
    rhs_01.m32 = fStack_d4;
    rhs_01.m03 = fStack_d0;
    rhs_01.m13 = fStack_cc;
    rhs_01.m23 = fStack_c8;
    rhs_01.m33 = (float)pvStack_c4;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_28c,(void *)0x0,lhs_00,rhs_01,(void *)0x0);
    lhs_01.m30 = UStack_28c.m30;
    lhs_01.m20 = UStack_28c.m20;
    lhs_01.m01 = UStack_28c.m01;
    lhs_01.m11 = UStack_28c.m11;
    lhs_01.m21 = UStack_28c.m21;
    lhs_01.m31 = UStack_28c.m31;
    lhs_01.m02 = UStack_28c.m02;
    lhs_01.m12 = UStack_28c.m12;
    lhs_01.m22 = UStack_28c.m22;
    lhs_01.m32 = UStack_28c.m32;
    lhs_01.m03 = UStack_28c.m03;
    lhs_01.m13 = UStack_28c.m13;
    lhs_01.m23 = UStack_28c.m23;
    lhs_01.m33 = UStack_28c.m33;
    lhs_01.m10 = UStack_28c.m10;
    lhs_01.m00 = UStack_28c.m00;
    rhs_02.m10 = fVar50;
    rhs_02.m00 = fVar52;
    rhs_02.m20 = fVar53;
    rhs_02.m30 = fVar55;
    rhs_02.m01 = fVar56;
    rhs_02.m11 = fVar5;
    rhs_02.m21 = fVar6;
    rhs_02.m31 = fVar7;
    rhs_02.m02 = fVar8;
    rhs_02.m12 = fVar9;
    rhs_02.m22 = fVar10;
    rhs_02.m32 = fVar11;
    rhs_02.m03 = fVar12;
    rhs_02.m13 = fVar13;
    rhs_02.m23 = fVar14;
    rhs_02.m33 = fVar15;
    UnityEngine.Matrix4x4::op_Multiply(&UStack_2d0,(void *)0x0,lhs_01,rhs_02,(void *)0x0);
    fVar50 = UStack_2d0.m20;
    fVar52 = UStack_2d0.m10;
    fVar51 = UStack_2d0.m00;
    pUVar44 = (UnityEngine_Object *)__this->mSpine;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar33 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)0x0,pUVar44,(void *)0x0);
    if (bVar33) {
      Util::RelativeMatrix
                (&UStack_180,(void *)0x0,__this->mSpine,__this->playerTransform,(void *)0x0);
      fVar32 = fStack_44;
      fVar31 = fStack_48;
      fVar30 = fStack_4c;
      fVar29 = fStack_50;
      fVar28 = fStack_54;
      fVar27 = fStack_58;
      fVar26 = fStack_5c;
      fVar25 = fStack_60;
      fVar24 = fStack_64;
      fVar23 = fStack_68;
      fVar22 = fStack_6c;
      fVar21 = fStack_70;
      fVar20 = fStack_74;
      fVar19 = fStack_78;
      fVar18 = fStack_7c;
      pvVar40 = pvStack_80;
      fVar17 = UStack_180.m33;
      fVar16 = UStack_180.m23;
      fVar15 = UStack_180.m13;
      fVar14 = UStack_180.m03;
      fVar13 = UStack_180.m32;
      fVar12 = UStack_180.m22;
      fVar11 = UStack_180.m12;
      fVar10 = UStack_180.m02;
      fVar9 = UStack_180.m31;
      fVar8 = UStack_180.m21;
      fVar7 = UStack_180.m11;
      fVar6 = UStack_180.m01;
      fVar5 = UStack_180.m30;
      fVar56 = UStack_180.m20;
      fVar55 = UStack_180.m10;
      fVar53 = UStack_180.m00;
      if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      lhs_02.m30 = fVar5;
      lhs_02.m20 = fVar56;
      lhs_02.m01 = fVar6;
      lhs_02.m11 = fVar7;
      lhs_02.m21 = fVar8;
      lhs_02.m31 = fVar9;
      lhs_02.m02 = fVar10;
      lhs_02.m12 = fVar11;
      lhs_02.m22 = fVar12;
      lhs_02.m32 = fVar13;
      lhs_02.m03 = fVar14;
      lhs_02.m13 = fVar15;
      lhs_02.m23 = fVar16;
      lhs_02.m33 = fVar17;
      lhs_02.m10 = fVar55;
      lhs_02.m00 = fVar53;
      rhs_03.m10 = fVar18;
      rhs_03.m00 = (float)pvVar40;
      rhs_03.m20 = fVar19;
      rhs_03.m30 = fVar20;
      rhs_03.m01 = fVar21;
      rhs_03.m11 = fVar22;
      rhs_03.m21 = fVar23;
      rhs_03.m31 = fVar24;
      rhs_03.m02 = fVar25;
      rhs_03.m12 = fVar26;
      rhs_03.m22 = fVar27;
      rhs_03.m32 = fVar28;
      rhs_03.m03 = fVar29;
      rhs_03.m13 = fVar30;
      rhs_03.m23 = fVar31;
      rhs_03.m33 = fVar32;
      UnityEngine.Matrix4x4::op_Multiply(&UStack_1c0,(void *)0x0,lhs_02,rhs_03,(void *)0x0);
      fVar17 = UStack_1c0.m33;
      fVar16 = UStack_1c0.m23;
      fVar15 = UStack_1c0.m13;
      fVar14 = UStack_1c0.m03;
      fVar13 = UStack_1c0.m32;
      fVar12 = UStack_1c0.m22;
      fVar11 = UStack_1c0.m12;
      fVar10 = UStack_1c0.m02;
      fVar9 = UStack_1c0.m31;
      fVar8 = UStack_1c0.m21;
      fVar7 = UStack_1c0.m11;
      fVar6 = UStack_1c0.m01;
      fVar5 = UStack_1c0.m30;
      fVar56 = UStack_1c0.m20;
      fVar55 = UStack_1c0.m10;
      fVar53 = UStack_1c0.m00;
      pUVar43 = __this->playerTransform;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localToWorldMatrix(&UStack_200,pUVar43,(void *)0x0);
      lhs_03.m30 = UStack_200.m30;
      lhs_03.m20 = UStack_200.m20;
      lhs_03.m01 = UStack_200.m01;
      lhs_03.m11 = UStack_200.m11;
      lhs_03.m21 = UStack_200.m21;
      lhs_03.m31 = UStack_200.m31;
      lhs_03.m02 = UStack_200.m02;
      lhs_03.m12 = UStack_200.m12;
      lhs_03.m22 = UStack_200.m22;
      lhs_03.m32 = UStack_200.m32;
      lhs_03.m03 = UStack_200.m03;
      lhs_03.m13 = UStack_200.m13;
      lhs_03.m23 = UStack_200.m23;
      lhs_03.m33 = UStack_200.m33;
      lhs_03.m10 = UStack_200.m10;
      lhs_03.m00 = UStack_200.m00;
      rhs_04.m10 = fVar55;
      rhs_04.m00 = fVar53;
      rhs_04.m20 = fVar56;
      rhs_04.m30 = fVar5;
      rhs_04.m01 = fVar6;
      rhs_04.m11 = fVar7;
      rhs_04.m21 = fVar8;
      rhs_04.m31 = fVar9;
      rhs_04.m02 = fVar10;
      rhs_04.m12 = fVar11;
      rhs_04.m22 = fVar12;
      rhs_04.m32 = fVar13;
      rhs_04.m03 = fVar14;
      rhs_04.m13 = fVar15;
      rhs_04.m23 = fVar16;
      rhs_04.m33 = fVar17;
      UnityEngine.Matrix4x4::op_Multiply(&UStack_240,(void *)0x0,lhs_03,rhs_04,(void *)0x0);
      pUVar43 = __this->mSpine;
      auVar2._12_4_ = UStack_240.m30;
      auVar2._8_4_ = UStack_240.m20;
      auVar2._16_4_ = UStack_240.m01;
      auVar2._20_4_ = UStack_240.m11;
      auVar2._24_4_ = UStack_240.m21;
      auVar2._28_4_ = UStack_240.m31;
      auVar2._32_4_ = UStack_240.m02;
      auVar2._36_4_ = UStack_240.m12;
      auVar2._40_4_ = UStack_240.m22;
      auVar2._44_4_ = UStack_240.m32;
      auVar2._48_4_ = UStack_240.m03;
      auVar2._52_4_ = UStack_240.m13;
      auVar2._56_4_ = UStack_240.m23;
      auVar2._4_4_ = UStack_240.m10;
      auVar2._0_4_ = UStack_240.m00;
      auVar2._60_4_ = 0;
      value = Util::QuaternionFromMatrix
                        (&UStack_28c,(UnityEngine_Matrix4x4)(auVar2 << 0x20),(void *)UStack_240.m33)
      ;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        value.x = (float)func_0x00bbf674();
        value.y = (float)extraout_var_03._0_4_;
        value.z = (float)extraout_var_03._4_4_;
        value.w = (float)extraout_var_03._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar43,value,(void *)UStack_28c.m00);
    }
    pUVar44 = (UnityEngine_Object *)__this->mHead;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar33 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)0x0,pUVar44,(void *)0x0);
    if (bVar33) {
      Util::RelativeMatrix
                (&UStack_180,(void *)0x0,__this->mHead,__this->playerTransform,(void *)0x0);
      fVar32 = fStack_44;
      fVar31 = fStack_48;
      fVar30 = fStack_4c;
      fVar29 = fStack_50;
      fVar28 = fStack_54;
      fVar27 = fStack_58;
      fVar26 = fStack_5c;
      fVar25 = fStack_60;
      fVar24 = fStack_64;
      fVar23 = fStack_68;
      fVar22 = fStack_6c;
      fVar21 = fStack_70;
      fVar20 = fStack_74;
      fVar19 = fStack_78;
      fVar18 = fStack_7c;
      pvVar40 = pvStack_80;
      fVar17 = UStack_180.m33;
      fVar16 = UStack_180.m23;
      fVar15 = UStack_180.m13;
      fVar14 = UStack_180.m03;
      fVar13 = UStack_180.m32;
      fVar12 = UStack_180.m22;
      fVar11 = UStack_180.m12;
      fVar10 = UStack_180.m02;
      fVar9 = UStack_180.m31;
      fVar8 = UStack_180.m21;
      fVar7 = UStack_180.m11;
      fVar6 = UStack_180.m01;
      fVar5 = UStack_180.m30;
      fVar56 = UStack_180.m20;
      fVar55 = UStack_180.m10;
      fVar53 = UStack_180.m00;
      if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      lhs_04.m30 = fVar5;
      lhs_04.m20 = fVar56;
      lhs_04.m01 = fVar6;
      lhs_04.m11 = fVar7;
      lhs_04.m21 = fVar8;
      lhs_04.m31 = fVar9;
      lhs_04.m02 = fVar10;
      lhs_04.m12 = fVar11;
      lhs_04.m22 = fVar12;
      lhs_04.m32 = fVar13;
      lhs_04.m03 = fVar14;
      lhs_04.m13 = fVar15;
      lhs_04.m23 = fVar16;
      lhs_04.m33 = fVar17;
      lhs_04.m10 = fVar55;
      lhs_04.m00 = fVar53;
      rhs_05.m10 = fVar18;
      rhs_05.m00 = (float)pvVar40;
      rhs_05.m20 = fVar19;
      rhs_05.m30 = fVar20;
      rhs_05.m01 = fVar21;
      rhs_05.m11 = fVar22;
      rhs_05.m21 = fVar23;
      rhs_05.m31 = fVar24;
      rhs_05.m02 = fVar25;
      rhs_05.m12 = fVar26;
      rhs_05.m22 = fVar27;
      rhs_05.m32 = fVar28;
      rhs_05.m03 = fVar29;
      rhs_05.m13 = fVar30;
      rhs_05.m23 = fVar31;
      rhs_05.m33 = fVar32;
      UnityEngine.Matrix4x4::op_Multiply(&UStack_1c0,(void *)0x0,lhs_04,rhs_05,(void *)0x0);
      fVar17 = UStack_1c0.m33;
      fVar16 = UStack_1c0.m23;
      fVar15 = UStack_1c0.m13;
      fVar14 = UStack_1c0.m03;
      fVar13 = UStack_1c0.m32;
      fVar12 = UStack_1c0.m22;
      fVar11 = UStack_1c0.m12;
      fVar10 = UStack_1c0.m02;
      fVar9 = UStack_1c0.m31;
      fVar8 = UStack_1c0.m21;
      fVar7 = UStack_1c0.m11;
      fVar6 = UStack_1c0.m01;
      fVar5 = UStack_1c0.m30;
      fVar56 = UStack_1c0.m20;
      fVar55 = UStack_1c0.m10;
      fVar53 = UStack_1c0.m00;
      pUVar43 = __this->playerTransform;
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localToWorldMatrix(&UStack_200,pUVar43,(void *)0x0);
      lhs_05.m30 = UStack_200.m30;
      lhs_05.m20 = UStack_200.m20;
      lhs_05.m01 = UStack_200.m01;
      lhs_05.m11 = UStack_200.m11;
      lhs_05.m21 = UStack_200.m21;
      lhs_05.m31 = UStack_200.m31;
      lhs_05.m02 = UStack_200.m02;
      lhs_05.m12 = UStack_200.m12;
      lhs_05.m22 = UStack_200.m22;
      lhs_05.m32 = UStack_200.m32;
      lhs_05.m03 = UStack_200.m03;
      lhs_05.m13 = UStack_200.m13;
      lhs_05.m23 = UStack_200.m23;
      lhs_05.m33 = UStack_200.m33;
      lhs_05.m10 = UStack_200.m10;
      lhs_05.m00 = UStack_200.m00;
      rhs_06.m10 = fVar55;
      rhs_06.m00 = fVar53;
      rhs_06.m20 = fVar56;
      rhs_06.m30 = fVar5;
      rhs_06.m01 = fVar6;
      rhs_06.m11 = fVar7;
      rhs_06.m21 = fVar8;
      rhs_06.m31 = fVar9;
      rhs_06.m02 = fVar10;
      rhs_06.m12 = fVar11;
      rhs_06.m22 = fVar12;
      rhs_06.m32 = fVar13;
      rhs_06.m03 = fVar14;
      rhs_06.m13 = fVar15;
      rhs_06.m23 = fVar16;
      rhs_06.m33 = fVar17;
      UnityEngine.Matrix4x4::op_Multiply(&UStack_240,(void *)0x0,lhs_05,rhs_06,(void *)0x0);
      pUVar43 = __this->mHead;
      auVar3._12_4_ = UStack_240.m30;
      auVar3._8_4_ = UStack_240.m20;
      auVar3._16_4_ = UStack_240.m01;
      auVar3._20_4_ = UStack_240.m11;
      auVar3._24_4_ = UStack_240.m21;
      auVar3._28_4_ = UStack_240.m31;
      auVar3._32_4_ = UStack_240.m02;
      auVar3._36_4_ = UStack_240.m12;
      auVar3._40_4_ = UStack_240.m22;
      auVar3._44_4_ = UStack_240.m32;
      auVar3._48_4_ = UStack_240.m03;
      auVar3._52_4_ = UStack_240.m13;
      auVar3._56_4_ = UStack_240.m23;
      auVar3._4_4_ = UStack_240.m10;
      auVar3._0_4_ = UStack_240.m00;
      auVar3._60_4_ = 0;
      value_00 = Util::QuaternionFromMatrix
                           (&UStack_28c,(UnityEngine_Matrix4x4)(auVar3 << 0x20),
                            (void *)UStack_240.m33);
      if (pUVar43 == (UnityEngine_Transform *)0x0) {
        value_00.x = (float)func_0x00bbf674();
        value_00.y = (float)extraout_var_04._0_4_;
        value_00.z = (float)extraout_var_04._4_4_;
        value_00.w = (float)extraout_var_04._8_4_;
      }
      UnityEngine.Transform::set_rotation(pUVar43,value_00,(void *)UStack_28c.m00);
    }
    iVar34 = 4;
    while( true ) {
      pvVar40 = __this->mArms;
      uVar37 = iVar34 - 4;
      if (pvVar40 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(int *)((int)pvVar40 + 0xc) <= (int)uVar37) break;
      pvVar40 = __this->mArms;
      if (pvVar40 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
        uVar36 = func_0x00bc04b4();
        func_0x00bbf534(uVar36,0);
      }
      iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
      if (iVar41 == 0) {
        func_0x00bbf674();
      }
      pUVar44 = *(UnityEngine_Object **)(iVar41 + 8);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar33 = UnityEngine.Object::op_Inequality
                         ((void *)0x0,(UnityEngine_Object *)0x0,pUVar44,(void *)0x0);
      if (bVar33) {
        pvVar40 = __this->mArms;
        if (pvVar40 == (void *)0x0) {
          func_0x00bbf674();
        }
        if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
          uVar36 = func_0x00bc04b4();
          func_0x00bbf534(uVar36,0);
        }
        iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
        if (iVar41 == 0) {
          func_0x00bbf674();
        }
        pUVar44 = *(UnityEngine_Object **)(iVar41 + 0xc);
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar33 = UnityEngine.Object::op_Inequality
                           ((void *)0x0,(UnityEngine_Object *)0x0,pUVar44,(void *)0x0);
        if (bVar33) {
          pvVar40 = __this->mArms;
          if (pvVar40 == (void *)0x0) {
            func_0x00bbf674();
          }
          if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
            uVar36 = func_0x00bc04b4();
            func_0x00bbf534(uVar36,0);
          }
          iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
          if (iVar41 == 0) {
            func_0x00bbf674();
          }
          pUVar44 = *(UnityEngine_Object **)(iVar41 + 8);
          if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          bVar33 = UnityEngine.Object::op_Inequality
                             ((void *)0x0,(UnityEngine_Object *)0x0,pUVar44,(void *)0x0);
          if (bVar33) {
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar42 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar42 == 0) {
              func_0x00bbf674();
            }
            Util::RelativeMatrix
                      (&UStack_180,(void *)0x0,*(UnityEngine_Transform **)(iVar42 + 0x10),
                       __this->mWeapon,(void *)0x0);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            *(float *)(iVar41 + 0x14) = UStack_180.m00;
            *(float *)(iVar41 + 0x18) = UStack_180.m10;
            *(float *)(iVar41 + 0x1c) = UStack_180.m20;
            *(float *)(iVar41 + 0x20) = UStack_180.m30;
            *(float *)(iVar41 + 0x24) = UStack_180.m01;
            *(float *)(iVar41 + 0x28) = UStack_180.m11;
            *(float *)(iVar41 + 0x2c) = UStack_180.m21;
            *(float *)(iVar41 + 0x30) = UStack_180.m31;
            *(float *)(iVar41 + 0x34) = UStack_180.m02;
            *(float *)(iVar41 + 0x38) = UStack_180.m12;
            *(float *)(iVar41 + 0x3c) = UStack_180.m22;
            *(float *)(iVar41 + 0x40) = UStack_180.m32;
            *(float *)(iVar41 + 0x44) = UStack_180.m03;
            *(float *)(iVar41 + 0x48) = UStack_180.m13;
            *(float *)(iVar41 + 0x4c) = UStack_180.m23;
            *(float *)(iVar41 + 0x50) = UStack_180.m33;
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            UVar1 = *(UnityEngine_Matrix4x4 *)(iVar41 + 0x14);
            if (((*(byte *)(_DAT_00e64438 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e64438 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            lhs_06.m30 = UStack_2d0.m30;
            lhs_06.m20 = fVar50;
            lhs_06.m01 = UStack_2d0.m01;
            lhs_06.m11 = UStack_2d0.m11;
            lhs_06.m21 = UStack_2d0.m21;
            lhs_06.m31 = UStack_2d0.m31;
            lhs_06.m02 = UStack_2d0.m02;
            lhs_06.m12 = UStack_2d0.m12;
            lhs_06.m22 = UStack_2d0.m22;
            lhs_06.m32 = UStack_2d0.m32;
            lhs_06.m03 = UStack_2d0.m03;
            lhs_06.m13 = UStack_2d0.m13;
            lhs_06.m23 = UStack_2d0.m23;
            lhs_06.m33 = UStack_2d0.m33;
            lhs_06.m10 = fVar52;
            lhs_06.m00 = fVar51;
            UnityEngine.Matrix4x4::op_Multiply(&UStack_1c0,(void *)0x0,lhs_06,UVar1,(void *)0x0);
            pvStack_140 = (void *)UStack_1c0.m00;
            fStack_13c = UStack_1c0.m10;
            fStack_138 = UStack_1c0.m20;
            fStack_134 = UStack_1c0.m30;
            fStack_130 = UStack_1c0.m01;
            fStack_12c = UStack_1c0.m11;
            fStack_128 = UStack_1c0.m21;
            fStack_124 = UStack_1c0.m31;
            fStack_120 = UStack_1c0.m02;
            fStack_11c = UStack_1c0.m12;
            fStack_118 = UStack_1c0.m22;
            fStack_114 = UStack_1c0.m32;
            fStack_110 = UStack_1c0.m03;
            fStack_10c = UStack_1c0.m13;
            fStack_108 = UStack_1c0.m23;
            fStack_104 = UStack_1c0.m33;
            if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) &&
               (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
              func_0x00ba83b8();
            }
            UnityEngine.Vector3::get_zero(&UStack_28c,(void *)0x0);
            func_0x00929a94(&UStack_2d0,&pvStack_140,UStack_28c.m00,UStack_28c.m10,UStack_28c.m20,0)
            ;
            fVar56 = UStack_2d0.m20;
            fVar55 = UStack_2d0.m10;
            fVar53 = UStack_2d0.m00;
            uVar36 = _DAT_00e650b8;
            pIVar45 = __this->ikSolver;
            func_0x00b89484(_DAT_00e650b8);
            piVar38 = (int *)func_0x00bd28a4(uVar36,3);
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            iVar41 = *(int *)(iVar41 + 8);
            if (piVar38 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar41 != 0) &&
               (iVar42 = func_0x00bcd4d4(iVar41,*(undefined4 *)(*piVar38 + 0x18)), iVar42 == 0)) {
              uVar36 = func_0x00bc061c();
              func_0x00bbf534(uVar36,0);
            }
            if (piVar38[3] == 0) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            piVar38[4] = iVar41;
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            iVar41 = *(int *)(iVar41 + 0xc);
            if (piVar38 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar41 != 0) &&
               (iVar42 = func_0x00bcd4d4(iVar41,*(undefined4 *)(*piVar38 + 0x18)), iVar42 == 0)) {
              uVar36 = func_0x00bc061c();
              func_0x00bbf534(uVar36,0);
            }
            if ((uint)piVar38[3] < 2) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            piVar38[5] = iVar41;
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            iVar41 = *(int *)(iVar41 + 0x10);
            if (piVar38 == (int *)0x0) {
              func_0x00bbf674();
            }
            if ((iVar41 != 0) &&
               (iVar42 = func_0x00bcd4d4(iVar41,*(undefined4 *)(*piVar38 + 0x18)), iVar42 == 0)) {
              uVar36 = func_0x00bc061c();
              func_0x00bbf534(uVar36,0);
            }
            if ((uint)piVar38[3] < 3) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            piVar38[6] = iVar41;
            if (pIVar45 == (IK1JointAnalytic *)0x0) {
              func_0x00bbf674();
            }
            (**(code **)((int)pIVar45->klass + 0xd4))
                      (pIVar45,piVar38,fVar53,fVar55,fVar56,
                       *(undefined4 *)((int)pIVar45->klass + 0xd8));
            pvVar40 = __this->mArms;
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            pvVar40 = __this->mArms;
            pUVar43 = *(UnityEngine_Transform **)(iVar41 + 0x10);
            if (pvVar40 == (void *)0x0) {
              func_0x00bbf674();
            }
            if (*(uint *)((int)pvVar40 + 0xc) <= uVar37) {
              uVar36 = func_0x00bc04b4();
              func_0x00bbf534(uVar36,0);
            }
            iVar41 = *(int *)((int)pvVar40 + iVar34 * 4);
            if (iVar41 == 0) {
              func_0x00bbf674();
            }
            lhs_07.m30 = UStack_2d0.m30;
            lhs_07.m20 = fVar50;
            lhs_07.m01 = UStack_2d0.m01;
            lhs_07.m11 = UStack_2d0.m11;
            lhs_07.m21 = UStack_2d0.m21;
            lhs_07.m31 = UStack_2d0.m31;
            lhs_07.m02 = UStack_2d0.m02;
            lhs_07.m12 = UStack_2d0.m12;
            lhs_07.m22 = UStack_2d0.m22;
            lhs_07.m32 = UStack_2d0.m32;
            lhs_07.m03 = UStack_2d0.m03;
            lhs_07.m13 = UStack_2d0.m13;
            lhs_07.m23 = UStack_2d0.m23;
            lhs_07.m33 = UStack_2d0.m33;
            lhs_07.m10 = fVar52;
            lhs_07.m00 = fVar51;
            UnityEngine.Matrix4x4::op_Multiply
                      (&UStack_200,(void *)0x0,lhs_07,*(UnityEngine_Matrix4x4 *)(iVar41 + 0x14),
                       (void *)0x0);
            auVar4._12_4_ = UStack_200.m30;
            auVar4._8_4_ = UStack_200.m20;
            auVar4._16_4_ = UStack_200.m01;
            auVar4._20_4_ = UStack_200.m11;
            auVar4._24_4_ = UStack_200.m21;
            auVar4._28_4_ = UStack_200.m31;
            auVar4._32_4_ = UStack_200.m02;
            auVar4._36_4_ = UStack_200.m12;
            auVar4._40_4_ = UStack_200.m22;
            auVar4._44_4_ = UStack_200.m32;
            auVar4._48_4_ = UStack_200.m03;
            auVar4._52_4_ = UStack_200.m13;
            auVar4._56_4_ = UStack_200.m23;
            auVar4._4_4_ = UStack_200.m10;
            auVar4._0_4_ = UStack_200.m00;
            auVar4._60_4_ = 0;
            value_01 = Util::QuaternionFromMatrix
                                 (&UStack_240,(UnityEngine_Matrix4x4)(auVar4 << 0x20),
                                  (void *)UStack_200.m33);
            if (pUVar43 == (UnityEngine_Transform *)0x0) {
              value_01.x = (float)func_0x00bbf674();
              value_01.y = (float)extraout_var_05._0_4_;
              value_01.z = (float)extraout_var_05._4_4_;
              value_01.w = (float)extraout_var_05._8_4_;
            }
            UnityEngine.Transform::set_rotation(pUVar43,value_01,(void *)UStack_240.m00);
          }
        }
      }
      iVar34 = iVar34 + 1;
    }
  }
  return;
}
