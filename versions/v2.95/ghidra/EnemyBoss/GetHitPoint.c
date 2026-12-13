// EnemyBoss - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool EnemyBoss__GetHitPoint (EnemyBoss_o* __this, UnityEngine_Vector3_o* hitPoint, const MethodInfo* method);
// RVA 0x11d408

/* WARNING: Possible PIC construction at 0x001220a6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x001220aa) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyBoss::GetHitPoint(EnemyBoss *__this,UnityEngine_Vector3 *hitPoint,void *method)

{
  UnityEngine_Ray __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Ray ray_00;
  UnityEngine_RaycastHit __this_02;
  UnityEngine_Ray __this_03;
  UnityEngine_Ray ray_01;
  UnityEngine_RaycastHit __this_04;
  UnityEngine_RaycastHit __this_05;
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined8 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_Camera *__this_06;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Camera *__this_07;
  UnityEngine_GUILayer *method_00;
  EnemyBoss *pEVar9;
  int iVar10;
  void *pvVar11;
  LaserCannon *__this_08;
  Player *__this_09;
  PlayerState *pPVar12;
  undefined4 extraout_r0;
  uint uVar13;
  int extraout_r2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  void **ppvVar14;
  EnemyBoss *pEVar15;
  float fVar16;
  float extraout_s2;
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  UnityEngine_Vector3 UVar19;
  undefined8 extraout_var;
  UnityEngine_Vector3 a;
  undefined8 extraout_var_00;
  UnityEngine_Vector3 a_00;
  undefined8 extraout_var_01;
  UnityEngine_Vector3 a_01;
  undefined8 extraout_var_02;
  UnityEngine_Vector3 a_02;
  undefined8 extraout_var_03;
  UnityEngine_Vector3 a_03;
  undefined8 extraout_var_04;
  UnityEngine_Vector3 a_04;
  float x;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float d;
  undefined4 extraout_s3_01;
  float d_00;
  undefined4 extraout_s3_02;
  float d_01;
  undefined4 extraout_s3_03;
  float d_02;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  float d_03;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  float d_04;
  undefined4 extraout_s3_08;
  float d_05;
  undefined4 extraout_s3_09;
  float d_06;
  undefined4 extraout_s3_10;
  float d_07;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  float d_08;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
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
  undefined4 extraout_s4_09;
  undefined4 extraout_s4_10;
  undefined4 extraout_s4_11;
  float z;
  float extraout_s5;
  float extraout_s5_00;
  float extraout_s5_01;
  float extraout_s5_02;
  float extraout_s5_03;
  float extraout_s5_04;
  float extraout_s5_05;
  float extraout_s5_06;
  float extraout_s5_07;
  float extraout_s5_08;
  float extraout_s5_09;
  float extraout_s5_10;
  float extraout_s5_11;
  undefined8 uVar20;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 b_07;
  UnityEngine_Vector3 b_08;
  UnityEngine_Vector3 b_09;
  UnityEngine_Vector3 b_10;
  UnityEngine_Vector3 b_11;
  UnityEngine_Vector3 direction_01;
  undefined1 auStackY_4c0 [128];
  UnityEngine_Collider *pUVar21;
  float fVar22;
  UnityEngine_RaycastHit *pUVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  void *in_stack_fffffbdc;
  undefined8 uStack_404;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 uStack_3f4;
  void *pvStack_3f0;
  undefined1 auStack_3ec [12];
  undefined1 auStack_3e0 [12];
  undefined1 auStack_3d4 [12];
  UnityEngine_Transform UStack_3c8;
  undefined1 auStack_3b0 [4];
  void **ppvStack_3ac;
  undefined4 uStack_3a8;
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [12];
  undefined1 auStack_38c [12];
  undefined1 auStack_380 [12];
  undefined1 auStack_374 [12];
  undefined1 auStack_368 [12];
  undefined1 auStack_35c [12];
  UnityEngine_Transform UStack_350;
  undefined8 uStack_340;
  undefined1 auStack_338 [4];
  void **ppvStack_334;
  undefined4 uStack_330;
  undefined1 auStack_32c [12];
  UnityEngine_Transform UStack_320;
  float fStack_310;
  float fStack_30c;
  UnityEngine_Collider *pUStack_308;
  void *pvStack_304;
  float fStack_300;
  float fStack_2fc;
  UnityEngine_Collider *pUStack_2f8;
  undefined8 uStack_2f4;
  undefined4 uStack_2ec;
  UnityEngine_RaycastHit UStack_2e8;
  undefined4 uStack_2bc;
  float fStack_2b8;
  float fStack_2b4;
  UnityEngine_Collider *pUStack_2b0;
  undefined4 uStack_2ac;
  float fStack_2a8;
  void *pvStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  UnityEngine_Collider *pUStack_298;
  undefined4 uStack_294;
  undefined4 *puStack_290;
  undefined8 uStack_28c;
  undefined1 auStack_284 [4];
  EnemyBoss *pEStack_280;
  undefined *puStack_26c;
  undefined *puStack_268;
  undefined1 **ppuStack_264;
  undefined *puStack_260;
  undefined1 *puStack_25c;
  undefined1 *puStack_1ec;
  undefined4 uStack_1e8;
  float fVar26;
  undefined4 uVar27;
  int *piVar28;
  undefined8 uStack_1b8;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  void *pvStack_1a4;
  undefined1 auStack_1a0 [12];
  undefined1 auStack_194 [12];
  undefined1 auStack_188 [12];
  UnityEngine_Transform UStack_17c;
  undefined1 auStack_164 [12];
  undefined1 auStack_158 [12];
  undefined1 auStack_14c [12];
  undefined1 auStack_140 [12];
  undefined1 auStack_134 [12];
  undefined1 auStack_128 [12];
  undefined1 auStack_11c [12];
  undefined1 auStack_110 [12];
  UnityEngine_Transform UStack_104;
  undefined8 uStack_f4;
  undefined1 auStack_ec [12];
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined8 uStack_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b4;
  undefined1 auStack_b0 [16];
  undefined8 uStack_a0;
  UnityEngine_Camera UStack_98;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  UnityEngine_ReferenceData UStack_70;
  float fStack_68;
  UnityEngine_RaycastHit UStack_64;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  EnemyBoss *pEStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  
  if (cRam0141d18c == '\0') {
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    uVar7 = func_0x00e8e864(0x80000117);
    *(undefined4 *)PTR_DAT_0127ca88 = uVar7;
    cRam0141d18c = '\x01';
  }
  UStack_64.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_64.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_64.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_38 = 0.0;
  uStack_24 = 0.0;
  fStack_28 = 0.0;
  UStack_64.m_Normal.y = 0.0;
  UStack_64.m_Point.x = 0.0;
  UStack_64.m_Normal.z = UStack_64.m_Point.y;
  UStack_64.m_FaceID = (int)UStack_64.m_Point.z;
  UStack_64.m_Distance = UStack_64.m_Normal.x;
  UStack_64.m_UV.x = UStack_64.m_Point.y;
  UStack_64.m_UV.y = UStack_64.m_Point.z;
  UStack_64.m_Collider = (UnityEngine_Collider *)UStack_64.m_Normal.x;
  fStack_34 = UStack_64.m_Point.y;
  fStack_30 = UStack_64.m_Point.z;
  pEStack_2c = (EnemyBoss *)UStack_64.m_Normal.x;
  UnityEngine.Vector3::get_zero(&UStack_70,(void *)0x0);
  hitPoint->z = fStack_68;
  hitPoint->x = (float)UStack_70.instanceID;
  hitPoint->y = (float)UStack_70.cachedPtr;
  __this_06 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
  pEVar9 = __this;
  if (__this_06 != (UnityEngine_Camera *)0x0) {
    pUVar8 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this_06,(void *)0x0);
    __this_07 = UnityEngine.Camera::get_mainCamera((void *)0x0,(void *)0x0);
    if ((__this_07 != (UnityEngine_Camera *)0x0) &&
       (method_00 = UnityEngine.Component::GetComponent<GUILayer>
                              ((UnityEngine_Component *)__this_07,*(void **)PTR_DAT_0127ca88),
       method_00 != (UnityEngine_GUILayer *)0x0)) {
      ThirdPersonStandardCameraScript::get_ReticlePosition
                ((ThirdPersonStandardCameraScript *)auStack_78,method_00);
      pEVar9 = (EnemyBoss *)UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar17._0_8_ =
           ThirdPersonStandardCameraScript::get_ReticlePosition
                     ((ThirdPersonStandardCameraScript *)auStack_80,method_00);
      auVar17._8_4_ = extraout_s2;
      auVar18._4_8_ = auVar17._4_8_;
      auVar18._0_4_ = pvStack_7c;
      uVar20 = FixedToFP(CONCAT44(pEVar9,pEVar9),0,0,0,0x20);
      uStack_88 = 0;
      UStack_98.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      UVar19._0_8_ = FloatVectorSub(uVar20,auVar18._0_8_,2,0x20);
      UVar19.z = extraout_s2;
      uStack_84 = 0;
      UnityEngine.Vector3::_ctor(UVar19,x,y,z,&UStack_98.m_UnityRuntimeReferenceData.cachedPtr);
      UnityEngine.Camera::ScreenToWorldPoint(&UStack_98,UVar19,__this_06);
      if (pUVar8 != (UnityEngine_Transform *)0x0) {
        UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_b0 + 0xc),pUVar8);
        UVar19 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_b0,pUVar8);
        b.y = (float)extraout_s4;
        b.x = (float)extraout_s3;
        b.z = extraout_s5;
        UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_bc,UVar19,b,(void *)0x0);
        __this_00.m_Direction.z = (float)uStack_b8;
        __this_00.m_Direction.y = (float)uStack_bc;
        __this_00.m_Origin.y = (float)auStack_b0._12_4_;
        __this_00.m_Origin.x = (float)&fStack_38;
        __this_00.m_Origin.z = (float)(undefined4)uStack_a0;
        __this_00.m_Direction.x = (float)uStack_a0._4_4_;
        direction.y = (float)b.y;
        direction.x = (float)extraout_s3_00;
        direction.z = b.z;
        UnityEngine.Ray::_ctor(__this_00,UVar19,direction,pvStack_b4);
        fVar16 = UVar19.x;
        piVar28 = (int *)PTR_DAT_0127d378;
        if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
          UStack_64.m_Point.x = 0.0;
        }
        else {
          fVar16 = (float)_memset(&UStack_64,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
        }
        fVar26 = uStack_24;
        fVar22 = fStack_28;
        pEVar9 = pEStack_2c;
        puVar3 = PTR_DAT_0127cc1c;
        iVar10 = *(int *)PTR_DAT_0127cc1c;
        ray.m_Origin.y = fStack_34;
        ray.m_Origin.x = fStack_38;
        ray.m_Origin.z = fStack_30;
        if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
          fVar16 = (float)func_0x00e97f1c();
          iVar10 = *(int *)puVar3;
        }
        pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
        pUVar23 = &UStack_64;
        uVar7 = 0x42c80000;
        uVar27 = 0;
        ray.m_Direction.y = fVar22;
        ray.m_Direction.x = (float)pEVar9;
        ray.m_Direction.z = fVar26;
        pEVar15 = pEVar9;
        bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray,pUVar23,fVar16,0x42c80000,pvVar11);
        if (bVar6) {
          __this_05.m_Normal.z = fVar22;
          __this_05.m_Normal.y = (float)pEVar15;
          __this_05.m_FaceID = (int)fVar26;
          __this_05.m_Distance = (float)pUVar23;
          __this_05.m_UV.x = (float)uVar7;
          __this_05.m_UV.y = (float)pvVar11;
          __this_05.m_Collider = (UnityEngine_Collider *)uVar27;
          __this_05.m_Point.y = (float)&UStack_64;
          __this_05.m_Point.x = (float)&uStack_c8;
          __this_05.m_Point.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
          __this_05.m_Normal.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
          UnityEngine.RaycastHit::get_point(__this_05,piVar28);
LAB_001218e0:
          hitPoint->z = fStack_c0;
          hitPoint->x = (float)(int)uStack_c8;
          hitPoint->y = (float)(int)((ulonglong)uStack_c8 >> 0x20);
          return true;
        }
        if ((__this->player != (Player *)0x0) &&
           (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
           pUVar8 != (UnityEngine_Transform *)0x0)) {
          UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_d4,pUVar8);
          UVar19 = UnityEngine.Vector3::get_up(auStack_e0,(void *)0x0);
          UVar19 = UnityEngine.Vector3::op_Multiply(auStack_ec,UVar19,d,(void *)0x0);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_01;
          b_00.z = extraout_s5_00;
          UnityEngine.Vector3::op_Addition
                    (&UStack_104.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_00,(void *)0x0);
          if ((__this->bipObject != (UnityEngine_GameObject *)0x0) &&
             (pUVar8 = UnityEngine.GameObject::get_transform(__this->bipObject,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UnityEngine.Transform::get_position(&UStack_104,pUVar8);
            UVar19 = UnityEngine.Vector3::get_up(auStack_110,(void *)0x0);
            pEVar9 = (EnemyBoss *)0xbf800000;
            a.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a.y = (float)(int)extraout_var;
            a.z = (float)(int)((ulonglong)extraout_var >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_11c,a,d_00,(void *)0x0);
            b_01.y = (float)extraout_s4_01;
            b_01.x = (float)extraout_s3_02;
            b_01.z = extraout_s5_01;
            UnityEngine.Vector3::op_Addition(auStack_128,UVar19,b_01,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_right(auStack_134,(void *)0x0);
            a_00.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a_00.y = (float)(int)extraout_var_00;
            a_00.z = (float)(int)((ulonglong)extraout_var_00 >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_140,a_00,d_01,(void *)0x0);
            b_02.y = (float)extraout_s4_02;
            b_02.x = (float)extraout_s3_03;
            b_02.z = extraout_s5_02;
            UnityEngine.Vector3::op_Addition(auStack_14c,UVar19,b_02,(void *)0x0);
            UVar19 = UnityEngine.Vector3::get_forward(auStack_158,(void *)0x0);
            a_01.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
            a_01.y = (float)(int)extraout_var_01;
            a_01.z = (float)(int)((ulonglong)extraout_var_01 >> 0x20);
            UVar19 = UnityEngine.Vector3::op_Multiply(auStack_164,a_01,d_02,(void *)0x0);
            b_03.y = (float)extraout_s4_03;
            b_03.x = (float)extraout_s3_04;
            b_03.z = extraout_s5_03;
            UnityEngine.Vector3::op_Addition
                      (&UStack_17c.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_03,(void *)0x0);
            if ((__this->player != (Player *)0x0) &&
               (pUVar8 = Player::GetTransform(__this->player,(void *)0x0),
               pUVar8 != (UnityEngine_Transform *)0x0)) {
              UVar19 = UnityEngine.Transform::get_position(&UStack_17c,pUVar8);
              b_04.y = (float)extraout_s4_04;
              b_04.x = (float)extraout_s3_05;
              b_04.z = extraout_s5_04;
              UnityEngine.Vector3::op_Subtraction(auStack_188,UVar19,b_04,(void *)0x0);
              UVar19 = UnityEngine.Vector3::get_up(auStack_194,(void *)0x0);
              UVar19 = UnityEngine.Vector3::op_Multiply(auStack_1a0,UVar19,d_03,(void *)0x0);
              b_05.y = (float)extraout_s4_05;
              b_05.x = (float)extraout_s3_06;
              b_05.z = extraout_s5_05;
              UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_1ac,UVar19,b_05,(void *)0x0);
              __this_03.m_Direction.z = (float)uStack_1a8;
              __this_03.m_Direction.y = (float)uStack_1ac;
              __this_03.m_Origin.y = (float)UStack_104.m_UnityRuntimeReferenceData.cachedPtr;
              __this_03.m_Origin.x = (float)&fStack_38;
              __this_03.m_Origin.z = (float)(undefined4)uStack_f4;
              __this_03.m_Direction.x = (float)uStack_f4._4_4_;
              direction_00.y = (float)b_05.y;
              direction_00.x = (float)extraout_s3_07;
              direction_00.z = b_05.z;
              UnityEngine.Ray::_ctor(__this_03,UVar19,direction_00,pvStack_1a4);
              fVar16 = UVar19.x;
              if ((*(byte *)(*piVar28 + 0xac) & 1) == 0) {
                UStack_64.m_Point.x = 0.0;
              }
              else {
                fVar16 = (float)_memset(&UStack_64,0,*(int *)(*piVar28 + 0x78) + -8);
              }
              fVar26 = uStack_24;
              fVar22 = fStack_28;
              pEVar9 = pEStack_2c;
              iVar10 = *(int *)puVar3;
              ray_01.m_Origin.y = fStack_34;
              ray_01.m_Origin.x = fStack_38;
              ray_01.m_Origin.z = fStack_30;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                fVar16 = (float)func_0x00e97f1c();
                iVar10 = *(int *)puVar3;
              }
              pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
              pUVar23 = &UStack_64;
              uVar7 = 0x42c80000;
              uVar27 = 0;
              ray_01.m_Direction.y = fVar22;
              ray_01.m_Direction.x = (float)pEVar9;
              ray_01.m_Direction.z = fVar26;
              bVar6 = UnityEngine.Physics::Raycast
                                ((void *)0x0,ray_01,pUVar23,fVar16,0x42c80000,pvVar11);
              if (!bVar6) {
                return false;
              }
              __this_04.m_Normal.z = fVar22;
              __this_04.m_Normal.y = (float)pEVar9;
              __this_04.m_FaceID = (int)fVar26;
              __this_04.m_Distance = (float)pUVar23;
              __this_04.m_UV.x = (float)uVar7;
              __this_04.m_UV.y = (float)pvVar11;
              __this_04.m_Collider = (UnityEngine_Collider *)uVar27;
              __this_04.m_Point.y = (float)&UStack_64;
              __this_04.m_Point.x = (float)&uStack_1b8;
              __this_04.m_Point.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
              __this_04.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
              UnityEngine.RaycastHit::get_point(__this_04,piVar28);
              fStack_c0 = fStack_1b0;
              uStack_c8 = uStack_1b8;
              goto LAB_001218e0;
            }
          }
        }
      }
    }
  }
  uStack_28c = func_0x00e899f0();
  cVar4 = cRam0141d190;
  uStack_1e8 = 0x1218f9;
  ppuStack_264 = &puStack_1ec;
  puStack_25c = auStackY_4c0 + 0x80;
  puStack_26c = PTR____gxx_personality_sj0_0127c070;
  puStack_268 = &UNK_01259ec4;
  puStack_260 = &UNK_00121c9f;
  puStack_1ec = auStack_78 + 0x70;
  __Unwind_SjLj_Register(auStack_284);
  if (cVar4 == '\0') {
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd7);
    *(undefined4 *)PTR_DAT_0127cc68 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xf3);
    *(undefined4 *)PTR_DAT_0127cb6c = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xe2);
    *(undefined4 *)PTR_DAT_0127caf4 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xa6);
    *(undefined4 *)PTR_DAT_0127d378 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e7f8(0xd5);
    *(undefined4 *)PTR_DAT_0127cc1c = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010e);
    *(undefined4 *)PTR_DAT_0127cb74 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x8000010f);
    *(undefined4 *)PTR_DAT_0127cae0 = uVar7;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = func_0x00e8e864(0x80000110);
    *(undefined4 *)PTR_DAT_0127cacc = uVar7;
    cRam0141d190 = '\x01';
  }
  UStack_2e8.m_Point.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_2e8.m_Point.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_2e8.m_Normal.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar14 = &pvStack_2a4;
  uVar7 = 0xffffffff;
  uStack_2bc = 0;
  fStack_2a8 = 0.0;
  uStack_2ac = 0;
  pvStack_2a4 = (void *)0x0;
  UStack_2e8.m_Normal.y = 0.0;
  UStack_2e8.m_Point.x = 0.0;
  pEStack_280 = (EnemyBoss *)0xffffffff;
  UStack_2e8.m_Normal.z = UStack_2e8.m_Point.y;
  UStack_2e8.m_FaceID = (int)UStack_2e8.m_Point.z;
  UStack_2e8.m_Distance = UStack_2e8.m_Normal.x;
  UStack_2e8.m_UV.x = UStack_2e8.m_Point.y;
  UStack_2e8.m_UV.y = UStack_2e8.m_Point.z;
  UStack_2e8.m_Collider = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  fStack_2b8 = UStack_2e8.m_Point.y;
  fStack_2b4 = UStack_2e8.m_Point.z;
  pUStack_2b0 = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  fStack_2a0 = UStack_2e8.m_Point.y;
  fStack_29c = UStack_2e8.m_Point.z;
  pUStack_298 = (UnityEngine_Collider *)UStack_2e8.m_Normal.x;
  UnityEngine.Vector3::get_zero(&uStack_2f4,(void *)0x0);
  *(undefined4 *)(uStack_28c._4_4_ + 1) = uStack_2ec;
  *uStack_28c._4_4_ = uStack_2f4;
  if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) {
LAB_00122092:
    pEStack_280 = (EnemyBoss *)uVar7;
    func_0x00e899f0();
  }
  else {
    pEStack_280 = (EnemyBoss *)0xffffffff;
    uVar7 = 0;
    bVar6 = Player::InPlayingState(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    if (!bVar6) goto LAB_00121b9a;
    if (*(GameWorld **)((int)uStack_28c + 0x4c) == (GameWorld *)0x0) goto LAB_00122088;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    iVar10 = GameWorld::GetPlayingPlayerCount(*(GameWorld **)((int)uStack_28c + 0x4c),(void *)0x0);
    if (iVar10 < 2) {
LAB_00121b7c:
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d5c(&uStack_294,0x29,(int)uStack_28c);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      uVar7 = (*(code *)*puStack_290)(uStack_294,uStack_28c._4_4_);
      goto LAB_00121b9a;
    }
    if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) {
LAB_00122088:
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e899f0();
      goto LAB_00122092;
    }
    pEStack_280 = (EnemyBoss *)0xffffffff;
    pEVar9 = (EnemyBoss *)Player::get_State(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    puVar3 = PTR_DAT_0127cc68;
    iVar10 = *(int *)PTR_DAT_0127cc68;
    if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97f1c();
      iVar10 = *(int *)puVar3;
    }
    pEVar15 = *(EnemyBoss **)(*(int *)(iVar10 + 0x50) + 0xc);
    if (*(Player **)((int)uStack_28c + 0x50) == (Player *)0x0) goto LAB_00122088;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    __this_08 = (LaserCannon *)Player::GetWeapon(*(Player **)((int)uStack_28c + 0x50),(void *)0x0);
    if (__this_08 == (LaserCannon *)0x0) {
LAB_00121b5e:
      if (pEVar9 == pEVar15) goto LAB_00121b7c;
    }
    else {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d5c(&uStack_294,6,__this_08);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      iVar10 = (*(code *)*puStack_290)(uStack_294);
      if (iVar10 != 8) goto LAB_00121b5e;
      uVar13 = (uint)*(byte *)(*(int *)PTR_DAT_0127cb6c + 0xa8);
      if ((*(byte *)((int)__this_08->klass + 0xa8) < uVar13) ||
         (*(int *)(*(int *)((int)__this_08->klass + 0x58) + uVar13 * 4 + -4) !=
          *(int *)PTR_DAT_0127cb6c)) goto LAB_00121b5e;
      pEStack_280 = (EnemyBoss *)0xffffffff;
      bVar6 = LaserCannon::get_IsOverHeat(__this_08,(void *)0x0);
      if ((pEVar9 == pEVar15) && (!bVar6)) goto LAB_00121b7c;
    }
    uVar7 = 0xffffffff;
    if (*(GameWorld **)((int)uStack_28c + 0x4c) == (GameWorld *)0x0) goto LAB_00122088;
    uVar7 = 0xffffffff;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    pvVar11 = GameWorld::GetRemotePlayers(*(GameWorld **)((int)uStack_28c + 0x4c),(void *)0x0);
    if (pvVar11 == (void *)0x0) goto LAB_00122092;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&pvStack_304,pvVar11);
    puVar2 = PTR_DAT_0127cae0;
    puVar1 = PTR_DAT_0127cacc;
    pvStack_2a4 = pvStack_304;
    fStack_2a0 = fStack_300;
    fStack_29c = fStack_2fc;
    pUStack_298 = pUStack_2f8;
    do {
      do {
        pEStack_280 = (EnemyBoss *)0x5;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&pvStack_2a4,*(void **)puVar1);
        if (!bVar6) {
          __this_09 = (Player *)0x0;
          goto LAB_00121cd6;
        }
        pEStack_280 = (EnemyBoss *)0x6;
        __this_09 = (Player *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&pvStack_2a4,*(void **)puVar2);
        if (__this_09 == (Player *)0x0) {
          pEStack_280 = (EnemyBoss *)0x1;
          __this_09 = (Player *)func_0x00e899f0();
        }
        pEStack_280 = (EnemyBoss *)0x2;
        bVar6 = Player::InPlayingState(__this_09,(void *)0x0);
      } while (!bVar6);
      pEStack_280 = (EnemyBoss *)0x3;
      pPVar12 = Player::get_State(__this_09,(void *)0x0);
      iVar10 = *(int *)puVar3;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        pEStack_280 = (EnemyBoss *)0x4;
        func_0x00e97f1c();
        iVar10 = *(int *)puVar3;
      }
    } while (pPVar12 != *(PlayerState **)(*(int *)(iVar10 + 0x50) + 0xc));
LAB_00121cd6:
    pEVar9 = (EnemyBoss *)0x0;
    ppvVar14 = (void **)0xffffffff;
    UStack_320.m_UnityRuntimeReferenceData.cachedPtr = pvStack_2a4;
    fStack_310 = fStack_2a0;
    fStack_30c = fStack_29c;
    pUStack_308 = pUStack_298;
    pEStack_280 = (EnemyBoss *)0xffffffff;
    iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127caf4);
    if (iVar10 != 0) {
      pEStack_280 = (EnemyBoss *)0xffffffff;
      func_0x00e97d9c(&uStack_294,0,*(undefined4 *)PTR_DAT_0127c314);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      (*(code *)*puStack_290)(uStack_294);
      if (__this_09 == (Player *)0x0) {
        uVar7 = 0;
LAB_00121b9a:
        __Unwind_SjLj_Unregister(auStack_284);
        return SUB41(uVar7,0);
      }
      pEStack_280 = (EnemyBoss *)0xffffffff;
      pEVar9 = (EnemyBoss *)0x0;
      pUVar8 = Player::GetTransform(__this_09,(void *)0x0);
      if (pUVar8 == (UnityEngine_Transform *)0x0) {
        pEStack_280 = (EnemyBoss *)0xffffffff;
        func_0x00e899f0();
LAB_001220bc:
        pEStack_280 = pEVar15;
        pEVar9 = (EnemyBoss *)func_0x00e899f0();
        *(short *)(extraout_r2 + 0x2c) = (short)pEVar9;
        goto SUB_001220cc;
      }
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UnityEngine.Transform::get_position(&UStack_320,pUVar8);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UVar19 = UnityEngine.Vector3::get_up(auStack_32c,(void *)0x0);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      UVar19 = UnityEngine.Vector3::op_Multiply(auStack_338,UVar19,d_04,(void *)0x0);
      pEStack_280 = (EnemyBoss *)0xffffffff;
      b_06.y = (float)extraout_s4_06;
      b_06.x = (float)extraout_s3_08;
      b_06.z = extraout_s5_06;
      UnityEngine.Vector3::op_Addition
                (&UStack_350.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_06,(void *)0x0);
      uVar7 = uStack_330;
      ppvVar14 = ppvStack_334;
      if (*(UnityEngine_GameObject **)((int)uStack_28c + 0x204) != (UnityEngine_GameObject *)0x0) {
        pEVar15 = (EnemyBoss *)0xffffffff;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        pUVar8 = UnityEngine.GameObject::get_transform
                           (*(UnityEngine_GameObject **)((int)uStack_28c + 0x204),(void *)0x0);
        if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_001220bc;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UnityEngine.Transform::get_position(&UStack_350,pUVar8);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_up(auStack_35c,(void *)0x0);
        pEVar9 = (EnemyBoss *)0xbf800000;
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_02.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_02.y = (float)(int)extraout_var_02;
        a_02.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_368,a_02,d_05,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_07.y = (float)extraout_s4_07;
        b_07.x = (float)extraout_s3_09;
        b_07.z = extraout_s5_07;
        UnityEngine.Vector3::op_Addition(auStack_374,UVar19,b_07,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_right(auStack_380,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_03.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_03.y = (float)(int)extraout_var_03;
        a_03.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_38c,a_03,d_06,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_08.y = (float)extraout_s4_08;
        b_08.x = (float)extraout_s3_10;
        b_08.z = extraout_s5_08;
        UnityEngine.Vector3::op_Addition(auStack_398,UVar19,b_08,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::get_forward(auStack_3a4,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        a_04.x = UnityEngine.Random::Range((void *)0x0,UVar19.x,UVar19.y,(void *)0xbf800000);
        a_04.y = (float)(int)extraout_var_04;
        a_04.z = (float)(int)((ulonglong)extraout_var_04 >> 0x20);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        UVar19 = UnityEngine.Vector3::op_Multiply(auStack_3b0,a_04,d_07,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        b_09.y = (float)extraout_s4_09;
        b_09.x = (float)extraout_s3_11;
        b_09.z = extraout_s5_09;
        UnityEngine.Vector3::op_Addition
                  (&UStack_3c8.m_UnityRuntimeReferenceData.cachedPtr,UVar19,b_09,(void *)0x0);
        pEStack_280 = (EnemyBoss *)0xffffffff;
        pUVar8 = Player::GetTransform(__this_09,(void *)0x0);
        uVar7 = uStack_3a8;
        ppvVar14 = ppvStack_3ac;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Transform::get_position(&UStack_3c8,pUVar8);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          b_10.y = (float)extraout_s4_10;
          b_10.x = (float)extraout_s3_12;
          b_10.z = extraout_s5_10;
          UnityEngine.Vector3::op_Subtraction(auStack_3d4,UVar19,b_10,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Vector3::get_up(auStack_3e0,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          UVar19 = UnityEngine.Vector3::op_Multiply(auStack_3ec,UVar19,d_08,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          b_11.y = (float)extraout_s4_11;
          b_11.x = (float)extraout_s3_13;
          b_11.z = extraout_s5_11;
          UVar19 = UnityEngine.Vector3::op_Subtraction(&uStack_3f8,UVar19,b_11,(void *)0x0);
          pEStack_280 = (EnemyBoss *)0xffffffff;
          __this_01.m_Direction.z = (float)uStack_3f4;
          __this_01.m_Direction.y = (float)uStack_3f8;
          __this_01.m_Origin.y = (float)UStack_350.m_UnityRuntimeReferenceData.cachedPtr;
          __this_01.m_Origin.x = (float)&uStack_2bc;
          __this_01.m_Origin.z = (float)(undefined4)uStack_340;
          __this_01.m_Direction.x = (float)uStack_340._4_4_;
          direction_01.y = (float)b_11.y;
          direction_01.x = (float)extraout_s3_14;
          direction_01.z = b_11.z;
          UnityEngine.Ray::_ctor(__this_01,UVar19,direction_01,pvStack_3f0);
          fVar16 = UVar19.x;
          if ((*(byte *)(*(int *)PTR_DAT_0127d378 + 0xac) & 1) == 0) {
            UStack_2e8.m_Point.x = 0.0;
          }
          else {
            fVar16 = (float)_memset(&UStack_2e8,0,*(int *)(*(int *)PTR_DAT_0127d378 + 0x78) + -8);
          }
          fVar22 = fStack_2a8;
          uVar27 = uStack_2ac;
          pUVar21 = pUStack_2b0;
          puVar3 = PTR_DAT_0127cc1c;
          iVar10 = *(int *)PTR_DAT_0127cc1c;
          ray_00.m_Origin.y = fStack_2b8;
          ray_00.m_Origin.x = (float)uStack_2bc;
          ray_00.m_Origin.z = fStack_2b4;
          if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
            pEStack_280 = (EnemyBoss *)0xffffffff;
            fVar16 = (float)func_0x00e97f1c();
            iVar10 = *(int *)puVar3;
          }
          uVar7 = 0;
          pEStack_280 = (EnemyBoss *)0xffffffff;
          pvVar11 = (void *)(1 << (*(uint *)(*(int *)(iVar10 + 0x50) + 0xc) & 0x1f));
          pUVar23 = &UStack_2e8;
          uVar24 = 0x42c80000;
          uVar25 = 0;
          ray_00.m_Direction.y = (float)uVar27;
          ray_00.m_Direction.x = (float)pUVar21;
          ray_00.m_Direction.z = fVar22;
          bVar6 = UnityEngine.Physics::Raycast((void *)0x0,ray_00,pUVar23,fVar16,0x42c80000,pvVar11)
          ;
          puVar5 = uStack_28c._4_4_;
          if (bVar6) {
            pEStack_280 = (EnemyBoss *)0xffffffff;
            __this_02.m_Normal.z = (float)uVar27;
            __this_02.m_Normal.y = (float)pUVar21;
            __this_02.m_FaceID = (int)fVar22;
            __this_02.m_Distance = (float)pUVar23;
            __this_02.m_UV.x = (float)uVar24;
            __this_02.m_UV.y = (float)pvVar11;
            __this_02.m_Collider = (UnityEngine_Collider *)uVar25;
            __this_02.m_Point.y = (float)&UStack_2e8;
            __this_02.m_Point.x = (float)&uStack_404;
            __this_02.m_Point.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
            __this_02.m_Normal.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
            UnityEngine.RaycastHit::get_point(__this_02,in_stack_fffffbdc);
            *(undefined4 *)(puVar5 + 1) = uStack_3fc;
            *puVar5 = uStack_404;
            uVar7 = 1;
          }
          goto LAB_00121b9a;
        }
      }
      goto LAB_00122088;
    }
  }
  pEStack_280 = (EnemyBoss *)ppvVar14;
  func_0x00e899f0();
  pEStack_280 = (EnemyBoss *)0xffffffff;
SUB_001220cc:
  iVar10 = func_0x00e89944(pEVar9);
  UnityEngine.Time::get_time((void *)0x0,(void *)0x0);
  *(undefined4 *)(iVar10 + 0x260) = extraout_r0;
  return SUB41(extraout_r0,0);
}
