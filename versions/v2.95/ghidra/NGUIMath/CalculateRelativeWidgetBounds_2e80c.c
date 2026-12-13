// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UnityEngine_Transform_o* child, const MethodInfo* method);
// RVA 0x2e80c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UnityEngine_Transform *child,void *method)

{
  UnityEngine_Vector3 *method_00;
  UnityEngine_Bounds __this_00;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Matrix4x4 __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Matrix4x4 __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Bounds __this_09;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 __this_10;
  UnityEngine_Vector3 __this_11;
  UnityEngine_Vector3 direction;
  UnityEngine_Vector3 direction_00;
  UnityEngine_Vector3 a_00;
  UnityEngine_Vector3 a_01;
  UnityEngine_Vector3 __this_12;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 __this_13;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 __this_14;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 position_02;
  UnityEngine_Vector3 point;
  UnityEngine_Plane __this_15;
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector2 UVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  void *pvVar7;
  UnityEngine_Transform *pUVar8;
  UnityEngine_Bounds *extraout_r0;
  UIDragObject *__this_16;
  UnityEngine_GameObject *go;
  void *pvVar9;
  UnityEngine_Bounds *extraout_r0_00;
  uint extraout_r0_01;
  UnityEngine_GUILayer *pUVar10;
  float fVar11;
  float extraout_r0_02;
  float extraout_r0_03;
  UIPanel *__this_17;
  UnityEngine_Bounds *extraout_r0_04;
  UnityEngine_Bounds *extraout_r0_05;
  int iVar12;
  int iVar13;
  void *method_01;
  undefined *method_02;
  UnityEngine_Vector3 *extraout_r1;
  UnityEngine_Vector3 *extraout_r1_00;
  UnityEngine_Vector3 *extraout_r1_01;
  void *method_03;
  UnityEngine_Vector3 *extraout_r1_02;
  UnityEngine_Vector3 *velocity;
  UnityEngine_Vector3 *velocity_00;
  void *extraout_r2;
  void *extraout_r2_00;
  uint extraout_r3;
  UIWidget *__this_18;
  undefined1 *puVar14;
  UnityEngine_Transform *pUVar15;
  UnityEngine_Camera *__this_19;
  char *pcVar16;
  float *pfVar17;
  UnityEngine_Bounds *pUVar18;
  UnityEngine_Bounds *pUVar19;
  UnityEngine_Bounds *pUVar20;
  float fVar21;
  void **ppvVar22;
  char cVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  float distance;
  undefined4 extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  float extraout_s1_07;
  UnityEngine_Vector2 v;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  undefined4 extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float fVar24;
  float extraout_s2_08;
  float x;
  float x_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_01;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_03;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  undefined4 extraout_s3_10;
  float extraout_s3_11;
  undefined4 extraout_s3_12;
  float extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  float d_00;
  undefined4 extraout_s3_20;
  float deltaTime;
  undefined4 extraout_s3_21;
  float y;
  float y_00;
  float y_01;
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
  undefined4 extraout_s4_12;
  float z;
  float z_00;
  float z_01;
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
  float extraout_s5_12;
  float t;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 unaff_d11;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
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
  undefined1 auStackY_434 [116];
  undefined8 uStackY_3c0;
  UnityEngine_Bounds *pUStackY_3b8;
  UnityEngine_Bounds *pUStackY_3b4;
  UnityEngine_Bounds *pUStackY_3b0;
  undefined1 *puStackY_3ac;
  UnityEngine_Transform *pUStackY_3a8;
  float *pfStackY_3a4;
  undefined1 **ppuStackY_3a0;
  void *pvStackY_39c;
  float *method_04;
  void *apvStack_378 [3];
  undefined1 auStack_36c [12];
  UnityEngine_ReferenceData UStack_360;
  UnityEngine_Bounds *pUStack_358;
  undefined4 uStack_354;
  undefined8 uStack_350;
  uint uStack_348;
  UnityEngine_Transform *pUStack_344;
  float *pfStack_340;
  UnityEngine_Transform UStack_33c;
  void *apvStack_324 [3];
  undefined1 auStack_318 [24];
  UnityEngine_ReferenceData UStack_300;
  float fStack_2f8;
  undefined1 auStack_2f4 [12];
  undefined1 auStack_2e8 [12];
  undefined1 auStack_2dc [20];
  UnityEngine_Transform *pUStack_2c8;
  UnityEngine_Transform UStack_2c4;
  float *pfStack_2b4;
  UnityEngine_Bounds *pUStack_2b0;
  UnityEngine_Ray UStack_2ac;
  void *apvStack_294 [3];
  UnityEngine_Transform UStack_288;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  undefined8 uStack_268;
  UnityEngine_Bounds *pUStack_260;
  UnityEngine_Bounds *pUStack_25c;
  UnityEngine_Bounds *pUStack_258;
  undefined1 *puStack_254;
  UnityEngine_Transform *pUStack_250;
  UnityEngine_Bounds *pUStack_24c;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  UnityEngine_Bounds *in_stack_fffffdc8;
  undefined4 in_stack_fffffdcc;
  undefined4 in_stack_fffffdd0;
  undefined4 uVar32;
  undefined4 in_stack_fffffdd4;
  UnityEngine_Bounds *pUVar33;
  UnityEngine_Transform *in_stack_fffffde8;
  undefined4 in_stack_fffffdec;
  undefined4 uStack_208;
  uint uStack_204;
  void *pvStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 auStack_1f0 [8];
  undefined4 uStack_1e8;
  UnityEngine_Vector3 UStack_1e4;
  UnityEngine_Transform UStack_1d8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [8];
  undefined4 uStack_1b8;
  UnityEngine_Vector3 UStack_1b4;
  UnityEngine_Transform UStack_1a8;
  undefined4 uStack_194;
  undefined1 auStack_190 [8];
  undefined4 uStack_188;
  UnityEngine_Vector3 UStack_184;
  UnityEngine_Transform UStack_178;
  undefined4 uStack_164;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  UnityEngine_Vector3 UStack_154;
  UnityEngine_Transform UStack_148;
  undefined4 uStack_138;
  undefined1 auStack_134 [20];
  UnityEngine_Texture *pUStack_120;
  UnityEngine_Color UStack_11c;
  float fStack_10c;
  float fStack_108;
  UnityEngine_Vector3 UStack_104;
  float fStack_f8;
  UnityEngine_Vector3 UStack_f4;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  void *pvStack_dc;
  float afStack_d8 [3];
  undefined8 uStack_cc;
  undefined8 uStack_c4;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [20];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  UnityEngine_Bounds UStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  UnityEngine_Bounds *pUStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  
  if (cRam0141c010 == '\0') {
    uVar6 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar6;
    cRam0141c010 = '\x01';
  }
  puVar14 = auStack_b4 + 0xc;
  auVar25 = (undefined1  [16])0x0;
  pUVar19 = &UStack_78;
  pUVar20 = (UnityEngine_Bounds *)auStack_88;
  pUVar18 = (UnityEngine_Bounds *)auStack_98;
  UStack_78.m_Center.x = 0.0;
  UStack_78.m_Center.y = 0.0;
  UStack_78.m_Center.z = 0.0;
  UStack_78.m_Extents.x = 0.0;
  pUStack_58 = (UnityEngine_Bounds *)0x0;
  uStack_5c = 0;
  UStack_78.m_Extents.z = 0.0;
  UStack_78.m_Extents.y = 0.0;
  auStack_88._0_4_ = 0.0;
  auStack_88._4_4_ = 0.0;
  auStack_88._8_4_ = 0.0;
  auStack_88._12_4_ = 0.0;
  auStack_98._0_4_ = 0.0;
  auStack_98._4_4_ = 0.0;
  auStack_98._8_4_ = 0.0;
  auStack_98._12_4_ = 0.0;
  auStack_b4._0_4_ = 0.0;
  auStack_b4._4_4_ = 0.0;
  uStack_cc._0_4_ = 0.0;
  uStack_cc._4_4_ = (UIGeometry *)0x0;
  uStack_c4 = 0;
  uStack_b8 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  auStack_b4._12_4_ = 0.0;
  auStack_b4._16_4_ = 0.0;
  auStack_a0._0_4_ = 0.0;
  auStack_a0._4_4_ = 0.0;
  auStack_b4._8_4_ = 0.0;
  uStack_bc = 0;
  if ((child != (UnityEngine_Transform *)0x0) &&
     (pvVar7 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)child,*(void **)PTR_DAT_0127c6ac),
     pvVar7 != (void *)0x0)) {
    if (*(int *)((int)pvVar7 + 0xc) == 0) {
      UnityEngine.Vector3::get_zero(afStack_d8,(void *)0x0);
      UVar1 = UnityEngine.Vector3::get_zero(&fStack_e4,(void *)0x0);
      (__return_storage_ptr__->m_Center).x = (float)auVar25._0_4_;
      (__return_storage_ptr__->m_Center).y = (float)auVar25._4_4_;
      *(longlong *)&(__return_storage_ptr__->m_Center).z = auVar25._8_8_;
      (__return_storage_ptr__->m_Extents).y = 0.0;
      (__return_storage_ptr__->m_Extents).z = 0.0;
      __this_00.m_Extents.z = fStack_e0;
      __this_00.m_Extents.y = fStack_e4;
      __this_00.m_Center.y = afStack_d8[0];
      __this_00.m_Center.x = (float)__return_storage_ptr__;
      __this_00.m_Center.z = afStack_d8[1];
      __this_00.m_Extents.x = afStack_d8[2];
      size_00.y = (float)extraout_s4_04;
      size_00.x = (float)extraout_s3_08;
      size_00.z = extraout_s5_04;
      UnityEngine.Bounds::_ctor(__this_00,UVar1,size_00,pvStack_dc);
      return extraout_r0;
    }
    UVar1.y = (float)extraout_s1;
    UVar1.x = (float)extraout_s0;
    UVar1.z = extraout_s2;
    pUVar33 = __return_storage_ptr__;
    UnityEngine.Vector3::_ctor(UVar1,x,y,z,&uStack_5c);
    __this_10.y = (float)extraout_s1_00;
    __this_10.x = (float)extraout_s0_00;
    __this_10.z = extraout_s2_00;
    UnityEngine.Vector3::_ctor(__this_10,x_00,y_00,z_00,&UStack_78.m_Extents.y);
    child = (UnityEngine_Transform *)0x0;
    if (root != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_worldToLocalMatrix
                ((UnityEngine_Matrix4x4 *)(auStack_134 + 0x10),root,(void *)0x0);
      auStack_b4._16_4_ = pUStack_120;
      auStack_b4._12_4_ = auStack_134._16_4_;
      UStack_78.m_Center.x = UStack_f4.x;
      UStack_78.m_Center.y = UStack_f4.y;
      UStack_78.m_Center.z = UStack_f4.z;
      UStack_78.m_Extents.x = fStack_e8;
      auStack_88._0_4_ = UStack_104.x;
      auStack_88._4_4_ = UStack_104.y;
      auStack_88._8_4_ = UStack_104.z;
      auStack_88._12_4_ = fStack_f8;
      auStack_98._4_4_ = UStack_11c.a;
      auStack_98._0_4_ = UStack_11c.b;
      auStack_98._12_4_ = fStack_108;
      auStack_98._8_4_ = fStack_10c;
      auStack_a0._0_4_ = UStack_11c.r;
      auStack_a0._4_4_ = UStack_11c.g;
      iVar12 = *(int *)((int)pvVar7 + 0xc);
      if (0 < iVar12) {
        iVar13 = (int)pvVar7 + 0x10;
        auVar25._0_8_ = 0x3f0000003f000000;
        pUVar19 = (UnityEngine_Bounds *)auStack_b4;
        pUVar15 = (UnityEngine_Transform *)0x0;
        do {
          if (*(UnityEngine_Transform **)((int)pvVar7 + 0xc) <= pUVar15) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          __this_18 = *(UIWidget **)(iVar13 + (int)pUVar15 * 4);
          puVar14 = (undefined1 *)0x0;
          child = pUVar15;
          if (__this_18 == (UIWidget *)0x0) goto LAB_00032d2c;
          func_0x00e97d5c(auStack_134 + 0x10,0xc,__this_18);
          (*pUStack_120->klass)(auStack_134 + 8,auStack_134._16_4_);
          child = (UnityEngine_Transform *)auStack_134._12_4_;
          uVar6 = auStack_134._8_4_;
          UIWidget::get_pivotOffset((UIWidget *)auStack_134,__this_18);
          auVar26._12_4_ = auVar25._12_4_;
          auVar26._0_8_ = auVar25._0_8_;
          auVar26._8_4_ = auStack_134._0_4_;
          uVar32 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar31 = CONCAT44(uVar32,auStack_134._4_4_);
          pUVar8 = UIWidget::get_cachedTransform(__this_18,method_01);
          pUVar20 = (UnityEngine_Bounds *)0x0;
          a.y = extraout_s1_01;
          a.x = extraout_s0_01;
          UnityEngine.Vector2::op_Multiply
                    (&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,a,d,(void *)0x0);
          auVar25._0_8_ = auVar26._0_8_;
          uVar30 = FloatVectorAdd(auVar26._8_8_,auVar25._0_8_,2);
          auVar25._12_4_ = auVar26._12_4_;
          auVar25._8_4_ = UStack_148.m_UnityRuntimeReferenceData.cachedPtr;
          uVar31 = FloatVectorAdd(uVar31,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar32,uStack_138);
          uVar28 = FloatVectorMult(CONCAT44(uVar6,uVar6),uVar30,2,0x20);
          uVar29 = FloatVectorMult(CONCAT44(child,child),uVar31,2,0x20);
          uVar31 = FloatVectorSub(uVar28,auVar25._8_8_,2,0x20);
          __return_storage_ptr__ = (UnityEngine_Bounds *)uVar31;
          uVar30 = FloatVectorSub(uVar29,unaff_d11,2,0x20);
          pvVar9 = (void *)uVar30;
          __this_11.z = (float)pvVar9;
          __this_11.x = (float)(int)uVar31;
          __this_11.y = (float)(int)((ulonglong)uVar31 >> 0x20);
          UnityEngine.Vector3::_ctor(__this_11,(float)((ulonglong)uVar30 >> 0x20),y_01,z_01,pUVar19)
          ;
          puVar14 = (undefined1 *)0x0;
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00032d2c;
          position.y = (float)extraout_s1_02;
          position.x = (float)extraout_s0_02;
          position.z = extraout_s2_01;
          UVar1 = UnityEngine.Transform::TransformPoint(&UStack_148,position,pUVar8);
          auStack_b4._8_4_ = UStack_148.m_UnityRuntimeReferenceData.instanceID;
          auStack_b4._0_4_ = UStack_148.klass;
          auStack_b4._4_4_ = UStack_148.monitor;
          __this_04.m11 = 0.0;
          __this_04.m01 = (float)UStack_148.m_UnityRuntimeReferenceData.instanceID;
          __this_04.m21 = (float)in_stack_fffffdc8;
          __this_04.m31 = (float)in_stack_fffffdcc;
          __this_04.m02 = (float)in_stack_fffffdd0;
          __this_04.m12 = (float)in_stack_fffffdd4;
          __this_04.m22 = (float)pUVar33;
          __this_04.m32 = (float)iVar13;
          __this_04.m03 = (float)iVar12;
          __this_04.m13 = (float)pvVar7;
          __this_04.m23 = (float)in_stack_fffffde8;
          __this_04.m33 = (float)in_stack_fffffdec;
          __this_04.m10 = (float)(auStack_b4 + 0xc);
          __this_04.m00 = (float)&UStack_154;
          __this_04.m20 = (float)UStack_148.klass;
          __this_04.m30 = (float)UStack_148.monitor;
          UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_04,UVar1,pvVar9);
          auStack_b4._8_4_ = UStack_154.z;
          auStack_b4._0_4_ = UStack_154.x;
          auStack_b4._4_4_ = UStack_154.y;
          rhs.y = (float)extraout_s4;
          rhs.x = (float)extraout_s3;
          rhs.z = extraout_s5;
          UVar1 = UnityEngine.Vector3::Max(auStack_160,UVar1,rhs,(void *)0x0);
          uStack_60 = uStack_158;
          UStack_78.m_Extents.y = auStack_160._0_4_;
          UStack_78.m_Extents.z = auStack_160._4_4_;
          uVar32 = 0;
          rhs_00.y = (float)rhs.y;
          rhs_00.x = (float)extraout_s3_00;
          rhs_00.z = rhs.z;
          pUVar18 = pUStack_58;
          uVar6 = uStack_54;
          UVar1 = UnityEngine.Vector3::Min
                            (&UStack_178.m_UnityRuntimeReferenceData.cachedPtr,UVar1,rhs_00,
                             (void *)0x0);
          uVar31 = FloatVectorAdd(uVar29,unaff_d11,2);
          in_stack_fffffdec = (undefined4)uVar31;
          uStack_54 = uStack_164;
          uStack_5c = (undefined4)stack0xfffffe94;
          pUStack_58 = (UnityEngine_Bounds *)((ulonglong)stack0xfffffe94 >> 0x20);
          __this_13.z = UVar1.z;
          __this_13.x = (float)(int)uVar31;
          __this_13.y = (float)(int)((ulonglong)uVar31 >> 0x20);
          UnityEngine.Vector3::_ctor(__this_13,x_01,rhs_00.y,rhs_00.z,pUVar19);
          position_00.y = (float)extraout_s1_03;
          position_00.x = (float)extraout_s0_03;
          position_00.z = extraout_s2_02;
          in_stack_fffffde8 = pUVar8;
          UVar1 = UnityEngine.Transform::TransformPoint(&UStack_178,position_00,pUVar8);
          auStack_b4._8_4_ = UStack_178.m_UnityRuntimeReferenceData.instanceID;
          auStack_b4._0_4_ = UStack_178.klass;
          auStack_b4._4_4_ = UStack_178.monitor;
          __this_05.m11 = 0.0;
          __this_05.m01 = (float)UStack_178.m_UnityRuntimeReferenceData.instanceID;
          __this_05.m21 = (float)pUVar18;
          __this_05.m31 = (float)uVar6;
          __this_05.m02 = (float)uVar32;
          __this_05.m12 = (float)in_stack_fffffdd4;
          __this_05.m22 = (float)pUVar33;
          __this_05.m32 = (float)iVar13;
          __this_05.m03 = (float)iVar12;
          __this_05.m13 = (float)pvVar7;
          __this_05.m23 = (float)in_stack_fffffde8;
          __this_05.m33 = (float)in_stack_fffffdec;
          __this_05.m10 = (float)(auStack_b4 + 0xc);
          __this_05.m00 = (float)&UStack_184;
          __this_05.m20 = (float)UStack_178.klass;
          __this_05.m30 = (float)UStack_178.monitor;
          UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_05,UVar1,pvVar9);
          auStack_b4._8_4_ = UStack_184.z;
          auStack_b4._0_4_ = UStack_184.x;
          auStack_b4._4_4_ = UStack_184.y;
          rhs_01.y = (float)extraout_s4_00;
          rhs_01.x = (float)extraout_s3_01;
          rhs_01.z = extraout_s5_00;
          UVar1 = UnityEngine.Vector3::Max(auStack_190,UVar1,rhs_01,(void *)0x0);
          uStack_60 = uStack_188;
          UStack_78.m_Extents.y = auStack_190._0_4_;
          UStack_78.m_Extents.z = auStack_190._4_4_;
          uVar32 = 0;
          rhs_02.y = (float)rhs_01.y;
          rhs_02.x = (float)extraout_s3_02;
          rhs_02.z = rhs_01.z;
          pUVar18 = pUStack_58;
          uVar6 = uStack_54;
          UVar1 = UnityEngine.Vector3::Min
                            (&UStack_1a8.m_UnityRuntimeReferenceData.cachedPtr,UVar1,rhs_02,
                             (void *)0x0);
          uVar31 = FloatVectorAdd(uVar28,auVar25._8_8_,2);
          uStack_54 = uStack_194;
          uStack_5c = (undefined4)stack0xfffffe64;
          pUStack_58 = (UnityEngine_Bounds *)((ulonglong)stack0xfffffe64 >> 0x20);
          __this_14.z = UVar1.z;
          __this_14.x = (float)(int)uVar31;
          __this_14.y = (float)(int)((ulonglong)uVar31 >> 0x20);
          UnityEngine.Vector3::_ctor(__this_14,x_02,rhs_02.y,rhs_02.z,pUVar19);
          position_01.y = (float)extraout_s1_04;
          position_01.x = (float)extraout_s0_04;
          position_01.z = extraout_s2_03;
          UVar1 = UnityEngine.Transform::TransformPoint(&UStack_1a8,position_01,pUVar8);
          auStack_b4._8_4_ = UStack_1a8.m_UnityRuntimeReferenceData.instanceID;
          auStack_b4._0_4_ = UStack_1a8.klass;
          auStack_b4._4_4_ = UStack_1a8.monitor;
          __this_06.m11 = 0.0;
          __this_06.m01 = (float)UStack_1a8.m_UnityRuntimeReferenceData.instanceID;
          __this_06.m21 = (float)pUVar18;
          __this_06.m31 = (float)uVar6;
          __this_06.m02 = (float)uVar32;
          __this_06.m12 = (float)in_stack_fffffdd4;
          __this_06.m22 = (float)pUVar33;
          __this_06.m32 = (float)iVar13;
          __this_06.m03 = (float)iVar12;
          __this_06.m13 = (float)pvVar7;
          __this_06.m23 = (float)in_stack_fffffde8;
          __this_06.m33 = (float)in_stack_fffffdec;
          __this_06.m10 = (float)(auStack_b4 + 0xc);
          __this_06.m00 = (float)&UStack_1b4;
          __this_06.m20 = (float)UStack_1a8.klass;
          __this_06.m30 = (float)UStack_1a8.monitor;
          UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_06,UVar1,pvVar9);
          auStack_b4._8_4_ = UStack_1b4.z;
          auStack_b4._0_4_ = UStack_1b4.x;
          auStack_b4._4_4_ = UStack_1b4.y;
          rhs_03.y = (float)extraout_s4_01;
          rhs_03.x = (float)extraout_s3_03;
          rhs_03.z = extraout_s5_01;
          UVar1 = UnityEngine.Vector3::Max(auStack_1c0,UVar1,rhs_03,(void *)0x0);
          uStack_60 = uStack_1b8;
          UStack_78.m_Extents.y = auStack_1c0._0_4_;
          UStack_78.m_Extents.z = auStack_1c0._4_4_;
          uVar32 = 0;
          rhs_04.y = (float)rhs_03.y;
          rhs_04.x = (float)extraout_s3_04;
          rhs_04.z = rhs_03.z;
          pUVar18 = pUStack_58;
          uVar6 = uStack_54;
          UVar1 = UnityEngine.Vector3::Min
                            (&UStack_1d8.m_UnityRuntimeReferenceData.cachedPtr,UVar1,rhs_04,
                             (void *)0x0);
          uStack_54 = uStack_1c4;
          uStack_5c = (undefined4)stack0xfffffe34;
          pUStack_58 = (UnityEngine_Bounds *)((ulonglong)stack0xfffffe34 >> 0x20);
          UnityEngine.Vector3::_ctor(UVar1,x_03,rhs_04.y,rhs_04.z,pUVar19);
          position_02.y = (float)extraout_s1_05;
          position_02.x = (float)extraout_s0_05;
          position_02.z = extraout_s2_04;
          UVar1 = UnityEngine.Transform::TransformPoint(&UStack_1d8,position_02,pUVar8);
          auStack_b4._8_4_ = UStack_1d8.m_UnityRuntimeReferenceData.instanceID;
          auStack_b4._0_4_ = UStack_1d8.klass;
          auStack_b4._4_4_ = UStack_1d8.monitor;
          __this_07.m11 = 0.0;
          __this_07.m01 = (float)UStack_1d8.m_UnityRuntimeReferenceData.instanceID;
          __this_07.m21 = (float)pUVar18;
          __this_07.m31 = (float)uVar6;
          __this_07.m02 = (float)uVar32;
          __this_07.m12 = (float)in_stack_fffffdd4;
          __this_07.m22 = (float)pUVar33;
          __this_07.m32 = (float)iVar13;
          __this_07.m03 = (float)iVar12;
          __this_07.m13 = (float)pvVar7;
          __this_07.m23 = (float)in_stack_fffffde8;
          __this_07.m33 = (float)in_stack_fffffdec;
          __this_07.m10 = (float)(auStack_b4 + 0xc);
          __this_07.m00 = (float)&UStack_1e4;
          __this_07.m20 = (float)UStack_1d8.klass;
          __this_07.m30 = (float)UStack_1d8.monitor;
          UVar1 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_07,UVar1,pvVar9);
          auStack_b4._8_4_ = UStack_1e4.z;
          auStack_b4._0_4_ = UStack_1e4.x;
          auStack_b4._4_4_ = UStack_1e4.y;
          rhs_05.y = (float)extraout_s4_02;
          rhs_05.x = (float)extraout_s3_05;
          rhs_05.z = extraout_s5_02;
          UVar1 = UnityEngine.Vector3::Max(auStack_1f0,UVar1,rhs_05,(void *)0x0);
          __return_storage_ptr__ = pUStack_58;
          uStack_60 = uStack_1e8;
          UStack_78.m_Extents.y = auStack_1f0._0_4_;
          UStack_78.m_Extents.z = auStack_1f0._4_4_;
          in_stack_fffffdd0 = 0;
          rhs_06.y = (float)rhs_05.y;
          rhs_06.x = (float)extraout_s3_06;
          rhs_06.z = rhs_05.z;
          in_stack_fffffdc8 = pUStack_58;
          in_stack_fffffdcc = uStack_54;
          UnityEngine.Vector3::Min(&uStack_1fc,UVar1,rhs_06,(void *)0x0);
          uStack_54 = uStack_1f4;
          pUVar15 = (UnityEngine_Transform *)((int)&pUVar15->klass + 1);
          uStack_5c = uStack_1fc;
          pUStack_58 = (UnityEngine_Bounds *)uStack_1f8;
          pUVar18 = pUVar19;
          pUVar20 = pUVar19;
        } while ((int)pUVar15 < iVar12);
      }
      uVar6 = uStack_5c;
      __this_08.m_Extents.x = (float)uStack_54;
      __this_08.m_Center.z = (float)pUStack_58;
      UVar1 = UnityEngine.Vector3::get_zero(&uStack_208,(void *)0x0);
      __this_08.m_Extents.z = (float)uStack_204;
      __this_08.m_Extents.y = (float)uStack_208;
      __this_08.m_Center.y = (float)uVar6;
      __this_08.m_Center.x = (float)&uStack_cc;
      size.y = (float)extraout_s4_03;
      size.x = (float)extraout_s3_07;
      size.z = extraout_s5_03;
      UnityEngine.Bounds::_ctor(__this_08,UVar1,size,pvStack_200);
      __this_09.m_Extents.x = (float)uStack_60;
      __this_09.m_Center.z = UStack_78.m_Extents.z;
      __this_09.m_Center.y = UStack_78.m_Extents.y;
      __this_09.m_Center.x = (float)&uStack_cc;
      __this_09.m_Extents.y = (float)(int)((ulonglong)uStack_204 << 0x20);
      __this_09.m_Extents.z = (float)(int)(((ulonglong)uStack_204 << 0x20) >> 0x20);
      point.y = (float)extraout_s1_06;
      point.x = (float)extraout_s0_06;
      point.z = extraout_s2_05;
      UnityEngine.Bounds::Encapsulate(__this_09,point,pvStack_200);
      (pUVar33->m_Center).x = (float)uStack_cc;
      (pUVar33->m_Center).y = (float)uStack_cc._4_4_;
      (pUVar33->m_Center).z = (float)uStack_c4;
      (pUVar33->m_Extents).x = uStack_c4._4_4_;
      (pUVar33->m_Extents).y = (float)uStack_bc;
      (pUVar33->m_Extents).z = (float)uStack_b8;
      return pUVar33;
    }
  }
LAB_00032d2c:
  __this_16 = (UIDragObject *)func_0x00e899f0();
  uStack_244 = 0x32d31;
  ppvVar22 = apvStack_378 + -8;
  pUStack_260 = pUVar18;
  pUStack_25c = pUVar19;
  pUStack_258 = pUVar20;
  puStack_254 = puVar14;
  pUStack_250 = child;
  pUStack_24c = __return_storage_ptr__;
  puStack_248 = auStack_50 + 0x48;
  if (cRam0141be6c == '\0') {
    uVar6 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141be6c = '\x01';
  }
  fStack_274 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_270 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_26c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_278 = 0.0;
  UStack_288.klass = (void *)0x0;
  UStack_288.monitor = (void *)0x0;
  uStack_268._0_4_ = 0.0;
  uStack_268._4_4_ = (float *)0x0;
  UStack_288.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  UStack_288.m_UnityRuntimeReferenceData.instanceID = 0;
  bVar5 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this_16,(void *)0x0);
  if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x1) {
    return (UnityEngine_Bounds *)(uint)bVar5;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_16,(void *)0x0);
  pvVar9 = *(void **)PTR_DAT_0127c7d4;
  pvVar7 = extraout_r2;
  if (((*(byte *)((int)pvVar9 + 0xad) & 1) != 0) && (*(int *)((int)pvVar9 + 0x60) == 0)) {
    pvVar9 = (void *)func_0x00e97f1c();
    pvVar7 = extraout_r2_00;
  }
  bVar5 = NGUITools::GetActive(pvVar9,go,pvVar7);
  if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x1) {
    return (UnityEngine_Bounds *)(uint)bVar5;
  }
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_16->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  pUVar15 = (UnityEngine_Transform *)PTR_DAT_0127c7fc;
  UVar2.y = extraout_s1_07;
  UVar2.x = extraout_s0_07;
  v.y = extraout_s1_07;
  v.x = extraout_s0_07;
  if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x1) {
    return (UnityEngine_Bounds *)(uint)bVar5;
  }
  iVar12 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (v = UVar2, *(int *)(iVar12 + 0x60) == 0)) {
    v = (UnityEngine_Vector2)func_0x00e97f1c();
    iVar12 = *(int *)pUVar15;
  }
  iVar12 = *(int *)(iVar12 + 0x50);
  iVar13 = *(int *)(iVar12 + 0x48);
  cVar23 = '\0';
  pfVar17 = &fStack_278;
  uVar31 = UStack_288._0_8_;
  if (iVar13 != 0) {
    pUVar20 = (UnityEngine_Bounds *)0x0;
    *(undefined4 *)(iVar13 + 0x34) = 2;
    __this_19 = *(UnityEngine_Camera **)(iVar12 + 0x40);
    UVar1 = UnityEngine.Vector2::op_Implicit(apvStack_294,v,(void *)0x0);
    cVar23 = '\0';
    pUVar15 = (UnityEngine_Transform *)0x0;
    uVar31 = UStack_288._0_8_;
    if (__this_19 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_2ac,__this_19,UVar1,apvStack_294[0]);
      fStack_278 = UStack_2ac.m_Origin.x;
      fStack_274 = UStack_2ac.m_Origin.y;
      fStack_270 = UStack_2ac.m_Origin.z;
      fStack_26c = UStack_2ac.m_Direction.x;
      uStack_268._0_4_ = UStack_2ac.m_Direction.y;
      uStack_268._4_4_ = (float *)UStack_2ac.m_Direction.z;
      uVar31 = uStack_268;
      UStack_288.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
      ray.m_Direction.x = UStack_2ac.m_Origin.z;
      ray.m_Origin.z = UStack_2ac.m_Origin.y;
      uStack_268._0_4_ = UStack_2ac.m_Direction.y;
      uStack_268._4_4_ = UStack_2ac.m_Direction.z;
      pfVar17 = uStack_268._4_4_;
      ray.m_Direction.z = (float)uStack_268;
      ray.m_Direction.y = UStack_2ac.m_Direction.x;
      ray.m_Origin.y = UStack_2ac.m_Origin.x;
      ray.m_Origin.x = (float)&__this_16->mPlane;
      __this_15.m_Normal.y = (float)extraout_s1_08;
      __this_15.m_Normal.x = (float)extraout_s0_08;
      __this_15.m_Normal.z = extraout_s2_06;
      __this_15.m_Distance = extraout_s3_09;
      fVar11 = (float)uStack_268;
      uStack_268 = uVar31;
      bVar5 = UnityEngine.Plane::Raycast
                        (__this_15,ray,pfVar17,&UStack_288.m_UnityRuntimeReferenceData.cachedPtr);
      if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x1) {
        return (UnityEngine_Bounds *)(uint)bVar5;
      }
      pUVar18 = (UnityEngine_Bounds *)0x0;
      __this_01.m_Direction.z = fVar11;
      __this_01.m_Direction.y = UStack_2ac.m_Direction.x;
      __this_01.m_Origin.y = (float)&fStack_278;
      __this_01.m_Origin.x = (float)&UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr;
      __this_01.m_Origin.z = (float)UStack_288.m_UnityRuntimeReferenceData.cachedPtr;
      __this_01.m_Direction.x = 0.0;
      UVar1 = UnityEngine.Ray::GetPoint(__this_01,distance,pfVar17);
      b.y = (float)extraout_s4_05;
      b.x = (float)extraout_s3_10;
      b.z = extraout_s5_05;
      UVar1 = UnityEngine.Vector3::op_Subtraction(&UStack_2c4,UVar1,b,(void *)0x0);
      fVar11 = UVar1.y;
      UStack_288.m_UnityRuntimeReferenceData.instanceID =
           UStack_2c4.m_UnityRuntimeReferenceData.instanceID;
      UStack_288.klass = UStack_2c4.klass;
      UStack_288.monitor = UStack_2c4.monitor;
      uVar31 = UStack_288._0_8_;
      (__this_16->mLastPos).x = (float)UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr;
      (__this_16->mLastPos).y = (float)pfStack_2b4;
      (__this_16->mLastPos).z = (float)pUStack_2b0;
      UStack_288.klass = UStack_2c4.klass;
      bVar5 = (float)UStack_288.klass == 0.0;
      UStack_288.monitor = b.y;
      if (bVar5) {
        UStack_288.monitor = UStack_2c4.monitor;
      }
      fVar21 = extraout_s3_11;
      pfVar17 = pfStack_2b4;
      pUVar19 = pUStack_2b0;
      if (bVar5 && (bVar5 && (float)UStack_288.monitor == 0.0)) {
LAB_00032f46:
        UStack_288._0_8_ = uVar31;
        if (__this_16->dragEffect != 0) {
          pUVar19 = (UnityEngine_Bounds *)0x0;
          uVar31 = FloatVectorMult(CONCAT44(fVar21,__this_16->momentumAmount),
                                   CONCAT44(fVar11,0x3c23d70a),2,0x20);
          pfVar17 = (float *)(__this_16->mMomentum).x;
          pUVar18 = (UnityEngine_Bounds *)(__this_16->mMomentum).y;
          a_00.z = __this_16->momentumAmount;
          a_00.x = (float)(int)uVar31;
          a_00.y = (float)(int)((ulonglong)uVar31 >> 0x20);
          UVar1 = UnityEngine.Vector3::op_Multiply(auStack_2e8,a_00,fVar21,(void *)0x0);
          b_00.y = (float)extraout_s4_07;
          b_00.x = (float)extraout_s3_14;
          b_00.z = extraout_s5_07;
          UVar1 = UnityEngine.Vector3::op_Addition(auStack_2f4,UVar1,b_00,(void *)0x0);
          to.y = (float)b_00.y;
          to.x = (float)extraout_s3_15;
          to.z = b_00.z;
          UnityEngine.Vector3::Lerp(&UStack_300,UVar1,to,t,(void *)0x0);
          (__this_16->mMomentum).z = fStack_2f8;
          (__this_16->mMomentum).x = (float)UStack_300.instanceID;
          (__this_16->mMomentum).y = (float)UStack_300.cachedPtr;
        }
        pUVar15 = __this_16->target;
        cVar23 = '\0';
        uVar31 = UStack_288._0_8_;
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          if (__this_16->restrictWithinPanel == false) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_36c,pUVar15);
            b_04.y = (float)extraout_s4_10;
            b_04.x = (float)extraout_s3_19;
            b_04.z = extraout_s5_10;
            UVar1 = UnityEngine.Vector3::op_Addition(apvStack_378,UVar1,b_04,(void *)0x0);
            UnityEngine.Transform::set_position(pUVar15,UVar1,apvStack_378[0]);
            return extraout_r0_00;
          }
          pUVar18 = (UnityEngine_Bounds *)0x0;
          UnityEngine.Transform::get_localPosition
                    ((UnityEngine_Transform *)(auStack_318 + 0xc),pUVar15);
          pUVar19 = (UnityEngine_Bounds *)__this_16->target;
          cVar23 = '\0';
          uVar31 = UStack_288._0_8_;
          if (pUVar19 != (UnityEngine_Bounds *)0x0) {
            UVar1 = UnityEngine.Transform::get_position
                              ((UnityEngine_Transform *)auStack_318,pUVar19);
            pUVar15 = (UnityEngine_Transform *)UStack_288.m_UnityRuntimeReferenceData.instanceID;
            pfVar17 = UStack_288.monitor;
            b_01.y = (float)extraout_s4_08;
            b_01.x = (float)extraout_s3_16;
            b_01.z = extraout_s5_08;
            pvVar7 = UStack_288.klass;
            method_04 = UStack_288.monitor;
            UVar1 = UnityEngine.Vector3::op_Addition(apvStack_324,UVar1,b_01,(void *)0x0);
            uVar6 = 0;
            UnityEngine.Transform::set_position
                      ((UnityEngine_Transform *)pUVar19,UVar1,apvStack_324[0]);
            pUVar18 = &__this_16->mBounds;
            __this_02.m_Extents.z = (float)pvVar7;
            __this_02.m_Extents.y = (float)uVar6;
            __this_02.m_Center.y = (float)pUVar18;
            __this_02.m_Center.x = (float)&UStack_33c.m_UnityRuntimeReferenceData.cachedPtr;
            __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
            __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
            UnityEngine.Bounds::get_center(__this_02,method_04);
            cVar23 = '\0';
            pUVar20 = (UnityEngine_Bounds *)auStack_318._12_4_;
            uVar31 = UStack_288._0_8_;
            if (__this_16->target != (UnityEngine_Transform *)0x0) {
              pUVar19 = (UnityEngine_Bounds *)0x0;
              UVar1 = UnityEngine.Transform::get_localPosition(&UStack_33c,__this_16->target);
              b_02.y = (float)extraout_s4_09;
              b_02.x = (float)extraout_s3_17;
              b_02.z = extraout_s5_09;
              UVar1 = UnityEngine.Vector3::op_Subtraction(&uStack_348,UVar1,b_02,(void *)0x0);
              b_03.y = (float)b_02.y;
              b_03.x = (float)extraout_s3_18;
              b_03.z = b_02.z;
              pUVar15 = pUStack_344;
              UVar1 = UnityEngine.Vector3::op_Addition(&uStack_354,UVar1,b_03,(void *)0x0);
              __this_03.m_Center.y = (float)uStack_354;
              __this_03.m_Center.x = (float)pUVar18;
              __this_03.m_Center.z = (float)(undefined4)uStack_350;
              __this_03.m_Extents.x = (float)uStack_350._4_4_;
              __this_03.m_Extents.y = (float)(int)((ulonglong)uStack_348 << 0x20);
              __this_03.m_Extents.z = (float)(int)(((ulonglong)uStack_348 << 0x20) >> 0x20);
              UnityEngine.Bounds::set_center(__this_03,UVar1,pUVar15);
              if (__this_16->dragEffect == 2) {
                return (UnityEngine_Bounds *)0x2;
              }
              cVar23 = '\0';
              pUVar15 = pUStack_344;
              pfVar17 = pfStack_340;
              uVar31 = UStack_288._0_8_;
              if (__this_16->mPanel != (UIPanel *)0x0) {
                iVar12 = UIPanel::get_clipping(__this_16->mPanel,(void *)0x0);
                if (iVar12 == 0) {
                  return (UnityEngine_Bounds *)0x0;
                }
                uVar31 = UStack_288._0_8_;
                if (__this_16->mPanel != (UIPanel *)0x0) {
                  bVar5 = UIPanel::ConstrainTargetToBounds
                                    (__this_16->mPanel,__this_16->target,pUVar18,true,(void *)0x0);
                  if ((UnityEngine_Bounds *)(uint)bVar5 == (UnityEngine_Bounds *)0x1) {
                    UnityEngine.Vector3::get_zero(&UStack_360,(void *)0x0);
                    (__this_16->mMomentum).z = (float)pUStack_358;
                    (__this_16->mMomentum).x = (float)UStack_360.instanceID;
                    (__this_16->mMomentum).y = (float)UStack_360.cachedPtr;
                    __this_16->mScroll = 0.0;
                    return pUStack_358;
                  }
                  return (UnityEngine_Bounds *)(uint)bVar5;
                }
              }
            }
          }
        }
      }
      else {
        cVar23 = '\0';
        pUVar15 = UStack_2c4.m_UnityRuntimeReferenceData.cachedPtr;
        if (__this_16->target != (UnityEngine_Transform *)0x0) {
          pUVar15 = (UnityEngine_Transform *)0x0;
          direction.y = fVar11;
          direction.x = (float)UStack_288.klass;
          direction.z = UVar1.z;
          UStack_288._0_8_ = uVar31;
          UVar1 = UnityEngine.Transform::InverseTransformDirection
                            ((UnityEngine_Transform *)(auStack_2dc + 0xc),direction,
                             __this_16->target);
          UStack_288.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_2c8;
          UStack_288.klass = (void *)auStack_2dc._12_4_;
          UStack_288.monitor = (void *)auStack_2dc._16_4_;
          scale.y = (float)extraout_s4_06;
          scale.x = (float)extraout_s3_12;
          scale.z = extraout_s5_06;
          UnityEngine.Vector3::Scale(UVar1,scale,&UStack_288);
          cVar23 = '\0';
          uVar31 = UStack_288._0_8_;
          if (__this_16->target != (UnityEngine_Transform *)0x0) {
            direction_00.y = (float)extraout_s1_09;
            direction_00.x = (float)extraout_s0_09;
            direction_00.z = extraout_s2_07;
            UVar1 = UnityEngine.Transform::TransformDirection
                              ((UnityEngine_Transform *)auStack_2dc,direction_00,__this_16->target);
            fVar11 = UVar1.y;
            UStack_288.m_UnityRuntimeReferenceData.instanceID = auStack_2dc._8_4_;
            UStack_288.klass = (void *)auStack_2dc._0_4_;
            UStack_288.monitor = (void *)auStack_2dc._4_4_;
            fVar21 = extraout_s3_13;
            uVar31 = UStack_288._0_8_;
            goto LAB_00032f46;
          }
        }
      }
    }
  }
  UStack_288._0_8_ = uVar31;
  uVar31 = func_0x00e899f0();
  method_02 = (undefined *)((ulonglong)uVar31 >> 0x20);
  pUVar8 = pUVar15;
  if (cVar23 != '\0') {
    puStackY_3ac = (undefined1 *)((int)&__this_16[-1].mMomentum.y + 1);
    pvStackY_39c = (void *)0x33121;
    uStackY_3c0 = auVar25._0_8_;
    ppvVar22 = (void **)auStackY_434;
    pUVar8 = (UnityEngine_Transform *)&UNK_00008d30;
    __this_16 = (UIDragObject *)uVar31;
    pUStackY_3b8 = pUVar18;
    pUStackY_3b4 = pUVar19;
    pUStackY_3b0 = pUVar20;
    pUStackY_3a8 = pUVar15;
    pfStackY_3a4 = pfVar17;
    ppuStackY_3a0 = &puStack_248;
  }
  pcVar16 = (char *)(((uint)pUVar8 & 0xffff | 0x13e0000) + 0x33140);
  if (*pcVar16 == '\0') {
    uVar6 = func_0x00e8e864(0x8000006d);
    method_02 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar6;
    *pcVar16 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_16,method_02);
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this_16->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x0) {
    return (UnityEngine_Bounds *)(uint)bVar5;
  }
  auVar27._4_4_ = 0;
  auVar27._0_4_ = extraout_r0_01;
  auVar27._8_8_ = auVar25._8_8_;
  if (__this_16->mPressed == false) {
    method_00 = &__this_16->mMomentum;
    fVar24 = __this_16->mScroll;
    uVar31 = FloatVectorMult(CONCAT44(d_00,fVar24),CONCAT44(extraout_s1_10,0xbd4ccccd),2,0x20);
    fVar11 = (__this_16->scale).z;
    fVar21 = (__this_16->mMomentum).z;
    ppvVar22[2] = (void *)0x0;
    ppvVar22[1] = (void *)(float)uVar31;
    *ppvVar22 = (void *)fVar11;
    a_01.z = fVar24;
    a_01.x = (float)(int)uVar31;
    a_01.y = (float)(int)((ulonglong)uVar31 >> 0x20);
    UVar1 = UnityEngine.Vector3::op_Multiply(ppvVar22 + 0x1a,a_01,d_00,(void *)0x0);
    *ppvVar22 = (void *)fVar21;
    ppvVar22[1] = ppvVar22[0x1a];
    ppvVar22[2] = ppvVar22[0x1b];
    ppvVar22[3] = ppvVar22[0x1c];
    ppvVar22[4] = (void *)0x0;
    b_05.y = (float)extraout_s4_11;
    b_05.x = (float)extraout_s3_20;
    b_05.z = extraout_s5_11;
    UVar1 = UnityEngine.Vector3::op_Addition(ppvVar22 + 0x17,UVar1,b_05,(void *)0x0);
    fVar11 = (float)ppvVar22[0x17];
    fVar21 = (float)ppvVar22[0x18];
    pvVar7 = ppvVar22[0x19];
    (__this_16->mMomentum).z = (float)pvVar7;
    method_00->x = fVar11;
    method_00->y = fVar21;
    pvVar9 = (void *)__this_16->mScroll;
    *ppvVar22 = (void *)auVar27._0_4_;
    fVar11 = SpringLerp(pvVar7,UVar1.x,UVar1.y,UVar1.z,deltaTime,pvVar9);
    __this_16->mScroll = extraout_r0_02;
    __this_12.y = (float)extraout_s1_13;
    __this_12.x = fVar11;
    __this_12.z = extraout_s2_08;
    UnityEngine.Vector3::get_magnitude(__this_12,method_00);
    uVar6 = auVar27._0_4_;
    fVar11 = 0.0001;
    if (extraout_r0_03 <= 0.0001) {
      __this_16->mScroll = 0.0;
      velocity_00 = extraout_r1_01;
      fVar21 = extraout_s1_14;
    }
    else {
      bVar5 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this_16->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar5) {
        UIDragObject::FindPanel(__this_16,method_03);
      }
      bVar5 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this_16->mPanel,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      uVar6 = auVar27._0_4_;
      velocity_00 = extraout_r1_02;
      fVar11 = extraout_s0_12;
      fVar21 = extraout_s1_15;
      if (bVar5) {
        pUVar15 = __this_16->target;
        if (pUVar15 != (UnityEngine_Transform *)0x0) {
          UVar1 = UnityEngine.Transform::get_position
                            ((UnityEngine_Transform *)(ppvVar22 + 0x14),pUVar15);
          *ppvVar22 = (void *)auVar27._0_4_;
          UVar1 = SpringDampen(ppvVar22 + 0x11,velocity,UVar1.x,UVar1.y,method_00);
          *ppvVar22 = ppvVar22[0x16];
          ppvVar22[1] = ppvVar22[0x11];
          ppvVar22[2] = ppvVar22[0x12];
          ppvVar22[3] = ppvVar22[0x13];
          ppvVar22[4] = (void *)0x0;
          b_06.y = (float)extraout_s4_12;
          b_06.x = (float)extraout_s3_21;
          b_06.z = extraout_s5_12;
          UVar1 = UnityEngine.Vector3::op_Addition(ppvVar22 + 0xe,UVar1,b_06,(void *)0x0);
          *ppvVar22 = (void *)0x0;
          UnityEngine.Transform::set_position(pUVar15,UVar1,ppvVar22[0xe]);
          if (__this_16->restrictWithinPanel == false) {
            return (UnityEngine_Bounds *)0x0;
          }
          if (__this_16->mPanel != (UIPanel *)0x0) {
            iVar12 = UIPanel::get_clipping(__this_16->mPanel,(void *)0x0);
            if (iVar12 == 0) {
              return (UnityEngine_Bounds *)0x0;
            }
            if (__this_16->mPanel != (UIPanel *)0x0) {
              pUVar15 = UIPanel::get_cachedTransform(__this_16->mPanel,(void *)0x0);
              CalculateRelativeWidgetBounds
                        ((UnityEngine_Bounds *)(ppvVar22 + 8),pUVar15,pUVar15,__this_16->target,
                         *ppvVar22);
              fVar11 = (float)ppvVar22[9];
              fVar21 = (float)ppvVar22[10];
              fVar24 = (float)ppvVar22[0xb];
              fVar3 = (float)ppvVar22[0xc];
              fVar4 = (float)ppvVar22[0xd];
              (__this_16->mBounds).m_Center.x = (((UnityEngine_Bounds *)(ppvVar22 + 8))->m_Center).x
              ;
              (__this_16->mBounds).m_Center.y = fVar11;
              (__this_16->mBounds).m_Center.z = fVar21;
              (__this_16->mBounds).m_Extents.x = fVar24;
              (__this_16->mBounds).m_Extents.y = fVar3;
              (__this_16->mBounds).m_Extents.z = fVar4;
              __this_17 = __this_16->mPanel;
              if (__this_17 != (UIPanel *)0x0) {
                iVar12 = __this_16->dragEffect;
                pUVar15 = __this_16->target;
                *ppvVar22 = (void *)0x0;
                bVar5 = UIPanel::ConstrainTargetToBounds
                                  (__this_17,pUVar15,&__this_16->mBounds,iVar12 == 0,*ppvVar22);
                if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x0) {
                  return (UnityEngine_Bounds *)(uint)bVar5;
                }
                if ((UnityEngine_Component *)__this_16->target != (UnityEngine_Component *)0x0) {
                  pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                                      ((UnityEngine_Component *)__this_16->target,
                                       *(void **)PTR_DAT_0127c670);
                  bVar5 = UnityEngine.Object::op_Inequality
                                    ((void *)0x0,(UnityEngine_Object *)pUVar10,
                                     (UnityEngine_Object *)0x0,(void *)0x0);
                  if ((UnityEngine_Bounds *)(uint)bVar5 != (UnityEngine_Bounds *)0x1) {
                    return (UnityEngine_Bounds *)(uint)bVar5;
                  }
                  __this_16 = (UIDragObject *)0x0;
                  if (pUVar10 != (UnityEngine_GUILayer *)0x0) {
                    UnityEngine.Behaviour::set_enabled
                              ((UnityEngine_Behaviour *)pUVar10,false,(void *)0x0);
                    return extraout_r0_04;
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
    if ((UnityEngine_Component *)__this_16->target == (UnityEngine_Component *)0x0) {
LAB_0003339a:
      func_0x00e899f0();
      return __this_16->klass;
    }
    pUVar10 = UnityEngine.Component::GetComponent<GUILayer>
                        ((UnityEngine_Component *)__this_16->target,*(void **)PTR_DAT_0127c670);
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    uVar6 = auVar27._0_4_;
    velocity_00 = extraout_r1;
    fVar11 = extraout_s0_10;
    fVar21 = extraout_s1_11;
    if (bVar5) {
      if (pUVar10 == (UnityEngine_GUILayer *)0x0) goto LAB_0003339a;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar10,false,(void *)0x0);
      uVar6 = auVar27._0_4_;
      velocity_00 = extraout_r1_00;
      fVar11 = extraout_s0_11;
      fVar21 = extraout_s1_12;
    }
    __this_16->mScroll = 0.0;
  }
  *ppvVar22 = (void *)uVar6;
  SpringDampen(ppvVar22 + 5,velocity_00,fVar11,fVar21,&__this_16->mMomentum);
  return extraout_r0_05;
}
