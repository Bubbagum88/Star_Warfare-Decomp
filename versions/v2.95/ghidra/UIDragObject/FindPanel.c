// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragObject__FindPanel (UIDragObject_o* __this, const MethodInfo* method);
// RVA 0x2e4cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::FindPanel(UIDragObject *__this,void *method)

{
  bool bVar1;
  UnityEngine_Vector3 *method_00;
  UnityEngine_RaycastHit __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Matrix4x4 __this_08;
  UnityEngine_Bounds __this_09;
  UnityEngine_Bounds __this_10;
  UnityEngine_Vector3 inNormal;
  float fVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  UnityEngine_Transform *pUVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  UnityEngine_GUILayer *pUVar9;
  int iVar10;
  UnityEngine_Component *pUVar11;
  int *piVar12;
  void *pvVar13;
  UIDragObject *pUVar14;
  uint extraout_r0;
  float fVar15;
  float extraout_r0_00;
  float extraout_r0_01;
  void *method_01;
  int iVar16;
  void *method_02;
  undefined *puVar17;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  UnityEngine_Vector3 *extraout_r1_01;
  void *method_03;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *velocity_00;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *__this_11;
  void *extraout_r2_01;
  void *extraout_r2_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint uVar18;
  UnityEngine_Component *__this_12;
  uint extraout_r3_02;
  UIWidget *__this_13;
  undefined1 *puVar19;
  UIPanel *pUVar20;
  UnityEngine_Component *pUVar21;
  UnityEngine_Camera *__this_14;
  UnityEngine_Transform *pUVar22;
  char *pcVar23;
  float *pfVar24;
  UnityEngine_Bounds *targetBounds;
  UnityEngine_Bounds *pUVar25;
  UnityEngine_Bounds *pUVar26;
  float fVar27;
  void **ppvVar28;
  char cVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar30;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector2 v;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_15;
  undefined1 extraout_var [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_00;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float x_01;
  undefined1 auVar38 [16];
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar39 [16];
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar40 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar41 [16];
  float extraout_s3_11;
  UnityEngine_Plane __this_16;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_14;
  undefined1 auVar44 [16];
  undefined4 extraout_s3_15;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 extraout_var_05 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 extraout_s3_22;
  float deltaTime;
  undefined1 extraout_var_06 [12];
  undefined1 auVar52 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined4 extraout_s3_23;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float y;
  float y_00;
  float y_01;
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
  undefined4 extraout_s4_12;
  undefined4 extraout_s4_13;
  undefined4 extraout_s4_14;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  float z;
  float z_00;
  float z_01;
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
  float extraout_s5_12;
  float extraout_s5_13;
  float extraout_s5_14;
  float extraout_s6;
  float extraout_s6_00;
  float t;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined8 unaff_d11;
  undefined8 uVar58;
  undefined8 uVar59;
  UnityEngine_Vector3 rhs;
  UnityEngine_Vector3 rhs_00;
  UnityEngine_Vector3 rhs_01;
  UnityEngine_Vector3 rhs_02;
  UnityEngine_Vector3 rhs_03;
  UnityEngine_Vector3 rhs_04;
  UnityEngine_Vector3 rhs_05;
  UnityEngine_Vector3 rhs_06;
  UnityEngine_Vector3 size;
  UnityEngine_Vector3 size_00;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 scale;
  UnityEngine_Vector3 b_00;
  UnityEngine_Vector3 to;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  UnityEngine_Vector3 b_03;
  UnityEngine_Vector3 b_04;
  UnityEngine_Vector3 b_05;
  UnityEngine_Vector3 b_06;
  UnityEngine_Vector3 inPoint;
  undefined1 auStackY_504 [116];
  undefined8 uStackY_490;
  UnityEngine_Bounds *pUStackY_488;
  UnityEngine_Bounds *pUStackY_484;
  UnityEngine_Bounds *pUStackY_480;
  undefined1 *puStackY_47c;
  UnityEngine_Transform *pUStackY_478;
  float *pfStackY_474;
  int ****ppppiStackY_470;
  void *pvStackY_46c;
  float *method_04;
  void *apvStack_448 [3];
  undefined1 auStack_43c [12];
  UnityEngine_ReferenceData UStack_430;
  float fStack_428;
  undefined4 uStack_424;
  undefined8 uStack_420;
  uint uStack_418;
  UnityEngine_Transform *pUStack_414;
  float *pfStack_410;
  UnityEngine_Transform UStack_40c;
  void *apvStack_3f4 [3];
  undefined1 auStack_3e8 [24];
  UnityEngine_ReferenceData UStack_3d0;
  float fStack_3c8;
  undefined1 auStack_3c4 [12];
  undefined1 auStack_3b8 [12];
  undefined1 auStack_3ac [20];
  UnityEngine_Transform *pUStack_398;
  UnityEngine_Transform UStack_394;
  float *pfStack_384;
  UnityEngine_Bounds *pUStack_380;
  UnityEngine_Ray UStack_37c;
  void *apvStack_364 [3];
  UnityEngine_Transform UStack_358;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined8 uStack_338;
  UnityEngine_Bounds *pUStack_330;
  UnityEngine_Bounds *pUStack_32c;
  UnityEngine_Bounds *pUStack_328;
  undefined1 *puStack_324;
  UnityEngine_Component *pUStack_320;
  int *piStack_31c;
  int ***pppiStack_318;
  undefined4 uStack_314;
  int *in_stack_fffffcf8;
  undefined4 in_stack_fffffcfc;
  undefined4 in_stack_fffffd00;
  undefined4 uVar60;
  undefined4 in_stack_fffffd04;
  int *piVar61;
  UnityEngine_Transform *in_stack_fffffd18;
  undefined4 in_stack_fffffd1c;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  void *pvStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [8];
  undefined4 uStack_2b8;
  UnityEngine_Vector3 UStack_2b4;
  UnityEngine_Transform UStack_2a8;
  undefined4 uStack_294;
  undefined1 auStack_290 [8];
  undefined4 uStack_288;
  UnityEngine_Vector3 UStack_284;
  UnityEngine_Transform UStack_278;
  undefined4 uStack_264;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  UnityEngine_Vector3 UStack_254;
  UnityEngine_Transform UStack_248;
  undefined4 uStack_234;
  undefined1 auStack_230 [8];
  undefined4 uStack_228;
  UnityEngine_Vector3 UStack_224;
  UnityEngine_Transform UStack_218;
  undefined4 uStack_208;
  undefined1 auStack_204 [20];
  UnityEngine_Texture *pUStack_1f0;
  UnityEngine_Color UStack_1ec;
  float fStack_1dc;
  float fStack_1d8;
  UnityEngine_Vector3 UStack_1d4;
  float fStack_1c8;
  UnityEngine_Vector3 UStack_1c4;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  void *pvStack_1ac;
  float afStack_1a8 [3];
  undefined8 uStack_19c;
  undefined8 uStack_194;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined1 auStack_184 [20];
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  UnityEngine_Bounds UStack_148;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int *piStack_128;
  undefined4 uStack_124;
  int **ppiStack_cc;
  undefined4 uStack_c8;
  void *in_stack_ffffff3c;
  undefined4 in_stack_ffffff40;
  undefined4 in_stack_ffffff44;
  undefined4 in_stack_ffffff48;
  undefined4 in_stack_ffffff4c;
  undefined4 in_stack_ffffff50;
  undefined4 in_stack_ffffff54;
  float fVar62;
  void *in_stack_ffffff58;
  undefined1 auStack_a2 [6];
  undefined1 auStack_9c [12];
  undefined1 auStack_90 [12];
  UnityEngine_Transform UStack_84;
  UnityEngine_Transform UStack_74;
  undefined8 uStack_64;
  float fStack_5c;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Bounds UStack_4c;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141be64 == '\0') {
    uVar5 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar5;
    cRam0141be64 = '\x01';
  }
  pUVar20 = (UIPanel *)0x0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
      pUVar6 = UnityEngine.Component::get_transform
                         ((UnityEngine_Component *)__this->target,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c824 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c824 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar20 = UIPanel::Find((void *)0x0,pUVar6,false,(void *)0x0);
      goto LAB_00032546;
    }
  }
  else {
LAB_00032546:
    if (__this != (UIDragObject *)0x0) {
      __this->mPanel = pUVar20;
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        __this->restrictWithinPanel = false;
      }
      return;
    }
  }
  auVar54._0_8_ = func_0x00e899f0();
  pUVar14 = (UIDragObject *)auVar54._0_8_;
  iStack_18 = 0x32567;
  piStack_1c = (int *)(auStack_90 + 0x88);
  if (cRam0141be68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141be68 = '\x01';
  }
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar14,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar14,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7d4;
  pvVar13 = extraout_r2;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    pvVar13 = extraout_r2_00;
  }
  bVar4 = NGUITools::GetActive(pvVar8,pUVar7,pvVar13);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar14->mPressed = SUB81((ulonglong)auVar54._0_8_ >> 0x20,0);
  if ((int)((ulonglong)auVar54._0_8_ >> 0x20) == 1) {
    if ((pUVar14->restrictWithinPanel != false) &&
       (bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14->mPanel,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
      FindPanel(pUVar14,method_01);
    }
    if (pUVar14->restrictWithinPanel != false) {
      if (pUVar14->mPanel == (UIPanel *)0x0) goto LAB_00032806;
      pUVar6 = UIPanel::get_cachedTransform(pUVar14->mPanel,(void *)0x0);
      NGUIMath::CalculateRelativeWidgetBounds
                (&UStack_4c,pUVar6,pUVar6,pUVar14->target,in_stack_ffffff3c);
      (pUVar14->mBounds).m_Center.x = UStack_4c.m_Center.x;
      (pUVar14->mBounds).m_Center.y = UStack_4c.m_Center.y;
      (pUVar14->mBounds).m_Center.z = UStack_4c.m_Center.z;
      (pUVar14->mBounds).m_Extents.x = UStack_4c.m_Extents.x;
      (pUVar14->mBounds).m_Extents.y = UStack_4c.m_Extents.y;
      (pUVar14->mBounds).m_Extents.z = UStack_4c.m_Extents.z;
    }
    UnityEngine.Vector3::get_zero(&uStack_58,(void *)0x0);
    (pUVar14->mMomentum).z = fStack_50;
    (pUVar14->mMomentum).x = (float)(undefined4)uStack_58;
    (pUVar14->mMomentum).y = (float)uStack_58._4_4_;
    pUVar14->mScroll = 0.0;
    if ((UnityEngine_Component *)pUVar14->target != (UnityEngine_Component *)0x0) {
      pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar14->target,*(void **)PTR_DAT_0127c670);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      uVar18 = extraout_r3;
      if (bVar4) {
        if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_00032806;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
        uVar18 = extraout_r3_00;
      }
      puVar17 = PTR_DAT_0127c7fc;
      iVar10 = *(int *)PTR_DAT_0127c7fc;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar17;
        uVar18 = extraout_r3_01;
      }
      __this_00.m_Normal.z = (float)in_stack_ffffff40;
      __this_00.m_Normal.y = (float)in_stack_ffffff3c;
      __this_00.m_FaceID = in_stack_ffffff44;
      __this_00.m_Distance = (float)in_stack_ffffff48;
      __this_00.m_UV.x = (float)in_stack_ffffff4c;
      __this_00.m_UV.y = (float)in_stack_ffffff50;
      __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffff54;
      __this_00.m_Point.y = (float)(*(int *)(iVar10 + 0x50) + 0x10);
      __this_00.m_Point.x = (float)&uStack_64;
      __this_00.m_Point.z = (float)(int)((ulonglong)uVar18 << 0x20);
      __this_00.m_Normal.x = (float)(int)(((ulonglong)uVar18 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_00,in_stack_ffffff58);
      (pUVar14->mLastPos).z = fStack_5c;
      (pUVar14->mLastPos).x = (float)(undefined4)uStack_64;
      (pUVar14->mLastPos).y = (float)uStack_64._4_4_;
      pUVar11 = *(UnityEngine_Component **)(*(int *)(*(int *)puVar17 + 0x50) + 0x40);
      if (pUVar11 != (UnityEngine_Component *)0x0) {
        pUVar6 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar14->mPanel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          if ((pUVar14->mPanel != (UIPanel *)0x0) &&
             (pUVar6 = UIPanel::get_cachedTransform(pUVar14->mPanel,(void *)0x0),
             pUVar6 != (UnityEngine_Transform *)0x0)) {
            pUVar22 = &UStack_74;
LAB_00032786:
            UnityEngine.Transform::get_rotation(pUVar22,pUVar6);
            rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_90,(void *)0x0);
            rotation.w = extraout_s3;
            UVar30.y = (float)extraout_s5;
            UVar30.x = (float)extraout_s4;
            UVar30.z = extraout_s6;
            __this_15.m_Normal =
                 UnityEngine.Quaternion::op_Multiply(auStack_9c,rotation,UVar30,(void *)0x0);
            __this_15.m_Distance = extraout_s3_00;
            fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fVar27 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fVar2 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            fVar62 = 0.0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_15,inNormal,inPoint,auStack_a2 + -10);
            if (pUVar14 != (UIDragObject *)0x0) {
              (pUVar14->mPlane).m_Normal.x = fVar62;
              (pUVar14->mPlane).m_Normal.y = fVar15;
              (pUVar14->mPlane).m_Normal.z = fVar27;
              (pUVar14->mPlane).m_Distance = fVar2;
              return;
            }
          }
        }
        else if (pUVar6 != (UnityEngine_Transform *)0x0) {
          pUVar22 = &UStack_84;
          goto LAB_00032786;
        }
      }
    }
  }
  else {
    if (pUVar14->restrictWithinPanel == false) {
      return;
    }
    if (pUVar14->mPanel != (UIPanel *)0x0) {
      iVar10 = UIPanel::get_clipping(pUVar14->mPanel,(void *)0x0);
      if (iVar10 == 0) {
        return;
      }
      if (pUVar14->dragEffect != 2) {
        return;
      }
      if (pUVar14->mPanel != (UIPanel *)0x0) {
        UIPanel::ConstrainTargetToBounds
                  (pUVar14->mPanel,pUVar14->target,&pUVar14->mBounds,false,(void *)0x0);
        return;
      }
    }
  }
LAB_00032806:
  piVar12 = (int *)func_0x00e899f0();
  auVar31._4_12_ = extraout_var;
  auVar31._0_4_ = extraout_s0;
  uStack_c8 = 0x3280b;
  ppiStack_cc = &piStack_1c;
  if (cRam0141c010 == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    auVar31._4_12_ = extraout_var_00;
    auVar31._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c010 = '\x01';
  }
  puVar19 = auStack_184 + 0xc;
  auVar55 = (undefined1  [16])0x0;
  pUVar25 = &UStack_148;
  pUVar26 = (UnityEngine_Bounds *)auStack_158;
  targetBounds = (UnityEngine_Bounds *)auStack_168;
  UStack_148.m_Center.x = 0.0;
  UStack_148.m_Center.y = 0.0;
  UStack_148.m_Center.z = 0.0;
  UStack_148.m_Extents.x = 0.0;
  piStack_128 = (int *)0x0;
  uStack_12c = 0;
  UStack_148.m_Extents.z = 0.0;
  UStack_148.m_Extents.y = 0.0;
  auStack_158._0_4_ = 0.0;
  auStack_158._4_4_ = 0.0;
  auStack_158._8_4_ = 0.0;
  auStack_158._12_4_ = 0.0;
  auStack_168._0_4_ = 0.0;
  auStack_168._4_4_ = 0.0;
  auStack_168._8_4_ = 0.0;
  auStack_168._12_4_ = 0.0;
  auStack_184._0_4_ = 0.0;
  auStack_184._4_4_ = 0.0;
  uStack_19c._0_4_ = 0;
  uStack_19c._4_4_ = (UIGeometry *)0x0;
  uStack_194 = 0;
  uStack_188 = 0;
  uStack_124 = 0;
  uStack_130 = 0;
  auStack_184._12_4_ = 0.0;
  auStack_184._16_4_ = 0.0;
  auStack_170._0_4_ = 0.0;
  auStack_170._4_4_ = 0.0;
  auStack_184._8_4_ = 0.0;
  uStack_18c = 0;
  pUVar11 = __this_12;
  if ((__this_12 != (UnityEngine_Component *)0x0) &&
     (pvVar13 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                          (__this_12,*(void **)PTR_DAT_0127c6ac), pUVar11 = __this_12,
     pvVar13 != (void *)0x0)) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(afStack_1a8,(void *)0x0);
      UVar30 = UnityEngine.Vector3::get_zero(&fStack_1b4,(void *)0x0);
      *(longlong *)piVar12 = auVar55._0_8_;
      *(longlong *)(piVar12 + 2) = auVar55._8_8_;
      piVar12[4] = 0;
      piVar12[5] = 0;
      __this_01.m_Extents.z = fStack_1b0;
      __this_01.m_Extents.y = fStack_1b4;
      __this_01.m_Center.y = afStack_1a8[0];
      __this_01.m_Center.x = (float)piVar12;
      __this_01.m_Center.z = afStack_1a8[1];
      __this_01.m_Extents.x = afStack_1a8[2];
      size_00.y = (float)extraout_s4_06;
      size_00.x = (float)extraout_s3_10;
      size_00.z = extraout_s5_06;
      UnityEngine.Bounds::_ctor(__this_01,UVar30,size_00,pvStack_1ac);
      return;
    }
    piVar61 = piVar12;
    UnityEngine.Vector3::_ctor(auVar31._0_12_,auVar31._12_4_,y,z,&uStack_12c);
    UnityEngine.Vector3::_ctor(auVar31._0_12_,auVar31._12_4_,y_00,z_00,&UStack_148.m_Extents.y);
    pUVar11 = (UnityEngine_Component *)0x0;
    if (__this_11 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_worldToLocalMatrix
                ((UnityEngine_Matrix4x4 *)(auStack_204 + 0x10),__this_11,(void *)0x0);
      auStack_184._16_4_ = pUStack_1f0;
      auStack_184._12_4_ = auStack_204._16_4_;
      UStack_148.m_Center.x = UStack_1c4.x;
      UStack_148.m_Center.y = UStack_1c4.y;
      UStack_148.m_Center.z = UStack_1c4.z;
      UStack_148.m_Extents.x = fStack_1b8;
      auStack_158._0_4_ = UStack_1d4.x;
      auStack_158._4_4_ = UStack_1d4.y;
      auStack_158._8_4_ = UStack_1d4.z;
      auStack_158._12_4_ = fStack_1c8;
      auStack_168._4_4_ = UStack_1ec.a;
      auStack_168._0_4_ = UStack_1ec.b;
      auStack_168._12_4_ = fStack_1d8;
      auStack_168._8_4_ = fStack_1dc;
      auStack_170._0_4_ = UStack_1ec.r;
      auStack_170._4_4_ = UStack_1ec.g;
      iVar10 = *(int *)((int)pvVar13 + 0xc);
      if (0 < iVar10) {
        iVar16 = (int)pvVar13 + 0x10;
        auVar55._0_8_ = 0x3f0000003f000000;
        pUVar25 = (UnityEngine_Bounds *)auStack_184;
        pUVar21 = (UnityEngine_Component *)0x0;
        do {
          if (*(UnityEngine_Component **)((int)pvVar13 + 0xc) <= pUVar21) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_13 = *(UIWidget **)(iVar16 + (int)pUVar21 * 4);
          puVar19 = (undefined1 *)0x0;
          pUVar11 = pUVar21;
          if (__this_13 == (UIWidget *)0x0) goto LAB_00032d2c;
          func_0x00e97d5c(auStack_204 + 0x10,0xc,__this_13);
          (*pUStack_1f0->klass)(auStack_204 + 8,auStack_204._16_4_);
          pUVar11 = (UnityEngine_Component *)auStack_204._12_4_;
          uVar5 = auStack_204._8_4_;
          auVar32._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_204,__this_13);
          auVar32._8_8_ = extraout_d1;
          auVar56._12_4_ = auVar55._12_4_;
          auVar56._0_8_ = auVar55._0_8_;
          auVar56._8_4_ = auStack_204._0_4_;
          uVar60 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          auVar54._0_8_ = CONCAT44(uVar60,auStack_204._4_4_);
          pUVar6 = UIWidget::get_cachedTransform(__this_13,method_02);
          pUVar26 = (UnityEngine_Bounds *)0x0;
          UnityEngine.Vector2::op_Multiply
                    (&UStack_218.m_UnityRuntimeReferenceData.cachedPtr,auVar32._0_8_,auVar32._8_4_,
                     (void *)0x0);
          auVar55._0_8_ = auVar56._0_8_;
          uVar58 = FloatVectorAdd(auVar56._8_8_,auVar55._0_8_,2);
          auVar55._12_4_ = auVar56._12_4_;
          auVar55._8_4_ = UStack_218.m_UnityRuntimeReferenceData.cachedPtr;
          uVar59 = FloatVectorAdd(auVar54._0_8_,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar60,uStack_208);
          auVar54._0_8_ = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar58,2,0x20);
          uVar58 = FloatVectorMult(CONCAT44(pUVar11,pUVar11),uVar59,2,0x20);
          auVar33._0_8_ = FloatVectorSub(auVar54._0_8_,auVar55._8_8_,2,0x20);
          auVar33._8_8_ = FloatVectorSub(uVar58,unaff_d11,2,0x20);
          piVar12 = (int *)auVar33._0_8_;
          pvVar8 = (void *)auVar33._8_8_;
          UnityEngine.Vector3::_ctor
                    (auVar33._0_12_,(float)((ulonglong)auVar33._8_8_ >> 0x20),y_01,z_01,pUVar25);
          puVar19 = (undefined1 *)0x0;
          if (pUVar6 == (UnityEngine_Transform *)0x0) goto LAB_00032d2c;
          UVar30 = UnityEngine.Transform::TransformPoint(&UStack_218,auVar33._0_12_,pUVar6);
          auStack_184._8_4_ = UStack_218.m_UnityRuntimeReferenceData.instanceID;
          auStack_184._0_4_ = UStack_218.klass;
          auStack_184._4_4_ = UStack_218.monitor;
          __this_05.m11 = 0.0;
          __this_05.m01 = (float)UStack_218.m_UnityRuntimeReferenceData.instanceID;
          __this_05.m21 = (float)in_stack_fffffcf8;
          __this_05.m31 = (float)in_stack_fffffcfc;
          __this_05.m02 = (float)in_stack_fffffd00;
          __this_05.m12 = (float)in_stack_fffffd04;
          __this_05.m22 = (float)piVar61;
          __this_05.m32 = (float)iVar16;
          __this_05.m03 = (float)iVar10;
          __this_05.m13 = (float)pvVar13;
          __this_05.m23 = (float)in_stack_fffffd18;
          __this_05.m33 = (float)in_stack_fffffd1c;
          __this_05.m10 = (float)(auStack_184 + 0xc);
          __this_05.m00 = (float)&UStack_224;
          __this_05.m20 = (float)UStack_218.klass;
          __this_05.m30 = (float)UStack_218.monitor;
          UVar30 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_05,UVar30,pvVar8);
          auStack_184._8_4_ = UStack_224.z;
          auStack_184._0_4_ = UStack_224.x;
          auStack_184._4_4_ = UStack_224.y;
          rhs.y = (float)extraout_s4_01;
          rhs.x = (float)extraout_s3_01;
          rhs.z = extraout_s5_01;
          UVar30 = UnityEngine.Vector3::Max(auStack_230,UVar30,rhs,(void *)0x0);
          uStack_130 = uStack_228;
          UStack_148.m_Extents.y = auStack_230._0_4_;
          UStack_148.m_Extents.z = auStack_230._4_4_;
          uVar60 = 0;
          rhs_00.y = (float)rhs.y;
          rhs_00.x = (float)extraout_s3_02;
          rhs_00.z = rhs.z;
          piVar12 = piStack_128;
          uVar5 = uStack_124;
          auVar34._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_248.m_UnityRuntimeReferenceData.cachedPtr,UVar30,rhs_00,
                          (void *)0x0);
          auVar34._12_4_ = x;
          auVar35._8_8_ = auVar34._8_8_;
          auVar35._0_8_ = FloatVectorAdd(uVar58,unaff_d11,2);
          uStack_124 = uStack_234;
          uStack_12c = (undefined4)stack0xfffffdc4;
          piStack_128 = (int *)((ulonglong)stack0xfffffdc4 >> 0x20);
          in_stack_fffffd1c = (undefined4)auVar35._0_8_;
          UnityEngine.Vector3::_ctor(auVar35._0_12_,x,rhs_00.y,rhs_00.z,pUVar25);
          in_stack_fffffd18 = pUVar6;
          UVar30 = UnityEngine.Transform::TransformPoint(&UStack_248,auVar35._0_12_,pUVar6);
          auStack_184._8_4_ = UStack_248.m_UnityRuntimeReferenceData.instanceID;
          auStack_184._0_4_ = UStack_248.klass;
          auStack_184._4_4_ = UStack_248.monitor;
          __this_06.m11 = 0.0;
          __this_06.m01 = (float)UStack_248.m_UnityRuntimeReferenceData.instanceID;
          __this_06.m21 = (float)piVar12;
          __this_06.m31 = (float)uVar5;
          __this_06.m02 = (float)uVar60;
          __this_06.m12 = (float)in_stack_fffffd04;
          __this_06.m22 = (float)piVar61;
          __this_06.m32 = (float)iVar16;
          __this_06.m03 = (float)iVar10;
          __this_06.m13 = (float)pvVar13;
          __this_06.m23 = (float)in_stack_fffffd18;
          __this_06.m33 = (float)in_stack_fffffd1c;
          __this_06.m10 = (float)(auStack_184 + 0xc);
          __this_06.m00 = (float)&UStack_254;
          __this_06.m20 = (float)UStack_248.klass;
          __this_06.m30 = (float)UStack_248.monitor;
          UVar30 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_06,UVar30,pvVar8);
          auStack_184._8_4_ = UStack_254.z;
          auStack_184._0_4_ = UStack_254.x;
          auStack_184._4_4_ = UStack_254.y;
          rhs_01.y = (float)extraout_s4_02;
          rhs_01.x = (float)extraout_s3_03;
          rhs_01.z = extraout_s5_02;
          UVar30 = UnityEngine.Vector3::Max(auStack_260,UVar30,rhs_01,(void *)0x0);
          uStack_130 = uStack_258;
          UStack_148.m_Extents.y = auStack_260._0_4_;
          UStack_148.m_Extents.z = auStack_260._4_4_;
          uVar60 = 0;
          rhs_02.y = (float)rhs_01.y;
          rhs_02.x = (float)extraout_s3_04;
          rhs_02.z = rhs_01.z;
          piVar12 = piStack_128;
          uVar5 = uStack_124;
          auVar36._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_278.m_UnityRuntimeReferenceData.cachedPtr,UVar30,rhs_02,
                          (void *)0x0);
          auVar36._12_4_ = x_00;
          auVar37._8_8_ = auVar36._8_8_;
          auVar37._0_8_ = FloatVectorAdd(auVar54._0_8_,auVar55._8_8_,2);
          uStack_124 = uStack_264;
          uStack_12c = (undefined4)stack0xfffffd94;
          piStack_128 = (int *)((ulonglong)stack0xfffffd94 >> 0x20);
          UnityEngine.Vector3::_ctor(auVar37._0_12_,x_00,rhs_02.y,rhs_02.z,pUVar25);
          UVar30 = UnityEngine.Transform::TransformPoint(&UStack_278,auVar37._0_12_,pUVar6);
          auStack_184._8_4_ = UStack_278.m_UnityRuntimeReferenceData.instanceID;
          auStack_184._0_4_ = UStack_278.klass;
          auStack_184._4_4_ = UStack_278.monitor;
          __this_07.m11 = 0.0;
          __this_07.m01 = (float)UStack_278.m_UnityRuntimeReferenceData.instanceID;
          __this_07.m21 = (float)piVar12;
          __this_07.m31 = (float)uVar5;
          __this_07.m02 = (float)uVar60;
          __this_07.m12 = (float)in_stack_fffffd04;
          __this_07.m22 = (float)piVar61;
          __this_07.m32 = (float)iVar16;
          __this_07.m03 = (float)iVar10;
          __this_07.m13 = (float)pvVar13;
          __this_07.m23 = (float)in_stack_fffffd18;
          __this_07.m33 = (float)in_stack_fffffd1c;
          __this_07.m10 = (float)(auStack_184 + 0xc);
          __this_07.m00 = (float)&UStack_284;
          __this_07.m20 = (float)UStack_278.klass;
          __this_07.m30 = (float)UStack_278.monitor;
          UVar30 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_07,UVar30,pvVar8);
          auStack_184._8_4_ = UStack_284.z;
          auStack_184._0_4_ = UStack_284.x;
          auStack_184._4_4_ = UStack_284.y;
          rhs_03.y = (float)extraout_s4_03;
          rhs_03.x = (float)extraout_s3_05;
          rhs_03.z = extraout_s5_03;
          UVar30 = UnityEngine.Vector3::Max(auStack_290,UVar30,rhs_03,(void *)0x0);
          uStack_130 = uStack_288;
          UStack_148.m_Extents.y = auStack_290._0_4_;
          UStack_148.m_Extents.z = auStack_290._4_4_;
          uVar60 = 0;
          rhs_04.y = (float)rhs_03.y;
          rhs_04.x = (float)extraout_s3_06;
          rhs_04.z = rhs_03.z;
          piVar12 = piStack_128;
          uVar5 = uStack_124;
          auVar38._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_2a8.m_UnityRuntimeReferenceData.cachedPtr,UVar30,rhs_04,
                          (void *)0x0);
          auVar38._12_4_ = x_01;
          uStack_124 = uStack_294;
          uStack_12c = (undefined4)stack0xfffffd64;
          piStack_128 = (int *)((ulonglong)stack0xfffffd64 >> 0x20);
          UnityEngine.Vector3::_ctor(auVar38._0_12_,x_01,rhs_04.y,rhs_04.z,pUVar25);
          UVar30 = UnityEngine.Transform::TransformPoint(&UStack_2a8,auVar38._0_12_,pUVar6);
          auStack_184._8_4_ = UStack_2a8.m_UnityRuntimeReferenceData.instanceID;
          auStack_184._0_4_ = UStack_2a8.klass;
          auStack_184._4_4_ = UStack_2a8.monitor;
          __this_08.m11 = 0.0;
          __this_08.m01 = (float)UStack_2a8.m_UnityRuntimeReferenceData.instanceID;
          __this_08.m21 = (float)piVar12;
          __this_08.m31 = (float)uVar5;
          __this_08.m02 = (float)uVar60;
          __this_08.m12 = (float)in_stack_fffffd04;
          __this_08.m22 = (float)piVar61;
          __this_08.m32 = (float)iVar16;
          __this_08.m03 = (float)iVar10;
          __this_08.m13 = (float)pvVar13;
          __this_08.m23 = (float)in_stack_fffffd18;
          __this_08.m33 = (float)in_stack_fffffd1c;
          __this_08.m10 = (float)(auStack_184 + 0xc);
          __this_08.m00 = (float)&UStack_2b4;
          __this_08.m20 = (float)UStack_2a8.klass;
          __this_08.m30 = (float)UStack_2a8.monitor;
          UVar30 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_08,UVar30,pvVar8);
          auStack_184._8_4_ = UStack_2b4.z;
          auStack_184._0_4_ = UStack_2b4.x;
          auStack_184._4_4_ = UStack_2b4.y;
          rhs_05.y = (float)extraout_s4_04;
          rhs_05.x = (float)extraout_s3_07;
          rhs_05.z = extraout_s5_04;
          UVar30 = UnityEngine.Vector3::Max(auStack_2c0,UVar30,rhs_05,(void *)0x0);
          piVar12 = piStack_128;
          uStack_130 = uStack_2b8;
          UStack_148.m_Extents.y = auStack_2c0._0_4_;
          UStack_148.m_Extents.z = auStack_2c0._4_4_;
          in_stack_fffffd00 = 0;
          rhs_06.y = (float)rhs_05.y;
          rhs_06.x = (float)extraout_s3_08;
          rhs_06.z = rhs_05.z;
          in_stack_fffffcf8 = piStack_128;
          in_stack_fffffcfc = uStack_124;
          UnityEngine.Vector3::Min(&uStack_2cc,UVar30,rhs_06,(void *)0x0);
          uStack_124 = uStack_2c4;
          pUVar21 = (UnityEngine_Component *)((int)&pUVar21->klass + 1);
          uStack_12c = uStack_2cc;
          piStack_128 = (int *)uStack_2c8;
          targetBounds = pUVar25;
          pUVar26 = pUVar25;
        } while ((int)pUVar21 < iVar10);
      }
      uVar5 = uStack_12c;
      __this_09.m_Extents.x = (float)uStack_124;
      __this_09.m_Center.z = (float)piStack_128;
      auVar39._0_12_ = UnityEngine.Vector3::get_zero(&uStack_2d8,(void *)0x0);
      __this_09.m_Extents.z = (float)uStack_2d4;
      __this_09.m_Extents.y = (float)uStack_2d8;
      __this_09.m_Center.y = (float)uVar5;
      __this_09.m_Center.x = (float)&uStack_19c;
      size.y = (float)extraout_s4_05;
      size.x = (float)extraout_s3_09;
      size.z = extraout_s5_05;
      auVar39._12_4_ = extraout_s3_09;
      UnityEngine.Bounds::_ctor(__this_09,auVar39._0_12_,size,pvStack_2d0);
      __this_10.m_Extents.x = (float)uStack_130;
      __this_10.m_Center.z = UStack_148.m_Extents.z;
      __this_10.m_Center.y = UStack_148.m_Extents.y;
      __this_10.m_Center.x = (float)&uStack_19c;
      __this_10.m_Extents.y = (float)(int)((ulonglong)uStack_2d4 << 0x20);
      __this_10.m_Extents.z = (float)(int)(((ulonglong)uStack_2d4 << 0x20) >> 0x20);
      UnityEngine.Bounds::Encapsulate(__this_10,auVar39._0_12_,pvStack_2d0);
      *piVar61 = (int)uStack_19c;
      piVar61[1] = (int)uStack_19c._4_4_;
      piVar61[2] = (int)uStack_194;
      piVar61[3] = uStack_194._4_4_;
      *(ulonglong *)(piVar61 + 4) = CONCAT44(uStack_188,uStack_18c);
      return;
    }
  }
LAB_00032d2c:
  pUVar14 = (UIDragObject *)func_0x00e899f0();
  auVar40._4_12_ = extraout_var_01;
  auVar40._0_4_ = extraout_s0_01;
  uStack_314 = 0x32d31;
  ppvVar28 = apvStack_448 + -8;
  pUStack_330 = targetBounds;
  pUStack_32c = pUVar25;
  pUStack_328 = pUVar26;
  puStack_324 = puVar19;
  pUStack_320 = pUVar11;
  piStack_31c = piVar12;
  pppiStack_318 = &ppiStack_cc;
  if (cRam0141be6c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    auVar40._4_12_ = extraout_var_02;
    auVar40._0_4_ = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141be6c = '\x01';
  }
  fStack_344 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_340 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_33c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_348 = 0.0;
  UStack_358.klass = (void *)0x0;
  UStack_358.monitor = (void *)0x0;
  uStack_338._0_4_ = 0.0;
  uStack_338._4_4_ = (float *)0x0;
  UStack_358.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_358.m_UnityRuntimeReferenceData.instanceID = 0;
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar14,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar7 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar14,(void *)0x0);
  pvVar8 = *(void **)PTR_DAT_0127c7d4;
  pvVar13 = extraout_r2_01;
  if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
    pvVar8 = (void *)func_0x00e97f1c();
    auVar40._4_12_ = extraout_var_03;
    auVar40._0_4_ = extraout_s0_03;
    pvVar13 = extraout_r2_02;
  }
  bVar4 = NGUITools::GetActive(pvVar8,pUVar7,pvVar13);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar6 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
  v = auVar40._0_8_;
  if (!bVar4) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar41._0_4_ = func_0x00e97f1c();
    auVar41._4_12_ = extraout_var_04;
    v = auVar41._0_8_;
    iVar10 = *(int *)pUVar6;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  iVar16 = *(int *)(iVar10 + 0x48);
  cVar29 = '\0';
  pfVar24 = &fStack_348;
  if (iVar16 != 0) {
    pUVar26 = (UnityEngine_Bounds *)0x0;
    *(undefined4 *)(iVar16 + 0x34) = 2;
    __this_14 = *(UnityEngine_Camera **)(iVar10 + 0x40);
    __this_16.m_Normal = UnityEngine.Vector2::op_Implicit(apvStack_364,v,(void *)0x0);
    __this_16.m_Distance = extraout_s3_11;
    cVar29 = '\0';
    pUVar6 = (UnityEngine_Transform *)0x0;
    if (__this_14 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_37c,__this_14,__this_16.m_Normal,apvStack_364[0])
      ;
      fStack_348 = UStack_37c.m_Origin.x;
      fStack_344 = UStack_37c.m_Origin.y;
      fStack_340 = UStack_37c.m_Origin.z;
      fStack_33c = UStack_37c.m_Direction.x;
      uStack_338._0_4_ = UStack_37c.m_Direction.y;
      uStack_338._4_4_ = (float *)UStack_37c.m_Direction.z;
      auVar54._0_8_ = uStack_338;
      UStack_358.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      ray.m_Direction.x = UStack_37c.m_Origin.z;
      ray.m_Origin.z = UStack_37c.m_Origin.y;
      uStack_338._0_4_ = UStack_37c.m_Direction.y;
      uStack_338._4_4_ = UStack_37c.m_Direction.z;
      pfVar24 = uStack_338._4_4_;
      ray.m_Direction.z = (float)uStack_338;
      ray.m_Direction.y = UStack_37c.m_Direction.x;
      ray.m_Origin.y = UStack_37c.m_Origin.x;
      ray.m_Origin.x = (float)&pUVar14->mPlane;
      fVar15 = (float)uStack_338;
      uStack_338 = auVar54._0_8_;
      bVar4 = UnityEngine.Plane::Raycast
                        (__this_16,ray,pfVar24,&UStack_358.m_UnityRuntimeReferenceData.cachedPtr);
      if (!bVar4) {
        return;
      }
      targetBounds = (UnityEngine_Bounds *)0x0;
      __this_02.m_Direction.z = fVar15;
      __this_02.m_Direction.y = UStack_37c.m_Direction.x;
      __this_02.m_Origin.y = (float)&fStack_348;
      __this_02.m_Origin.x = (float)&UStack_394.m_UnityRuntimeReferenceData.cachedPtr;
      __this_02.m_Origin.z = (float)UStack_358.m_UnityRuntimeReferenceData.cachedPtr;
      __this_02.m_Direction.x = 0.0;
      UVar30 = UnityEngine.Ray::GetPoint(__this_02,__this_16.m_Normal.x,pfVar24);
      b.y = (float)extraout_s4_07;
      b.x = (float)extraout_s3_12;
      b.z = extraout_s5_07;
      auVar42._0_12_ = UnityEngine.Vector3::op_Subtraction(&UStack_394,UVar30,b,(void *)0x0);
      auVar42._12_4_ = extraout_s3_13;
      UStack_358.m_UnityRuntimeReferenceData.instanceID =
           UStack_394.m_UnityRuntimeReferenceData.instanceID;
      UStack_358.klass = UStack_394.klass;
      UStack_358.monitor = UStack_394.monitor;
      auVar54._0_8_ = UStack_358._0_8_;
      (pUVar14->mLastPos).x = (float)UStack_394.m_UnityRuntimeReferenceData.cachedPtr;
      (pUVar14->mLastPos).y = (float)pfStack_384;
      (pUVar14->mLastPos).z = (float)pUStack_380;
      auVar43._4_12_ = auVar42._4_12_;
      UStack_358.klass = UStack_394.klass;
      auVar43._0_4_ = UStack_358.klass;
      bVar4 = (float)UStack_358.klass == 0.0;
      UStack_358.monitor = b.y;
      if (bVar4) {
        UStack_358.monitor = UStack_394.monitor;
      }
      bVar1 = (float)UStack_358.monitor == 0.0;
      UStack_358._0_8_ = auVar54._0_8_;
      pfVar24 = pfStack_384;
      pUVar25 = pUStack_380;
      if (bVar4 && (bVar4 && bVar1)) {
LAB_00032f46:
        if (pUVar14->dragEffect != 0) {
          auVar45._4_12_ = auVar43._4_12_;
          auVar45._0_4_ = 0x3c23d70a;
          pUVar25 = (UnityEngine_Bounds *)0x0;
          auVar46._12_4_ = auVar43._12_4_;
          auVar46._0_8_ = auVar45._0_8_;
          auVar46._8_4_ = pUVar14->momentumAmount;
          auVar47._8_8_ = auVar46._8_8_;
          auVar47._0_8_ = FloatVectorMult(auVar47._8_8_,auVar46._0_8_,2,0x20);
          pfVar24 = (float *)(pUVar14->mMomentum).x;
          targetBounds = (UnityEngine_Bounds *)(pUVar14->mMomentum).y;
          UVar30 = UnityEngine.Vector3::op_Multiply
                             (auStack_3b8,auVar47._0_12_,auVar46._12_4_,(void *)0x0);
          b_00.y = (float)extraout_s4_09;
          b_00.x = (float)extraout_s3_16;
          b_00.z = extraout_s5_09;
          UVar30 = UnityEngine.Vector3::op_Addition(auStack_3c4,UVar30,b_00,(void *)0x0);
          to.y = (float)b_00.y;
          to.x = (float)extraout_s3_17;
          to.z = b_00.z;
          UnityEngine.Vector3::Lerp(&UStack_3d0,UVar30,to,t,(void *)0x0);
          (pUVar14->mMomentum).z = fStack_3c8;
          (pUVar14->mMomentum).x = (float)UStack_3d0.instanceID;
          (pUVar14->mMomentum).y = (float)UStack_3d0.cachedPtr;
        }
        pUVar6 = pUVar14->target;
        cVar29 = '\0';
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          if (pUVar14->restrictWithinPanel == false) {
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_43c,pUVar6);
            b_04.y = (float)extraout_s4_12;
            b_04.x = (float)extraout_s3_21;
            b_04.z = extraout_s5_12;
            UVar30 = UnityEngine.Vector3::op_Addition(apvStack_448,UVar30,b_04,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar6,UVar30,apvStack_448[0]);
            return;
          }
          targetBounds = (UnityEngine_Bounds *)0x0;
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_3e8 + 0xc),pUVar6);
          pUVar25 = (UnityEngine_Bounds *)pUVar14->target;
          cVar29 = '\0';
          if (pUVar25 != (UnityEngine_Bounds *)0x0) {
            UVar30 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_3e8,pUVar25);
            pUVar6 = (UnityEngine_Transform *)UStack_358.m_UnityRuntimeReferenceData.instanceID;
            pfVar24 = UStack_358.monitor;
            b_01.y = (float)extraout_s4_10;
            b_01.x = (float)extraout_s3_18;
            b_01.z = extraout_s5_10;
            pvVar13 = UStack_358.klass;
            method_04 = UStack_358.monitor;
            UVar30 = UnityEngine.Vector3::op_Addition(apvStack_3f4,UVar30,b_01,(void *)0x0);
            uVar5 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)pUVar25,UVar30,apvStack_3f4[0]);
            targetBounds = &pUVar14->mBounds;
            __this_03.m_Extents.z = (float)pvVar13;
            __this_03.m_Extents.y = (float)uVar5;
            __this_03.m_Center.y = (float)targetBounds;
            __this_03.m_Center.x = (float)&UStack_40c.m_UnityRuntimeReferenceData.cachedPtr;
            __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
            __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_03,method_04);
            cVar29 = '\0';
            pUVar26 = (UnityEngine_Bounds *)auStack_3e8._12_4_;
            if (pUVar14->target != (UnityEngine_Transform *)0x0) {
              pUVar25 = (UnityEngine_Bounds *)0x0;
              UVar30 = UnityEngine.Transform::get_localPosition(&UStack_40c,pUVar14->target);
              b_02.y = (float)extraout_s4_11;
              b_02.x = (float)extraout_s3_19;
              b_02.z = extraout_s5_11;
              UVar30 = UnityEngine.Vector3::op_Subtraction(&uStack_418,UVar30,b_02,(void *)0x0);
              b_03.y = (float)b_02.y;
              b_03.x = (float)extraout_s3_20;
              b_03.z = b_02.z;
              pUVar6 = pUStack_414;
              UVar30 = UnityEngine.Vector3::op_Addition(&uStack_424,UVar30,b_03,(void *)0x0);
              __this_04.m_Center.y = (float)uStack_424;
              __this_04.m_Center.x = (float)targetBounds;
              __this_04.m_Center.z = (float)(undefined4)uStack_420;
              __this_04.m_Extents.x = (float)uStack_420._4_4_;
              __this_04.m_Extents.y = (float)(int)((ulonglong)uStack_418 << 0x20);
              __this_04.m_Extents.z = (float)(int)(((ulonglong)uStack_418 << 0x20) >> 0x20);
              UnityEngine.Bounds::set_center(__this_04,UVar30,pUVar6);
              if (pUVar14->dragEffect == 2) {
                return;
              }
              cVar29 = '\0';
              pUVar6 = pUStack_414;
              pfVar24 = pfStack_410;
              if (pUVar14->mPanel != (UIPanel *)0x0) {
                iVar10 = UIPanel::get_clipping(pUVar14->mPanel,(void *)0x0);
                if (iVar10 == 0) {
                  return;
                }
                if (pUVar14->mPanel != (UIPanel *)0x0) {
                  bVar4 = UIPanel::ConstrainTargetToBounds
                                    (pUVar14->mPanel,pUVar14->target,targetBounds,true,(void *)0x0);
                  if (bVar4) {
                    UnityEngine.Vector3::get_zero(&UStack_430,(void *)0x0);
                    (pUVar14->mMomentum).z = fStack_428;
                    (pUVar14->mMomentum).x = (float)UStack_430.instanceID;
                    (pUVar14->mMomentum).y = (float)UStack_430.cachedPtr;
                    pUVar14->mScroll = 0.0;
                    return;
                  }
                  return;
                }
              }
            }
          }
        }
      }
      else {
        cVar29 = '\0';
        pUVar6 = UStack_394.m_UnityRuntimeReferenceData.cachedPtr;
        if (pUVar14->target != (UnityEngine_Transform *)0x0) {
          pUVar6 = (UnityEngine_Transform *)0x0;
          auVar44._0_12_ =
               UnityEngine.Transform::InverseTransformDirection
                         ((UnityEngine_Transform *)(auStack_3ac + 0xc),auVar43._0_12_,
                          pUVar14->target);
          UStack_358.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_398;
          UStack_358.klass = (void *)auStack_3ac._12_4_;
          UStack_358.monitor = (void *)auStack_3ac._16_4_;
          scale.y = (float)extraout_s4_08;
          scale.x = (float)extraout_s3_14;
          scale.z = extraout_s5_08;
          auVar44._12_4_ = extraout_s3_14;
          UnityEngine.Vector3::Scale(auVar44._0_12_,scale,&UStack_358);
          cVar29 = '\0';
          if (pUVar14->target != (UnityEngine_Transform *)0x0) {
            auVar43._0_12_ =
                 UnityEngine.Transform::TransformDirection
                           ((UnityEngine_Transform *)auStack_3ac,auVar44._0_12_,pUVar14->target);
            auVar43._12_4_ = extraout_s3_15;
            UStack_358.m_UnityRuntimeReferenceData.instanceID = auStack_3ac._8_4_;
            UStack_358.klass = (void *)auStack_3ac._0_4_;
            UStack_358.monitor = (void *)auStack_3ac._4_4_;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  auVar54._0_8_ = func_0x00e899f0();
  puVar17 = (undefined *)((ulonglong)auVar54._0_8_ >> 0x20);
  pUVar22 = pUVar6;
  if (cVar29 != '\0') {
    puStackY_47c = (undefined1 *)((int)&pUVar14[-1].mMomentum.y + 1);
    pvStackY_46c = (void *)0x33121;
    uStackY_490 = auVar55._0_8_;
    ppvVar28 = (void **)auStackY_504;
    pUVar22 = (UnityEngine_Transform *)&UNK_00008d30;
    pUVar14 = (UIDragObject *)auVar54._0_8_;
    pUStackY_488 = targetBounds;
    pUStackY_484 = pUVar25;
    pUStackY_480 = pUVar26;
    pUStackY_478 = pUVar6;
    pfStackY_474 = pfVar24;
    ppppiStackY_470 = &pppiStack_318;
  }
  pcVar23 = (char *)(((uint)pUVar22 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar23 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    puVar17 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    *pcVar23 = '\x01';
  }
  auVar48._0_4_ = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)pUVar14,puVar17);
  auVar48._4_12_ = extraout_var_05;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar14->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    return;
  }
  auVar57._4_4_ = 0;
  auVar57._0_4_ = extraout_r0;
  auVar57._8_8_ = auVar55._8_8_;
  if (pUVar14->mPressed == false) {
    auVar49._4_12_ = auVar48._4_12_;
    auVar49._0_4_ = 0xbd4ccccd;
    method_00 = &pUVar14->mMomentum;
    auVar50._12_4_ = auVar48._12_4_;
    auVar50._0_8_ = auVar49._0_8_;
    auVar50._8_4_ = pUVar14->mScroll;
    auVar51._8_8_ = auVar50._8_8_;
    auVar51._0_8_ = FloatVectorMult(auVar51._8_8_,auVar50._0_8_,2,0x20);
    fVar15 = (pUVar14->scale).z;
    fVar27 = (pUVar14->mMomentum).z;
    ppvVar28[2] = (void *)0x0;
    ppvVar28[1] = (void *)(float)auVar51._0_8_;
    *ppvVar28 = (void *)fVar15;
    UVar30 = UnityEngine.Vector3::op_Multiply
                       (ppvVar28 + 0x1a,auVar51._0_12_,auVar50._12_4_,(void *)0x0);
    *ppvVar28 = (void *)fVar27;
    ppvVar28[1] = ppvVar28[0x1a];
    ppvVar28[2] = ppvVar28[0x1b];
    ppvVar28[3] = ppvVar28[0x1c];
    ppvVar28[4] = (void *)0x0;
    b_05.y = (float)extraout_s4_13;
    b_05.x = (float)extraout_s3_22;
    b_05.z = extraout_s5_13;
    UVar30 = UnityEngine.Vector3::op_Addition(ppvVar28 + 0x17,UVar30,b_05,(void *)0x0);
    fVar15 = (float)ppvVar28[0x17];
    fVar27 = (float)ppvVar28[0x18];
    pvVar13 = ppvVar28[0x19];
    (pUVar14->mMomentum).z = (float)pvVar13;
    method_00->x = fVar15;
    method_00->y = fVar27;
    pvVar8 = (void *)pUVar14->mScroll;
    *ppvVar28 = (void *)auVar57._0_4_;
    auVar52._0_4_ = NGUIMath::SpringLerp(pvVar13,UVar30.x,UVar30.y,UVar30.z,deltaTime,pvVar8);
    auVar52._4_12_ = extraout_var_06;
    pUVar14->mScroll = extraout_r0_00;
    UnityEngine.Vector3::get_magnitude(auVar52._0_12_,method_00);
    uVar5 = auVar57._0_4_;
    auVar53._4_12_ = extraout_var_07;
    auVar53._0_4_ = 0x38d1b717;
    auVar54._0_8_ = auVar53._0_8_;
    auVar54._12_4_ = extraout_r0_01;
    auVar54._8_4_ = extraout_r0_01;
    if (extraout_r0_01 <= 0.0001) {
      pUVar14->mScroll = 0.0;
      velocity_00 = extraout_r1_01;
    }
    else {
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14->mPanel,(UnityEngine_Object *)0x0
                         ,(void *)0x0);
      if (bVar4) {
        FindPanel(pUVar14,method_03);
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14->mPanel,(UnityEngine_Object *)0x0
                         ,(void *)0x0);
      uVar5 = auVar57._0_4_;
      velocity_00 = extraout_r1_02;
      if (bVar4) {
        pUVar6 = pUVar14->target;
        if (pUVar6 != (UnityEngine_Transform *)0x0) {
          UVar30 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(ppvVar28 + 0x14),pUVar6);
          *ppvVar28 = (void *)auVar57._0_4_;
          UVar30 = NGUIMath::SpringDampen(ppvVar28 + 0x11,velocity,UVar30.x,UVar30.y,method_00);
          *ppvVar28 = ppvVar28[0x16];
          ppvVar28[1] = ppvVar28[0x11];
          ppvVar28[2] = ppvVar28[0x12];
          ppvVar28[3] = ppvVar28[0x13];
          ppvVar28[4] = (void *)0x0;
          b_06.y = (float)extraout_s4_14;
          b_06.x = (float)extraout_s3_23;
          b_06.z = extraout_s5_14;
          UVar30 = UnityEngine.Vector3::op_Addition(ppvVar28 + 0xe,UVar30,b_06,(void *)0x0);
          *ppvVar28 = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar6,UVar30,ppvVar28[0xe]);
          if (pUVar14->restrictWithinPanel == false) {
            return;
          }
          if (pUVar14->mPanel != (UIPanel *)0x0) {
            iVar10 = UIPanel::get_clipping(pUVar14->mPanel,(void *)0x0);
            if (iVar10 == 0) {
              return;
            }
            if (pUVar14->mPanel != (UIPanel *)0x0) {
              pUVar6 = UIPanel::get_cachedTransform(pUVar14->mPanel,(void *)0x0);
              NGUIMath::CalculateRelativeWidgetBounds
                        ((UnityEngine_Bounds *)(ppvVar28 + 8),pUVar6,pUVar6,pUVar14->target,
                         *ppvVar28);
              fVar15 = (float)ppvVar28[9];
              fVar27 = (float)ppvVar28[10];
              fVar2 = (float)ppvVar28[0xb];
              fVar62 = (float)ppvVar28[0xc];
              fVar3 = (float)ppvVar28[0xd];
              (pUVar14->mBounds).m_Center.x = (((UnityEngine_Bounds *)(ppvVar28 + 8))->m_Center).x;
              (pUVar14->mBounds).m_Center.y = fVar15;
              (pUVar14->mBounds).m_Center.z = fVar27;
              (pUVar14->mBounds).m_Extents.x = fVar2;
              (pUVar14->mBounds).m_Extents.y = fVar62;
              (pUVar14->mBounds).m_Extents.z = fVar3;
              pUVar20 = pUVar14->mPanel;
              if (pUVar20 != (UIPanel *)0x0) {
                iVar10 = pUVar14->dragEffect;
                pUVar6 = pUVar14->target;
                *ppvVar28 = (void *)0x0;
                bVar4 = UIPanel::ConstrainTargetToBounds
                                  (pUVar20,pUVar6,&pUVar14->mBounds,iVar10 == 0,*ppvVar28);
                if (bVar4) {
                  return;
                }
                if ((UnityEngine_Component *)pUVar14->target != (UnityEngine_Component *)0x0) {
                  pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                                     ((UnityEngine_Component *)pUVar14->target,
                                      *(void **)PTR_DAT_0127c670);
                  bVar4 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar9,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if (!bVar4) {
                    return;
                  }
                  if (pUVar9 != (UnityEngine_GUILayer *)0x0) {
                    UnityEngine.Behaviour::set_enabled
                              ((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        goto LAB_0003339a;
      }
    }
  }
  else {
    if ((UnityEngine_Component *)pUVar14->target == (UnityEngine_Component *)0x0) {
LAB_0003339a:
      func_0x00e899f0();
      return;
    }
    pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)pUVar14->target,*(void **)PTR_DAT_0127c670);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    auVar54._0_8_ = auVar48._0_8_;
    uVar5 = auVar57._0_4_;
    velocity_00 = extraout_r1;
    if (bVar4) {
      if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_0003339a;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
      auVar54._0_8_ = auVar48._0_8_;
      uVar5 = auVar57._0_4_;
      velocity_00 = extraout_r1_00;
    }
    pUVar14->mScroll = 0.0;
  }
  *ppvVar28 = (void *)uVar5;
  NGUIMath::SpringDampen
            (ppvVar28 + 5,velocity_00,(float)auVar54._0_8_,(float)((ulonglong)auVar54._0_8_ >> 0x20)
             ,&pUVar14->mMomentum);
  return;
}
