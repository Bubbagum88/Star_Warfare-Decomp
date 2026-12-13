// LaserRifle - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void LaserRifle__Attack (LaserRifle_o* __this, float deltaTime, const MethodInfo* method);
// RVA 0xba278

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LaserRifle::Attack(LaserRifle *__this,float deltaTime,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_RaycastHit __this_01;
  UnityEngine_Ray ray;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_RaycastHit __this_03;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  UnityEngine_RaycastHit __this_06;
  UnityEngine_RaycastHit __this_07;
  UnityEngine_RaycastHit __this_08;
  UnityEngine_RaycastHit __this_09;
  UnityEngine_RaycastHit __this_10;
  UnityEngine_RaycastHit __this_11;
  UnityEngine_RaycastHit __this_12;
  UnityEngine_RaycastHit __this_13;
  UnityEngine_Ray __this_14;
  UnityEngine_RaycastHit __this_15;
  UnityEngine_RaycastHit __this_16;
  UnityEngine_RaycastHit __this_17;
  UnityEngine_RaycastHit __this_18;
  UnityEngine_RaycastHit __this_19;
  undefined1 auVar1 [28];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  undefined4 uVar12;
  GameApp *pGVar13;
  UserState *__this_20;
  UnityEngine_Renderer *__this_21;
  void *__this_22;
  UnityEngine_Camera *__this_23;
  UnityEngine_Transform *pUVar14;
  UnityEngine_Camera *__this_24;
  UnityEngine_GUILayer *method_00;
  int iVar15;
  void *pvVar16;
  void *pvVar17;
  UnityEngine_GameObject *pUVar18;
  UnityEngine_SpriteRenderer *__this_25;
  ulonglong *puVar19;
  uint uVar20;
  UnityEngine_Collider *pUVar21;
  int iVar22;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  GameMode *pGVar23;
  System_String *pSVar24;
  RemotePlayer *__this_26;
  UnityEngine_Transform *method_01;
  GameWorld *__this_27;
  Enemy *__this_28;
  EnemyState *pEVar25;
  DamageProperty *__this_29;
  PlayerHitPlayerRequest *__this_30;
  NetworkManager *__this_31;
  float extraout_r0_02;
  Timer *__this_32;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  undefined4 extraout_r2_09;
  undefined4 extraout_r2_10;
  undefined4 extraout_r2_11;
  undefined4 extraout_r2_12;
  undefined4 extraout_r2_13;
  undefined4 extraout_r2_14;
  undefined4 extraout_r2_15;
  undefined4 extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  undefined4 extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  uint extraout_r3_01;
  undefined4 extraout_r3_02;
  undefined4 extraout_r3_03;
  undefined4 extraout_r3_04;
  undefined4 extraout_r3_05;
  undefined4 extraout_r3_06;
  undefined4 extraout_r3_07;
  undefined4 extraout_r3_08;
  undefined4 extraout_r3_09;
  undefined4 extraout_r3_10;
  undefined4 extraout_r3_11;
  undefined4 extraout_r3_12;
  undefined4 extraout_r3_13;
  undefined4 extraout_r3_14;
  undefined4 extraout_r3_15;
  undefined4 extraout_r3_16;
  undefined4 extraout_r3_17;
  undefined4 extraout_r3_18;
  undefined4 extraout_r3_19;
  undefined4 extraout_r3_20;
  undefined4 extraout_r3_21;
  undefined4 extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  undefined4 extraout_r3_25;
  uint extraout_r3_26;
  undefined4 extraout_r3_27;
  undefined4 extraout_r3_28;
  uint extraout_r3_29;
  undefined4 extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  ObjectPool *pOVar26;
  ulonglong *puVar27;
  uint uVar28;
  float extraout_s0;
  float distance;
  void *pvVar29;
  UnityEngine_Vector3 UVar30;
  undefined8 extraout_d1;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float d_00;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  float d_01;
  undefined4 extraout_s3_06;
  UnityEngine_Quaternion UVar35;
  float d_02;
  undefined4 extraout_s3_07;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float y;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined4 extraout_s4_03;
  undefined4 extraout_s4_04;
  undefined4 extraout_s4_05;
  undefined4 extraout_s4_06;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  undefined4 extraout_s6;
  undefined4 extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s7_00;
  undefined4 extraout_s8;
  undefined4 extraout_s8_00;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  float fVar38;
  float fVar39;
  undefined8 unaff_d10;
  undefined8 uVar40;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 lookAtRotation;
  UnityEngine_Quaternion rotation;
  UnityEngine_Quaternion rotation_00;
  uint uVar41;
  float fVar42;
  undefined4 uVar43;
  float fVar44;
  void *method_02;
  void *pvVar45;
  undefined4 uVar46;
  undefined4 in_stack_fffffd34;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 in_stack_fffffd38;
  undefined4 uVar49;
  void *in_stack_fffffd3c;
  undefined8 uStack_284;
  float fStack_27c;
  undefined8 uStack_278;
  float fStack_270;
  undefined1 auStack_26c [8];
  uint uStack_264;
  void *pvStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  void *pvStack_248;
  void *apvStack_244 [3];
  UnityEngine_Transform UStack_238;
  uint uStack_224;
  undefined1 auStack_220 [20];
  uint uStack_20c;
  undefined1 auStack_208 [12];
  undefined8 uStack_1fc;
  void *pvStack_1f4;
  UnityEngine_Transform UStack_1f0;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  void *apvStack_1d4 [3];
  undefined1 auStack_1c8 [12];
  undefined1 auStack_1bc [24];
  undefined1 auStack_1a4 [4];
  undefined4 uStack_1a0;
  void *pvStack_19c;
  UnityEngine_ReferenceData UStack_198;
  float fStack_190;
  UnityEngine_Transform UStack_18c;
  float fStack_17c;
  float fStack_178;
  undefined8 uStack_174;
  float fStack_16c;
  undefined4 uStack_168;
  undefined8 uStack_164;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [12];
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined1 auStack_138 [24];
  void *pvStack_120;
  undefined8 uStack_11c;
  undefined1 auStack_114 [12];
  UnityEngine_Transform UStack_108;
  undefined4 uStack_f8;
  void *pvStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [24];
  void *pvStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  void *pvStack_bc;
  undefined1 auStack_b8 [8];
  UnityEngine_ReferenceData UStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  ulonglong uStack_8c;
  float fStack_84;
  float fStack_80;
  ulonglong uStack_7c;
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
  UnityEngine_Transform *pUStack_48;
  undefined4 *puStack_44;
  
  if (cRam0141ca1c == '\0') {
    uVar12 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48c);
    *(undefined4 *)PTR_DAT_0127d27c = uVar12;
    uVar12 = func_0x00e8e7f8(0xfe);
    *(undefined4 *)PTR_DAT_0127cc70 = uVar12;
    uVar12 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar12;
    uVar12 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe3);
    *(undefined4 *)PTR_DAT_0127cac4 = uVar12;
    uVar12 = func_0x00e8e7f8(0xe4);
    *(undefined4 *)PTR_DAT_0127ca9c = uVar12;
    uVar12 = func_0x00e8e7f8(0xe1);
    *(undefined4 *)PTR_DAT_0127cc34 = uVar12;
    uVar12 = func_0x00e8e7f8(0x48b);
    *(undefined4 *)PTR_DAT_0127d374 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a3);
    *(undefined4 *)PTR_DAT_0127d274 = uVar12;
    uVar12 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar12;
    uVar12 = func_0x00e8e864(0x800002a2);
    *(undefined4 *)PTR_DAT_0127d24c = uVar12;
    uVar12 = func_0x00e8e864(0x800002a4);
    *(undefined4 *)PTR_DAT_0127d268 = uVar12;
    uVar12 = func_0x00e8f1d0(0x136);
    *(undefined4 *)PTR_DAT_0127cf98 = uVar12;
    cRam0141ca1c = '\x01';
    deltaTime = extraout_s0;
  }
  puVar4 = PTR_DAT_0127cb14;
  fStack_6c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_84 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_80 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_64 = fStack_80;
  fStack_68 = fStack_84;
  uStack_7c = (ulonglong)(uint)fStack_6c << 0x20;
  fStack_60 = 0.0;
  fStack_4c = 0.0;
  fStack_94 = 0.0;
  fStack_98 = 0.0;
  fStack_a0 = 0.0;
  fStack_a4 = 0.0;
  UStack_b0.instanceID = 0;
  UStack_b0.cachedPtr = (void *)0x0;
  fStack_50 = 0.0;
  uStack_8c = (ulonglong)(uint)fStack_6c << 0x20;
  fStack_90 = 0.0;
  fStack_9c = 0.0;
  fStack_a8 = 0.0;
  fStack_74 = fStack_84;
  fStack_70 = fStack_80;
  fStack_5c = fStack_6c;
  fStack_58 = fStack_84;
  fStack_54 = fStack_80;
  if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
    func_0x00e97f1c(deltaTime);
  }
  pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if ((pGVar13 != (GameApp *)0x0) &&
     (__this_20 = GameApp::GetUserState(pGVar13,(void *)0x0), __this_20 != (UserState *)0x0)) {
    UserState::UseEnegy(__this_20,__this->enegyConsume,(void *)0x0);
    bVar10 = UnityEngine.Object::op_Inequality
                       ((void *)0x0,(UnityEngine_Object *)__this->gunfire,(UnityEngine_Object *)0x0,
                        (void *)0x0);
    if (bVar10) {
      if ((__this->gunfireObj == (UnityEngine_GameObject *)0x0) ||
         (__this_21 = UnityEngine.GameObject::get_renderer(__this->gunfireObj,(void *)0x0),
         __this_21 == (UnityEngine_Renderer *)0x0)) goto LAB_000bf24c;
      UnityEngine.Renderer::set_enabled(__this_21,true,(void *)0x0);
    }
    __this_22 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d27c);
    System.Collections.Generic.HashSet<PenerateHitInfo>::_ctor(__this_22,*(void **)PTR_DAT_0127d274)
    ;
    __this_23 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if (__this_23 != (UnityEngine_Camera *)0x0) {
      pUVar14 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_23,(void *)0x0)
      ;
      __this_24 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
      if (__this_24 != (UnityEngine_Camera *)0x0) {
        method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_24,*(void **)PTR_DAT_0127ca88);
        if ((*(byte *)(*(int *)PTR_DAT_0127cc70 + 0xac) & 1) == 0) {
          fStack_60 = 0.0;
        }
        else {
          _memset(&fStack_60,0,*(int *)(*(int *)PTR_DAT_0127cc70 + 0x78) + -8);
        }
        if (method_00 != (UnityEngine_GUILayer *)0x0) {
          ThirdPersonStandardCameraScript::get_ReticlePosition
                    ((ThirdPersonStandardCameraScript *)auStack_b8,method_00);
          iVar15 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
          auVar31._0_8_ =
               ThirdPersonStandardCameraScript::get_ReticlePosition
                         ((ThirdPersonStandardCameraScript *)auStack_c0,method_00);
          auVar31._8_8_ = extraout_d1;
          auVar32._4_12_ = auVar31._4_12_;
          auVar32._0_4_ = pvStack_bc;
          uVar40 = FixedToFP(CONCAT44(iVar15,iVar15),0,0,0,0x20);
          uStack_c8 = 0;
          pvStack_cc = (void *)0x0;
          auVar33._0_8_ = FloatVectorSub(uVar40,auVar32._0_8_,2,0x20);
          auVar33._8_8_ = extraout_d1;
          uStack_c4 = 0;
          UnityEngine.Vector3::_ctor
                    (auVar33._0_12_,(float)((ulonglong)extraout_d1 >> 0x20),y,z,&pvStack_cc);
          UnityEngine.Camera::ScreenToWorldPoint
                    ((UnityEngine_Camera *)(auStack_e4 + 0xc),auVar33._0_12_,__this_23);
          if (pUVar14 != (UnityEngine_Transform *)0x0) {
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_e4,pUVar14);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_f0,UVar30,b,(void *)0x0);
            fStack_90 = fStack_e8;
            fStack_98 = fStack_f0;
            fStack_94 = fStack_ec;
            UnityEngine.Vector3::get_normalized
                      (UVar30,&UStack_108.m_UnityRuntimeReferenceData.cachedPtr);
            UVar30 = UnityEngine.Transform::get_position(&UStack_108,pUVar14);
            UVar30 = UnityEngine.Vector3::op_Multiply(auStack_114,UVar30,d,(void *)0x0);
            b_00.y = (float)extraout_s4_00;
            b_00.x = (float)extraout_s3_00;
            b_00.z = extraout_s5_00;
            UVar30 = UnityEngine.Vector3::op_Addition(&pvStack_120,UVar30,b_00,(void *)0x0);
            __this_00.m_Direction.z = (float)uStack_f8;
            __this_00.m_Direction.y = (float)UStack_108.m_UnityRuntimeReferenceData.cachedPtr;
            __this_00.m_Origin.y = (float)pvStack_120;
            __this_00.m_Origin.x = (float)&fStack_60;
            __this_00.m_Origin.z = (float)(undefined4)uStack_11c;
            __this_00.m_Direction.x = (float)uStack_11c._4_4_;
            direction.y = (float)b_00.y;
            direction.x = (float)extraout_s3_01;
            direction.z = b_00.z;
            UnityEngine.Ray::_ctor(__this_00,UVar30,direction,pvStack_f4);
            if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
              uStack_8c = uStack_8c & 0xffffffff00000000;
            }
            else {
              _memset(&uStack_8c,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
            }
            UnityEngine.Transform::get_position
                      ((UnityEngine_Transform *)(auStack_138 + 0xc),pUVar14);
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_138,pUVar14);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UVar30 = UnityEngine.Vector3::op_Subtraction(&fStack_144,UVar30,b_01,(void *)0x0);
            fStack_9c = fStack_13c;
            fStack_a4 = fStack_144;
            fStack_a0 = fStack_140;
            UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_150);
            UVar30 = UnityEngine.Vector3::op_Multiply(&uStack_15c,UVar30,d_00,(void *)0x0);
            uVar12 = 0;
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            auVar34._0_12_ = UnityEngine.Vector3::op_Addition(&uStack_168,UVar30,b_02,(void *)0x0);
            auVar34._12_4_ = extraout_s3_04;
            auVar1._4_4_ = uStack_158;
            auVar1._0_4_ = uStack_15c;
            auVar1._8_4_ = uStack_154;
            auVar1._12_4_ = uVar12;
            auVar1._16_4_ = in_stack_fffffd34;
            auVar1._20_4_ = in_stack_fffffd38;
            auVar1._24_4_ = 0;
            auVar1 = auVar1 << 0x20;
            __this_01.m_Point.y = (float)uStack_168;
            __this_01.m_Point.x = (float)&uStack_8c;
            __this_01.m_Point.z = (float)(undefined4)uStack_164;
            __this_01.m_Normal.x = (float)uStack_164._4_4_;
            __this_01.m_Normal.y = (float)auVar1._0_4_;
            __this_01.m_Normal.z = (float)auVar1._4_4_;
            __this_01.m_FaceID = auVar1._8_4_;
            __this_01.m_Distance = (float)auVar1._12_4_;
            __this_01.m_UV.x = (float)auVar1._16_4_;
            __this_01.m_UV.y = (float)auVar1._20_4_;
            __this_01.m_Collider = (UnityEngine_Collider *)auVar1._24_4_;
            UnityEngine.RaycastHit::set_point(__this_01,auVar34._0_12_,in_stack_fffffd3c);
            fVar44 = fStack_4c;
            fVar42 = fStack_50;
            fVar39 = fStack_54;
            fVar38 = fStack_58;
            puVar5 = PTR_DAT_0127cc1c;
            distance = auVar34._0_4_;
            iVar15 = *(int *)PTR_DAT_0127cc1c;
            ray.m_Origin.y = fStack_5c;
            ray.m_Origin.x = fStack_60;
            if (((*(byte *)(iVar15 + 0xad) & 1) != 0) && (*(int *)(iVar15 + 0x60) == 0)) {
              distance = (float)func_0x00e97f1c();
              iVar15 = *(int *)puVar5;
            }
            iVar15 = *(int *)(iVar15 + 0x50);
            uVar12 = 0x447a0000;
            uVar47 = 0;
            pvVar16 = (void *)(1 << (*(uint *)(iVar15 + 0x24) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 8) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0xc) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 4) & 0x1f) |
                               1 << (*(uint *)(iVar15 + 0x10) & 0x1f) |
                              1 << (*(uint *)(iVar15 + 0x40) & 0x1f));
            ray.m_Direction.y = fVar42;
            ray.m_Direction.x = fVar39;
            ray.m_Direction.z = fVar44;
            ray.m_Origin.z = fVar38;
            pvVar17 = UnityEngine.Physics::RaycastAll((void *)0x0,ray,distance,0x447a0000,pvVar16);
            if (pvVar17 != (void *)0x0) {
              if (*(int *)((int)pvVar17 + 0xc) < 1) {
                __this_02.m_Normal.z = fVar42;
                __this_02.m_Normal.y = fVar39;
                __this_02.m_FaceID = (int)fVar44;
                __this_02.m_Distance = (float)uVar12;
                __this_02.m_UV.x = (float)pvVar16;
                __this_02.m_UV.y = (float)uVar47;
                __this_02.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
                __this_02.m_Point.y = (float)&uStack_8c;
                __this_02.m_Point.x = (float)&UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffd3c);
                (__this->aimTarget).z = fStack_178;
                (__this->aimTarget).x = (float)UStack_18c.m_UnityRuntimeReferenceData.cachedPtr;
                (__this->aimTarget).y = fStack_17c;
              }
              else {
                __this_03.m_Normal.z = fVar42;
                __this_03.m_Normal.y = fVar39;
                __this_03.m_FaceID = (int)fVar44;
                __this_03.m_Distance = (float)uVar12;
                __this_03.m_UV.x = (float)pvVar16;
                __this_03.m_UV.y = (float)uVar47;
                __this_03.m_Collider = (UnityEngine_Collider *)in_stack_fffffd38;
                __this_03.m_Point.y =
                     (float)((int)pvVar17 + *(int *)((int)pvVar17 + 0xc) * 0x2c + -0x1c);
                __this_03.m_Point.x = (float)&uStack_174;
                __this_03.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
                __this_03.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
                UnityEngine.RaycastHit::get_point(__this_03,in_stack_fffffd3c);
                (__this->aimTarget).z = fStack_16c;
                (__this->aimTarget).x = (float)(undefined4)uStack_174;
                (__this->aimTarget).y = (float)uStack_174._4_4_;
                iVar15 = *(int *)((int)pvVar17 + 0xc);
                if (iVar15 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  iVar15 = *(int *)((int)pvVar17 + 0xc);
                }
                iVar15 = iVar15 * 0x2c;
                uStack_8c = *(ulonglong *)((int)pvVar17 + iVar15 + -0x1c);
                fStack_84 = *(float *)((int)pvVar17 + iVar15 + -0x14);
                fStack_80 = *(float *)((int)pvVar17 + iVar15 + -0x10);
                _fStack_68 = *(undefined8 *)((int)pvVar17 + iVar15 + 8);
                uStack_7c = *(ulonglong *)((int)pvVar17 + iVar15 + -0xc);
                uVar40 = *(undefined8 *)((int)pvVar17 + iVar15 + -4);
                fStack_6c = (float)((ulonglong)*(undefined8 *)((int)pvVar17 + iVar15) >> 0x20);
                fStack_74 = (float)uVar40;
                fStack_70 = (float)((ulonglong)uVar40 >> 0x20);
              }
              if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                UVar30 = UnityEngine.Transform::get_position(&UStack_18c,__this->gunfire);
                b_03.y = (float)extraout_s4_03;
                b_03.x = (float)extraout_s3_05;
                b_03.z = extraout_s5_03;
                UVar30 = UnityEngine.Vector3::op_Subtraction(&UStack_198,UVar30,b_03,(void *)0x0);
                fStack_a8 = fStack_190;
                UStack_b0 = UStack_198;
                UVar30 = UnityEngine.Vector3::get_normalized(UVar30,auStack_1a4);
                if (__this->gunfire != (UnityEngine_Transform *)0x0) {
                  UnityEngine.Transform::InverseTransformPoint
                            ((UnityEngine_Transform *)(auStack_1bc + 0xc),UVar30,__this->gunfire);
                  if ((UnityEngine_Component *)__this->gunfire != (UnityEngine_Component *)0x0) {
                    pOVar26 = __this->firelineObjectPool;
                    pUVar14 = UnityEngine.Component::get_transform
                                        ((UnityEngine_Component *)__this->gunfire,(void *)0x0);
                    if (pUVar14 != (UnityEngine_Transform *)0x0) {
                      UVar30 = UnityEngine.Transform::get_position
                                         ((UnityEngine_Transform *)auStack_1bc,pUVar14);
                      UVar30 = UnityEngine.Vector3::op_Multiply(auStack_1c8,UVar30,d_01,(void *)0x0)
                      ;
                      b_04.y = (float)extraout_s4_04;
                      b_04.x = (float)extraout_s3_06;
                      b_04.z = extraout_s5_04;
                      UnityEngine.Vector3::op_Addition(apvStack_1d4,UVar30,b_04,(void *)0x0);
                      UVar35 = UnityEngine.Quaternion::get_identity
                                         (&UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr,
                                          (void *)0x0);
                      if (pOVar26 != (ObjectPool *)0x0) {
                        pvVar16 = (void *)0x0;
                        UVar30.x = UVar35.w;
                        UVar30.y = (float)extraout_s4_05;
                        UVar30.z = extraout_s5_05;
                        rotation.y = (float)extraout_s7;
                        rotation.x = (float)extraout_s6;
                        rotation.w = (float)extraout_s9;
                        rotation.z = (float)extraout_s8;
                        pUVar18 = ObjectPool::CreateObject
                                            (pOVar26,UVar35._0_12_,UVar30,rotation,apvStack_1d4[0]);
                        if ((pUVar18 != (UnityEngine_GameObject *)0x0) &&
                           (pUVar14 = UnityEngine.GameObject::get_transform(pUVar18,(void *)0x0),
                           pUVar14 != (UnityEngine_Transform *)0x0)) {
                          uVar41 = 0;
                          UnityEngine.Transform::Rotate
                                    (pUVar14,UVar35.x,UVar35.y,UVar35.z,(void *)0x43340000);
                          bVar10 = UnityEngine.Object::op_Equality
                                             ((void *)0x0,(UnityEngine_Object *)pUVar18,
                                              (UnityEngine_Object *)0x0,(void *)0x0);
                          uVar12 = extraout_r2;
                          uVar47 = extraout_r3_00;
                          uVar43 = uStack_1a0;
                          method_02 = pvStack_19c;
                          pvVar45 = UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                          uVar46 = uStack_1e0;
                          uVar48 = uStack_1dc;
                          uVar49 = uStack_1d8;
                          if (!bVar10) {
                            __this_25 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                                                  (pUVar18,*(void **)PTR_DAT_0127d24c);
                            if ((__this_25 == (UnityEngine_SpriteRenderer *)0x0) ||
                               (pUVar14 = UnityEngine.Component::get_transform
                                                    ((UnityEngine_Component *)__this_25,(void *)0x0)
                               , pUVar14 == (UnityEngine_Transform *)0x0)) goto LAB_000bf24c;
                            uVar41 = 0;
                            UnityEngine.Transform::Rotate
                                      (pUVar14,UVar35.x,UVar35.y,UVar35.z,(void *)0x42b40000);
                            if (__this->gunfire == (UnityEngine_Transform *)0x0) goto LAB_000bf24c;
                            UnityEngine.Transform::get_position(&UStack_1f0,__this->gunfire);
                            __this_25[1].m_UnityRuntimeReferenceData.instanceID =
                                 UStack_1f0.m_UnityRuntimeReferenceData.instanceID;
                            __this_25[1].klass = UStack_1f0.klass;
                            __this_25[1].monitor = UStack_1f0.monitor;
                            __this_04.m_Normal.z = (float)uStack_1a0;
                            __this_04.m_Normal.y = (float)uVar41;
                            __this_04.m_FaceID = (int)pvStack_19c;
                            __this_04.m_Distance =
                                 (float)UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                            __this_04.m_UV.x = (float)uStack_1e0;
                            __this_04.m_UV.y = (float)uStack_1dc;
                            __this_04.m_Collider = (UnityEngine_Collider *)uStack_1d8;
                            __this_04.m_Point.y = (float)&uStack_8c;
                            __this_04.m_Point.x = (float)&uStack_1fc;
                            __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
                            __this_04.m_Normal.x =
                                 (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
                            UnityEngine.RaycastHit::get_point(__this_04,pvVar16);
                            __this_25[2].monitor = pvStack_1f4;
                            *(undefined8 *)&__this_25[1].m_UnityRuntimeReferenceData.cachedPtr =
                                 uStack_1fc;
                            uVar12 = extraout_r2_00;
                            uVar47 = extraout_r3_02;
                            uVar43 = uStack_1a0;
                            method_02 = pvStack_19c;
                            pvVar45 = UStack_1f0.m_UnityRuntimeReferenceData.cachedPtr;
                            uVar46 = uStack_1e0;
                            uVar48 = uStack_1dc;
                            uVar49 = uStack_1d8;
                          }
                          puVar19 = (ulonglong *)((int)pvVar17 + 0x10);
                          fVar38 = 1000.0;
                          uVar28 = 0;
                          puVar27 = puVar19;
                          while( true ) {
                            puVar9 = PTR_DAT_0127d374;
                            puVar8 = PTR_DAT_0127d268;
                            puVar7 = PTR_DAT_0127cf98;
                            puVar6 = PTR_DAT_0127cc34;
                            puVar3 = PTR_DAT_0127cac4;
                            puVar2 = PTR_DAT_0127ca9c;
                            uVar20 = *(uint *)((int)pvVar17 + 0xc);
                            if ((int)uVar20 <= (int)uVar28) break;
                            if (uVar20 <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_01;
                              uVar47 = extraout_r3_03;
                            }
                            __this_16.m_Normal.z = (float)uVar43;
                            __this_16.m_Normal.y = (float)uVar41;
                            __this_16.m_FaceID = (int)method_02;
                            __this_16.m_Distance = (float)pvVar45;
                            __this_16.m_UV.x = (float)uVar46;
                            __this_16.m_UV.y = (float)uVar48;
                            __this_16.m_Collider = (UnityEngine_Collider *)uVar49;
                            __this_16.m_Point.y = 0.0;
                            __this_16.m_Point.x = (float)puVar27;
                            __this_16.m_Normal.x = (float)uVar47;
                            __this_16.m_Point.z = (float)uVar12;
                            pUVar21 = UnityEngine.RaycastHit::get_collider(__this_16,pvVar16);
                            if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                               (pUVar18 = UnityEngine.Component::get_gameObject
                                                    ((UnityEngine_Component *)pUVar21,(void *)0x0),
                               pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                            iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                            iVar22 = *(int *)puVar5;
                            uVar12 = extraout_r2_02;
                            uVar47 = extraout_r3_04;
                            if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                               (*(int *)(iVar22 + 0x60) == 0)) {
                              func_0x00e97f1c();
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_03;
                              uVar47 = extraout_r3_05;
                            }
                            if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 4)) {
LAB_000beaae:
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_07;
                                uVar47 = extraout_r3_09;
                              }
                              __this_18.m_Normal.z = (float)uVar43;
                              __this_18.m_Normal.y = (float)uVar41;
                              __this_18.m_FaceID = (int)method_02;
                              __this_18.m_Distance = (float)pvVar45;
                              __this_18.m_UV.x = (float)uVar46;
                              __this_18.m_UV.y = (float)uVar48;
                              __this_18.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_18.m_Point.y = 0.0;
                              __this_18.m_Point.x = (float)puVar27;
                              __this_18.m_Normal.x = (float)uVar47;
                              __this_18.m_Point.z = (float)uVar12;
                              UnityEngine.RaycastHit::get_distance(__this_18,pvVar16);
                              uVar12 = extraout_r2_08;
                              uVar47 = extraout_r3_10;
                              if (extraout_r0 < fVar38) {
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_09;
                                  uVar47 = extraout_r3_11;
                                }
                                __this_19.m_Normal.z = (float)uVar43;
                                __this_19.m_Normal.y = (float)uVar41;
                                __this_19.m_FaceID = (int)method_02;
                                __this_19.m_Distance = (float)pvVar45;
                                __this_19.m_UV.x = (float)uVar46;
                                __this_19.m_UV.y = (float)uVar48;
                                __this_19.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_19.m_Point.y = 0.0;
                                __this_19.m_Point.x = (float)puVar27;
                                __this_19.m_Normal.x = (float)uVar47;
                                __this_19.m_Point.z = (float)uVar12;
                                UnityEngine.RaycastHit::get_distance(__this_19,pvVar16);
                                uVar12 = extraout_r2_10;
                                uVar47 = extraout_r3_12;
                                fVar38 = extraout_r0_00;
                              }
                            }
                            else {
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_04;
                                uVar47 = extraout_r3_06;
                              }
                              __this_17.m_Normal.z = (float)uVar43;
                              __this_17.m_Normal.y = (float)uVar41;
                              __this_17.m_FaceID = (int)method_02;
                              __this_17.m_Distance = (float)pvVar45;
                              __this_17.m_UV.x = (float)uVar46;
                              __this_17.m_UV.y = (float)uVar48;
                              __this_17.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_17.m_Point.y = 0.0;
                              __this_17.m_Point.x = (float)puVar27;
                              __this_17.m_Normal.x = (float)uVar47;
                              __this_17.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_17,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) goto LAB_000bf24c;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_05;
                              uVar47 = extraout_r3_07;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                                uVar12 = extraout_r2_06;
                                uVar47 = extraout_r3_08;
                              }
                              if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x10))
                              goto LAB_000beaae;
                            }
                            puVar27 = (ulonglong *)((int)puVar27 + 0x2c);
                            uVar28 = uVar28 + 1;
                          }
                          uVar28 = 0;
                          while( true ) {
                            if ((int)uVar20 <= (int)uVar28) {
                              __this->attacked = false;
                              UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
                              __this->lastAttackTime = extraout_r0_02;
                              Weapon::SetLastAttackTimeShared((Weapon *)__this,(void *)0x0);
                              return;
                            }
                            UnityEngine.Vector3::get_zero(auStack_208,(void *)0x0);
                            uVar12 = extraout_r2_11;
                            uVar47 = extraout_r3_13;
                            if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                              func_0x00e89b48();
                              func_0x00e89944();
                              uVar12 = extraout_r2_12;
                              uVar47 = extraout_r3_14;
                            }
                            __this_05.m_Normal.z = (float)uVar43;
                            __this_05.m_Normal.y = (float)uVar41;
                            __this_05.m_FaceID = (int)method_02;
                            __this_05.m_Distance = (float)pvVar45;
                            __this_05.m_UV.x = (float)uVar46;
                            __this_05.m_UV.y = (float)uVar48;
                            __this_05.m_Collider = (UnityEngine_Collider *)uVar49;
                            __this_05.m_Point.y = 0.0;
                            __this_05.m_Point.x = (float)puVar19;
                            __this_05.m_Normal.x = (float)uVar47;
                            __this_05.m_Point.z = (float)uVar12;
                            UnityEngine.RaycastHit::get_distance(__this_05,pvVar16);
                            if (fVar38 < extraout_r0_01) goto LAB_000beb4c;
                            if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                               (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                              func_0x00e97f1c();
                            }
                            pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                            if ((pGVar13 == (GameApp *)0x0) ||
                               (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                               pGVar23 == (GameMode *)0x0)) break;
                            bVar10 = GameMode::IsVSMode(pGVar23,(void *)0x0);
                            uVar12 = extraout_r2_13;
                            uVar47 = extraout_r3_15;
                            if (bVar10) {
                              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                func_0x00e97f1c();
                              }
                              pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                              if ((pGVar13 == (GameApp *)0x0) ||
                                 (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                 pGVar23 == (GameMode *)0x0)) break;
                              bVar10 = GameMode::IsTeamMode(pGVar23,(void *)0x0);
                              uVar12 = extraout_r2_14;
                              uVar47 = extraout_r3_16;
                              if (!bVar10) goto LAB_000becb0;
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_15;
                                uVar47 = extraout_r3_17;
                              }
                              __this_06.m_Normal.z = (float)uVar43;
                              __this_06.m_Normal.y = (float)uVar41;
                              __this_06.m_FaceID = (int)method_02;
                              __this_06.m_Distance = (float)pvVar45;
                              __this_06.m_UV.x = (float)uVar46;
                              __this_06.m_UV.y = (float)uVar48;
                              __this_06.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_06.m_Point.y = 0.0;
                              __this_06.m_Point.x = (float)puVar19;
                              __this_06.m_Normal.x = (float)uVar47;
                              __this_06.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_06,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              uVar12 = extraout_r2_16;
                              uVar47 = extraout_r3_18;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                                uVar12 = extraout_r2_17;
                                uVar47 = extraout_r3_19;
                              }
                              if (iVar15 != *(int *)(*(int *)(iVar22 + 0x50) + 0x24))
                              goto LAB_000becb0;
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_18;
                                uVar47 = extraout_r3_20;
                              }
                              __this_07.m_Normal.z = (float)uVar43;
                              __this_07.m_Normal.y = (float)uVar41;
                              __this_07.m_FaceID = (int)method_02;
                              __this_07.m_Distance = (float)pvVar45;
                              __this_07.m_UV.x = (float)uVar46;
                              __this_07.m_UV.y = (float)uVar48;
                              __this_07.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_07.m_Point.y = 0.0;
                              __this_07.m_Point.x = (float)puVar19;
                              __this_07.m_Normal.x = (float)uVar47;
                              __this_07.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_07,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              pSVar24 = UnityEngine.Object::get_name
                                                  ((UnityEngine_Object *)pUVar18,(void *)0x0);
                              iVar15 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0);
                              if (__this->gameWorld == (GameWorld *)0x0) break;
                              __this_26 = GameWorld::GetRemotePlayerByUserID
                                                    (__this->gameWorld,iVar15,(void *)0x0);
                              if (__this_26 != (RemotePlayer *)0x0) {
                                bVar10 = Player::IsSameTeam((Player *)__this_26,__this->player,
                                                            (void *)0x0);
                                uVar12 = extraout_r2_19;
                                uVar47 = extraout_r3_21;
                                if (!bVar10) goto LAB_000becb0;
                              }
                            }
                            else {
LAB_000becb0:
                              if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                func_0x00e89b48();
                                func_0x00e89944();
                                uVar12 = extraout_r2_20;
                                uVar47 = extraout_r3_22;
                              }
                              __this_08.m_Normal.z = (float)uVar43;
                              __this_08.m_Normal.y = (float)uVar41;
                              __this_08.m_FaceID = (int)method_02;
                              __this_08.m_Distance = (float)pvVar45;
                              __this_08.m_UV.x = (float)uVar46;
                              __this_08.m_UV.y = (float)uVar48;
                              __this_08.m_Collider = (UnityEngine_Collider *)uVar49;
                              __this_08.m_Point.y = 0.0;
                              __this_08.m_Point.x = (float)puVar19;
                              __this_08.m_Normal.x = (float)uVar47;
                              __this_08.m_Point.z = (float)uVar12;
                              pUVar21 = UnityEngine.RaycastHit::get_collider(__this_08,pvVar16);
                              if ((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                 (pUVar18 = UnityEngine.Component::get_gameObject
                                                      ((UnityEngine_Component *)pUVar21,(void *)0x0)
                                 , pUVar18 == (UnityEngine_GameObject *)0x0)) break;
                              iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                              iVar22 = *(int *)puVar5;
                              if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                 (*(int *)(iVar22 + 0x60) == 0)) {
                                func_0x00e97f1c();
                                iVar22 = *(int *)puVar5;
                              }
                              if ((UnityEngine_Component *)__this->gunfire ==
                                  (UnityEngine_Component *)0x0) break;
                              iVar22 = *(int *)(*(int *)(iVar22 + 0x50) + 0xc);
                              pUVar14 = UnityEngine.Component::get_transform
                                                  ((UnityEngine_Component *)__this->gunfire,
                                                   (void *)0x0);
                              if (iVar15 == iVar22) {
                                uVar12 = extraout_r2_21;
                                uVar20 = extraout_r3_23;
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_22;
                                  uVar20 = extraout_r3_24;
                                }
                                __this_10.m_Normal.z = (float)uVar43;
                                __this_10.m_Normal.y = (float)uVar41;
                                __this_10.m_FaceID = (int)method_02;
                                __this_10.m_Distance = (float)pvVar45;
                                __this_10.m_UV.x = (float)uVar46;
                                __this_10.m_UV.y = (float)uVar48;
                                __this_10.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_10.m_Point.y = 0.0;
                                __this_10.m_Point.x = (float)puVar19;
                                __this_10.m_Normal.x = (float)uVar20;
                                __this_10.m_Point.z = (float)uVar12;
                                pUVar21 = UnityEngine.RaycastHit::get_collider(__this_10,pvVar16);
                                if (((pUVar21 == (UnityEngine_Collider *)0x0) ||
                                    (method_01 = UnityEngine.Component::get_transform
                                                           ((UnityEngine_Component *)pUVar21,
                                                            (void *)0x0),
                                    method_01 == (UnityEngine_Transform *)0x0)) ||
                                   (UVar30 = UnityEngine.Transform::get_position
                                                       ((UnityEngine_Transform *)(auStack_220 + 0xc)
                                                        ,method_01),
                                   pUVar14 == (UnityEngine_Transform *)0x0)) break;
                                uVar43 = 0;
                                uVar41 = uStack_20c;
                                UnityEngine.Transform::InverseTransformPoint
                                          ((UnityEngine_Transform *)auStack_220,UVar30,pUVar14);
                                uVar12 = extraout_r2_23;
                                uVar47 = extraout_r3_25;
                                pvVar29 = (void *)auStack_220._0_4_;
                              }
                              else {
                                uVar20 = extraout_r3_23;
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar20 = extraout_r3_26;
                                }
                                __this_09.m_Normal.z = (float)uVar43;
                                __this_09.m_Normal.y = (float)uVar41;
                                __this_09.m_FaceID = (int)method_02;
                                __this_09.m_Distance = (float)pvVar45;
                                __this_09.m_UV.x = (float)uVar46;
                                __this_09.m_UV.y = (float)uVar48;
                                __this_09.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_09.m_Point.y = (float)puVar19;
                                __this_09.m_Point.x =
                                     (float)&UStack_238.m_UnityRuntimeReferenceData.cachedPtr;
                                __this_09.m_Point.z = (float)(int)((ulonglong)uVar20 << 0x20);
                                __this_09.m_Normal.x =
                                     (float)(int)(((ulonglong)uVar20 << 0x20) >> 0x20);
                                UVar30 = UnityEngine.RaycastHit::get_point(__this_09,pvVar16);
                                if (pUVar14 == (UnityEngine_Transform *)0x0) break;
                                uVar43 = 0;
                                uVar41 = uStack_224;
                                UnityEngine.Transform::InverseTransformPoint
                                          (&UStack_238,UVar30,pUVar14);
                                uVar12 = extraout_r2_24;
                                uVar47 = extraout_r3_27;
                                pvVar29 = UStack_238.klass;
                              }
                              if ((float)pvVar29 < 0.0) {
                                if (*(uint *)((int)pvVar17 + 0xc) <= uVar28) {
                                  func_0x00e89b48();
                                  func_0x00e89944();
                                  uVar12 = extraout_r2_25;
                                  uVar47 = extraout_r3_28;
                                }
                                uStack_8c = *puVar19;
                                fStack_84 = *(float *)(puVar19 + 1);
                                fStack_80 = *(float *)((int)puVar19 + 0xc);
                                uStack_7c = puVar19[2];
                                _fStack_68 = *(undefined8 *)((int)puVar19 + 0x24);
                                fStack_6c = (float)((ulonglong)*(undefined8 *)((int)puVar19 + 0x1c)
                                                   >> 0x20);
                                fStack_74 = (float)puVar19[3];
                                fStack_70 = (float)(puVar19[3] >> 0x20);
                                __this_11.m_Normal.z = (float)uVar43;
                                __this_11.m_Normal.y = (float)uVar41;
                                __this_11.m_FaceID = (int)method_02;
                                __this_11.m_Distance = (float)pvVar45;
                                __this_11.m_UV.x = (float)uVar46;
                                __this_11.m_UV.y = (float)uVar48;
                                __this_11.m_Collider = (UnityEngine_Collider *)uVar49;
                                __this_11.m_Point.y = 0.0;
                                __this_11.m_Point.x = (float)&uStack_8c;
                                __this_11.m_Normal.x = (float)uVar47;
                                __this_11.m_Point.z = (float)uVar12;
                                pUVar21 = UnityEngine.RaycastHit::get_collider(__this_11,pvVar16);
                                bVar10 = UnityEngine.Object::op_Inequality
                                                   ((void *)0x0,(UnityEngine_Object *)pUVar21,
                                                    (UnityEngine_Object *)0x0,(void *)0x0);
                                if (bVar10) {
                                  pOVar26 = __this->sparksObjectPool;
                                  __this_12.m_Normal.z = (float)uVar43;
                                  __this_12.m_Normal.y = (float)uVar41;
                                  __this_12.m_FaceID = (int)method_02;
                                  __this_12.m_Distance = (float)pvVar45;
                                  __this_12.m_UV.x = (float)uVar46;
                                  __this_12.m_UV.y = (float)uVar48;
                                  __this_12.m_Collider = (UnityEngine_Collider *)uVar49;
                                  __this_12.m_Point.y = (float)&uStack_8c;
                                  __this_12.m_Point.x = (float)apvStack_244;
                                  __this_12.m_Point.z =
                                       (float)(int)((ulonglong)extraout_r3_29 << 0x20);
                                  __this_12.m_Normal.x =
                                       (float)(int)(((ulonglong)extraout_r3_29 << 0x20) >> 0x20);
                                  UnityEngine.RaycastHit::get_point(__this_12,pvVar16);
                                  UnityEngine.Vector3::get_one(&uStack_250,(void *)0x0);
                                  UVar35 = UnityEngine.Quaternion::get_identity
                                                     (&pvStack_260,(void *)0x0);
                                  if (pOVar26 == (ObjectPool *)0x0) break;
                                  pvVar16 = (void *)0x0;
                                  lookAtRotation.x = UVar35.w;
                                  lookAtRotation.y = (float)extraout_s4_06;
                                  lookAtRotation.z = extraout_s5_06;
                                  rotation_00.y = (float)extraout_s7_00;
                                  rotation_00.x = (float)extraout_s6_00;
                                  rotation_00.w = (float)extraout_s9_00;
                                  rotation_00.z = (float)extraout_s8_00;
                                  uVar41 = uStack_250;
                                  uVar43 = uStack_24c;
                                  method_02 = pvStack_248;
                                  pvVar45 = pvStack_260;
                                  uVar46 = uStack_25c;
                                  uVar48 = uStack_258;
                                  uVar49 = uStack_254;
                                  ObjectPool::CreateObject
                                            (pOVar26,UVar35._0_12_,lookAtRotation,rotation_00,
                                             apvStack_244[0]);
                                  __this_13.m_Normal.z = (float)uVar43;
                                  __this_13.m_Normal.y = (float)uVar41;
                                  __this_13.m_FaceID = (int)method_02;
                                  __this_13.m_Distance = (float)pvVar45;
                                  __this_13.m_UV.x = (float)uVar46;
                                  __this_13.m_UV.y = (float)uVar48;
                                  __this_13.m_Collider = (UnityEngine_Collider *)uVar49;
                                  __this_13.m_Point.y = 0.0;
                                  __this_13.m_Point.x = (float)&uStack_8c;
                                  __this_13.m_Normal.x = (float)extraout_r3_30;
                                  __this_13.m_Point.z = (float)extraout_r2_26;
                                  pUVar21 = UnityEngine.RaycastHit::get_collider(__this_13,pvVar16);
                                  if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                                     (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                                    func_0x00e97f1c();
                                  }
                                  pUVar18 = Enemy::GetEnemyByCollider
                                                      ((void *)0x0,pUVar21,(void *)0x0);
                                  if ((pUVar18 == (UnityEngine_GameObject *)0x0) ||
                                     (pSVar24 = UnityEngine.Object::get_name
                                                          ((UnityEngine_Object *)pUVar18,(void *)0x0
                                                          ), pSVar24 == (System_String *)0x0))
                                  break;
                                  bVar10 = System.String::StartsWith
                                                     (pSVar24,*(System_String **)puVar7,(void *)0x0)
                                  ;
                                  if (bVar10) {
                                    if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                       (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                    }
                                    pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                    if (pGVar13 == (GameApp *)0x0) break;
                                    __this_27 = GameApp::GetGameWorld(pGVar13,(void *)0x0);
                                    pSVar24 = UnityEngine.Object::get_name
                                                        ((UnityEngine_Object *)pUVar18,(void *)0x0);
                                    if ((__this_27 == (GameWorld *)0x0) ||
                                       (__this_28 = GameWorld::GetEnemyByID
                                                              (__this_27,pSVar24,(void *)0x0),
                                       __this_28 == (Enemy *)0x0)) break;
                                    pEVar25 = Enemy::GetState(__this_28,(void *)0x0);
                                    iVar15 = *(int *)puVar3;
                                    if (((*(byte *)(iVar15 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar15 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar15 = *(int *)puVar3;
                                    }
                                    if (pEVar25 != *(EnemyState **)(*(int *)(iVar15 + 0x50) + 0x14))
                                    {
                                      if (__this_22 == (void *)0x0) break;
                                      func_0x00e97d5c(&pUStack_48,8);
                                      iVar15 = (*(code *)*puStack_44)(pUStack_48,__this_28);
                                      if (iVar15 == 0) {
                                        System.Collections.Generic.HashSet<PenerateHitInfo>::Add
                                                  (__this_22,(PenerateHitInfo *)__this_28,
                                                   *(void **)puVar8);
                                        __this_29 = (DamageProperty *)
                                                    func_0x00e919f4(*(undefined4 *)puVar2);
                                        DamageProperty::_ctor(__this_29,(void *)0x0);
                                        __this_14.m_Direction.z = (float)uVar43;
                                        __this_14.m_Direction.y = (float)uVar41;
                                        __this_14.m_Origin.y = (float)&fStack_60;
                                        __this_14.m_Origin.x = (float)auStack_26c;
                                        __this_14.m_Origin.z =
                                             (float)(int)((ulonglong)extraout_r3_31 << 0x20);
                                        __this_14.m_Direction.x =
                                             (float)(int)(((ulonglong)extraout_r3_31 << 0x20) >>
                                                         0x20);
                                        UVar30 = UnityEngine.Ray::get_direction(__this_14,method_02)
                                        ;
                                        uVar43 = 0x40000000;
                                        method_02 = (void *)0x0;
                                        uVar41 = uStack_264;
                                        auVar36._0_12_ =
                                             UnityEngine.Vector3::op_Multiply
                                                       (&uStack_278,UVar30,d_02,(void *)0x0);
                                        auVar36._12_4_ = extraout_s3_07;
                                        if (__this_29 == (DamageProperty *)0x0) break;
                                        (__this_29->hitForce).z = fStack_270;
                                        (__this_29->hitForce).x = (float)(undefined4)uStack_278;
                                        (__this_29->hitForce).y = (float)uStack_278._4_4_;
                                        auVar37._4_12_ = auVar36._4_12_;
                                        auVar37._0_4_ = __this->damage;
                                        uVar40 = FPToFixed(auVar37._0_8_,0,0,3,0x20);
                                        __this_29->damage = (int)uVar40;
                                        iVar15 = UnityEngine.Random::Range
                                                           ((void *)0x0,0,100,(void *)0x0);
                                        __this_29->criticalAttack = iVar15 < 0x28;
                                        __this_15.m_Normal.z = (float)uVar43;
                                        __this_15.m_Normal.y = (float)uVar41;
                                        __this_15.m_FaceID = (int)method_02;
                                        __this_15.m_Distance = (float)pvVar45;
                                        __this_15.m_UV.x = (float)uVar46;
                                        __this_15.m_UV.y = (float)uVar48;
                                        __this_15.m_Collider = (UnityEngine_Collider *)uVar49;
                                        __this_15.m_Point.y = (float)&uStack_8c;
                                        __this_15.m_Point.x = (float)&uStack_284;
                                        __this_15.m_Point.z =
                                             (float)(int)((ulonglong)extraout_r3_32 << 0x20);
                                        __this_15.m_Normal.x =
                                             (float)(int)(((ulonglong)extraout_r3_32 << 0x20) >>
                                                         0x20);
                                        UnityEngine.RaycastHit::get_point(__this_15,pvVar16);
                                        (__this_29->hitpoint).z = fStack_27c;
                                        (__this_29->hitpoint).x = (float)(undefined4)uStack_284;
                                        (__this_29->hitpoint).y = (float)uStack_284._4_4_;
                                        __this_29->isLocal = true;
                                        __this_29->wType = 5;
                                        Enemy::HitEnemy(__this_28,__this_29,(void *)0x0);
                                      }
                                    }
                                  }
                                  else {
                                    iVar15 = UnityEngine.GameObject::get_layer(pUVar18,(void *)0x0);
                                    iVar22 = *(int *)puVar5;
                                    if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                       (*(int *)(iVar22 + 0x60) == 0)) {
                                      func_0x00e97f1c();
                                      iVar22 = *(int *)puVar5;
                                    }
                                    uVar12 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
                                    if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x24)) {
                                      if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                         (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                      }
                                      pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                      if ((pGVar13 == (GameApp *)0x0) ||
                                         (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                         pGVar23 == (GameMode *)0x0)) break;
                                      bVar10 = GameMode::IsVSMode(pGVar23,(void *)0x0);
                                      if (bVar10) {
                                        fVar39 = __this->damage;
                                        pSVar24 = UnityEngine.Object::get_name
                                                            ((UnityEngine_Object *)pUVar18,
                                                             (void *)0x0);
                                        iVar15 = System.Int32::Parse((void *)0x0,pSVar24,(void *)0x0
                                                                    );
                                        func_0x00e97d5c(&pUStack_48,6,__this);
                                        bVar11 = (*(code *)*puStack_44)(pUStack_48);
                                        unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar39),0,0,3,0x20);
                                        __this_30 = (PlayerHitPlayerRequest *)
                                                    func_0x00e919f4(*(undefined4 *)puVar6);
                                        uVar41 = (uint)bVar11;
                                        uVar43 = 0;
                                        PlayerHitPlayerRequest::_ctor
                                                  (__this_30,(short)unaff_d10,iVar15,false,bVar11,
                                                   (void *)0x0);
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if (pGVar13 == (GameApp *)0x0) break;
                                        __this_31 = GameApp::GetNetworkManager(pGVar13,(void *)0x0);
                                        if (__this_31 == (NetworkManager *)0x0) goto LAB_000bf250;
LAB_000bf20e:
                                        NetworkManager::SendRequest(__this_31,__this_30,(void *)0x0)
                                        ;
                                      }
                                    }
                                    else {
                                      iVar15 = UnityEngine.GameObject::get_layer
                                                         (pUVar18,(void *)0x0);
                                      iVar22 = *(int *)puVar5;
                                      if (((*(byte *)(iVar22 + 0xad) & 1) != 0) &&
                                         (*(int *)(iVar22 + 0x60) == 0)) {
                                        func_0x00e97f1c();
                                        iVar22 = *(int *)puVar5;
                                      }
                                      if (iVar15 == *(int *)(*(int *)(iVar22 + 0x50) + 0x40)) {
                                        if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                           (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                          func_0x00e97f1c();
                                        }
                                        pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                        if ((pGVar13 == (GameApp *)0x0) ||
                                           (pGVar23 = GameApp::GetGameMode(pGVar13,(void *)0x0),
                                           pGVar23 == (GameMode *)0x0)) break;
                                        iVar15 = GameMode::get_ModePlay(pGVar23,(void *)0x0);
                                        if (iVar15 == 9) {
                                          pSVar24 = UnityEngine.Object::get_name
                                                              ((UnityEngine_Object *)pUVar18,
                                                               (void *)0x0);
                                          iVar15 = CMIGift::GetIdByName
                                                             ((void *)0x0,pSVar24,(void *)0x0);
                                          fVar39 = __this->damage;
                                          func_0x00e97d5c(&pUStack_48,6);
                                          bVar11 = (*(code *)*puStack_44)(pUStack_48);
                                          unaff_d10 = FPToFixed(CONCAT44(uVar12,fVar39),0,0,3,0x20);
                                          __this_30 = (PlayerHitPlayerRequest *)
                                                      func_0x00e919f4(*(undefined4 *)puVar9);
                                          uVar41 = (uint)bVar11;
                                          uVar43 = 0;
                                          PlayerHitItemRequest::_ctor
                                                    ((PlayerHitItemRequest *)__this_30,
                                                     (short)unaff_d10,iVar15,false,bVar11,
                                                     (void *)0x0);
                                          if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                                             (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                                            func_0x00e97f1c();
                                          }
                                          pGVar13 = GameApp::GetInstance((void *)0x0,(void *)0x0);
                                          if ((pGVar13 != (GameApp *)0x0) &&
                                             (__this_31 = GameApp::GetNetworkManager
                                                                    (pGVar13,(void *)0x0),
                                             __this_31 != (NetworkManager *)0x0)) goto LAB_000bf20e;
                                          break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
LAB_000beb4c:
                            uVar20 = *(uint *)((int)pvVar17 + 0xc);
                            puVar19 = (ulonglong *)((int)puVar19 + 0x2c);
                            uVar28 = uVar28 + 1;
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
  }
LAB_000bf24c:
  func_0x00e899f0();
LAB_000bf250:
  iVar15 = func_0x00e899f0();
  if (cRam0141ca20 == '\x01') {
    uVar12 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar12 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar12;
    cRam0141ca20 = '\x01';
  }
  *(undefined1 *)(iVar15 + 0x24) = 1;
  *(undefined4 *)(iVar15 + 0x58) = 0x40000000;
  *(undefined4 *)(iVar15 + 0x68) = 0x41800000;
  *(undefined4 *)(iVar15 + 0x74) = 0x42480000;
  __this_32 = (Timer *)func_0x00e919f4(uVar12);
  Timer::_ctor(__this_32,(void *)0x0);
  *(Timer **)(iVar15 + 0x78) = __this_32;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar15);
  return;
}
