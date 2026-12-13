// Spider - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void Spider__Land (Spider_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0x1349a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Spider::Land(Spider *__this,float deltaTime,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_Collider *pUVar4;
  int iVar5;
  EnemyBoss *__this_00;
  UnityEngine_Object *pUVar6;
  UnityEngine_Object *pUVar7;
  float extraout_r0;
  Spider *__this_01;
  int iVar8;
  float extraout_r0_00;
  int iVar9;
  void *method_00;
  undefined4 extraout_r1;
  void *pvVar10;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Object *pUVar11;
  UnityEngine_Transform *pUVar12;
  void **ppvVar13;
  float fVar14;
  UnityEngine_Object *pUVar15;
  undefined4 unaff_r8;
  float unaff_r10;
  float unaff_r11;
  undefined4 extraout_s0;
  UnityEngine_Vector3 UVar16;
  undefined1 in_register_00000304 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var [12];
  float d;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float d_00;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar32 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  float x;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float x_00;
  UnityEngine_Quaternion UVar27;
  float x_01;
  undefined4 extraout_s3_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s4;
  float y;
  float y_00;
  undefined4 extraout_s4_00;
  float y_01;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  float extraout_s5;
  float z;
  float z_00;
  undefined4 extraout_s5_00;
  float z_01;
  undefined4 extraout_s5_01;
  float extraout_s5_02;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined8 unaff_d9;
  undefined8 uVar33;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  UnityEngine_Object *pUStack_1a4;
  void **ppvStack_1a0;
  UnityEngine_Object *pUStack_19c;
  UnityEngine_Animation **ppUStack_198;
  undefined4 uStack_194;
  UnityEngine_Object *pUStack_190;
  void *pvStack_18c;
  UnityEngine_Object *pUStack_188;
  void **ppvStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined1 auStack_16c [20];
  UnityEngine_Object *pUStack_158;
  void *pvStack_154;
  UnityEngine_Object *pUStack_150;
  void **ppvStack_14c;
  undefined4 uStack_148;
  undefined1 auStack_144 [24];
  void *pvStack_12c;
  UnityEngine_Object *pUStack_128;
  void **ppvStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [24];
  undefined8 uStack_104;
  undefined4 uStack_fc;
  UnityEngine_Object *pUStack_f8;
  void **ppvStack_f4;
  UnityEngine_Object *pUStack_f0;
  void **ppvStack_ec;
  undefined4 uStack_e8;
  UnityEngine_Object *pUStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  UnityEngine_Rigidbody **ppUStack_d4;
  void **ppvStack_d0;
  UnityEngine_Transform *pUStack_cc;
  UnityEngine_Animation *pUStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  void *pvStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [12];
  undefined8 uStack_7c;
  float fStack_74;
  void *pvStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [8];
  undefined4 uStack_5c;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  void *apvStack_4c [3];
  
  auVar17._4_12_ = in_register_00000304;
  auVar17._0_4_ = deltaTime;
  if (cRam0141d41c == '\0') {
    uVar3 = func_0x00e8e7f8(0xcc);
    *(undefined4 *)PTR_DAT_0127ca48 = uVar3;
    uVar3 = func_0x00e8e7f8(0xd6);
    auVar17._4_12_ = extraout_var;
    auVar17._0_4_ = extraout_s0;
    *(undefined4 *)PTR_DAT_0127cb44 = uVar3;
    cRam0141d41c = '\x01';
  }
  if (__this->hasLanded != false) {
    return;
  }
  pUVar12 = method;
  if (__this->enemyObject != (UnityEngine_GameObject *)0x0) {
    pUVar4 = UnityEngine.GameObject::get_collider(__this->enemyObject,(void *)0x0);
    pUVar11 = (UnityEngine_Object *)0x0;
    if ((pUVar4 != (UnityEngine_Collider *)0x0) && (pUVar4->klass == *(void **)PTR_DAT_0127ca48)) {
      pUVar11 = (UnityEngine_Object *)pUVar4;
    }
    unaff_r8 = 0;
    bVar2 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar11,(UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar2) {
      fStack_c0 = (__this->jumpSpeed).z;
      uStack_b8 = 0;
      pvStack_bc = method;
      UVar16 = UnityEngine.Vector3::op_Multiply
                         (apvStack_4c,auVar17._0_12_,auVar17._12_4_,(void *)0x0);
      pUVar12 = (UnityEngine_Transform *)0x0;
      if (pUVar11 == (UnityEngine_Object *)0x0) goto LAB_00138bd2;
      fStack_c0 = 0.0;
      UnityEngine.CharacterController::Move
                ((UnityEngine_CharacterController *)pUVar11,UVar16,apvStack_4c[0]);
    }
    pUVar12 = (UnityEngine_Transform *)&__this->jumpSpeed;
    unaff_r10 = (__this->jumpSpeed).x;
    unaff_r11 = (__this->jumpSpeed).y;
    fVar14 = (__this->jumpSpeed).z;
    auVar18._0_12_ = UnityEngine.Physics::get_gravity(auStack_58,(void *)0x0);
    auVar18._12_4_ = d;
    auVar19._4_12_ = auVar18._4_12_;
    auVar19._0_4_ = __this->landingGravity;
    uStack_b8 = 0;
    fStack_c0 = (float)uStack_50;
    auVar20._0_8_ = auVar19._0_8_;
    auVar20._8_8_ = auVar18._8_8_;
    pvStack_bc = (void *)auVar19._0_4_;
    auVar21._0_12_ = UnityEngine.Vector3::op_Multiply(auStack_64,auVar20._0_12_,d,(void *)0x0);
    auVar21._12_4_ = d_00;
    uStack_b8 = 0;
    fStack_c0 = (float)uStack_5c;
    auVar22._0_8_ = auVar21._0_8_;
    auVar22._8_8_ = auVar21._8_8_;
    pvStack_bc = method;
    UVar16 = UnityEngine.Vector3::op_Multiply(&pvStack_70,auVar22._0_12_,d_00,(void *)0x0);
    pvStack_bc = pvStack_70;
    uStack_b8 = uStack_6c;
    uStack_b4 = uStack_68;
    uStack_b0 = 0;
    b.y = (float)extraout_s4;
    b.x = (float)extraout_s3;
    b.z = extraout_s5;
    fStack_c0 = fVar14;
    UnityEngine.Vector3::op_Addition(&uStack_7c,UVar16,b,(void *)0x0);
    (__this->jumpSpeed).z = fStack_74;
    ((UnityEngine_Vector3 *)pUVar12)->x = (float)(undefined4)uStack_7c;
    ((UnityEngine_Vector3 *)pUVar12)->y = (float)uStack_7c._4_4_;
    if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
      auVar23._0_12_ =
           UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_88,__this->enemyTransform);
      puVar1 = PTR_DAT_0127cb44;
      auVar23._12_4_ = extraout_s3_00;
      auVar32 = auVar23._4_12_;
      iVar5 = *(int *)PTR_DAT_0127cb44;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
        auVar32 = extraout_var_00;
      }
      auVar24._0_4_ = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x4c);
      auVar24._4_12_ = auVar32;
      uVar33 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
      uVar33 = FloatVectorAdd(uVar33,CONCAT44(method,0x3dcccccd),2);
      if ((float)uVar33 <= (float)auStack_88._4_4_) {
        return;
      }
      pUVar12 = __this->enemyTransform;
      if (pUVar12 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_a0 + 0xc),pUVar12);
        if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        if (__this->enemyTransform != (UnityEngine_Transform *)0x0) {
          uVar3 = *(undefined4 *)(*(int *)(*(int *)puVar1 + 0x50) + 0x4c);
          auVar25._0_12_ =
               UnityEngine.Transform::get_position
                         ((UnityEngine_Transform *)auStack_a0,__this->enemyTransform);
          auVar25._12_4_ = x;
          uVar33 = FixedToFP(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar3),0,0,0,0x20);
          uStack_a8 = 0;
          pvStack_ac = (void *)0x0;
          auVar26._8_8_ = auVar25._8_8_;
          auVar26._0_8_ = FloatVectorAdd(uVar33,CONCAT44(method,0x3dcccccd),2);
          uStack_a4 = 0;
          fStack_c0 = 0.0;
          UnityEngine.Vector3::_ctor(auVar26._0_12_,x,y,z,&pvStack_ac);
          fStack_c0 = 0.0;
          UnityEngine.Transform::set_position(pUVar12,auVar26._0_12_,pvStack_ac);
          OnLand(__this,method_00);
          __this->hasLanded = true;
          return;
        }
      }
    }
  }
LAB_00138bd2:
  func_0x00e899f0();
  __this_00 = __this->klass;
  pUStack_cc = __this->enemyTransform;
  pUStack_c8 = __this->animation;
  ppUStack_d4 = &__this->rigidbody;
  ppvVar13 = &pUVar12[-0xd].monitor;
  uStack_c4 = 0x138bd7;
  pUVar11 = (UnityEngine_Object *)0x141d420;
  uStack_e0 = unaff_r8;
  fStack_dc = unaff_r10;
  fStack_d8 = unaff_r11;
  ppvStack_d0 = ppvVar13;
  if (cRam0141d420 == '\0') {
    uVar3 = func_0x00e8e7f8(0x5a,extraout_r1,__this->monitor,__this->enemyObject);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26b);
    *(undefined4 *)PTR_DAT_0127ddb0 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26c);
    *(undefined4 *)PTR_DAT_0127ddb4 = uVar3;
    uVar3 = func_0x00e8f1d0(0x26d);
    *(undefined4 *)PTR_DAT_0127ddb8 = uVar3;
    cRam0141d420 = '\x01';
  }
  uStack_e8 = 0;
  ppvStack_ec = (void **)0x0;
  ppvStack_f4 = (void **)0x0;
  pUStack_f8 = (UnityEngine_Object *)0x0;
  uStack_104 = 0;
  pUStack_e4 = (UnityEngine_Object *)0x0;
  pUStack_f0 = (UnityEngine_Object *)0x0;
  uStack_fc = 0;
  pUVar6 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ddb0,(void *)0x0);
  pUVar15 = (UnityEngine_Object *)0x0;
  if ((pUVar6 != (UnityEngine_Object *)0x0) && (pUVar6->klass == *(void **)PTR_DAT_0127c750)) {
    pUVar15 = pUVar6;
  }
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) {
LAB_00138e62:
    __this_01 = (Spider *)func_0x00e899f0();
    uStack_194 = 0x138e67;
    pUStack_1a4 = pUVar11;
    ppvStack_1a0 = ppvVar13;
    pUStack_19c = pUVar15;
    ppUStack_198 = &pUStack_c8;
    if (cRam0141d424 == '\0') {
      uVar3 = func_0x00e8e7f8(0xe3);
      *(undefined4 *)PTR_DAT_0127cac4 = uVar3;
      uVar3 = func_0x00e8e7f8(0x220);
      *(undefined4 *)PTR_DAT_0127dc9c = uVar3;
      cRam0141d424 = '\x01';
    }
    iVar5 = UnityEngine.Random::Range((void *)0x0,0,100,(void *)0x0);
    iVar8 = get_Probability1(__this_01,method_01);
    puVar1 = PTR_DAT_0127cac4;
    if (iVar5 < iVar8) {
      iVar5 = *(int *)PTR_DAT_0127cac4;
      if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar5 = *(int *)puVar1;
      }
      uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 8);
      func_0x00e97d5c(&uStack_1ac,0xd,__this_01);
      (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
      UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
      __this_01->lastCatchingTime = extraout_r0_00;
    }
    else {
      iVar8 = get_Probability2(__this_01,method_02);
      puVar1 = PTR_DAT_0127dc9c;
      if (iVar5 < iVar8) {
        iVar5 = *(int *)PTR_DAT_0127dc9c;
        if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar5 = *(int *)puVar1;
        }
        uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x14);
        func_0x00e97d5c(&uStack_1ac,0xd,__this_01);
        (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
      }
      else {
        iVar8 = get_Probability3(__this_01,method_03);
        puVar1 = PTR_DAT_0127dc9c;
        if (iVar5 < iVar8) {
          iVar5 = *(int *)PTR_DAT_0127dc9c;
          if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar5 = *(int *)puVar1;
          }
          uVar3 = *(undefined4 *)(*(int *)(iVar5 + 0x50) + 0x10);
          func_0x00e97d5c(&uStack_1ac,0xd,__this_01);
          (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
        }
        else {
          iVar8 = get_Probability4(__this_01,method_04);
          puVar1 = PTR_DAT_0127dc9c;
          iVar9 = *(int *)PTR_DAT_0127dc9c;
          if (iVar5 < iVar8) {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar1;
            }
            uVar3 = **(undefined4 **)(iVar9 + 0x50);
            func_0x00e97d5c(&uStack_1ac,0xd,__this_01);
            (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
          }
          else {
            if (((*(ushort *)(iVar9 + 0xac) & 0x100) != 0) && (*(int *)(iVar9 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar9 = *(int *)puVar1;
            }
            uVar3 = *(undefined4 *)(*(int *)(iVar9 + 0x50) + 0x28);
            func_0x00e97d5c(&uStack_1ac,0xd,__this_01);
            (*(code *)*puStack_1a8)(uStack_1ac,uVar3);
          }
        }
      }
    }
    return;
  }
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_11c + 0xc),__this_00->enemyTransform);
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar16 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_11c,__this_00->enemyTransform);
  pUStack_190 = (UnityEngine_Object *)0x0;
  UnityEngine.Vector3::_ctor(UVar16,x_00,y_00,z_00,&ppvStack_ec);
  pUVar11 = pUStack_e4;
  ppvVar13 = ppvStack_ec;
  UVar27 = UnityEngine.Quaternion::get_identity(&pvStack_12c,(void *)0x0);
  pUStack_190 = pUVar11;
  pvStack_18c = pvStack_12c;
  pUStack_188 = pUStack_128;
  ppvStack_184 = ppvStack_124;
  uStack_180 = uStack_120;
  uStack_17c = 0;
  rotation.x = UVar27.w;
  rotation.y = (float)extraout_s4_00;
  rotation.w = (float)extraout_s6;
  rotation.z = (float)extraout_s5_00;
  UnityEngine.Object::Instantiate((void *)0x0,pUVar15,UVar27._0_12_,rotation,ppvVar13);
  pUVar7 = UnityEngine.Resources::Load((void *)0x0,*(System_String **)PTR_DAT_0127ddb4,(void *)0x0);
  pUVar6 = (UnityEngine_Object *)0x0;
  if (pUVar7 != (UnityEngine_Object *)0x0) {
    if (pUVar7->klass != *(void **)PTR_DAT_0127c750) {
      pUVar7 = (UnityEngine_Object *)0x0;
    }
    pUVar6 = pUVar7;
  }
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UnityEngine.Transform::get_position
            ((UnityEngine_Transform *)(auStack_144 + 0xc),__this_00->enemyTransform);
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar16 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_144,__this_00->enemyTransform);
  pUStack_190 = (UnityEngine_Object *)0x0;
  UnityEngine.Vector3::_ctor(UVar16,x_01,y_01,z_01,&pUStack_f8);
  pUVar15 = pUStack_f0;
  ppvVar13 = ppvStack_f4;
  pUVar11 = pUStack_f8;
  UVar27 = UnityEngine.Quaternion::get_identity(&pvStack_154,(void *)0x0);
  pUStack_190 = pUVar15;
  pvStack_18c = pvStack_154;
  pUStack_188 = pUStack_150;
  ppvStack_184 = ppvStack_14c;
  uStack_180 = uStack_148;
  uStack_17c = 0;
  rotation_00.x = UVar27.w;
  rotation_00.y = (float)extraout_s4_01;
  rotation_00.w = (float)extraout_s6_00;
  rotation_00.z = (float)extraout_s5_01;
  UnityEngine.Object::Instantiate((void *)0x0,pUVar6,UVar27._0_12_,rotation_00,pUVar11);
  if ((__this_00->player == (Player *)0x0) ||
     (pUVar12 = Player::GetTransform(__this_00->player,(void *)0x0),
     pUVar12 == (UnityEngine_Transform *)0x0)) goto LAB_00138e62;
  pUVar11 = (UnityEngine_Object *)0x0;
  UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_16c + 0xc),pUVar12);
  if (__this_00->enemyTransform == (UnityEngine_Transform *)0x0) goto LAB_00138e62;
  UVar16 = UnityEngine.Transform::get_position
                     ((UnityEngine_Transform *)auStack_16c,__this_00->enemyTransform);
  pUStack_190 = pUStack_158;
  pvStack_18c = (void *)auStack_16c._0_4_;
  pUStack_188 = (UnityEngine_Object *)auStack_16c._4_4_;
  ppvStack_184 = (void **)auStack_16c._8_4_;
  uStack_180 = 0;
  b_00.y = (float)extraout_s4_02;
  b_00.x = (float)extraout_s3_01;
  b_00.z = extraout_s5_02;
  UVar16 = UnityEngine.Vector3::op_Subtraction(&uStack_178,UVar16,b_00,(void *)0x0);
  uStack_fc = uStack_170;
  uStack_104 = uStack_178;
  UnityEngine.Vector3::get_sqrMagnitude(UVar16,&uStack_104);
  auVar28._0_8_ = extraout_var_01._0_8_ << 0x20;
  auVar28._12_4_ = extraout_var_01._8_4_;
  auVar28._8_4_ = __this_00[1].attackFrequency;
  auVar29._0_8_ = CONCAT44(extraout_r0,extraout_r0);
  auVar29._8_8_ = FloatVectorMult(auVar28._8_8_,auVar28._8_8_,2,0x20);
  ppvVar13 = (void **)auStack_16c._8_4_;
  pUVar15 = (UnityEngine_Object *)auStack_16c._4_4_;
  if ((float)auVar29._8_8_ <= extraout_r0) {
    auVar30._12_4_ = (undefined4)((ulonglong)auVar29._8_8_ >> 0x20);
    auVar30._8_4_ = __this_00[1].attackDamage;
    auVar30._0_8_ = auVar29._0_8_;
    auVar31._8_8_ = FloatVectorMult(auVar30._8_8_,auVar30._8_8_,2,0x20);
    auVar31._0_8_ = auVar29._0_8_;
    pvVar10 = extraout_r2;
    if ((float)auVar31._8_8_ <= extraout_r0) goto LAB_00138e46;
    if (__this_00->player == (Player *)0x0) goto LAB_00138e62;
    Player::OnHit(__this_00->player,(int)__this_00[1].minRange,(void *)0x0);
    fVar14 = auVar31._0_4_;
    pvVar10 = (void *)__this_00[1].gotHitTime;
  }
  else {
    if (__this_00->player == (Player *)0x0) goto LAB_00138e62;
    Player::OnHit(__this_00->player,(int)__this_00[1].detectionRange,(void *)0x0);
    fVar14 = auVar29._0_4_;
    pvVar10 = (void *)__this_00[1].exp;
  }
  Enemy::CheckKnocked((Enemy *)__this_00,fVar14,pvVar10);
  pvVar10 = extraout_r2_00;
LAB_00138e46:
  EnemyBoss::PlaySoundSingle(__this_00,*(System_String **)PTR_DAT_0127ddb8,pvVar10);
  return;
}
