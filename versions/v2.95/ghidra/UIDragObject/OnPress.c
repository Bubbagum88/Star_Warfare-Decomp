// UIDragObject - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDragObject__OnPress (UIDragObject_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x2e568

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDragObject::OnPress(UIDragObject *__this,bool pressed,void *method)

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
  UnityEngine_GameObject *pUVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_GUILayer *pUVar9;
  int iVar10;
  UnityEngine_Component *pUVar11;
  int *piVar12;
  void *pvVar13;
  UIDragObject *__this_11;
  uint extraout_r0;
  float fVar14;
  float extraout_r0_00;
  float extraout_r0_01;
  UIPanel *__this_12;
  void *method_01;
  int iVar15;
  void *method_02;
  undefined *puVar16;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  UnityEngine_Vector3 *extraout_r1_01;
  void *method_03;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *velocity_00;
  void *extraout_r2;
  void *extraout_r2_00;
  UnityEngine_Transform *__this_13;
  void *extraout_r2_01;
  void *extraout_r2_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint uVar17;
  UnityEngine_Component *__this_14;
  uint extraout_r3_02;
  UIWidget *__this_15;
  undefined1 *puVar18;
  UnityEngine_Component *pUVar19;
  UnityEngine_Camera *__this_16;
  UnityEngine_Transform *pUVar20;
  char *pcVar21;
  float *pfVar22;
  UnityEngine_Bounds *targetBounds;
  UnityEngine_Bounds *pUVar23;
  UnityEngine_Bounds *pUVar24;
  float fVar25;
  void **ppvVar26;
  char cVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector3 UVar28;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  UnityEngine_Vector2 v;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_17;
  undefined1 extraout_var [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_00 [12];
  undefined8 extraout_d1;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_00;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  float x_01;
  undefined1 auVar36 [16];
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined1 auVar37 [16];
  undefined4 extraout_s3_10;
  undefined1 extraout_var_01 [12];
  undefined1 auVar38 [16];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 auVar39 [16];
  float extraout_s3_11;
  UnityEngine_Plane __this_18;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 extraout_s3_14;
  undefined1 auVar42 [16];
  undefined4 extraout_s3_15;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined1 extraout_var_05 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined4 extraout_s3_22;
  float deltaTime;
  undefined1 extraout_var_06 [12];
  undefined1 auVar50 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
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
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined8 unaff_d11;
  undefined8 uVar56;
  undefined8 uVar57;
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
  undefined1 auStackY_4e4 [116];
  undefined8 uStackY_470;
  UnityEngine_Bounds *pUStackY_468;
  UnityEngine_Bounds *pUStackY_464;
  UnityEngine_Bounds *pUStackY_460;
  undefined1 *puStackY_45c;
  UnityEngine_Transform *pUStackY_458;
  float *pfStackY_454;
  undefined1 ***pppuStackY_450;
  void *pvStackY_44c;
  float *method_04;
  void *apvStack_428 [3];
  undefined1 auStack_41c [12];
  UnityEngine_ReferenceData UStack_410;
  float fStack_408;
  undefined4 uStack_404;
  undefined8 uStack_400;
  uint uStack_3f8;
  UnityEngine_Transform *pUStack_3f4;
  float *pfStack_3f0;
  UnityEngine_Transform UStack_3ec;
  void *apvStack_3d4 [3];
  undefined1 auStack_3c8 [24];
  UnityEngine_ReferenceData UStack_3b0;
  float fStack_3a8;
  undefined1 auStack_3a4 [12];
  undefined1 auStack_398 [12];
  undefined1 auStack_38c [20];
  UnityEngine_Transform *pUStack_378;
  UnityEngine_Transform UStack_374;
  float *pfStack_364;
  UnityEngine_Bounds *pUStack_360;
  UnityEngine_Ray UStack_35c;
  void *apvStack_344 [3];
  UnityEngine_Transform UStack_338;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  undefined8 uStack_318;
  UnityEngine_Bounds *pUStack_310;
  UnityEngine_Bounds *pUStack_30c;
  UnityEngine_Bounds *pUStack_308;
  undefined1 *puStack_304;
  UnityEngine_Component *pUStack_300;
  int *piStack_2fc;
  undefined1 **ppuStack_2f8;
  undefined4 uStack_2f4;
  int *in_stack_fffffd18;
  undefined4 in_stack_fffffd1c;
  undefined4 in_stack_fffffd20;
  undefined4 uVar58;
  undefined4 in_stack_fffffd24;
  int *piVar59;
  UnityEngine_Transform *in_stack_fffffd38;
  undefined4 in_stack_fffffd3c;
  undefined4 uStack_2b8;
  uint uStack_2b4;
  void *pvStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined1 auStack_2a0 [8];
  undefined4 uStack_298;
  UnityEngine_Vector3 UStack_294;
  UnityEngine_Transform UStack_288;
  undefined4 uStack_274;
  undefined1 auStack_270 [8];
  undefined4 uStack_268;
  UnityEngine_Vector3 UStack_264;
  UnityEngine_Transform UStack_258;
  undefined4 uStack_244;
  undefined1 auStack_240 [8];
  undefined4 uStack_238;
  UnityEngine_Vector3 UStack_234;
  UnityEngine_Transform UStack_228;
  undefined4 uStack_214;
  undefined1 auStack_210 [8];
  undefined4 uStack_208;
  UnityEngine_Vector3 UStack_204;
  UnityEngine_Transform UStack_1f8;
  undefined4 uStack_1e8;
  undefined1 auStack_1e4 [20];
  UnityEngine_Texture *pUStack_1d0;
  UnityEngine_Color UStack_1cc;
  float fStack_1bc;
  float fStack_1b8;
  UnityEngine_Vector3 UStack_1b4;
  float fStack_1a8;
  UnityEngine_Vector3 UStack_1a4;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  void *pvStack_18c;
  float afStack_188 [3];
  undefined8 uStack_17c;
  undefined8 uStack_174;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [20];
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [16];
  undefined1 auStack_138 [16];
  UnityEngine_Bounds UStack_128;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  void *in_stack_ffffff50;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  float fVar60;
  void *in_stack_ffffff6c;
  undefined1 auStack_8e [6];
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [12];
  UnityEngine_Transform UStack_70;
  UnityEngine_Transform UStack_60;
  undefined8 uStack_50;
  float fStack_48;
  undefined8 uStack_44;
  float fStack_3c;
  UnityEngine_Bounds UStack_38;
  
  if (cRam0141be68 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    uVar5 = func_0x00e8e864(0x8000006d);
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141be68 = '\x01';
  }
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  pvVar7 = *(void **)PTR_DAT_0127c7d4;
  pvVar13 = extraout_r2;
  if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
    pvVar7 = (void *)func_0x00e97f1c();
    pvVar13 = extraout_r2_00;
  }
  bVar4 = NGUITools::GetActive(pvVar7,pUVar6,pvVar13);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  __this->mPressed = pressed;
  if (pressed) {
    if ((__this->restrictWithinPanel != false) &&
       (bVar4 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)__this->mPanel,
                           (UnityEngine_Object *)0x0,(void *)0x0), bVar4)) {
      FindPanel(__this,method_01);
    }
    if (__this->restrictWithinPanel != false) {
      if (__this->mPanel == (UIPanel *)0x0) goto LAB_00032806;
      pUVar8 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0);
      NGUIMath::CalculateRelativeWidgetBounds
                (&UStack_38,pUVar8,pUVar8,__this->target,in_stack_ffffff50);
      (__this->mBounds).m_Center.x = UStack_38.m_Center.x;
      (__this->mBounds).m_Center.y = UStack_38.m_Center.y;
      (__this->mBounds).m_Center.z = UStack_38.m_Center.z;
      (__this->mBounds).m_Extents.x = UStack_38.m_Extents.x;
      (__this->mBounds).m_Extents.y = UStack_38.m_Extents.y;
      (__this->mBounds).m_Extents.z = UStack_38.m_Extents.z;
    }
    UnityEngine.Vector3::get_zero(&uStack_44,(void *)0x0);
    (__this->mMomentum).z = fStack_3c;
    (__this->mMomentum).x = (float)(undefined4)uStack_44;
    (__this->mMomentum).y = (float)uStack_44._4_4_;
    __this->mScroll = 0.0;
    if ((UnityEngine_Component *)__this->target != (UnityEngine_Component *)0x0) {
      pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)__this->target,*(void **)PTR_DAT_0127c670);
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      uVar17 = extraout_r3;
      if (bVar4) {
        if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_00032806;
        UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
        uVar17 = extraout_r3_00;
      }
      puVar16 = PTR_DAT_0127c7fc;
      iVar10 = *(int *)PTR_DAT_0127c7fc;
      if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar10 = *(int *)puVar16;
        uVar17 = extraout_r3_01;
      }
      __this_00.m_Normal.z = (float)in_stack_ffffff54;
      __this_00.m_Normal.y = (float)in_stack_ffffff50;
      __this_00.m_FaceID = in_stack_ffffff58;
      __this_00.m_Distance = (float)in_stack_ffffff5c;
      __this_00.m_UV.x = (float)in_stack_ffffff60;
      __this_00.m_UV.y = (float)in_stack_ffffff64;
      __this_00.m_Collider = (UnityEngine_Collider *)in_stack_ffffff68;
      __this_00.m_Point.y = (float)(*(int *)(iVar10 + 0x50) + 0x10);
      __this_00.m_Point.x = (float)&uStack_50;
      __this_00.m_Point.z = (float)(int)((ulonglong)uVar17 << 0x20);
      __this_00.m_Normal.x = (float)(int)(((ulonglong)uVar17 << 0x20) >> 0x20);
      UnityEngine.RaycastHit::get_point(__this_00,in_stack_ffffff6c);
      (__this->mLastPos).z = fStack_48;
      (__this->mLastPos).x = (float)(undefined4)uStack_50;
      (__this->mLastPos).y = (float)uStack_50._4_4_;
      pUVar11 = *(UnityEngine_Component **)(*(int *)(*(int *)puVar16 + 0x50) + 0x40);
      if (pUVar11 != (UnityEngine_Component *)0x0) {
        pUVar8 = UnityEngine.Component::get_transform(pUVar11,(void *)0x0);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)__this->mPanel,
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar4) {
          if ((__this->mPanel != (UIPanel *)0x0) &&
             (pUVar8 = UIPanel::get_cachedTransform(__this->mPanel,(void *)0x0),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            pUVar20 = &UStack_60;
LAB_00032786:
            UnityEngine.Transform::get_rotation(pUVar20,pUVar8);
            rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_7c,(void *)0x0);
            rotation.w = extraout_s3;
            UVar28.y = (float)extraout_s5;
            UVar28.x = (float)extraout_s4;
            UVar28.z = extraout_s6;
            __this_17.m_Normal =
                 UnityEngine.Quaternion::op_Multiply(auStack_88,rotation,UVar28,(void *)0x0);
            __this_17.m_Distance = extraout_s3_00;
            fVar14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            fVar25 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            fVar2 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            fVar60 = 0.0;
            inPoint.y = (float)extraout_s8;
            inPoint.x = (float)extraout_s7;
            inPoint.z = extraout_s9;
            inNormal.y = (float)extraout_s5_00;
            inNormal.x = (float)extraout_s4_00;
            inNormal.z = extraout_s6_00;
            UnityEngine.Plane::_ctor(__this_17,inNormal,inPoint,auStack_8e + -10);
            if (__this != (UIDragObject *)0x0) {
              (__this->mPlane).m_Normal.x = fVar60;
              (__this->mPlane).m_Normal.y = fVar14;
              (__this->mPlane).m_Normal.z = fVar25;
              (__this->mPlane).m_Distance = fVar2;
              return;
            }
          }
        }
        else if (pUVar8 != (UnityEngine_Transform *)0x0) {
          pUVar20 = &UStack_70;
          goto LAB_00032786;
        }
      }
    }
  }
  else {
    if (__this->restrictWithinPanel == false) {
      return;
    }
    if (__this->mPanel != (UIPanel *)0x0) {
      iVar10 = UIPanel::get_clipping(__this->mPanel,(void *)0x0);
      if (iVar10 == 0) {
        return;
      }
      if (__this->dragEffect != 2) {
        return;
      }
      if (__this->mPanel != (UIPanel *)0x0) {
        UIPanel::ConstrainTargetToBounds
                  (__this->mPanel,__this->target,&__this->mBounds,false,(void *)0x0);
        return;
      }
    }
  }
LAB_00032806:
  piVar12 = (int *)func_0x00e899f0();
  auVar29._4_12_ = extraout_var;
  auVar29._0_4_ = extraout_s0;
  uStack_b4 = 0x3280b;
  puStack_b8 = auStack_7c + 0x74;
  if (cRam0141c010 == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    auVar29._4_12_ = extraout_var_00;
    auVar29._0_4_ = extraout_s0_00;
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c010 = '\x01';
  }
  puVar18 = auStack_164 + 0xc;
  auVar53 = (undefined1  [16])0x0;
  pUVar23 = &UStack_128;
  pUVar24 = (UnityEngine_Bounds *)auStack_138;
  targetBounds = (UnityEngine_Bounds *)auStack_148;
  UStack_128.m_Center.x = 0.0;
  UStack_128.m_Center.y = 0.0;
  UStack_128.m_Center.z = 0.0;
  UStack_128.m_Extents.x = 0.0;
  piStack_108 = (int *)0x0;
  uStack_10c = 0;
  UStack_128.m_Extents.z = 0.0;
  UStack_128.m_Extents.y = 0.0;
  auStack_138._0_4_ = 0.0;
  auStack_138._4_4_ = 0.0;
  auStack_138._8_4_ = 0.0;
  auStack_138._12_4_ = 0.0;
  auStack_148._0_4_ = 0.0;
  auStack_148._4_4_ = 0.0;
  auStack_148._8_4_ = 0.0;
  auStack_148._12_4_ = 0.0;
  auStack_164._0_4_ = 0.0;
  auStack_164._4_4_ = 0.0;
  uStack_17c._0_4_ = 0;
  uStack_17c._4_4_ = (UIGeometry *)0x0;
  uStack_174 = 0;
  uStack_168 = 0;
  uStack_104 = 0;
  uStack_110 = 0;
  auStack_164._12_4_ = 0.0;
  auStack_164._16_4_ = 0.0;
  auStack_150._0_4_ = 0.0;
  auStack_150._4_4_ = 0.0;
  auStack_164._8_4_ = 0.0;
  uStack_16c = 0;
  pUVar11 = __this_14;
  if ((__this_14 != (UnityEngine_Component *)0x0) &&
     (pvVar13 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                          (__this_14,*(void **)PTR_DAT_0127c6ac), pUVar11 = __this_14,
     pvVar13 != (void *)0x0)) {
    if (*(int *)((int)pvVar13 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(afStack_188,(void *)0x0);
      UVar28 = UnityEngine.Vector3::get_zero(&fStack_194,(void *)0x0);
      *(longlong *)piVar12 = auVar53._0_8_;
      *(longlong *)(piVar12 + 2) = auVar53._8_8_;
      piVar12[4] = 0;
      piVar12[5] = 0;
      __this_01.m_Extents.z = fStack_190;
      __this_01.m_Extents.y = fStack_194;
      __this_01.m_Center.y = afStack_188[0];
      __this_01.m_Center.x = (float)piVar12;
      __this_01.m_Center.z = afStack_188[1];
      __this_01.m_Extents.x = afStack_188[2];
      size_00.y = (float)extraout_s4_06;
      size_00.x = (float)extraout_s3_10;
      size_00.z = extraout_s5_06;
      UnityEngine.Bounds::_ctor(__this_01,UVar28,size_00,pvStack_18c);
      return;
    }
    piVar59 = piVar12;
    UnityEngine.Vector3::_ctor(auVar29._0_12_,auVar29._12_4_,y,z,&uStack_10c);
    UnityEngine.Vector3::_ctor(auVar29._0_12_,auVar29._12_4_,y_00,z_00,&UStack_128.m_Extents.y);
    pUVar11 = (UnityEngine_Component *)0x0;
    if (__this_13 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_worldToLocalMatrix
                ((UnityEngine_Matrix4x4 *)(auStack_1e4 + 0x10),__this_13,(void *)0x0);
      auStack_164._16_4_ = pUStack_1d0;
      auStack_164._12_4_ = auStack_1e4._16_4_;
      UStack_128.m_Center.x = UStack_1a4.x;
      UStack_128.m_Center.y = UStack_1a4.y;
      UStack_128.m_Center.z = UStack_1a4.z;
      UStack_128.m_Extents.x = fStack_198;
      auStack_138._0_4_ = UStack_1b4.x;
      auStack_138._4_4_ = UStack_1b4.y;
      auStack_138._8_4_ = UStack_1b4.z;
      auStack_138._12_4_ = fStack_1a8;
      auStack_148._4_4_ = UStack_1cc.a;
      auStack_148._0_4_ = UStack_1cc.b;
      auStack_148._12_4_ = fStack_1b8;
      auStack_148._8_4_ = fStack_1bc;
      auStack_150._0_4_ = UStack_1cc.r;
      auStack_150._4_4_ = UStack_1cc.g;
      iVar10 = *(int *)((int)pvVar13 + 0xc);
      if (0 < iVar10) {
        iVar15 = (int)pvVar13 + 0x10;
        auVar53._0_8_ = 0x3f0000003f000000;
        pUVar23 = (UnityEngine_Bounds *)auStack_164;
        pUVar19 = (UnityEngine_Component *)0x0;
        do {
          if (*(UnityEngine_Component **)((int)pvVar13 + 0xc) <= pUVar19) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_15 = *(UIWidget **)(iVar15 + (int)pUVar19 * 4);
          puVar18 = (undefined1 *)0x0;
          pUVar11 = pUVar19;
          if (__this_15 == (UIWidget *)0x0) goto LAB_00032d2c;
          func_0x00e97d5c(auStack_1e4 + 0x10,0xc,__this_15);
          (*pUStack_1d0->klass)(auStack_1e4 + 8,auStack_1e4._16_4_);
          pUVar11 = (UnityEngine_Component *)auStack_1e4._12_4_;
          uVar5 = auStack_1e4._8_4_;
          auVar30._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_1e4,__this_15);
          auVar30._8_8_ = extraout_d1;
          auVar54._12_4_ = auVar53._12_4_;
          auVar54._0_8_ = auVar53._0_8_;
          auVar54._8_4_ = auStack_1e4._0_4_;
          uVar58 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          auVar52._0_8_ = CONCAT44(uVar58,auStack_1e4._4_4_);
          pUVar8 = UIWidget::get_cachedTransform(__this_15,method_02);
          pUVar24 = (UnityEngine_Bounds *)0x0;
          UnityEngine.Vector2::op_Multiply
                    (&UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr,auVar30._0_8_,auVar30._8_4_,
                     (void *)0x0);
          auVar53._0_8_ = auVar54._0_8_;
          uVar56 = FloatVectorAdd(auVar54._8_8_,auVar53._0_8_,2);
          auVar53._12_4_ = auVar54._12_4_;
          auVar53._8_4_ = UStack_1f8.m_UnityRuntimeReferenceData.cachedPtr;
          uVar57 = FloatVectorAdd(auVar52._0_8_,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar58,uStack_1e8);
          auVar52._0_8_ = FloatVectorMult(CONCAT44(uVar5,uVar5),uVar56,2,0x20);
          uVar56 = FloatVectorMult(CONCAT44(pUVar11,pUVar11),uVar57,2,0x20);
          auVar31._0_8_ = FloatVectorSub(auVar52._0_8_,auVar53._8_8_,2,0x20);
          auVar31._8_8_ = FloatVectorSub(uVar56,unaff_d11,2,0x20);
          piVar12 = (int *)auVar31._0_8_;
          pvVar7 = (void *)auVar31._8_8_;
          UnityEngine.Vector3::_ctor
                    (auVar31._0_12_,(float)((ulonglong)auVar31._8_8_ >> 0x20),y_01,z_01,pUVar23);
          puVar18 = (undefined1 *)0x0;
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00032d2c;
          UVar28 = UnityEngine.Transform::TransformPoint(&UStack_1f8,auVar31._0_12_,pUVar8);
          auStack_164._8_4_ = UStack_1f8.m_UnityRuntimeReferenceData.instanceID;
          auStack_164._0_4_ = UStack_1f8.klass;
          auStack_164._4_4_ = UStack_1f8.monitor;
          __this_05.m11 = 0.0;
          __this_05.m01 = (float)UStack_1f8.m_UnityRuntimeReferenceData.instanceID;
          __this_05.m21 = (float)in_stack_fffffd18;
          __this_05.m31 = (float)in_stack_fffffd1c;
          __this_05.m02 = (float)in_stack_fffffd20;
          __this_05.m12 = (float)in_stack_fffffd24;
          __this_05.m22 = (float)piVar59;
          __this_05.m32 = (float)iVar15;
          __this_05.m03 = (float)iVar10;
          __this_05.m13 = (float)pvVar13;
          __this_05.m23 = (float)in_stack_fffffd38;
          __this_05.m33 = (float)in_stack_fffffd3c;
          __this_05.m10 = (float)(auStack_164 + 0xc);
          __this_05.m00 = (float)&UStack_204;
          __this_05.m20 = (float)UStack_1f8.klass;
          __this_05.m30 = (float)UStack_1f8.monitor;
          UVar28 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_05,UVar28,pvVar7);
          auStack_164._8_4_ = UStack_204.z;
          auStack_164._0_4_ = UStack_204.x;
          auStack_164._4_4_ = UStack_204.y;
          rhs.y = (float)extraout_s4_01;
          rhs.x = (float)extraout_s3_01;
          rhs.z = extraout_s5_01;
          UVar28 = UnityEngine.Vector3::Max(auStack_210,UVar28,rhs,(void *)0x0);
          uStack_110 = uStack_208;
          UStack_128.m_Extents.y = auStack_210._0_4_;
          UStack_128.m_Extents.z = auStack_210._4_4_;
          uVar58 = 0;
          rhs_00.y = (float)rhs.y;
          rhs_00.x = (float)extraout_s3_02;
          rhs_00.z = rhs.z;
          piVar12 = piStack_108;
          uVar5 = uStack_104;
          auVar32._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_228.m_UnityRuntimeReferenceData.cachedPtr,UVar28,rhs_00,
                          (void *)0x0);
          auVar32._12_4_ = x;
          auVar33._8_8_ = auVar32._8_8_;
          auVar33._0_8_ = FloatVectorAdd(uVar56,unaff_d11,2);
          uStack_104 = uStack_214;
          uStack_10c = (undefined4)stack0xfffffde4;
          piStack_108 = (int *)((ulonglong)stack0xfffffde4 >> 0x20);
          in_stack_fffffd3c = (undefined4)auVar33._0_8_;
          UnityEngine.Vector3::_ctor(auVar33._0_12_,x,rhs_00.y,rhs_00.z,pUVar23);
          in_stack_fffffd38 = pUVar8;
          UVar28 = UnityEngine.Transform::TransformPoint(&UStack_228,auVar33._0_12_,pUVar8);
          auStack_164._8_4_ = UStack_228.m_UnityRuntimeReferenceData.instanceID;
          auStack_164._0_4_ = UStack_228.klass;
          auStack_164._4_4_ = UStack_228.monitor;
          __this_06.m11 = 0.0;
          __this_06.m01 = (float)UStack_228.m_UnityRuntimeReferenceData.instanceID;
          __this_06.m21 = (float)piVar12;
          __this_06.m31 = (float)uVar5;
          __this_06.m02 = (float)uVar58;
          __this_06.m12 = (float)in_stack_fffffd24;
          __this_06.m22 = (float)piVar59;
          __this_06.m32 = (float)iVar15;
          __this_06.m03 = (float)iVar10;
          __this_06.m13 = (float)pvVar13;
          __this_06.m23 = (float)in_stack_fffffd38;
          __this_06.m33 = (float)in_stack_fffffd3c;
          __this_06.m10 = (float)(auStack_164 + 0xc);
          __this_06.m00 = (float)&UStack_234;
          __this_06.m20 = (float)UStack_228.klass;
          __this_06.m30 = (float)UStack_228.monitor;
          UVar28 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_06,UVar28,pvVar7);
          auStack_164._8_4_ = UStack_234.z;
          auStack_164._0_4_ = UStack_234.x;
          auStack_164._4_4_ = UStack_234.y;
          rhs_01.y = (float)extraout_s4_02;
          rhs_01.x = (float)extraout_s3_03;
          rhs_01.z = extraout_s5_02;
          UVar28 = UnityEngine.Vector3::Max(auStack_240,UVar28,rhs_01,(void *)0x0);
          uStack_110 = uStack_238;
          UStack_128.m_Extents.y = auStack_240._0_4_;
          UStack_128.m_Extents.z = auStack_240._4_4_;
          uVar58 = 0;
          rhs_02.y = (float)rhs_01.y;
          rhs_02.x = (float)extraout_s3_04;
          rhs_02.z = rhs_01.z;
          piVar12 = piStack_108;
          uVar5 = uStack_104;
          auVar34._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_258.m_UnityRuntimeReferenceData.cachedPtr,UVar28,rhs_02,
                          (void *)0x0);
          auVar34._12_4_ = x_00;
          auVar35._8_8_ = auVar34._8_8_;
          auVar35._0_8_ = FloatVectorAdd(auVar52._0_8_,auVar53._8_8_,2);
          uStack_104 = uStack_244;
          uStack_10c = (undefined4)stack0xfffffdb4;
          piStack_108 = (int *)((ulonglong)stack0xfffffdb4 >> 0x20);
          UnityEngine.Vector3::_ctor(auVar35._0_12_,x_00,rhs_02.y,rhs_02.z,pUVar23);
          UVar28 = UnityEngine.Transform::TransformPoint(&UStack_258,auVar35._0_12_,pUVar8);
          auStack_164._8_4_ = UStack_258.m_UnityRuntimeReferenceData.instanceID;
          auStack_164._0_4_ = UStack_258.klass;
          auStack_164._4_4_ = UStack_258.monitor;
          __this_07.m11 = 0.0;
          __this_07.m01 = (float)UStack_258.m_UnityRuntimeReferenceData.instanceID;
          __this_07.m21 = (float)piVar12;
          __this_07.m31 = (float)uVar5;
          __this_07.m02 = (float)uVar58;
          __this_07.m12 = (float)in_stack_fffffd24;
          __this_07.m22 = (float)piVar59;
          __this_07.m32 = (float)iVar15;
          __this_07.m03 = (float)iVar10;
          __this_07.m13 = (float)pvVar13;
          __this_07.m23 = (float)in_stack_fffffd38;
          __this_07.m33 = (float)in_stack_fffffd3c;
          __this_07.m10 = (float)(auStack_164 + 0xc);
          __this_07.m00 = (float)&UStack_264;
          __this_07.m20 = (float)UStack_258.klass;
          __this_07.m30 = (float)UStack_258.monitor;
          UVar28 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_07,UVar28,pvVar7);
          auStack_164._8_4_ = UStack_264.z;
          auStack_164._0_4_ = UStack_264.x;
          auStack_164._4_4_ = UStack_264.y;
          rhs_03.y = (float)extraout_s4_03;
          rhs_03.x = (float)extraout_s3_05;
          rhs_03.z = extraout_s5_03;
          UVar28 = UnityEngine.Vector3::Max(auStack_270,UVar28,rhs_03,(void *)0x0);
          uStack_110 = uStack_268;
          UStack_128.m_Extents.y = auStack_270._0_4_;
          UStack_128.m_Extents.z = auStack_270._4_4_;
          uVar58 = 0;
          rhs_04.y = (float)rhs_03.y;
          rhs_04.x = (float)extraout_s3_06;
          rhs_04.z = rhs_03.z;
          piVar12 = piStack_108;
          uVar5 = uStack_104;
          auVar36._0_12_ =
               UnityEngine.Vector3::Min
                         (&UStack_288.m_UnityRuntimeReferenceData.cachedPtr,UVar28,rhs_04,
                          (void *)0x0);
          auVar36._12_4_ = x_01;
          uStack_104 = uStack_274;
          uStack_10c = (undefined4)stack0xfffffd84;
          piStack_108 = (int *)((ulonglong)stack0xfffffd84 >> 0x20);
          UnityEngine.Vector3::_ctor(auVar36._0_12_,x_01,rhs_04.y,rhs_04.z,pUVar23);
          UVar28 = UnityEngine.Transform::TransformPoint(&UStack_288,auVar36._0_12_,pUVar8);
          auStack_164._8_4_ = UStack_288.m_UnityRuntimeReferenceData.instanceID;
          auStack_164._0_4_ = UStack_288.klass;
          auStack_164._4_4_ = UStack_288.monitor;
          __this_08.m11 = 0.0;
          __this_08.m01 = (float)UStack_288.m_UnityRuntimeReferenceData.instanceID;
          __this_08.m21 = (float)piVar12;
          __this_08.m31 = (float)uVar5;
          __this_08.m02 = (float)uVar58;
          __this_08.m12 = (float)in_stack_fffffd24;
          __this_08.m22 = (float)piVar59;
          __this_08.m32 = (float)iVar15;
          __this_08.m03 = (float)iVar10;
          __this_08.m13 = (float)pvVar13;
          __this_08.m23 = (float)in_stack_fffffd38;
          __this_08.m33 = (float)in_stack_fffffd3c;
          __this_08.m10 = (float)(auStack_164 + 0xc);
          __this_08.m00 = (float)&UStack_294;
          __this_08.m20 = (float)UStack_288.klass;
          __this_08.m30 = (float)UStack_288.monitor;
          UVar28 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_08,UVar28,pvVar7);
          auStack_164._8_4_ = UStack_294.z;
          auStack_164._0_4_ = UStack_294.x;
          auStack_164._4_4_ = UStack_294.y;
          rhs_05.y = (float)extraout_s4_04;
          rhs_05.x = (float)extraout_s3_07;
          rhs_05.z = extraout_s5_04;
          UVar28 = UnityEngine.Vector3::Max(auStack_2a0,UVar28,rhs_05,(void *)0x0);
          piVar12 = piStack_108;
          uStack_110 = uStack_298;
          UStack_128.m_Extents.y = auStack_2a0._0_4_;
          UStack_128.m_Extents.z = auStack_2a0._4_4_;
          in_stack_fffffd20 = 0;
          rhs_06.y = (float)rhs_05.y;
          rhs_06.x = (float)extraout_s3_08;
          rhs_06.z = rhs_05.z;
          in_stack_fffffd18 = piStack_108;
          in_stack_fffffd1c = uStack_104;
          UnityEngine.Vector3::Min(&uStack_2ac,UVar28,rhs_06,(void *)0x0);
          uStack_104 = uStack_2a4;
          pUVar19 = (UnityEngine_Component *)((int)&pUVar19->klass + 1);
          uStack_10c = uStack_2ac;
          piStack_108 = (int *)uStack_2a8;
          targetBounds = pUVar23;
          pUVar24 = pUVar23;
        } while ((int)pUVar19 < iVar10);
      }
      uVar5 = uStack_10c;
      __this_09.m_Extents.x = (float)uStack_104;
      __this_09.m_Center.z = (float)piStack_108;
      auVar37._0_12_ = UnityEngine.Vector3::get_zero(&uStack_2b8,(void *)0x0);
      __this_09.m_Extents.z = (float)uStack_2b4;
      __this_09.m_Extents.y = (float)uStack_2b8;
      __this_09.m_Center.y = (float)uVar5;
      __this_09.m_Center.x = (float)&uStack_17c;
      size.y = (float)extraout_s4_05;
      size.x = (float)extraout_s3_09;
      size.z = extraout_s5_05;
      auVar37._12_4_ = extraout_s3_09;
      UnityEngine.Bounds::_ctor(__this_09,auVar37._0_12_,size,pvStack_2b0);
      __this_10.m_Extents.x = (float)uStack_110;
      __this_10.m_Center.z = UStack_128.m_Extents.z;
      __this_10.m_Center.y = UStack_128.m_Extents.y;
      __this_10.m_Center.x = (float)&uStack_17c;
      __this_10.m_Extents.y = (float)(int)((ulonglong)uStack_2b4 << 0x20);
      __this_10.m_Extents.z = (float)(int)(((ulonglong)uStack_2b4 << 0x20) >> 0x20);
      UnityEngine.Bounds::Encapsulate(__this_10,auVar37._0_12_,pvStack_2b0);
      *piVar59 = (int)uStack_17c;
      piVar59[1] = (int)uStack_17c._4_4_;
      piVar59[2] = (int)uStack_174;
      piVar59[3] = uStack_174._4_4_;
      *(ulonglong *)(piVar59 + 4) = CONCAT44(uStack_168,uStack_16c);
      return;
    }
  }
LAB_00032d2c:
  __this_11 = (UIDragObject *)func_0x00e899f0();
  auVar38._4_12_ = extraout_var_01;
  auVar38._0_4_ = extraout_s0_01;
  uStack_2f4 = 0x32d31;
  ppvVar26 = apvStack_428 + -8;
  pUStack_310 = targetBounds;
  pUStack_30c = pUVar23;
  pUStack_308 = pUVar24;
  puStack_304 = puVar18;
  pUStack_300 = pUVar11;
  piStack_2fc = piVar12;
  ppuStack_2f8 = &puStack_b8;
  if (cRam0141be6c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0x38);
    auVar38._4_12_ = extraout_var_02;
    auVar38._0_4_ = extraout_s0_02;
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141be6c = '\x01';
  }
  fStack_324 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_320 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_31c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_328 = 0.0;
  UStack_338.klass = (void *)0x0;
  UStack_338.monitor = (void *)0x0;
  uStack_318._0_4_ = 0.0;
  uStack_318._4_4_ = (float *)0x0;
  UStack_338.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_338.m_UnityRuntimeReferenceData.instanceID = 0;
  bVar4 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_11,(void *)0x0);
  if (!bVar4) {
    return;
  }
  pUVar6 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_11,(void *)0x0);
  pvVar7 = *(void **)PTR_DAT_0127c7d4;
  pvVar13 = extraout_r2_01;
  if (((*(byte *)((int)pvVar7 + 0xad) & 1) != 0) && (*(int *)((int)pvVar7 + 0x60) == 0)) {
    pvVar7 = (void *)func_0x00e97f1c();
    auVar38._4_12_ = extraout_var_03;
    auVar38._0_4_ = extraout_s0_03;
    pvVar13 = extraout_r2_02;
  }
  bVar4 = NGUITools::GetActive(pvVar7,pUVar6,pvVar13);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_11->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar8 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
  v = auVar38._0_8_;
  if (!bVar4) {
    return;
  }
  iVar10 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
    auVar39._0_4_ = func_0x00e97f1c();
    auVar39._4_12_ = extraout_var_04;
    v = auVar39._0_8_;
    iVar10 = *(int *)pUVar8;
  }
  iVar10 = *(int *)(iVar10 + 0x50);
  iVar15 = *(int *)(iVar10 + 0x48);
  cVar27 = '\0';
  pfVar22 = &fStack_328;
  if (iVar15 != 0) {
    pUVar24 = (UnityEngine_Bounds *)0x0;
    *(undefined4 *)(iVar15 + 0x34) = 2;
    __this_16 = *(UnityEngine_Camera **)(iVar10 + 0x40);
    __this_18.m_Normal = UnityEngine.Vector2::op_Implicit(apvStack_344,v,(void *)0x0);
    __this_18.m_Distance = extraout_s3_11;
    cVar27 = '\0';
    pUVar8 = (UnityEngine_Transform *)0x0;
    if (__this_16 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_35c,__this_16,__this_18.m_Normal,apvStack_344[0])
      ;
      fStack_328 = UStack_35c.m_Origin.x;
      fStack_324 = UStack_35c.m_Origin.y;
      fStack_320 = UStack_35c.m_Origin.z;
      fStack_31c = UStack_35c.m_Direction.x;
      uStack_318._0_4_ = UStack_35c.m_Direction.y;
      uStack_318._4_4_ = (float *)UStack_35c.m_Direction.z;
      auVar52._0_8_ = uStack_318;
      UStack_338.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      ray.m_Direction.x = UStack_35c.m_Origin.z;
      ray.m_Origin.z = UStack_35c.m_Origin.y;
      uStack_318._0_4_ = UStack_35c.m_Direction.y;
      uStack_318._4_4_ = UStack_35c.m_Direction.z;
      pfVar22 = uStack_318._4_4_;
      ray.m_Direction.z = (float)uStack_318;
      ray.m_Direction.y = UStack_35c.m_Direction.x;
      ray.m_Origin.y = UStack_35c.m_Origin.x;
      ray.m_Origin.x = (float)&__this_11->mPlane;
      fVar14 = (float)uStack_318;
      uStack_318 = auVar52._0_8_;
      bVar4 = UnityEngine.Plane::Raycast
                        (__this_18,ray,pfVar22,&UStack_338.m_UnityRuntimeReferenceData.cachedPtr);
      if (!bVar4) {
        return;
      }
      targetBounds = (UnityEngine_Bounds *)0x0;
      __this_02.m_Direction.z = fVar14;
      __this_02.m_Direction.y = UStack_35c.m_Direction.x;
      __this_02.m_Origin.y = (float)&fStack_328;
      __this_02.m_Origin.x = (float)&UStack_374.m_UnityRuntimeReferenceData.cachedPtr;
      __this_02.m_Origin.z = (float)UStack_338.m_UnityRuntimeReferenceData.cachedPtr;
      __this_02.m_Direction.x = 0.0;
      UVar28 = UnityEngine.Ray::GetPoint(__this_02,__this_18.m_Normal.x,pfVar22);
      b.y = (float)extraout_s4_07;
      b.x = (float)extraout_s3_12;
      b.z = extraout_s5_07;
      auVar40._0_12_ = UnityEngine.Vector3::op_Subtraction(&UStack_374,UVar28,b,(void *)0x0);
      auVar40._12_4_ = extraout_s3_13;
      UStack_338.m_UnityRuntimeReferenceData.instanceID =
           UStack_374.m_UnityRuntimeReferenceData.instanceID;
      UStack_338.klass = UStack_374.klass;
      UStack_338.monitor = UStack_374.monitor;
      auVar52._0_8_ = UStack_338._0_8_;
      (__this_11->mLastPos).x = (float)UStack_374.m_UnityRuntimeReferenceData.cachedPtr;
      (__this_11->mLastPos).y = (float)pfStack_364;
      (__this_11->mLastPos).z = (float)pUStack_360;
      auVar41._4_12_ = auVar40._4_12_;
      UStack_338.klass = UStack_374.klass;
      auVar41._0_4_ = UStack_338.klass;
      bVar4 = (float)UStack_338.klass == 0.0;
      UStack_338.monitor = b.y;
      if (bVar4) {
        UStack_338.monitor = UStack_374.monitor;
      }
      bVar1 = (float)UStack_338.monitor == 0.0;
      UStack_338._0_8_ = auVar52._0_8_;
      pfVar22 = pfStack_364;
      pUVar23 = pUStack_360;
      if (bVar4 && (bVar4 && bVar1)) {
LAB_00032f46:
        if (__this_11->dragEffect != 0) {
          auVar43._4_12_ = auVar41._4_12_;
          auVar43._0_4_ = 0x3c23d70a;
          pUVar23 = (UnityEngine_Bounds *)0x0;
          auVar44._12_4_ = auVar41._12_4_;
          auVar44._0_8_ = auVar43._0_8_;
          auVar44._8_4_ = __this_11->momentumAmount;
          auVar45._8_8_ = auVar44._8_8_;
          auVar45._0_8_ = FloatVectorMult(auVar45._8_8_,auVar44._0_8_,2,0x20);
          pfVar22 = (float *)(__this_11->mMomentum).x;
          targetBounds = (UnityEngine_Bounds *)(__this_11->mMomentum).y;
          UVar28 = UnityEngine.Vector3::op_Multiply
                             (auStack_398,auVar45._0_12_,auVar44._12_4_,(void *)0x0);
          b_00.y = (float)extraout_s4_09;
          b_00.x = (float)extraout_s3_16;
          b_00.z = extraout_s5_09;
          UVar28 = UnityEngine.Vector3::op_Addition(auStack_3a4,UVar28,b_00,(void *)0x0);
          to.y = (float)b_00.y;
          to.x = (float)extraout_s3_17;
          to.z = b_00.z;
          UnityEngine.Vector3::Lerp(&UStack_3b0,UVar28,to,t,(void *)0x0);
          (__this_11->mMomentum).z = fStack_3a8;
          (__this_11->mMomentum).x = (float)UStack_3b0.instanceID;
          (__this_11->mMomentum).y = (float)UStack_3b0.cachedPtr;
        }
        pUVar8 = __this_11->target;
        cVar27 = '\0';
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          if (__this_11->restrictWithinPanel == false) {
            UVar28 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_41c,pUVar8);
            b_04.y = (float)extraout_s4_12;
            b_04.x = (float)extraout_s3_21;
            b_04.z = extraout_s5_12;
            UVar28 = UnityEngine.Vector3::op_Addition(apvStack_428,UVar28,b_04,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar8,UVar28,apvStack_428[0]);
            return;
          }
          targetBounds = (UnityEngine_Bounds *)0x0;
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_3c8 + 0xc),pUVar8);
          pUVar23 = (UnityEngine_Bounds *)__this_11->target;
          cVar27 = '\0';
          if (pUVar23 != (UnityEngine_Bounds *)0x0) {
            UVar28 = UnityEngine.Transform::get_position
                               ((UnityEngine_Transform *)auStack_3c8,pUVar23);
            pUVar8 = (UnityEngine_Transform *)UStack_338.m_UnityRuntimeReferenceData.instanceID;
            pfVar22 = UStack_338.monitor;
            b_01.y = (float)extraout_s4_10;
            b_01.x = (float)extraout_s3_18;
            b_01.z = extraout_s5_10;
            pvVar13 = UStack_338.klass;
            method_04 = UStack_338.monitor;
            UVar28 = UnityEngine.Vector3::op_Addition(apvStack_3d4,UVar28,b_01,(void *)0x0);
            uVar5 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)pUVar23,UVar28,apvStack_3d4[0]);
            targetBounds = &__this_11->mBounds;
            __this_03.m_Extents.z = (float)pvVar13;
            __this_03.m_Extents.y = (float)uVar5;
            __this_03.m_Center.y = (float)targetBounds;
            __this_03.m_Center.x = (float)&UStack_3ec.m_UnityRuntimeReferenceData.cachedPtr;
            __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
            __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_03,method_04);
            cVar27 = '\0';
            pUVar24 = (UnityEngine_Bounds *)auStack_3c8._12_4_;
            if (__this_11->target != (UnityEngine_Transform *)0x0) {
              pUVar23 = (UnityEngine_Bounds *)0x0;
              UVar28 = UnityEngine.Transform::get_localPosition(&UStack_3ec,__this_11->target);
              b_02.y = (float)extraout_s4_11;
              b_02.x = (float)extraout_s3_19;
              b_02.z = extraout_s5_11;
              UVar28 = UnityEngine.Vector3::op_Subtraction(&uStack_3f8,UVar28,b_02,(void *)0x0);
              b_03.y = (float)b_02.y;
              b_03.x = (float)extraout_s3_20;
              b_03.z = b_02.z;
              pUVar8 = pUStack_3f4;
              UVar28 = UnityEngine.Vector3::op_Addition(&uStack_404,UVar28,b_03,(void *)0x0);
              __this_04.m_Center.y = (float)uStack_404;
              __this_04.m_Center.x = (float)targetBounds;
              __this_04.m_Center.z = (float)(undefined4)uStack_400;
              __this_04.m_Extents.x = (float)uStack_400._4_4_;
              __this_04.m_Extents.y = (float)(int)((ulonglong)uStack_3f8 << 0x20);
              __this_04.m_Extents.z = (float)(int)(((ulonglong)uStack_3f8 << 0x20) >> 0x20);
              UnityEngine.Bounds::set_center(__this_04,UVar28,pUVar8);
              if (__this_11->dragEffect == 2) {
                return;
              }
              cVar27 = '\0';
              pUVar8 = pUStack_3f4;
              pfVar22 = pfStack_3f0;
              if (__this_11->mPanel != (UIPanel *)0x0) {
                iVar10 = UIPanel::get_clipping(__this_11->mPanel,(void *)0x0);
                if (iVar10 == 0) {
                  return;
                }
                if (__this_11->mPanel != (UIPanel *)0x0) {
                  bVar4 = UIPanel::ConstrainTargetToBounds
                                    (__this_11->mPanel,__this_11->target,targetBounds,true,
                                     (void *)0x0);
                  if (bVar4) {
                    UnityEngine.Vector3::get_zero(&UStack_410,(void *)0x0);
                    (__this_11->mMomentum).z = fStack_408;
                    (__this_11->mMomentum).x = (float)UStack_410.instanceID;
                    (__this_11->mMomentum).y = (float)UStack_410.cachedPtr;
                    __this_11->mScroll = 0.0;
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
        cVar27 = '\0';
        pUVar8 = UStack_374.m_UnityRuntimeReferenceData.cachedPtr;
        if (__this_11->target != (UnityEngine_Transform *)0x0) {
          pUVar8 = (UnityEngine_Transform *)0x0;
          auVar42._0_12_ =
               UnityEngine.Transform::InverseTransformDirection
                         ((UnityEngine_Transform *)(auStack_38c + 0xc),auVar41._0_12_,
                          __this_11->target);
          UStack_338.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_378;
          UStack_338.klass = (void *)auStack_38c._12_4_;
          UStack_338.monitor = (void *)auStack_38c._16_4_;
          scale.y = (float)extraout_s4_08;
          scale.x = (float)extraout_s3_14;
          scale.z = extraout_s5_08;
          auVar42._12_4_ = extraout_s3_14;
          UnityEngine.Vector3::Scale(auVar42._0_12_,scale,&UStack_338);
          cVar27 = '\0';
          if (__this_11->target != (UnityEngine_Transform *)0x0) {
            auVar41._0_12_ =
                 UnityEngine.Transform::TransformDirection
                           ((UnityEngine_Transform *)auStack_38c,auVar42._0_12_,__this_11->target);
            auVar41._12_4_ = extraout_s3_15;
            UStack_338.m_UnityRuntimeReferenceData.instanceID = auStack_38c._8_4_;
            UStack_338.klass = (void *)auStack_38c._0_4_;
            UStack_338.monitor = (void *)auStack_38c._4_4_;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  auVar52._0_8_ = func_0x00e899f0();
  puVar16 = (undefined *)((ulonglong)auVar52._0_8_ >> 0x20);
  pUVar20 = pUVar8;
  if (cVar27 != '\0') {
    puStackY_45c = (undefined1 *)((int)&__this_11[-1].mMomentum.y + 1);
    pvStackY_44c = (void *)0x33121;
    uStackY_470 = auVar53._0_8_;
    ppvVar26 = (void **)auStackY_4e4;
    pUVar20 = (UnityEngine_Transform *)&UNK_00008d30;
    __this_11 = (UIDragObject *)auVar52._0_8_;
    pUStackY_468 = targetBounds;
    pUStackY_464 = pUVar23;
    pUStackY_460 = pUVar24;
    pUStackY_458 = pUVar8;
    pfStackY_454 = pfVar22;
    pppuStackY_450 = &ppuStack_2f8;
  }
  pcVar21 = (char *)(((uint)pUVar20 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar21 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    puVar16 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    *pcVar21 = '\x01';
  }
  auVar46._0_4_ = IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_11,puVar16);
  auVar46._4_12_ = extraout_var_05;
  bVar4 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_11->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    return;
  }
  auVar55._4_4_ = 0;
  auVar55._0_4_ = extraout_r0;
  auVar55._8_8_ = auVar53._8_8_;
  if (__this_11->mPressed == false) {
    auVar47._4_12_ = auVar46._4_12_;
    auVar47._0_4_ = 0xbd4ccccd;
    method_00 = &__this_11->mMomentum;
    auVar48._12_4_ = auVar46._12_4_;
    auVar48._0_8_ = auVar47._0_8_;
    auVar48._8_4_ = __this_11->mScroll;
    auVar49._8_8_ = auVar48._8_8_;
    auVar49._0_8_ = FloatVectorMult(auVar49._8_8_,auVar48._0_8_,2,0x20);
    fVar14 = (__this_11->scale).z;
    fVar25 = (__this_11->mMomentum).z;
    ppvVar26[2] = (void *)0x0;
    ppvVar26[1] = (void *)(float)auVar49._0_8_;
    *ppvVar26 = (void *)fVar14;
    UVar28 = UnityEngine.Vector3::op_Multiply
                       (ppvVar26 + 0x1a,auVar49._0_12_,auVar48._12_4_,(void *)0x0);
    *ppvVar26 = (void *)fVar25;
    ppvVar26[1] = ppvVar26[0x1a];
    ppvVar26[2] = ppvVar26[0x1b];
    ppvVar26[3] = ppvVar26[0x1c];
    ppvVar26[4] = (void *)0x0;
    b_05.y = (float)extraout_s4_13;
    b_05.x = (float)extraout_s3_22;
    b_05.z = extraout_s5_13;
    UVar28 = UnityEngine.Vector3::op_Addition(ppvVar26 + 0x17,UVar28,b_05,(void *)0x0);
    fVar14 = (float)ppvVar26[0x17];
    fVar25 = (float)ppvVar26[0x18];
    pvVar13 = ppvVar26[0x19];
    (__this_11->mMomentum).z = (float)pvVar13;
    method_00->x = fVar14;
    method_00->y = fVar25;
    pvVar7 = (void *)__this_11->mScroll;
    *ppvVar26 = (void *)auVar55._0_4_;
    auVar50._0_4_ = NGUIMath::SpringLerp(pvVar13,UVar28.x,UVar28.y,UVar28.z,deltaTime,pvVar7);
    auVar50._4_12_ = extraout_var_06;
    __this_11->mScroll = extraout_r0_00;
    UnityEngine.Vector3::get_magnitude(auVar50._0_12_,method_00);
    uVar5 = auVar55._0_4_;
    auVar51._4_12_ = extraout_var_07;
    auVar51._0_4_ = 0x38d1b717;
    auVar52._0_8_ = auVar51._0_8_;
    auVar52._12_4_ = extraout_r0_01;
    auVar52._8_4_ = extraout_r0_01;
    if (extraout_r0_01 <= 0.0001) {
      __this_11->mScroll = 0.0;
      velocity_00 = extraout_r1_01;
    }
    else {
      bVar4 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_11->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar4) {
        FindPanel(__this_11,method_03);
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_11->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      uVar5 = auVar55._0_4_;
      velocity_00 = extraout_r1_02;
      if (bVar4) {
        pUVar8 = __this_11->target;
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UVar28 = UnityEngine.Transform::get_position
                             ((UnityEngine_Transform *)(ppvVar26 + 0x14),pUVar8);
          *ppvVar26 = (void *)auVar55._0_4_;
          UVar28 = NGUIMath::SpringDampen(ppvVar26 + 0x11,velocity,UVar28.x,UVar28.y,method_00);
          *ppvVar26 = ppvVar26[0x16];
          ppvVar26[1] = ppvVar26[0x11];
          ppvVar26[2] = ppvVar26[0x12];
          ppvVar26[3] = ppvVar26[0x13];
          ppvVar26[4] = (void *)0x0;
          b_06.y = (float)extraout_s4_14;
          b_06.x = (float)extraout_s3_23;
          b_06.z = extraout_s5_14;
          UVar28 = UnityEngine.Vector3::op_Addition(ppvVar26 + 0xe,UVar28,b_06,(void *)0x0);
          *ppvVar26 = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar8,UVar28,ppvVar26[0xe]);
          if (__this_11->restrictWithinPanel == false) {
            return;
          }
          if (__this_11->mPanel != (UIPanel *)0x0) {
            iVar10 = UIPanel::get_clipping(__this_11->mPanel,(void *)0x0);
            if (iVar10 == 0) {
              return;
            }
            if (__this_11->mPanel != (UIPanel *)0x0) {
              pUVar8 = UIPanel::get_cachedTransform(__this_11->mPanel,(void *)0x0);
              NGUIMath::CalculateRelativeWidgetBounds
                        ((UnityEngine_Bounds *)(ppvVar26 + 8),pUVar8,pUVar8,__this_11->target,
                         *ppvVar26);
              fVar14 = (float)ppvVar26[9];
              fVar25 = (float)ppvVar26[10];
              fVar2 = (float)ppvVar26[0xb];
              fVar60 = (float)ppvVar26[0xc];
              fVar3 = (float)ppvVar26[0xd];
              (__this_11->mBounds).m_Center.x = (((UnityEngine_Bounds *)(ppvVar26 + 8))->m_Center).x
              ;
              (__this_11->mBounds).m_Center.y = fVar14;
              (__this_11->mBounds).m_Center.z = fVar25;
              (__this_11->mBounds).m_Extents.x = fVar2;
              (__this_11->mBounds).m_Extents.y = fVar60;
              (__this_11->mBounds).m_Extents.z = fVar3;
              __this_12 = __this_11->mPanel;
              if (__this_12 != (UIPanel *)0x0) {
                iVar10 = __this_11->dragEffect;
                pUVar8 = __this_11->target;
                *ppvVar26 = (void *)0x0;
                bVar4 = UIPanel::ConstrainTargetToBounds
                                  (__this_12,pUVar8,&__this_11->mBounds,iVar10 == 0,*ppvVar26);
                if (bVar4) {
                  return;
                }
                if ((UnityEngine_Component *)__this_11->target != (UnityEngine_Component *)0x0) {
                  pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                                     ((UnityEngine_Component *)__this_11->target,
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
    if ((UnityEngine_Component *)__this_11->target == (UnityEngine_Component *)0x0) {
LAB_0003339a:
      func_0x00e899f0();
      return;
    }
    pUVar9 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_11->target,*(void **)PTR_DAT_0127c670);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    auVar52._0_8_ = auVar46._0_8_;
    uVar5 = auVar55._0_4_;
    velocity_00 = extraout_r1;
    if (bVar4) {
      if (pUVar9 == (UnityEngine_GUILayer *)0x0) goto LAB_0003339a;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar9,false,(void *)0x0);
      auVar52._0_8_ = auVar46._0_8_;
      uVar5 = auVar55._0_4_;
      velocity_00 = extraout_r1_00;
    }
    __this_11->mScroll = 0.0;
  }
  *ppvVar26 = (void *)uVar5;
  NGUIMath::SpringDampen
            (ppvVar26 + 5,velocity_00,(float)auVar52._0_8_,(float)((ulonglong)auVar52._0_8_ >> 0x20)
             ,&__this_11->mMomentum);
  return;
}
