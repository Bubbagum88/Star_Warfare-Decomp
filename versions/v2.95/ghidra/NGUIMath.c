// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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



// float NGUIMath__SpringLerp (Il2CppObject* __this, float from, float to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f50c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp
                (void *__this,float from,float to,float strength,float deltaTime,void *method)

{
  int iVar1;
  void *extraout_r0;
  undefined4 in_r3;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  void *method_00;
  undefined8 uVar2;
  float in_stack_00000000;
  
  uVar2 = FloatVectorMult(CONCAT44(deltaTime,in_stack_00000000),CONCAT44(to,0x447a0000),2,0x20);
  method_00 = (void *)uVar2;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  if (0 < iVar1) {
    uVar2 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(extraout_s3,0x3a83126f),2,0x20);
    do {
      UnityEngine.Mathf::Lerp((void *)0x0,(float)method,(float)method,(float)uVar2,method);
      iVar1 = iVar1 + -1;
      uVar2 = extraout_d1;
      method = extraout_r0;
    } while (iVar1 != 0);
  }
  return (float)method;
}



// UnityEngine_Vector3_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector3_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x2f594

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector3 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector3 UVar1;
  UnityEngine_Vector3 UVar2;
  int iVar3;
  undefined4 in_r3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 in_s3;
  float extraout_s3;
  float d;
  undefined4 extraout_s3_00;
  float d_00;
  float extraout_s3_01;
  void *method_00;
  undefined8 uVar7;
  undefined8 extraout_d2;
  UnityEngine_Vector3 b;
  float in_stack_00000000;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = FloatVectorMult(CONCAT44(in_s3,in_stack_00000000),CONCAT44(deltaTime,0x447a0000),2,0x20);
  method_00 = (void *)uVar7;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  UVar2 = UnityEngine.Vector3::get_zero(&uStack_34,(void *)0x0);
  fVar5 = UVar2.y;
  fVar6 = UVar2.z;
  fVar4 = -0.001;
  uVar7 = FloatVectorMult(CONCAT44(in_r3,in_r3),CONCAT44(fVar5,0xba83126f),2,0x20);
  if (0 < iVar3) {
    FloatVectorAdd(uVar7,0x3f8000003f800000,2);
    d = extraout_s3;
    do {
      UVar2.y = fVar5;
      UVar2.x = fVar4;
      UVar2.z = fVar6;
      UVar2 = UnityEngine.Vector3::op_Multiply(auStack_40,UVar2,d,(void *)0x0);
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      UVar2 = UnityEngine.Vector3::op_Addition(&uStack_4c,UVar2,b,(void *)0x0);
      uStack_2c = uStack_44;
      uStack_30 = uStack_48;
      uStack_34 = uStack_4c;
      UVar2 = UnityEngine.Vector3::op_Multiply(&uStack_58,UVar2,d_00,(void *)0x0);
      fVar4 = UVar2.x;
      fVar5 = UVar2.y;
      fVar6 = UVar2.z;
      iVar3 = iVar3 + -1;
      *(undefined4 *)((int)method + 8) = uStack_50;
      *(undefined8 *)method = uStack_58;
      d = extraout_s3_01;
    } while (iVar3 != 0);
  }
  *(undefined4 *)__this = uStack_34;
  *(undefined4 *)((int)__this + 4) = uStack_30;
  *(undefined4 *)((int)__this + 8) = uStack_2c;
  UVar1.y = fVar5;
  UVar1.x = fVar4;
  UVar1.z = fVar6;
  return UVar1;
}



// UnityEngine_Vector2_o NGUIMath__ConstrainRect (Il2CppObject* __this, UnityEngine_Vector2_o minRect, UnityEngine_Vector2_o maxRect, UnityEngine_Vector2_o minArea, UnityEngine_Vector2_o maxArea, const MethodInfo* method);
// RVA 0x30740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::ConstrainRect
          (void *__this,UnityEngine_Vector2 minRect,UnityEngine_Vector2 maxRect,
          UnityEngine_Vector2 minArea,UnityEngine_Vector2 maxArea,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  UnityEngine_Vector2 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s9;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  float in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  UVar1 = UnityEngine.Vector2::get_zero(&uStack_38,(void *)0x0);
  UVar1.x = in_stack_00000004;
  uVar4 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_00000000),CONCAT44(in_r2,in_r2),2,0x20);
  uVar5 = FloatVectorSub(CONCAT44(in_stack_00000010,in_stack_00000010),
                         CONCAT44(in_stack_00000008,in_stack_00000008),2,0x20);
  uVar2 = FloatVectorSub(UVar1,CONCAT44(in_r3,in_r3),2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_stack_00000014,in_stack_00000014),
                         CONCAT44(in_stack_0000000c,in_stack_0000000c),2,0x20);
  if ((float)uVar5 < (float)uVar4) {
    uVar5 = FloatVectorSub(uVar4,uVar5,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(in_stack_00000010,in_stack_00000010),uVar5,2);
    uVar5 = FloatVectorSub(CONCAT44(in_stack_00000008,in_stack_00000008),uVar5,2,0x20);
    in_stack_00000010 = (undefined4)uVar4;
    in_stack_00000008 = (undefined4)uVar5;
  }
  if ((float)uVar3 < (float)uVar2) {
    uVar3 = FloatVectorSub(uVar2,uVar3,2,0x20);
    uVar2 = FloatVectorAdd(CONCAT44(in_stack_00000014,in_stack_00000014),uVar3,2);
    uVar3 = FloatVectorSub(CONCAT44(in_stack_0000000c,in_stack_0000000c),uVar3,2,0x20);
    in_stack_00000014 = (undefined4)uVar2;
    in_stack_0000000c = (undefined4)uVar3;
  }
  uVar2 = FloatVectorSub(CONCAT44(in_stack_00000008,in_stack_00000008),CONCAT44(in_r2,in_r2),2,0x20)
  ;
  uVar2 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_38),uVar2,2);
  uVar3 = FloatVectorSub(CONCAT44(extraout_s9,in_stack_00000000),
                         CONCAT44(in_stack_00000010,in_stack_00000010),2,0x20);
  uVar2 = FloatVectorSub(uVar2,uVar3,2,0x20);
  uVar3 = FloatVectorSub(CONCAT44(in_stack_0000000c,in_stack_0000000c),CONCAT44(in_r3,in_r3),2,0x20)
  ;
  uVar3 = FloatVectorAdd(CONCAT44(extraout_s5,uStack_34),uVar3,2);
  uVar4 = FloatVectorSub(UVar1,CONCAT44(in_stack_00000014,in_stack_00000014),2,0x20);
  uVar3 = FloatVectorSub(uVar3,uVar4,2,0x20);
  *(int *)__this = (int)uVar2;
  *(int *)((int)__this + 4) = (int)uVar3;
  return UVar1;
}



// UnityEngine_Bounds_o NGUIMath__CalculateAbsoluteWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x30a2c

/* WARNING: Instruction at (ram,0x0003506c) overlaps instruction at (ram,0x0003506a)
    */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateAbsoluteWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Vector2 a;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 position;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 position_00;
  UnityEngine_Vector3 __this_06;
  UnityEngine_Vector3 position_01;
  UnityEngine_Vector3 position_02;
  UnityEngine_Vector3 point;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  void *pvVar3;
  bool bVar4;
  undefined4 uVar5;
  void *pvVar6;
  int iVar7;
  UnityEngine_Bounds *extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_GUILayer *pUVar8;
  float extraout_r0_01;
  float extraout_r0_02;
  UnityEngine_Bounds *extraout_r0_03;
  UnityEngine_Bounds *extraout_r0_04;
  UnityEngine_Bounds *pUVar9;
  void *method_00;
  undefined *method_01;
  UnityEngine_Vector2 *extraout_r1;
  UnityEngine_Vector2 *extraout_r1_00;
  UnityEngine_Vector2 *velocity;
  UnityEngine_Vector2 *extraout_r1_01;
  UnityEngine_Vector2 *velocity_00;
  void *__this_07;
  void *method_02;
  undefined4 *extraout_r2;
  undefined4 *puVar10;
  void *method_03;
  undefined4 extraout_r3;
  uint uVar11;
  UIDraggableCamera *__this_08;
  void *pvVar12;
  UnityEngine_Bounds *__return_storage_ptr___00;
  float fVar13;
  UnityEngine_Transform *unaff_r8;
  undefined4 unaff_r10;
  UnityEngine_Transform *unaff_r11;
  char cVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float fVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  float extraout_s1_08;
  float extraout_s1_09;
  float fVar16;
  float extraout_s1_10;
  float extraout_s1_11;
  undefined4 extraout_s1_12;
  float extraout_s2;
  float extraout_s2_00;
  float d;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float d_00;
  float extraout_s2_07;
  float strength;
  float extraout_s2_08;
  float extraout_s2_09;
  float d_01;
  float extraout_s2_10;
  float x;
  float x_00;
  float x_01;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float x_02;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float x_03;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  float x_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  float extraout_s3_09;
  float deltaTime;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  float extraout_s3_12;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  undefined8 extraout_d2_02;
  undefined8 extraout_d2_03;
  undefined8 extraout_d2_04;
  undefined8 extraout_d2_05;
  undefined8 extraout_d2_06;
  undefined8 extraout_d2_07;
  undefined8 extraout_d2_08;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 unaff_d11;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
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
  UnityEngine_Vector3 b_01;
  undefined4 uStackY_2ac;
  undefined4 uStackY_2a8;
  float fStackY_2a4;
  float fStackY_2a0;
  undefined1 auStackY_29c [8];
  float fStackY_294;
  float fStackY_290;
  undefined8 uStackY_28c;
  UnityEngine_Transform *pUStackY_284;
  undefined4 uStackY_280;
  UnityEngine_Transform *pUStackY_27c;
  undefined1 *puStackY_278;
  UnityEngine_Bounds *pUStackY_274;
  float fStackY_270;
  int *piStackY_26c;
  undefined4 uStackY_268;
  float fStackY_264;
  undefined4 uStackY_260;
  undefined4 uStackY_25c;
  undefined4 uStackY_258;
  undefined4 uStackY_254;
  undefined1 auStackY_250 [8];
  UnityEngine_Bounds UStackY_248;
  void *apvStackY_230 [3];
  undefined4 uStackY_224;
  undefined4 uStackY_220;
  undefined4 uStackY_21c;
  undefined1 auStackY_218 [8];
  UnityEngine_Transform UStackY_210;
  float fStackY_200;
  undefined4 uStackY_1fc;
  undefined4 uStackY_1f8;
  undefined8 uStackY_1f4;
  UnityEngine_Transform UStackY_1ec;
  int aiStackY_1d8 [2];
  undefined4 uStack_194;
  uint uStack_190;
  void *pvStack_18c;
  undefined1 auStack_188 [8];
  float fStack_180;
  undefined1 auStack_17c [8];
  float fStack_174;
  UnityEngine_Transform UStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [8];
  float fStack_150;
  undefined1 auStack_14c [8];
  float fStack_144;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [8];
  float fStack_120;
  undefined1 auStack_11c [8];
  float fStack_114;
  UnityEngine_Transform UStack_110;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [8];
  float fStack_f0;
  undefined1 auStack_ec [8];
  float fStack_e4;
  UnityEngine_Transform UStack_e0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  UIWidget UStack_c0;
  
  if (cRam0141c00c == '\0') {
    uVar5 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar5;
    cRam0141c00c = '\x01';
  }
  auVar17 = (undefined1  [16])0x0;
  UStack_c0.mDiffRot.y = 0.0;
  UStack_c0.mDiffRot.x = 0.0;
  UStack_c0.mDiffPos.y = 0.0;
  UStack_c0.mDiffPos.x = 0.0;
  UStack_c0.mPivot = 0;
  UStack_c0.mDepth = 0;
  UStack_c0.mTrans = (UnityEngine_Transform *)0x0;
  UStack_c0.mPanel = (UIPanel *)0x0;
  UStack_c0.mGo = (UnityEngine_GameObject *)0x0;
  UStack_c0.mDiffRot.z = 0.0;
  UStack_c0.mDiffPos.z = 0.0;
  UStack_c0.mChanged = false;
  UStack_c0.mPlayMode = false;
  UStack_c0._58_2_ = 0;
  pvVar12 = (void *)0x141c00c;
  if ((trans != (UnityEngine_Transform *)0x0) &&
     (pvVar6 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                         ((UnityEngine_Component *)trans,*(void **)PTR_DAT_0127c6ac),
     pvVar12 = pvVar6, pvVar6 != (void *)0x0)) {
    if (*(int *)((int)pvVar6 + 0xc) == 0) {
      UnityEngine.Transform::get_position((UnityEngine_Transform *)&UStack_c0.mColor.g,trans);
      UVar2 = UnityEngine.Vector3::get_zero(&UStack_c0.mMat,(void *)0x0);
      (__return_storage_ptr__->m_Center).x = (float)auVar17._0_4_;
      (__return_storage_ptr__->m_Center).y = (float)auVar17._4_4_;
      *(longlong *)&(__return_storage_ptr__->m_Center).z = auVar17._8_8_;
      (__return_storage_ptr__->m_Extents).y = 0.0;
      (__return_storage_ptr__->m_Extents).z = 0.0;
      __this_00.m_Extents.z = (float)UStack_c0.mTex;
      __this_00.m_Extents.y = (float)UStack_c0.mMat;
      __this_00.m_Center.y = UStack_c0.mColor.g;
      __this_00.m_Center.x = (float)__return_storage_ptr__;
      __this_00.m_Center.z = UStack_c0.mColor.b;
      __this_00.m_Extents.x = UStack_c0.mColor.a;
      size_00.y = (undefined4)extraout_d2_07;
      size_00.x = (float)extraout_s3_08;
      size_00.z = (float)((ulonglong)extraout_d2_07 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_00,UVar2,size_00,(void *)UStack_c0.mColor.r);
      __return_storage_ptr__ = extraout_r0;
    }
    else {
      unaff_r10 = 0;
      UVar2.y = (float)extraout_s1;
      UVar2.x = (float)extraout_s0;
      UVar2.z = extraout_s2;
      UnityEngine.Vector3::_ctor
                (UVar2,x,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                 &UStack_c0.mDiffRot);
      __this_03.y = (float)extraout_s1_00;
      __this_03.x = (float)extraout_s0_00;
      __this_03.z = extraout_s2_00;
      UnityEngine.Vector3::_ctor
                (__this_03,x_00,(float)extraout_d2_00,(float)((ulonglong)extraout_d2_00 >> 0x20),
                 &UStack_c0.mDiffPos);
      iVar7 = *(int *)((int)pvVar6 + 0xc);
      if (0 < iVar7) {
        auVar17._0_8_ = 0x3f0000003f000000;
        uVar11 = 0;
        do {
          if (*(uint *)((int)pvVar6 + 0xc) <= uVar11) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          trans = *(UnityEngine_Transform **)((int)pvVar6 + uVar11 * 4 + 0x10);
          pvVar12 = pvVar6;
          if ((UIWidget *)trans == (UIWidget *)0x0) goto LAB_00034e58;
          func_0x00e97d5c(&UStack_c0.mDiffRot.w,0xc,trans);
          (**(code **)UStack_c0.mDiffScale.x)
                    (&UStack_c0.m_UnityRuntimeReferenceData,UStack_c0.mDiffRot.w);
          pvVar3 = UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          pvVar12 = (void *)UStack_c0.m_UnityRuntimeReferenceData.instanceID;
          UVar1 = UIWidget::get_pivotOffset(&UStack_c0,trans);
          auVar18._12_4_ = auVar17._12_4_;
          auVar18._0_8_ = auVar17._0_8_;
          auVar18._8_4_ = UStack_c0.klass;
          uVar5 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
          uVar20 = CONCAT44(uVar5,UStack_c0.monitor);
          UnityEngine.Vector2::op_Multiply(&uStack_c8,UVar1,d,(void *)0x0);
          auVar17._0_8_ = auVar18._0_8_;
          uVar21 = FloatVectorAdd(auVar18._8_8_,auVar17._0_8_,2);
          auVar17._12_4_ = auVar18._12_4_;
          auVar17._8_4_ = uStack_c8;
          uVar22 = FloatVectorAdd(uVar20,0xbf000000bf000000,2);
          unaff_d11 = CONCAT44(uVar5,uStack_c4);
          uVar20 = FloatVectorMult(CONCAT44(pvVar12,pvVar12),uVar21,2,0x20);
          uVar21 = FloatVectorMult(CONCAT44(pvVar3,pvVar3),uVar22,2,0x20);
          uVar22 = FloatVectorSub(uVar20,auVar17._8_8_,2,0x20);
          FloatVectorSub(uVar21,unaff_d11,2,0x20);
          unaff_r11 = UIWidget::get_cachedTransform((UIWidget *)trans,method_00);
          unaff_r8 = (UnityEngine_Transform *)uVar22;
          uStack_d0 = 0;
          UStack_e0.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          uStack_cc = 0;
          __this_04.y = (float)extraout_s1_01;
          __this_04.x = (float)extraout_s0_01;
          __this_04.z = extraout_s2_01;
          UnityEngine.Vector3::_ctor
                    (__this_04,x_01,(float)extraout_d2_01,(float)((ulonglong)extraout_d2_01 >> 0x20)
                     ,&UStack_e0.m_UnityRuntimeReferenceData.cachedPtr);
          if (unaff_r11 == (UnityEngine_Transform *)0x0) goto LAB_00034e58;
          position.y = (float)extraout_s1_02;
          position.x = (float)extraout_s0_02;
          position.z = extraout_s2_02;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_e0,position,unaff_r11);
          rhs.y = (undefined4)extraout_d2_02;
          rhs.x = (float)extraout_s3;
          rhs.z = (float)((ulonglong)extraout_d2_02 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_ec,UVar2,rhs,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_e4;
          UStack_c0.mDiffPos.x = auStack_ec._0_4_;
          UStack_c0.mDiffPos.y = auStack_ec._4_4_;
          rhs_00.y = (undefined4)rhs._4_8_;
          rhs_00.x = (float)extraout_s3_00;
          rhs_00.z = (float)((ulonglong)rhs._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_f8,UVar2,rhs_00,(void *)0x0);
          uVar21 = FloatVectorAdd(uVar21,unaff_d11,2);
          UStack_c0.mDiffRot.z = fStack_f0;
          uStack_100 = 0;
          UStack_110.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_f8._0_4_;
          UStack_c0.mDiffRot.y = auStack_f8._4_4_;
          uStack_fc = 0;
          __this_05.z = UVar2.z;
          __this_05.x = (float)(int)uVar21;
          __this_05.y = (float)(int)((ulonglong)uVar21 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_05,x_02,(float)rhs_00._4_8_,(float)((ulonglong)rhs_00._4_8_ >> 0x20),
                     &UStack_110.m_UnityRuntimeReferenceData.cachedPtr);
          position_00.y = (float)extraout_s1_03;
          position_00.x = (float)extraout_s0_03;
          position_00.z = extraout_s2_03;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_110,position_00,unaff_r11);
          rhs_01.y = (undefined4)extraout_d2_03;
          rhs_01.x = (float)extraout_s3_01;
          rhs_01.z = (float)((ulonglong)extraout_d2_03 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_11c,UVar2,rhs_01,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_114;
          UStack_c0.mDiffPos.x = auStack_11c._0_4_;
          UStack_c0.mDiffPos.y = auStack_11c._4_4_;
          rhs_02.y = (undefined4)rhs_01._4_8_;
          rhs_02.x = (float)extraout_s3_02;
          rhs_02.z = (float)((ulonglong)rhs_01._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_128,UVar2,rhs_02,(void *)0x0);
          uVar20 = FloatVectorAdd(uVar20,auVar17._8_8_,2);
          UStack_c0.mDiffRot.z = fStack_120;
          uStack_130 = 0;
          UStack_140.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_128._0_4_;
          UStack_c0.mDiffRot.y = auStack_128._4_4_;
          uStack_12c = 0;
          __this_06.z = UVar2.z;
          __this_06.x = (float)(int)uVar20;
          __this_06.y = (float)(int)((ulonglong)uVar20 >> 0x20);
          UnityEngine.Vector3::_ctor
                    (__this_06,x_03,(float)rhs_02._4_8_,(float)((ulonglong)rhs_02._4_8_ >> 0x20),
                     &UStack_140.m_UnityRuntimeReferenceData.cachedPtr);
          position_01.y = (float)extraout_s1_04;
          position_01.x = (float)extraout_s0_04;
          position_01.z = extraout_s2_04;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_140,position_01,unaff_r11);
          rhs_03.y = (undefined4)extraout_d2_04;
          rhs_03.x = (float)extraout_s3_03;
          rhs_03.z = (float)((ulonglong)extraout_d2_04 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_14c,UVar2,rhs_03,(void *)0x0);
          UStack_c0.mDiffPos.z = fStack_144;
          UStack_c0.mDiffPos.x = auStack_14c._0_4_;
          UStack_c0.mDiffPos.y = auStack_14c._4_4_;
          rhs_04.y = (undefined4)rhs_03._4_8_;
          rhs_04.x = (float)extraout_s3_04;
          rhs_04.z = (float)((ulonglong)rhs_03._4_8_ >> 0x20);
          UVar2 = UnityEngine.Vector3::Min(auStack_158,UVar2,rhs_04,(void *)0x0);
          UStack_c0.mDiffRot.z = fStack_150;
          uStack_160 = 0;
          UStack_170.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
          UStack_c0.mDiffRot.x = auStack_158._0_4_;
          UStack_c0.mDiffRot.y = auStack_158._4_4_;
          uStack_15c = 0;
          UnityEngine.Vector3::_ctor
                    (UVar2,x_04,(float)rhs_04._4_8_,(float)((ulonglong)rhs_04._4_8_ >> 0x20),
                     &UStack_170.m_UnityRuntimeReferenceData.cachedPtr);
          position_02.y = (float)extraout_s1_05;
          position_02.x = (float)extraout_s0_05;
          position_02.z = extraout_s2_05;
          UVar2 = UnityEngine.Transform::TransformPoint(&UStack_170,position_02,unaff_r11);
          rhs_05.y = (undefined4)extraout_d2_05;
          rhs_05.x = (float)extraout_s3_05;
          rhs_05.z = (float)((ulonglong)extraout_d2_05 >> 0x20);
          UVar2 = UnityEngine.Vector3::Max(auStack_17c,UVar2,rhs_05,(void *)0x0);
          unaff_r8 = (UnityEngine_Transform *)(aiStackY_1d8 + 3);
          UStack_c0.mDiffPos.z = fStack_174;
          UStack_c0.mDiffPos.x = auStack_17c._0_4_;
          UStack_c0.mDiffPos.y = auStack_17c._4_4_;
          rhs_06.y = (undefined4)rhs_05._4_8_;
          rhs_06.x = (float)extraout_s3_06;
          rhs_06.z = (float)((ulonglong)rhs_05._4_8_ >> 0x20);
          UnityEngine.Vector3::Min(auStack_188,UVar2,rhs_06,(void *)0x0);
          uVar11 = uVar11 + 1;
          UStack_c0.mDiffRot.z = fStack_180;
          UStack_c0.mDiffRot.x = auStack_188._0_4_;
          UStack_c0.mDiffRot.y = auStack_188._4_4_;
        } while ((int)uVar11 < iVar7);
      }
      fVar15 = UStack_c0.mDiffRot.x;
      __this_01.m_Extents.x = UStack_c0.mDiffRot.z;
      __this_01.m_Center.z = UStack_c0.mDiffRot.y;
      UVar2 = UnityEngine.Vector3::get_zero(&uStack_194,(void *)0x0);
      __this_01.m_Extents.z = (float)uStack_190;
      __this_01.m_Extents.y = (float)uStack_194;
      __this_01.m_Center.y = fVar15;
      __this_01.m_Center.x = (float)&UStack_c0.mPivot;
      size.y = (undefined4)extraout_d2_06;
      size.x = (float)extraout_s3_07;
      size.z = (float)((ulonglong)extraout_d2_06 >> 0x20);
      UnityEngine.Bounds::_ctor(__this_01,UVar2,size,pvStack_18c);
      __this_02.m_Extents.x = UStack_c0.mDiffPos.z;
      __this_02.m_Center.z = UStack_c0.mDiffPos.y;
      __this_02.m_Center.y = UStack_c0.mDiffPos.x;
      __this_02.m_Center.x = (float)&UStack_c0.mPivot;
      __this_02.m_Extents.y = (float)(int)((ulonglong)uStack_190 << 0x20);
      __this_02.m_Extents.z = (float)(int)(((ulonglong)uStack_190 << 0x20) >> 0x20);
      point.y = (float)extraout_s1_06;
      point.x = (float)extraout_s0_06;
      point.z = extraout_s2_06;
      UnityEngine.Bounds::Encapsulate(__this_02,point,pvStack_18c);
      (__return_storage_ptr__->m_Center).x = (float)UStack_c0.mPivot;
      (__return_storage_ptr__->m_Center).y = (float)UStack_c0.mDepth;
      *(undefined8 *)&(__return_storage_ptr__->m_Center).z = UStack_c0._48_8_;
      (__return_storage_ptr__->m_Extents).y = (float)UStack_c0._56_4_;
      (__return_storage_ptr__->m_Extents).z = (float)UStack_c0.mGo;
    }
    return __return_storage_ptr__;
  }
LAB_00034e58:
  uVar20 = func_0x00e899f0();
  method_01 = (undefined *)((ulonglong)uVar20 >> 0x20);
  __this_08 = (UIDraggableCamera *)uVar20;
  aiStackY_1d8[1] = 0x34e5d;
  uStackY_1f4 = auVar17._0_8_;
  UStackY_1ec.klass = unaff_r8;
  UStackY_1ec.monitor = (void *)unaff_r10;
  UStackY_1ec.m_UnityRuntimeReferenceData.instanceID = (int)trans;
  UStackY_1ec.m_UnityRuntimeReferenceData.cachedPtr = pvVar12;
  aiStackY_1d8[0] = (int)register0x00000054 + -8;
  if (cRam0141bea0 == '\0') {
    uVar5 = func_0x00e8e864(0x8000006d);
    method_01 = PTR_DAT_0127c670;
    *(undefined4 *)PTR_DAT_0127c670 = uVar5;
    cRam0141bea0 = '\x01';
  }
  IgnoreTimeScale::UpdateRealTimeDelta((IgnoreTimeScale *)__this_08,method_01);
  auVar19._8_8_ = auVar17._8_8_;
  auVar19._4_4_ = extraout_r0_00;
  auVar19._0_4_ = extraout_r0_00;
  if (__this_08->mPressed == false) {
    __return_storage_ptr___00 = (UnityEngine_Bounds *)&__this_08->mMomentum;
    unaff_r10 = 0;
    UVar1 = (UnityEngine_Vector2)
            FloatVectorMult(CONCAT44(extraout_s1_07,__this_08->mScroll),0x41a0000041a00000,2,0x20);
    fStackY_264 = UVar1.x;
    fVar13 = (__this_08->mMomentum).y;
    uStackY_260 = 0;
    UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_1fc,UVar1,d_00,(void *)0x0);
    fStackY_264 = (float)uStackY_1fc;
    uStackY_260 = uStackY_1f8;
    uStackY_25c = 0;
    b.y = extraout_s3_09;
    b.x = extraout_s2_07;
    UVar1 = UnityEngine.Vector2::op_Addition
                      (&UStackY_210.m_UnityRuntimeReferenceData.cachedPtr,UVar1,b,(void *)0x0);
    ((UnityEngine_Vector2 *)__return_storage_ptr___00)->x =
         (float)UStackY_210.m_UnityRuntimeReferenceData.cachedPtr;
    (__this_08->mMomentum).y = fStackY_200;
    fStackY_264 = auVar19._0_4_;
    fVar15 = SpringLerp(UStackY_210.m_UnityRuntimeReferenceData.cachedPtr,UVar1.x,UVar1.y,strength,
                        deltaTime,(void *)__this_08->mScroll);
    __this_08->mScroll = extraout_r0_01;
    UVar1.y = extraout_s1_10;
    UVar1.x = fVar15;
    UnityEngine.Vector2::get_magnitude(UVar1,__return_storage_ptr___00);
    fVar15 = 0.01;
    if (0.01 < extraout_r0_02) {
      unaff_r8 = __this_08->mTrans;
      if (unaff_r8 != (UnityEngine_Transform *)0x0) {
        UVar2 = UnityEngine.Transform::get_localPosition(&UStackY_210,unaff_r8);
        fStackY_264 = auVar19._0_4_;
        UVar1 = SpringDampen(auStackY_218,velocity_00,UVar2.x,UVar2.y,__return_storage_ptr___00);
        fStackY_264 = 0.0;
        UVar2 = UnityEngine.Vector2::op_Implicit(&uStackY_224,UVar1,(void *)0x0);
        fStackY_264 = (float)UStackY_210.m_UnityRuntimeReferenceData.instanceID;
        uStackY_260 = uStackY_224;
        uStackY_25c = uStackY_220;
        uStackY_258 = uStackY_21c;
        uStackY_254 = 0;
        b_01.y = (undefined4)extraout_d2_08;
        b_01.x = (float)extraout_s3_10;
        b_01.z = (float)((ulonglong)extraout_d2_08 >> 0x20);
        UVar2 = UnityEngine.Vector3::op_Addition(apvStackY_230,UVar2,b_01,(void *)0x0);
        fStackY_264 = 0.0;
        UnityEngine.Transform::set_localPosition(unaff_r8,UVar2,apvStackY_230[0]);
        __return_storage_ptr___00 = &UStackY_248;
        CalculateAbsoluteWidgetBounds
                  (__return_storage_ptr___00,__this_07,__this_08->rootForBounds,method_03);
        (__this_08->mBounds).m_Center.x = UStackY_248.m_Center.x;
        (__this_08->mBounds).m_Center.y = UStackY_248.m_Center.y;
        *(undefined8 *)&(__this_08->mBounds).m_Center.z = UStackY_248._8_8_;
        (__this_08->mBounds).m_Extents.y = UStackY_248.m_Extents.y;
        (__this_08->mBounds).m_Extents.z = UStackY_248.m_Extents.z;
        bVar4 = __this_08->dragEffect == 0;
        fVar13 = (float)(uint)bVar4;
        bVar4 = UIDraggableCamera::ConstrainToBounds(__this_08,bVar4,method_02);
        if ((UnityEngine_Bounds *)(uint)bVar4 != (UnityEngine_Bounds *)0x0) {
          return (UnityEngine_Bounds *)(uint)bVar4;
        }
        pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                           ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127c670);
        bVar4 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if ((UnityEngine_Bounds *)(uint)bVar4 != (UnityEngine_Bounds *)0x1) {
          return (UnityEngine_Bounds *)(uint)bVar4;
        }
        __this_08 = (UIDraggableCamera *)0x0;
        if (pUVar8 != (UnityEngine_GUILayer *)0x0) {
          UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
          return extraout_r0_03;
        }
      }
LAB_00035050:
      cVar14 = '\0';
      pUVar9 = (UnityEngine_Bounds *)func_0x00e899f0();
      puVar10 = extraout_r2;
      if (cVar14 == '\0') {
        puVar10 = (undefined4 *)0x0;
      }
      puStackY_278 = (undefined1 *)((int)&__this_08[-1].mMomentum.y + 2);
      uStackY_268 = 0x35055;
      uStackY_28c = auVar19._0_8_;
      uVar20 = 0x3f8000003f800000;
      uVar21 = FloatVectorMult(CONCAT44(extraout_s3_11,fStackY_264),
                               CONCAT44(extraout_s1_12,0x447a0000),2,0x20);
      pvVar12 = (void *)uVar21;
      if (1.0 < fStackY_264) {
        pvVar12 = (void *)0x447a0000;
      }
      pUStackY_284 = unaff_r8;
      uStackY_280 = unaff_r10;
      pUStackY_27c = unaff_r11;
      pUStackY_274 = __return_storage_ptr___00;
      fStackY_270 = fVar13;
      piStackY_26c = aiStackY_1d8;
      iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,pvVar12);
      UVar1 = UnityEngine.Vector2::get_zero(&fStackY_294,(void *)0x0);
      fVar13 = UVar1.y;
      fVar15 = -0.001;
      uVar21 = FloatVectorMult(CONCAT44(extraout_r3,extraout_r3),CONCAT44(fVar13,0xba83126f),2,0x20)
      ;
      if (0 < iVar7) {
        FloatVectorAdd(uVar21,uVar20,2);
        fVar16 = extraout_s2_08;
        do {
          a.y = fVar13;
          a.x = fVar15;
          UVar1 = UnityEngine.Vector2::op_Multiply(auStackY_29c,a,fVar16,(void *)0x0);
          b_00.y = extraout_s3_12;
          b_00.x = extraout_s2_09;
          UVar1 = UnityEngine.Vector2::op_Addition(&fStackY_2a4,UVar1,b_00,(void *)0x0);
          fStackY_290 = fStackY_2a0;
          fStackY_294 = fStackY_2a4;
          UVar1 = UnityEngine.Vector2::op_Multiply(&uStackY_2ac,UVar1,d_01,(void *)0x0);
          fVar15 = UVar1.x;
          fVar13 = UVar1.y;
          iVar7 = iVar7 + -1;
          *puVar10 = uStackY_2ac;
          puVar10[1] = uStackY_2a8;
          fVar16 = extraout_s2_10;
        } while (iVar7 != 0);
      }
      (pUVar9->m_Center).x = fStackY_294;
      (pUVar9->m_Center).y = fStackY_290;
      return pUVar9;
    }
    __this_08->mScroll = 0.0;
    velocity = extraout_r1_01;
    fVar16 = extraout_s1_11;
  }
  else {
    pUVar8 = UnityEngine.Component::GetComponent<GUILayer>
                       ((UnityEngine_Component *)__this_08,*(void **)PTR_DAT_0127c670);
    fVar13 = 0.0;
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    velocity = extraout_r1;
    fVar15 = extraout_s0_07;
    fVar16 = extraout_s1_08;
    if (bVar4) {
      __return_storage_ptr___00 = (UnityEngine_Bounds *)0x0;
      if (pUVar8 == (UnityEngine_GUILayer *)0x0) goto LAB_00035050;
      UnityEngine.Behaviour::set_enabled((UnityEngine_Behaviour *)pUVar8,false,(void *)0x0);
      velocity = extraout_r1_00;
      fVar15 = extraout_s0_08;
      fVar16 = extraout_s1_09;
    }
    __this_08->mScroll = 0.0;
  }
  fStackY_264 = auVar19._0_4_;
  SpringDampen(auStackY_250,velocity,fVar15,fVar16,&__this_08->mMomentum);
  return extraout_r0_04;
}



// UnityEngine_Vector2_o NGUIMath__SpringDampen (Il2CppObject* __this, UnityEngine_Vector2_o* velocity, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x31058

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringDampen
          (void *__this,UnityEngine_Vector2 *velocity,float strength,float deltaTime,void *method)

{
  UnityEngine_Vector2 b;
  int iVar1;
  undefined4 in_r3;
  UnityEngine_Vector2 UVar2;
  float extraout_s2;
  float d;
  float extraout_s2_00;
  float d_00;
  float extraout_s2_01;
  undefined4 in_s3;
  float extraout_s3;
  void *method_00;
  undefined8 uVar3;
  float in_stack_00000000;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = FloatVectorMult(CONCAT44(in_s3,in_stack_00000000),CONCAT44(deltaTime,0x447a0000),2,0x20);
  method_00 = (void *)uVar3;
  if (1.0 < in_stack_00000000) {
    method_00 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,1000.0,method_00);
  UVar2 = UnityEngine.Vector2::get_zero(&uStack_30,(void *)0x0);
  UVar2.x = -0.001;
  uVar3 = FloatVectorMult(CONCAT44(in_r3,in_r3),UVar2,2,0x20);
  if (0 < iVar1) {
    FloatVectorAdd(uVar3,0x3f8000003f800000,2);
    d = extraout_s2;
    do {
      UVar2 = UnityEngine.Vector2::op_Multiply(auStack_38,UVar2,d,(void *)0x0);
      b.y = extraout_s3;
      b.x = extraout_s2_00;
      UVar2 = UnityEngine.Vector2::op_Addition(&uStack_40,UVar2,b,(void *)0x0);
      uStack_2c = uStack_3c;
      uStack_30 = uStack_40;
      UVar2 = UnityEngine.Vector2::op_Multiply(&uStack_48,UVar2,d_00,(void *)0x0);
      iVar1 = iVar1 + -1;
      *(undefined4 *)method = uStack_48;
      *(undefined4 *)((int)method + 4) = uStack_44;
      d = extraout_s2_01;
    } while (iVar1 != 0);
  }
  *(undefined4 *)__this = uStack_30;
  *(undefined4 *)((int)__this + 4) = uStack_2c;
  return UVar2;
}



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeInnerBounds (Il2CppObject* __this, UnityEngine_Transform_o* root, UISprite_o* sprite, const MethodInfo* method);
// RVA 0x369cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeInnerBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *root,
          UISprite *sprite,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  UnityEngine_Matrix4x4 __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Matrix4x4 __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Matrix4x4 __this_05;
  UnityEngine_Bounds __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Vector3 point;
  UnityEngine_Vector3 inNormal;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Bounds *pUVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_09;
  UnityEngine_Bounds *extraout_r0;
  UIScrollBar *pUVar6;
  int iVar7;
  UnityEngine_Bounds *extraout_r0_00;
  UIScrollBar_OnDragFinished *pUVar8;
  void *pvVar9;
  void *method_00;
  void *method_01;
  int extraout_r2;
  UISprite *pUVar10;
  longlong *plVar11;
  UnityEngine_Matrix4x4 *unaff_r6;
  UISprite *unaff_r10;
  longlong *plVar12;
  undefined4 uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar14;
  undefined4 uVar27;
  UnityEngine_Vector3 UVar15;
  undefined8 extraout_d1;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float extraout_s3_01;
  float fVar28;
  float extraout_s3_02;
  UnityEngine_Quaternion rotation;
  float extraout_s3_03;
  UnityEngine_Plane __this_10;
  float extraout_s3_04;
  UnityEngine_Plane __this_11;
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  float y;
  undefined4 extraout_s4;
  float y_00;
  float y_01;
  float y_02;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float z_00;
  float z_01;
  float z_02;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  float extraout_s6;
  float extraout_s6_00;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined8 unaff_d11;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  UnityEngine_Vector3 inPoint;
  float *pfVar34;
  void *apvStack_294 [2];
  UnityEngine_Transform UStack_28c;
  UnityEngine_Ray UStack_274;
  void *apvStack_25c [3];
  UnityEngine_Transform UStack_250;
  undefined1 auStack_238 [12];
  UnityEngine_Transform UStack_22c;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  undefined8 uStack_20c;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  UnityEngine_Material **ppUStack_1f0;
  UISprite *pUStack_1ec;
  longlong *plStack_1e8;
  UISprite *pUStack_1e4;
  longlong *plStack_1e0;
  UnityEngine_Matrix4x4 *pUStack_1dc;
  int iStack_1d8;
  undefined4 uStack_1d4;
  void *in_stack_fffffe30;
  uint uVar35;
  undefined4 in_stack_fffffe38;
  undefined4 in_stack_fffffe3c;
  undefined4 uVar36;
  undefined8 in_stack_fffffe40;
  undefined4 in_stack_fffffe48;
  UnityEngine_Transform *pUVar37;
  undefined8 in_stack_fffffe58;
  void *in_stack_fffffe60;
  UnityEngine_Transform UStack_19c;
  undefined4 uStack_188;
  UnityEngine_Transform UStack_184;
  undefined4 uStack_170;
  UnityEngine_Transform UStack_16c;
  undefined4 uStack_15c;
  void *pvStack_158;
  undefined1 auStack_154 [8];
  undefined4 uStack_14c;
  UnityEngine_Transform UStack_148;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  undefined1 auStack_12c [24];
  void *pvStack_114;
  undefined4 uStack_110;
  undefined1 auStack_10c [20];
  UnityEngine_Texture *pUStack_f8;
  UnityEngine_ReferenceData UStack_f4;
  UnityEngine_Material *pUStack_ec;
  UnityEngine_Texture *pUStack_e8;
  float fStack_e4;
  UnityEngine_GameObject *pUStack_e0;
  longlong lStack_dc;
  int iStack_d4;
  int iStack_d0;
  longlong lStack_cc;
  bool bStack_c4;
  bool bStack_c3;
  undefined2 uStack_c2;
  UnityEngine_GameObject *pUStack_c0;
  float fStack_bc;
  UnityEngine_Texture *pUStack_b8;
  float fStack_b4;
  UnityEngine_GameObject *pUStack_b0;
  float fStack_ac;
  float fStack_a8;
  void *pvStack_a4;
  UIGeometry *pUStack_a0;
  uint uStack_9c;
  longlong lStack_98;
  UnityEngine_ReferenceData UStack_90;
  UnityEngine_Material *pUStack_88;
  UnityEngine_Texture *pUStack_84;
  float fStack_80;
  UnityEngine_GameObject *pUStack_7c;
  longlong lStack_78;
  float fStack_70;
  UnityEngine_GameObject *pUStack_6c;
  longlong lStack_68;
  float fStack_60;
  UnityEngine_GameObject *pUStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  
  pUStack_b8 = *(UnityEngine_Texture **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_b4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_b0 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar12 = &lStack_68;
  lStack_68 = ZEXT48(pUStack_b8) << 0x20;
  pUStack_5c = pUStack_b0;
  fStack_60 = fStack_b4;
  lStack_78 = ZEXT48(pUStack_b8) << 0x20;
  pUStack_6c = pUStack_b0;
  fStack_70 = fStack_b4;
  pUStack_88 = (UnityEngine_Material *)0x0;
  pUStack_a0 = (UIGeometry *)0x0;
  pvStack_a4 = (void *)0x0;
  fStack_bc = 0.0;
  fStack_a8 = 0.0;
  lStack_98 = ZEXT48(pUStack_b8) << 0x20;
  UStack_90.cachedPtr = pUStack_b0;
  UStack_90.instanceID = (int)fStack_b4;
  uStack_9c = 0;
  fStack_ac = 0.0;
  pUVar10 = (UISprite *)&lStack_98;
  plVar11 = &lStack_78;
  pUStack_84 = pUStack_b8;
  fStack_80 = fStack_b4;
  pUStack_7c = pUStack_b0;
  if (sprite != (UISprite *)0x0) {
    unaff_r6 = (UnityEngine_Matrix4x4 *)(auStack_10c + 0x10);
    func_0x00e97d5c(unaff_r6,0x14,sprite);
    uVar33 = (*pUStack_f8->klass)(auStack_10c._16_4_);
    if ((int)uVar33 != 1) {
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)sprite,(void *)((ulonglong)uVar33 >> 0x20))
      ;
      pUVar4 = CalculateRelativeWidgetBounds
                         (__return_storage_ptr__,pUVar5,root,pUVar5,in_stack_fffffe30);
      return pUVar4;
    }
    unaff_r10 = sprite;
    if (root != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_worldToLocalMatrix(unaff_r6,root,(void *)0x0);
      lStack_98 = CONCAT44(pUStack_f8,auStack_10c._16_4_);
      lStack_68 = lStack_cc;
      fStack_60._0_1_ = bStack_c4;
      fStack_60._1_1_ = bStack_c3;
      fStack_60._2_2_ = uStack_c2;
      pUStack_5c = pUStack_c0;
      lStack_78 = lStack_dc;
      fStack_70 = (float)iStack_d4;
      pUStack_6c = (UnityEngine_GameObject *)iStack_d0;
      pUStack_88 = pUStack_ec;
      pUStack_84 = pUStack_e8;
      fStack_80 = fStack_e4;
      pUStack_7c = pUStack_e0;
      UStack_90 = UStack_f4;
      func_0x00e97d5c(&fStack_58,0xc,sprite);
      (*(code *)*uStack_54)(auStack_10c + 8,fStack_58);
      auVar16._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_10c,sprite);
      auVar16._8_8_ = extraout_d1;
      uVar29 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)sprite,method_00);
      UnityEngine.Vector2::op_Multiply(&pvStack_114,auVar16._0_8_,auVar16._8_4_,(void *)0x0);
      uVar33 = FloatVectorAdd(CONCAT44(uVar29,auStack_10c._4_4_),0xbf000000bf000000,2);
      uVar32 = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),auStack_10c._0_4_),
                              0x3f0000003f000000,2);
      plVar12 = (longlong *)0x0;
      pUVar10 = sprite;
      plVar11 = (longlong *)auStack_10c._8_4_;
      unaff_r6 = (UnityEngine_Matrix4x4 *)auStack_10c._12_4_;
      if (pUVar5 != (UnityEngine_Transform *)0x0) {
        uVar30 = FloatVectorMult(CONCAT44(auStack_10c._12_4_,auStack_10c._12_4_),uVar33,2,0x20);
        uVar33 = FloatVectorMult(CONCAT44(auStack_10c._8_4_,auStack_10c._8_4_),uVar32,2,0x20);
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_12c + 0xc),pUVar5);
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_12c,pUVar5);
        func_0x00e97d5c(&fStack_58,0xe,sprite);
        (*(code *)*uStack_54)(&UStack_148.m_UnityRuntimeReferenceData.cachedPtr,fStack_58);
        auVar17._0_8_ = extraout_var._0_8_ << 0x20;
        auVar17._12_4_ = extraout_var._8_4_;
        auVar17._8_4_ = UStack_148.m_UnityRuntimeReferenceData.cachedPtr;
        auVar18._4_12_ = auVar17._4_12_;
        auVar18._0_4_ = (float)uStack_138;
        if ((float)auStack_12c._12_4_ != 0.0) {
          fStack_134 = fStack_134 / (float)auStack_12c._12_4_;
          auVar18._8_4_ =
               (float)UStack_148.m_UnityRuntimeReferenceData.cachedPtr / (float)auStack_12c._12_4_;
          auVar18._12_4_ = auVar17._12_4_;
        }
        if ((float)auStack_12c._4_4_ != 0.0) {
          fStack_130 = fStack_130 / (float)auStack_12c._4_4_;
          auVar18._0_4_ = auVar18._0_4_ / (float)auStack_12c._4_4_;
        }
        uVar32 = FloatVectorSub(uVar33,CONCAT44(pvStack_114,pvStack_114),2,0x20);
        uVar31 = FloatVectorSub(uVar30,CONCAT44(uStack_110,uStack_110),2,0x20);
        auVar19._8_8_ = FloatVectorAdd(uVar32,auVar18._8_8_,2);
        auVar19._0_8_ = FloatVectorAdd(uVar31,auVar18._0_8_,2);
        uVar27 = (undefined4)auVar19._8_8_;
        uVar13 = (undefined4)auVar19._0_8_;
        UnityEngine.Vector3::_ctor
                  (auVar19._0_12_,(float)((ulonglong)auVar19._8_8_ >> 0x20),y,z,&pvStack_a4);
        UVar15 = UnityEngine.Transform::TransformPoint(&UStack_148,auVar19._0_12_,pUVar5);
        uStack_9c = UStack_148.m_UnityRuntimeReferenceData.instanceID;
        pvStack_a4 = UStack_148.klass;
        pUStack_a0 = UStack_148.monitor;
        __this_01.m11 = 0.0;
        __this_01.m01 = (float)UStack_148.m_UnityRuntimeReferenceData.instanceID;
        __this_01.m21 = (float)in_stack_fffffe38;
        __this_01.m31 = (float)in_stack_fffffe3c;
        __this_01.m02 = (float)(int)in_stack_fffffe40;
        __this_01.m12 = (float)(int)((ulonglong)in_stack_fffffe40 >> 0x20);
        __this_01.m22 = (float)in_stack_fffffe48;
        __this_01.m32 = (float)uVar27;
        __this_01.m03 = (float)__return_storage_ptr__;
        __this_01.m13 = (float)uVar13;
        __this_01.m23 = (float)(int)in_stack_fffffe58;
        __this_01.m33 = (float)(int)((ulonglong)in_stack_fffffe58 >> 0x20);
        __this_01.m10 = (float)&lStack_98;
        __this_01.m00 = (float)auStack_154;
        __this_01.m20 = (float)UStack_148.klass;
        __this_01.m30 = (float)UStack_148.monitor;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_01,UVar15,in_stack_fffffe60);
        uStack_9c = uStack_14c;
        pvStack_a4 = auStack_154._0_4_;
        pvVar9 = pvStack_a4;
        pUStack_a0 = auStack_154._4_4_;
        __this_02.m_Extents.x = (float)uStack_14c;
        __this_02.m_Center.z = (float)pUStack_a0;
        auVar20._0_12_ =
             UnityEngine.Vector3::get_zero
                       (&UStack_16c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        uVar36 = 0;
        __this_02.m_Extents.z = (float)uStack_15c;
        __this_02.m_Extents.y = (float)UStack_16c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_02.m_Center.y = (float)pvVar9;
        __this_02.m_Center.x = (float)&fStack_bc;
        UVar15.y = (float)extraout_s4;
        UVar15.x = (float)extraout_s3;
        UVar15.z = extraout_s5;
        auVar20._12_4_ = extraout_s3;
        UnityEngine.Bounds::_ctor(__this_02,auVar20._0_12_,UVar15,pvStack_158);
        uVar32 = FloatVectorAdd(uVar30,CONCAT44(uStack_110,uStack_110),2);
        auVar21._8_8_ = auVar20._8_8_;
        auVar21._0_8_ =
             FloatVectorSub(uVar32,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_130),2,0x20);
        UnityEngine.Vector3::_ctor(auVar21._0_12_,auVar20._12_4_,y_00,z_00,&pvStack_a4);
        pUVar37 = pUVar5;
        UVar15 = UnityEngine.Transform::TransformPoint(&UStack_16c,auVar21._0_12_,pUVar5);
        uStack_9c = UStack_16c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_a4 = UStack_16c.klass;
        pUStack_a0 = UStack_16c.monitor;
        uVar35 = 0;
        __this_03.m11 = 0.0;
        __this_03.m01 = (float)UStack_16c.m_UnityRuntimeReferenceData.instanceID;
        __this_03.m21 = (float)pvStack_158;
        __this_03.m31 = (float)uVar36;
        __this_03.m02 = (float)(int)in_stack_fffffe40;
        __this_03.m12 = (float)(int)((ulonglong)in_stack_fffffe40 >> 0x20);
        __this_03.m22 = (float)pUVar37;
        __this_03.m32 = (float)uVar27;
        __this_03.m03 = (float)__return_storage_ptr__;
        __this_03.m13 = (float)uVar13;
        __this_03.m23 = (float)(int)in_stack_fffffe58;
        __this_03.m33 = (float)(int)((ulonglong)in_stack_fffffe58 >> 0x20);
        __this_03.m10 = (float)&lStack_98;
        __this_03.m00 = (float)&UStack_184.m_UnityRuntimeReferenceData.cachedPtr;
        __this_03.m20 = (float)UStack_16c.klass;
        __this_03.m30 = (float)UStack_16c.monitor;
        auVar22._0_12_ = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_03,UVar15,in_stack_fffffe60)
        ;
        auVar22._12_4_ = extraout_s3_00;
        uStack_9c = uStack_170;
        pvStack_a4 = (void *)stack0xfffffe88;
        pUStack_a0 = (UIGeometry *)((ulonglong)stack0xfffffe88 >> 0x20);
        __this_04.m_Extents.x = (float)uStack_170;
        __this_04.m_Center.z = (float)pUStack_a0;
        __this_04.m_Center.y = (float)pvStack_a4;
        __this_04.m_Center.x = (float)&fStack_bc;
        __this_04.m_Extents.y = (float)(int)((ulonglong)uVar35 << 0x20);
        __this_04.m_Extents.z = (float)(int)(((ulonglong)uVar35 << 0x20) >> 0x20);
        UnityEngine.Bounds::Encapsulate(__this_04,auVar22._0_12_,pvStack_158);
        uVar33 = FloatVectorAdd(uVar33,CONCAT44(pvStack_114,pvStack_114),2);
        auVar23._8_8_ = auVar22._8_8_;
        auVar23._0_8_ = FloatVectorSub(uVar33,CONCAT44(uVar29,fStack_134),2,0x20);
        UnityEngine.Vector3::_ctor(auVar23._0_12_,auVar22._12_4_,y_01,z_01,&pvStack_a4);
        UVar15 = UnityEngine.Transform::TransformPoint(&UStack_184,auVar23._0_12_,pUVar5);
        uStack_9c = UStack_184.m_UnityRuntimeReferenceData.instanceID;
        pvStack_a4 = UStack_184.klass;
        pUStack_a0 = UStack_184.monitor;
        uVar35 = 0;
        __this_05.m11 = 0.0;
        __this_05.m01 = (float)UStack_184.m_UnityRuntimeReferenceData.instanceID;
        __this_05.m21 = (float)pvStack_158;
        __this_05.m31 = (float)uVar36;
        __this_05.m02 = (float)(int)in_stack_fffffe40;
        __this_05.m12 = (float)(int)((ulonglong)in_stack_fffffe40 >> 0x20);
        __this_05.m22 = (float)pUVar37;
        __this_05.m32 = (float)uVar27;
        __this_05.m03 = (float)__return_storage_ptr__;
        __this_05.m13 = (float)uVar13;
        __this_05.m23 = (float)(int)in_stack_fffffe58;
        __this_05.m33 = (float)(int)((ulonglong)in_stack_fffffe58 >> 0x20);
        __this_05.m10 = (float)&lStack_98;
        __this_05.m00 = (float)&UStack_19c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_05.m20 = (float)UStack_184.klass;
        __this_05.m30 = (float)UStack_184.monitor;
        UVar15 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_05,UVar15,in_stack_fffffe60);
        uStack_9c = uStack_188;
        pvStack_a4 = (void *)stack0xfffffe70;
        pUStack_a0 = (UIGeometry *)((ulonglong)stack0xfffffe70 >> 0x20);
        __this_06.m_Extents.x = (float)uStack_188;
        __this_06.m_Center.z = (float)pUStack_a0;
        __this_06.m_Center.y = (float)pvStack_a4;
        __this_06.m_Center.x = (float)&fStack_bc;
        __this_06.m_Extents.y = (float)(int)((ulonglong)uVar35 << 0x20);
        __this_06.m_Extents.z = (float)(int)(((ulonglong)uVar35 << 0x20) >> 0x20);
        fVar28 = extraout_s3_01;
        UnityEngine.Bounds::Encapsulate(__this_06,UVar15,pvStack_158);
        UnityEngine.Vector3::_ctor(UVar15,fVar28,y_02,z_02,&pvStack_a4);
        UVar15 = UnityEngine.Transform::TransformPoint(&UStack_19c,UVar15,pUVar5);
        uStack_9c = UStack_19c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_a4 = UStack_19c.klass;
        pUStack_a0 = UStack_19c.monitor;
        uVar35 = 0;
        __this_07.m11 = 0.0;
        __this_07.m01 = (float)UStack_19c.m_UnityRuntimeReferenceData.instanceID;
        __this_07.m21 = (float)pvStack_158;
        __this_07.m31 = (float)uVar36;
        __this_07.m02 = (float)(int)in_stack_fffffe40;
        __this_07.m12 = (float)(int)((ulonglong)in_stack_fffffe40 >> 0x20);
        __this_07.m22 = (float)pUVar37;
        __this_07.m32 = (float)uVar27;
        __this_07.m03 = (float)__return_storage_ptr__;
        __this_07.m13 = (float)uVar13;
        __this_07.m23 = (float)(int)in_stack_fffffe58;
        __this_07.m33 = (float)(int)((ulonglong)in_stack_fffffe58 >> 0x20);
        __this_07.m10 = (float)&lStack_98;
        __this_07.m00 = (float)(auStack_154 + -0x54);
        __this_07.m20 = (float)UStack_19c.klass;
        __this_07.m30 = (float)UStack_19c.monitor;
        UVar15 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_07,UVar15,in_stack_fffffe60);
        pvStack_a4 = (void *)in_stack_fffffe58;
        pUStack_a0 = (UIGeometry *)((ulonglong)in_stack_fffffe58 >> 0x20);
        __this_08.m_Extents.x = (float)in_stack_fffffe60;
        __this_08.m_Center.z = (float)pUStack_a0;
        __this_08.m_Center.y = (float)pvStack_a4;
        __this_08.m_Center.x = (float)&fStack_bc;
        __this_08.m_Extents.y = (float)(int)((ulonglong)uVar35 << 0x20);
        __this_08.m_Extents.z = (float)(int)(((ulonglong)uVar35 << 0x20) >> 0x20);
        UnityEngine.Bounds::Encapsulate(__this_08,UVar15,pvStack_158);
        (__return_storage_ptr__->m_Center).x = fStack_bc;
        (__return_storage_ptr__->m_Center).y = (float)pUStack_b8;
        (__return_storage_ptr__->m_Center).z = fStack_b4;
        (__return_storage_ptr__->m_Extents).x = (float)pUStack_b0;
        (__return_storage_ptr__->m_Extents).y = fStack_ac;
        (__return_storage_ptr__->m_Extents).z = fStack_a8;
        return __return_storage_ptr__;
      }
    }
  }
  uVar33 = func_0x00e899f0();
  pUVar6 = (UIScrollBar *)uVar33;
  uStack_1d4 = 0x3ad89;
  fStack_218 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_214 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_210 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_200 = 0;
  fStack_21c = 0.0;
  uStack_204 = 0;
  uStack_20c = 0;
  uStack_1fc = fStack_218;
  uStack_1f8 = fStack_214;
  uStack_1f4 = fStack_210;
  ppUStack_1f0 = &pUStack_88;
  pUStack_1ec = unaff_r10;
  plStack_1e8 = plVar12;
  pUStack_1e4 = pUVar10;
  plStack_1e0 = plVar11;
  pUStack_1dc = unaff_r6;
  iStack_1d8 = (int)register0x00000054 + -8;
  pUVar5 = UIScrollBar::get_cachedTransform(pUVar6,(void *)((ulonglong)uVar33 >> 0x20));
  if (pUVar5 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_rotation(&UStack_22c,pUVar5);
    rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_238,(void *)0x0);
    rotation.w = extraout_s3_02;
    point.y = (float)extraout_s5_00;
    point.x = (float)extraout_s4_00;
    point.z = extraout_s6;
    UnityEngine.Quaternion::op_Multiply
              (&UStack_250.m_UnityRuntimeReferenceData.cachedPtr,rotation,point,(void *)0x0);
    __this_10.m_Normal = UnityEngine.Transform::get_position(&UStack_250,pUVar5);
    __this_10.m_Distance = extraout_s3_03;
    inPoint.y = (float)extraout_s8;
    inPoint.x = (float)extraout_s7;
    inPoint.z = extraout_s9;
    inNormal.y = (float)extraout_s5_01;
    inNormal.x = (float)extraout_s4_01;
    inNormal.z = extraout_s6_00;
    UnityEngine.Plane::_ctor(__this_10,inNormal,inPoint,&uStack_200);
    __this_09 = UIScrollBar::get_cachedCamera(pUVar6,method_01);
    __this_11.m_Normal =
         UnityEngine.Vector2::op_Implicit(apvStack_25c,__this_10.m_Normal._0_8_,(void *)0x0);
    __this_11.m_Distance = extraout_s3_04;
    if (__this_09 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_274,__this_09,__this_11.m_Normal,apvStack_25c[0])
      ;
      fStack_21c = UStack_274.m_Origin.x;
      fStack_218 = UStack_274.m_Origin.y;
      fStack_214 = UStack_274.m_Origin.z;
      fStack_210 = UStack_274.m_Direction.x;
      uStack_20c._0_4_ = UStack_274.m_Direction.y;
      uStack_20c._4_4_ = (float *)UStack_274.m_Direction.z;
      uVar33 = uStack_20c;
      ray.m_Direction.x = UStack_274.m_Origin.z;
      ray.m_Origin.z = UStack_274.m_Origin.y;
      uStack_20c._0_4_ = UStack_274.m_Direction.y;
      uStack_20c._4_4_ = UStack_274.m_Direction.z;
      pfVar34 = uStack_20c._4_4_;
      ray.m_Direction.z = (float)uStack_20c;
      ray.m_Direction.y = UStack_274.m_Direction.x;
      ray.m_Origin.y = UStack_274.m_Origin.x;
      ray.m_Origin.x = (float)&uStack_200;
      fVar28 = (float)uStack_20c;
      uStack_20c = uVar33;
      bVar2 = UnityEngine.Plane::Raycast(__this_11,ray,pfVar34,&uStack_204);
      pUVar4 = (UnityEngine_Bounds *)(uint)bVar2;
      if (pUVar4 == (UnityEngine_Bounds *)0x1) {
        __this_00.m_Direction.z = fVar28;
        __this_00.m_Direction.y = UStack_274.m_Direction.x;
        __this_00.m_Origin.y = (float)&fStack_21c;
        __this_00.m_Origin.x = (float)&UStack_28c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.z = (float)uStack_204;
        __this_00.m_Direction.x = 0.0;
        UVar15 = UnityEngine.Ray::GetPoint(__this_00,__this_11.m_Normal.x,pfVar34);
        UVar15 = UnityEngine.Transform::InverseTransformPoint(&UStack_28c,UVar15,pUVar5);
        UVar14 = UnityEngine.Vector2::op_Implicit(apvStack_294,UVar15,(void *)0x0);
        UIScrollBar::CenterOnPos(pUVar6,UVar14,apvStack_294[0]);
        pUVar4 = extraout_r0;
      }
      return pUVar4;
    }
  }
  pUVar6 = (UIScrollBar *)func_0x00e899f0();
  auVar24._4_12_ = extraout_var_00;
  auVar24._0_4_ = extraout_s0;
  UVar14 = auVar24._0_8_;
  if (cRam0141bf50 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    auVar25._4_12_ = extraout_var_01;
    auVar25._0_4_ = extraout_s0_00;
    UVar14 = auVar25._0_8_;
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    auVar26._0_4_ = func_0x00e97f1c();
    auVar26._4_12_ = extraout_var_02;
    UVar14 = auVar26._0_8_;
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  pUVar6->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  UIScrollBar::Reposition(pUVar6,UVar14,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (extraout_r2 != 0) {
    return extraout_r0_00;
  }
  pUVar8 = pUVar6->onDragFinished;
  if (pUVar8 == (UIScrollBar_OnDragFinished *)0x0) {
    return (UnityEngine_Bounds *)0x0;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar8->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar8->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar8->method);
  iVar7 = func_0x00e90ab4(pUVar8->method);
  pvVar9 = pUVar8->m_target;
  if (pvVar9 == (void *)0x0) {
    iVar3 = func_0x00e90ac4(pUVar8->method);
    pvVar9 = pUVar8->m_target;
    if (iVar3 == 0 || iVar7 != 0) goto LAB_0003a074;
  }
  else if (iVar7 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pUVar4 = (UnityEngine_Bounds *)(*pUVar8->method_ptr)(pvVar9,pUVar8->method);
    return pUVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar4 = (UnityEngine_Bounds *)(*pUVar8->method_ptr)(0,pvVar9,pUVar8->method);
  return pUVar4;
}



// UnityEngine_Bounds_o NGUIMath__CalculateRelativeWidgetBounds (Il2CppObject* __this, UnityEngine_Transform_o* trans, const MethodInfo* method);
// RVA 0x391d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Bounds *
NGUIMath::CalculateRelativeWidgetBounds
          (UnityEngine_Bounds *__return_storage_ptr__,void *__this,UnityEngine_Transform *trans,
          void *method)

{
  UnityEngine_Bounds *pUVar1;
  void *in_stack_fffffff4;
  
  pUVar1 = CalculateRelativeWidgetBounds
                     (__return_storage_ptr__,__this,trans,trans,in_stack_fffffff4);
  return pUVar1;
}



// UnityEngine_Rect_o NGUIMath__ConvertToTexCoords (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3a8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToTexCoords(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar2;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float extraout_s1_02;
  undefined8 uVar3;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined8 uStack_50;
  undefined8 uStack_48;
  int iStack_40;
  void *pvStack_3c;
  
  fVar2 = rect.m_YMin;
  uVar3 = rect._8_8_;
  uVar6 = FixedToFP(CONCAT44(fVar2,in_stack_00000008),0,0,0,0x20);
  uStack_50 = CONCAT44(method,height);
  uStack_48 = CONCAT44(in_stack_00000004,in_stack_00000000);
  fVar5 = (float)uVar6;
  if (fVar5 != 0.0) {
    uVar6 = FixedToFP(CONCAT44(in_stack_0000000c,in_stack_0000000c),0,0,0,0x20);
    fVar4 = (float)uVar6;
    if (fVar4 != 0.0) {
      __this_00.m_YMin = fVar2;
      __this_00.m_XMin = (float)in_stack_00000008;
      __this_00.m_Width = rect.m_Width;
      __this_00.m_Height = rect.m_Height;
      iStack_40 = height;
      pvStack_3c = method;
      UnityEngine.Rect::get_xMin(__this_00,&iStack_40);
      __this_01.m_YMin = extraout_r0;
      __this_01.m_XMin = extraout_r0 / fVar5;
      __this_01.m_Width = (float)(int)extraout_d1;
      __this_01.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
      UnityEngine.Rect::set_xMin(__this_01,value,&uStack_50);
      __this_02.m_YMin = (float)extraout_s1;
      __this_02.m_XMin = (float)extraout_s0;
      __this_02.m_Width = (float)(int)extraout_d1_00;
      __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
      UnityEngine.Rect::get_xMax(__this_02,&iStack_40);
      __this_03.m_YMin = extraout_r0_00;
      __this_03.m_XMin = extraout_r0_00 / fVar5;
      __this_03.m_Width = (float)(int)extraout_d1_01;
      __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
      UnityEngine.Rect::set_xMax(__this_03,value_00,&uStack_50);
      __this_04.m_YMin = (float)extraout_s1_00;
      __this_04.m_XMin = (float)extraout_s0_00;
      __this_04.m_Width = (float)(int)extraout_d1_02;
      __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
      UnityEngine.Rect::get_yMax(__this_04,&iStack_40);
      uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01 / fVar4),2,
                             0x20);
      __this_05.m_Width = (float)(int)extraout_d1_03;
      __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
      __this_05.m_XMin = (float)(int)uVar3;
      __this_05.m_YMin = (float)(int)((ulonglong)uVar3 >> 0x20);
      UnityEngine.Rect::set_yMin(__this_05,value_01,&uStack_50);
      __this_06.m_YMin = (float)extraout_s1_01;
      __this_06.m_XMin = (float)extraout_s0_01;
      __this_06.m_Width = (float)(int)extraout_d1_04;
      __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
      UnityEngine.Rect::get_yMin(__this_06,&iStack_40);
      uVar3 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_02,extraout_r0_02 / fVar4),2,
                             0x20);
      __this_07.m_Width = (float)(int)extraout_d1_05;
      __this_07.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
      __this_07.m_XMin = (float)(int)uVar3;
      __this_07.m_YMin = (float)(int)((ulonglong)uVar3 >> 0x20);
      UnityEngine.Rect::set_yMax(__this_07,value_02,&uStack_50);
      in_stack_00000008 = extraout_s0_02;
      fVar2 = extraout_s1_02;
      uVar3 = extraout_d1_06;
    }
  }
  *(undefined8 *)__this = uStack_50;
  *(undefined8 *)((int)__this + 8) = uStack_48;
  UVar1.m_YMin = fVar2;
  UVar1.m_XMin = (float)in_stack_00000008;
  UVar1.m_Width = (float)(int)uVar3;
  UVar1.m_Height = (float)(int)((ulonglong)uVar3 >> 0x20);
  return UVar1;
}



// UnityEngine_Rect_o NGUIMath__ConvertToPixels (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, bool round, const MethodInfo* method);
// RVA 0x3a9ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::ConvertToPixels
          (void *__this,UnityEngine_Rect rect,int width,int height,bool round,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  UnityEngine_Rect __this_10;
  UnityEngine_Rect __this_11;
  UnityEngine_Rect __this_12;
  undefined4 extraout_r0;
  int iVar2;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar3;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 uVar4;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  undefined8 extraout_d1_07;
  undefined8 extraout_d1_08;
  undefined8 extraout_d1_09;
  undefined8 extraout_d1_10;
  undefined8 extraout_d1_11;
  undefined8 extraout_d1_12;
  undefined8 extraout_d1_13;
  float value;
  float value_00;
  float value_01;
  float value_02;
  float extraout_s4;
  float value_03;
  float value_04;
  float extraout_s4_00;
  float value_05;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  ulonglong uStack_4c;
  undefined8 uStack_44;
  int iStack_3c;
  uint uStack_38;
  void *pvStack_34;
  
  uStack_38 = (uint)round;
  pvStack_34 = method;
  uStack_4c = (ulonglong)CONCAT14(round,height);
  uStack_44 = CONCAT44(in_stack_00000004,method);
  iStack_3c = height;
  UnityEngine.Rect::get_xMin(rect,&iStack_3c);
  uVar5 = FixedToFP(CONCAT44(extraout_s1,in_stack_00000008),0,0,0,0x20);
  uVar6 = FloatVectorMult(uVar5,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  if (in_stack_00000010 == 1) {
    iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar6,(void *)(float)uVar6);
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_06.m_Width = (float)(int)extraout_d1_00;
    __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
    __this_06.m_XMin = (float)(int)uVar6;
    __this_06.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_xMin(__this_06,value_00,&uStack_4c);
    __this_07.m_YMin = (float)extraout_s1_00;
    __this_07.m_XMin = (float)extraout_s0;
    __this_07.m_Width = (float)(int)extraout_d1_01;
    __this_07.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
    UnityEngine.Rect::get_xMax(__this_07,&iStack_3c);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
    iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar6,(void *)(float)uVar6);
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_08.m_Width = (float)(int)extraout_d1_02;
    __this_08.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
    __this_08.m_XMin = (float)(int)uVar6;
    __this_08.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_xMax(__this_08,value_01,&uStack_4c);
    __this_09.m_YMin = (float)extraout_s1_01;
    __this_09.m_XMin = (float)extraout_s0_00;
    __this_09.m_Width = (float)(int)extraout_d1_03;
    __this_09.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
    UnityEngine.Rect::get_yMax(__this_09,&iStack_3c);
    uVar5 = FixedToFP(CONCAT44(in_stack_0000000c,in_stack_0000000c),0,0,0,0x20);
    uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
    uVar6 = FloatVectorMult(uVar5,uVar6,2,0x20);
    iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar6,(void *)(float)uVar6);
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    __this_10.m_Width = (float)(int)extraout_d1_04;
    __this_10.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
    __this_10.m_XMin = (float)(int)uVar6;
    __this_10.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_yMin(__this_10,value_02,&uStack_4c);
    __this_11.m_YMin = (float)extraout_s1_02;
    __this_11.m_XMin = (float)extraout_s0_01;
    __this_11.m_Width = (float)(int)extraout_d1_05;
    __this_11.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
    UnityEngine.Rect::get_yMin(__this_11,&iStack_3c);
    uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
    uVar6 = FloatVectorMult(uVar5,uVar6,2,0x20);
    iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar6,(void *)(float)uVar6);
    uVar6 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    uVar3 = (undefined4)uVar6;
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar6 = extraout_d1_06;
    value_05 = extraout_s4;
  }
  else {
    __this_00.m_Width = (float)(int)extraout_d1;
    __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
    __this_00.m_XMin = (float)(int)uVar6;
    __this_00.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_xMin(__this_00,value,&uStack_4c);
    __this_01.m_YMin = (float)extraout_s1_03;
    __this_01.m_XMin = (float)extraout_s0_02;
    __this_01.m_Width = (float)(int)extraout_d1_07;
    __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_07 >> 0x20);
    UnityEngine.Rect::get_xMax(__this_01,&iStack_3c);
    uVar6 = FloatVectorMult(uVar5,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
    __this_02.m_Width = (float)(int)extraout_d1_08;
    __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_08 >> 0x20);
    __this_02.m_XMin = (float)(int)uVar6;
    __this_02.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_xMax(__this_02,value_03,&uStack_4c);
    __this_03.m_YMin = (float)extraout_s1_04;
    __this_03.m_XMin = (float)extraout_s0_03;
    __this_03.m_Width = (float)(int)extraout_d1_09;
    __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_09 >> 0x20);
    UnityEngine.Rect::get_yMax(__this_03,&iStack_3c);
    uVar5 = FixedToFP(CONCAT44(in_stack_0000000c,in_stack_0000000c),0,0,0,0x20);
    uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
    uVar6 = FloatVectorMult(uVar5,uVar6,2,0x20);
    __this_04.m_Width = (float)(int)extraout_d1_10;
    __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_10 >> 0x20);
    __this_04.m_XMin = (float)(int)uVar6;
    __this_04.m_YMin = (float)(int)((ulonglong)uVar6 >> 0x20);
    UnityEngine.Rect::set_yMin(__this_04,value_04,&uStack_4c);
    __this_05.m_YMin = (float)extraout_s1_05;
    __this_05.m_XMin = (float)extraout_s0_04;
    __this_05.m_Width = (float)(int)extraout_d1_11;
    __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_11 >> 0x20);
    UnityEngine.Rect::get_yMin(__this_05,&iStack_3c);
    uVar6 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_r0_05,extraout_r0_05),2,0x20);
    uVar6 = FloatVectorMult(uVar5,uVar6,2,0x20);
    uVar3 = (undefined4)uVar6;
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar6 = extraout_d1_12;
    value_05 = extraout_s4_00;
  }
  __this_12.m_YMin = (float)uVar4;
  __this_12.m_XMin = (float)uVar3;
  __this_12.m_Width = (float)(int)uVar6;
  __this_12.m_Height = (float)(int)((ulonglong)uVar6 >> 0x20);
  UnityEngine.Rect::set_yMax(__this_12,value_05,&uStack_4c);
  *(ulonglong *)__this = uStack_4c;
  *(undefined8 *)((int)__this + 8) = uStack_44;
  UVar1.m_YMin = (float)extraout_s1_06;
  UVar1.m_XMin = (float)extraout_s0_05;
  UVar1.m_Width = (float)(int)extraout_d1_13;
  UVar1.m_Height = (float)(int)((ulonglong)extraout_d1_13 >> 0x20);
  return UVar1;
}



// float NGUIMath__Lerp (Il2CppObject* __this, float from, float to, float factor, const MethodInfo* method);
// RVA 0x3b818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Lerp(void *__this,float from,float to,float factor,void *method)

{
  undefined4 in_r2;
  undefined4 in_r3;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FloatVectorSub(0x3f8000003f800000,CONCAT44(in_r3,in_r3),2,0x20);
  uVar2 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44(in_r3,in_r3),2,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(method,method),2,0x20);
  uVar1 = FloatVectorAdd(uVar2,uVar1,2);
  return (float)uVar1;
}



// int32_t NGUIMath__ClampIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x3b840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ClampIndex(void *__this,int val,int max,void *method)

{
  if (val < 0) {
    return 0;
  }
  if (max <= val) {
    val = max + -1;
  }
  return val;
}



// int32_t NGUIMath__RepeatIndex (Il2CppObject* __this, int32_t val, int32_t max, const MethodInfo* method);
// RVA 0x3b854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::RepeatIndex(void *__this,int val,int max,void *method)

{
  if (max < 1) {
    val = 0;
  }
  else {
    do {
      val = val + max;
    } while (val - max < 0);
    do {
      val = val - max;
    } while (max <= val);
  }
  return val;
}



// float NGUIMath__WrapAngle (Il2CppObject* __this, float angle, const MethodInfo* method);
// RVA 0x3b870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::WrapAngle(void *__this,float angle,void *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined4 in_s3;
  
  uVar2 = CONCAT44(method,method);
  while (180.0 < (float)method) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0xc3b40000),2);
    method = (void *)uVar2;
  }
  fVar1 = (float)uVar2;
  while (fVar1 < -180.0) {
    uVar2 = FloatVectorAdd(uVar2,CONCAT44(in_s3,0x43b40000),2);
    fVar1 = (float)uVar2;
  }
  return (float)uVar2;
}



// float NGUIMath__Wrap01 (Il2CppObject* __this, float val, const MethodInfo* method);
// RVA 0x3b8cc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::Wrap01(void *__this,float val,void *method)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = UnityEngine.Mathf::FloorToInt((void *)0x0,val,method);
  uVar2 = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  uVar2 = FloatVectorSub(CONCAT44(method,method),uVar2,2,0x20);
  return (float)uVar2;
}



// int32_t NGUIMath__HexToDecimal (Il2CppObject* __this, uint16_t ch, const MethodInfo* method);
// RVA 0x3b8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::HexToDecimal(void *__this,ushort ch,void *method)

{
  uint uVar1;
  
  uVar1 = ch - 0x30;
  if ((uVar1 < 0x17) && ((0x7e03ffU >> (uVar1 & 0xff) & 1) != 0)) {
    return *(int *)(&UNK_011994c0 + uVar1 * 4);
  }
  uVar1 = ch - 0x61;
  if (uVar1 < 6) {
    return *(int *)(&UNK_01199520 + uVar1 * 4);
  }
  return 0xf;
}



// uint16_t NGUIMath__DecimalToHexChar (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b934

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ushort NGUIMath::DecimalToHexChar(void *__this,int num,void *method)

{
  ushort uVar1;
  
  if (num < 0x10) {
    if (num < 10) {
      uVar1 = (short)num + 0x30;
    }
    else {
      uVar1 = (short)num + 0x37;
    }
  }
  else {
    uVar1 = 0x46;
  }
  return uVar1;
}



// System_String_o* NGUIMath__DecimalToHex (Il2CppObject* __this, int32_t num, const MethodInfo* method);
// RVA 0x3b94c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::DecimalToHex(void *__this,int num,void *method)

{
  System_String *pSVar1;
  uint uStack_14;
  
  if (cRam0141c000 == '\x01') {
    pSVar1 = *(System_String **)PTR_DAT_0127c92c;
  }
  else {
    uStack_14 = num;
    pSVar1 = (System_String *)func_0x00e8f1d0(0x8b);
    *(System_String **)PTR_DAT_0127c92c = pSVar1;
    cRam0141c000 = '\x01';
  }
  uStack_14 = num & 0xffffff;
  pSVar1 = System.Int32::ToString((int)&uStack_14,pSVar1,(void *)0x0);
  return pSVar1;
}



// int32_t NGUIMath__ColorToInt (Il2CppObject* __this, UnityEngine_Color_o c, const MethodInfo* method);
// RVA 0x3b9a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int NGUIMath::ColorToInt(void *__this,UnityEngine_Color c,void *method)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_r2;
  undefined4 in_r3;
  float f;
  undefined4 extraout_s3;
  undefined8 unaff_d8;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  
  uVar6 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0x437f0000);
  uVar1 = FloatVectorMult(CONCAT44(method,method),uVar6,2,0x20);
  iVar2 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar1,(void *)(float)uVar1);
  uVar1 = FloatVectorMult(CONCAT44(in_r2,in_r2),uVar6,2,0x20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar1,(void *)(float)uVar1);
  uVar1 = FloatVectorMult(CONCAT44(in_r3,in_r3),uVar6,2,0x20);
  uVar6 = FloatVectorMult(CONCAT44(extraout_s3,in_stack_00000000),uVar6,2,0x20);
  iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)(void *)uVar6,(void *)uVar1);
  uVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,f,(void *)uVar6);
  return uVar5 | iVar3 << 0x10 | iVar2 << 0x18 | iVar4 << 8;
}



// UnityEngine_Color_o NGUIMath__IntToColor (Il2CppObject* __this, int32_t val, const MethodInfo* method);
// RVA 0x3ba20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::IntToColor(void *__this,int val,void *method)

{
  UnityEngine_Color UVar1;
  undefined1 in_q8 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auStack_20 [16];
  
  UVar1 = UnityEngine.Color::get_black(auStack_20,(void *)0x0);
  auVar2._8_8_ = in_q8._8_8_ & 0xffff0000ffff0000 | (ulonglong)(((uint)method & 0xffff) >> 8);
  auVar2._0_8_ = in_q8._0_8_ & 0xffff0000ffff0000 | (ulonglong)((uint)method >> 0x18);
  auVar2 = FixedToFP(auVar2,0,0,0,0x20);
  auVar3._8_8_ = 0x3b8080813b808081;
  auVar3._0_8_ = 0x3b8080813b808081;
  auVar3 = FloatVectorMult(auVar2,auVar3,2,0x20);
  *(longlong *)__this = auVar3._0_8_;
  *(longlong *)((int)__this + 8) = auVar3._8_8_;
  return UVar1;
}



// System_String_o* NGUIMath__IntToBinary (Il2CppObject* __this, int32_t val, int32_t bits, const MethodInfo* method);
// RVA 0x3ba80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * NGUIMath::IntToBinary(void *__this,int val,int bits,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *arg1;
  System_String *str0;
  undefined2 auStack_24 [2];
  
  if (cRam0141c004 == '\0') {
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e7f8(0x6e);
    *(undefined4 *)PTR_DAT_0127c640 = uVar4;
    uVar4 = func_0x00e8f1d0(0x8c);
    cRam0141c004 = '\x01';
    *(undefined4 *)PTR_DAT_0127c930 = uVar4;
  }
  puVar1 = PTR_DAT_0127c380;
  iVar5 = *(int *)PTR_DAT_0127c380;
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar5 = *(int *)puVar1;
  }
  puVar3 = PTR_DAT_0127c930;
  puVar2 = PTR_DAT_0127c640;
  str0 = (System_String *)**(undefined4 **)(iVar5 + 0x50);
  while (0 < bits) {
    if (((uint)bits < 0x19) && ((1 << (bits & 0xffU) & 0x1010100U) != 0)) {
      if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      str0 = System.String::Concat((void *)0x0,str0,*(System_String **)puVar3,(void *)0x0);
    }
    bits = bits - 1;
    auStack_24[0] = 0x31;
    if ((1 << (bits & 0x1fU) & val) == 0) {
      auStack_24[0] = 0x30;
    }
    arg1 = (void *)func_0x00e91990(*(undefined4 *)puVar2,auStack_24);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    str0 = System.String::Concat((void *)0x0,str0,arg1,(void *)0x0);
  }
  return str0;
}



// UnityEngine_Color_o NGUIMath__HexToColor (Il2CppObject* __this, uint32_t val, const MethodInfo* method);
// RVA 0x3bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color NGUIMath::HexToColor(void *__this,uint val,void *method)

{
  UnityEngine_Color UVar1;
  undefined1 in_q8 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auStack_20 [16];
  
  UVar1 = UnityEngine.Color::get_black(auStack_20,(void *)0x0);
  auVar2._8_8_ = in_q8._8_8_ & 0xffff0000ffff0000 | (ulonglong)(((uint)method & 0xffff) >> 8);
  auVar2._0_8_ = in_q8._0_8_ & 0xffff0000ffff0000 | (ulonglong)((uint)method >> 0x18);
  auVar2 = FixedToFP(auVar2,0,0,0,0x20);
  auVar3._8_8_ = 0x3b8080813b808081;
  auVar3._0_8_ = 0x3b8080813b808081;
  auVar3 = FloatVectorMult(auVar2,auVar3,2,0x20);
  *(longlong *)__this = auVar3._0_8_;
  *(longlong *)((int)__this + 8) = auVar3._8_8_;
  return UVar1;
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, const MethodInfo* method);
// RVA 0x3bc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,void *method)

{
  UnityEngine_Rect UVar1;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined8 uVar2;
  void *method_00;
  int iVar3;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 in_r2;
  undefined4 in_r3;
  float fVar4;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 extraout_d1;
  undefined8 extraout_d1_00;
  undefined8 extraout_d1_01;
  undefined8 extraout_d1_02;
  undefined8 extraout_d1_03;
  undefined8 extraout_d1_04;
  undefined8 extraout_d1_05;
  undefined8 extraout_d1_06;
  float value;
  float value_00;
  float value_01;
  float value_02;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = in_stack_00000000;
  uStack_14 = in_stack_00000004;
  uStack_20 = in_r2;
  uStack_1c = in_r3;
  fVar4 = UnityEngine.Rect::get_xMin(rect,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_00);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_00.m_Width = (float)(int)extraout_d1;
  __this_00.m_Height = (float)(int)((ulonglong)extraout_d1 >> 0x20);
  __this_00.m_XMin = (float)(int)uVar2;
  __this_00.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_xMin(__this_00,value,&uStack_20);
  __this_01.m_YMin = (float)extraout_s1;
  __this_01.m_XMin = (float)extraout_s0;
  __this_01.m_Width = (float)(int)extraout_d1_00;
  __this_01.m_Height = (float)(int)((ulonglong)extraout_d1_00 >> 0x20);
  fVar4 = UnityEngine.Rect::get_yMin(__this_01,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_01);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_02.m_Width = (float)(int)extraout_d1_01;
  __this_02.m_Height = (float)(int)((ulonglong)extraout_d1_01 >> 0x20);
  __this_02.m_XMin = (float)(int)uVar2;
  __this_02.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_yMin(__this_02,value_00,&uStack_20);
  __this_03.m_YMin = (float)extraout_s1_00;
  __this_03.m_XMin = (float)extraout_s0_00;
  __this_03.m_Width = (float)(int)extraout_d1_02;
  __this_03.m_Height = (float)(int)((ulonglong)extraout_d1_02 >> 0x20);
  fVar4 = UnityEngine.Rect::get_xMax(__this_03,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_02);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_04.m_Width = (float)(int)extraout_d1_03;
  __this_04.m_Height = (float)(int)((ulonglong)extraout_d1_03 >> 0x20);
  __this_04.m_XMin = (float)(int)uVar2;
  __this_04.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_xMax(__this_04,value_01,&uStack_20);
  __this_05.m_YMin = (float)extraout_s1_01;
  __this_05.m_XMin = (float)extraout_s0_01;
  __this_05.m_Width = (float)(int)extraout_d1_04;
  __this_05.m_Height = (float)(int)((ulonglong)extraout_d1_04 >> 0x20);
  fVar4 = UnityEngine.Rect::get_yMax(__this_05,&uStack_20);
  iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar4,method_03);
  uVar2 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
  __this_06.m_Width = (float)(int)extraout_d1_05;
  __this_06.m_Height = (float)(int)((ulonglong)extraout_d1_05 >> 0x20);
  __this_06.m_XMin = (float)(int)uVar2;
  __this_06.m_YMin = (float)(int)((ulonglong)uVar2 >> 0x20);
  UnityEngine.Rect::set_yMax(__this_06,value_02,&uStack_20);
  *(ulonglong *)__this = CONCAT44(uStack_1c,uStack_20);
  *(ulonglong *)((int)__this + 8) = CONCAT44(uStack_14,uStack_18);
  UVar1.m_YMin = (float)extraout_s1_02;
  UVar1.m_XMin = (float)extraout_s0_02;
  UVar1.m_Width = (float)(int)extraout_d1_06;
  UVar1.m_Height = (float)(int)((ulonglong)extraout_d1_06 >> 0x20);
  return UVar1;
}



// UnityEngine_Rect_o NGUIMath__MakePixelPerfect (Il2CppObject* __this, UnityEngine_Rect_o rect, int32_t width, int32_t height, const MethodInfo* method);
// RVA 0x3bcec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect
NGUIMath::MakePixelPerfect(void *__this,UnityEngine_Rect rect,int width,int height,void *method)

{
  void *method_00;
  int iVar1;
  void *method_01;
  void *method_02;
  void *method_03;
  UnityEngine_Rect UVar2;
  undefined1 extraout_var [12];
  undefined1 auVar3 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar4 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  undefined1 auVar5 [16];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  undefined1 auVar6 [16];
  UnityEngine_Rect __this_02;
  float value;
  float value_00;
  float value_01;
  float value_02;
  int in_stack_00000000;
  int in_stack_00000004;
  int iStack_28;
  void *pvStack_24;
  int iStack_1c;
  
  iStack_1c = in_stack_00000004;
  iStack_28 = height;
  pvStack_24 = method;
  UVar2 = ConvertToPixels(&iStack_28,rect,in_stack_00000000,height,SUB41(method,0),
                          (void *)in_stack_00000000);
  auVar3._0_4_ = UnityEngine.Rect::get_xMin(UVar2,&iStack_28);
  auVar3._4_12_ = extraout_var;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar3._0_4_,method_00);
  UVar2._8_8_ = auVar3._8_8_;
  UVar2._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMin(UVar2,value,&iStack_28);
  auVar4._0_4_ = UnityEngine.Rect::get_yMin(UVar2,&iStack_28);
  auVar4._4_12_ = extraout_var_00;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar4._0_4_,method_01);
  __this_00._8_8_ = auVar4._8_8_;
  __this_00._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMin(__this_00,value_00,&iStack_28);
  auVar5._0_4_ = UnityEngine.Rect::get_xMax(__this_00,&iStack_28);
  auVar5._4_12_ = extraout_var_01;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar5._0_4_,method_02);
  __this_01._8_8_ = auVar5._8_8_;
  __this_01._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_xMax(__this_01,value_01,&iStack_28);
  auVar6._0_4_ = UnityEngine.Rect::get_yMax(__this_01,&iStack_28);
  auVar6._4_12_ = extraout_var_02;
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar6._0_4_,method_03);
  __this_02._8_8_ = auVar6._8_8_;
  __this_02._0_8_ = FixedToFP(CONCAT44(iVar1,iVar1),0,0,0,0x20);
  UnityEngine.Rect::set_yMax(__this_02,value_02,&iStack_28);
  UVar2 = ConvertToTexCoords(__this,__this_02,iStack_1c,iStack_28,pvStack_24);
  return UVar2;
}



// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, const MethodInfo* method);
// RVA 0x3bdd4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset(void *__this,UnityEngine_Vector3 pos,void *method)

{
  UnityEngine_Vector3 UVar1;
  undefined8 uVar2;
  uint uVar3;
  float in_r2;
  undefined4 in_r3;
  undefined4 extraout_s0;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 uVar5;
  float extraout_s2;
  float fVar6;
  undefined4 in_stack_00000000;
  
  uVar3 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  uVar4 = extraout_s0;
  uVar5 = extraout_s1;
  fVar6 = extraout_s2;
  if (uVar3 < 0xb) {
    uVar2 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
    in_r3 = (undefined4)uVar2;
    uVar5 = (undefined4)((ulonglong)uVar2 >> 0x20);
    uVar2 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    in_r2 = (float)uVar2;
    uVar4 = in_r3;
    fVar6 = in_r2;
  }
  *(float *)__this = in_r2;
  *(undefined4 *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)uVar5;
  UVar1.x = (float)uVar4;
  UVar1.z = fVar6;
  return UVar1;
}



// UnityEngine_Vector3_o NGUIMath__ApplyHalfPixelOffset (Il2CppObject* __this, UnityEngine_Vector3_o pos, UnityEngine_Vector3_o scale, const MethodInfo* method);
// RVA 0x3be24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::ApplyHalfPixelOffset
          (void *__this,UnityEngine_Vector3 pos,UnityEngine_Vector3 scale,void *method)

{
  UnityEngine_Vector3 UVar1;
  uint uVar2;
  float in_r2;
  float in_r3;
  float f;
  float f_00;
  float f_01;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 uVar4;
  float extraout_s2;
  float extraout_s2_00;
  float fVar5;
  undefined8 uVar6;
  undefined4 in_stack_00000000;
  void *in_stack_00000004;
  void *in_stack_00000008;
  
  uVar2 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  fVar3 = f;
  uVar4 = extraout_s1;
  fVar5 = extraout_s2;
  if ((uVar2 < 0xb) && (fVar3 = f, (1 << (uVar2 & 0xff) & 0x4a4U) != 0)) {
    uVar6 = FloatVectorMult(CONCAT44(in_stack_00000004,in_stack_00000004),0x3f0000003f000000,2,0x20)
    ;
    UnityEngine.Mathf::RoundToInt((void *)0x0,f,in_stack_00000004);
    UnityEngine.Mathf::RoundToInt((void *)0x0,f_00,(void *)uVar6);
    uVar6 = FloatVectorAdd(CONCAT44(in_r2,in_r2),0xbf000000bf000000,2);
    in_r2 = (float)uVar6;
    uVar6 = FloatVectorMult(CONCAT44(in_stack_00000008,in_stack_00000008),0x3f0000003f000000,2,0x20)
    ;
    UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2,in_stack_00000008);
    UnityEngine.Mathf::RoundToInt((void *)0x0,f_01,(void *)uVar6);
    uVar6 = FloatVectorAdd(CONCAT44(in_r3,in_r3),0x3f0000003f000000,2);
    in_r3 = (float)uVar6;
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    fVar3 = in_r3;
    fVar5 = extraout_s2_00;
  }
  *(float *)__this = in_r2;
  *(float *)((int)__this + 4) = in_r3;
  *(undefined4 *)((int)__this + 8) = in_stack_00000000;
  UVar1.y = (float)uVar4;
  UVar1.x = fVar3;
  UVar1.z = fVar5;
  return UVar1;
}



// UnityEngine_Vector3_array* NGUIMath__CalculateWidgetCorners (Il2CppObject* __this, UIWidget_o* w, const MethodInfo* method);
// RVA 0x3bedc

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * NGUIMath::CalculateWidgetCorners(void *__this,UIWidget *w,void *method)

{
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined4 uVar3;
  UnityEngine_Transform *method_00;
  void *method_01;
  int iVar4;
  void *pvVar5;
  float extraout_s0;
  float extraout_s0_00;
  float fVar6;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s1;
  float extraout_s1_00;
  float fVar7;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s2;
  float extraout_s2_00;
  float fVar8;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  undefined4 extraout_s3;
  undefined4 extraout_s5;
  undefined4 extraout_s7;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar10;
  undefined8 unaff_d15;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  UIWidget *pUStack_d0;
  void *pvStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  undefined1 auStack_a0 [20];
  int iStack_8c;
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  int iStack_70;
  void *pvStack_6c;
  UnityEngine_Material *pUStack_68;
  undefined4 uStack_64;
  
  pvVar5 = (void *)0x141c008;
  if (cRam0141c008 == '\0') {
    uVar3 = func_0x00e8e7f8(0x73);
    *(undefined4 *)PTR_DAT_0127c898 = uVar3;
    cRam0141c008 = '\x01';
  }
  if (w != (UIWidget *)0x0) {
    func_0x00e97d5c(&pUStack_68,0xc,w);
    (*uStack_64->klass)(&iStack_70,pUStack_68);
    uVar9 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),iStack_70);
    uVar14 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_6c);
    UVar1 = UIWidget::get_pivotOffset((UIWidget *)&pvStack_78,w);
    func_0x00e97d5c(UVar1.x,UVar1.y,&pUStack_68,0xd,w);
    (*uStack_64->klass)(&pvStack_88,pUStack_68);
    uVar10 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),pvStack_88);
    uVar11 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_84);
    method_00 = UIWidget::get_cachedTransform(w,method_01);
    uVar3 = *(undefined4 *)PTR_DAT_0127c898;
    func_0x00e87108(uVar3);
    uVar12 = FloatVectorMult(uVar14,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),pvStack_74),2,0x20)
    ;
    uVar13 = FloatVectorMult(uVar9,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),pvStack_78),2,0x20);
    uVar12 = FloatVectorAdd(uVar12,uVar11,2);
    uVar13 = FloatVectorSub(uVar13,uVar10,2,0x20);
    uVar12 = FloatVectorSub(uVar12,uVar14,2,0x20);
    uVar14 = FloatVectorAdd(uVar9,uVar13,2);
    uVar9 = FloatVectorSub(uVar12,uVar11,2,0x20);
    uVar12 = FloatVectorAdd(uVar10,uVar14,2);
    pvVar5 = (void *)func_0x00e860a0(uVar3,4);
    if (pvVar5 != (void *)0x0) {
      fVar6 = extraout_s0;
      fVar7 = extraout_s1;
      fVar8 = extraout_s2;
      if (*(int *)((int)pvVar5 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        fVar6 = extraout_s0_00;
        fVar7 = extraout_s1_00;
        fVar8 = extraout_s2_00;
      }
      if (method_00 != (UnityEngine_Transform *)0x0) {
        uStack_c0 = 0;
        FloatVectorSub(uVar9,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_7c),2,0x20);
        uStack_bc = 0;
        FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_80),uVar12,2);
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_a0 + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(int *)((int)pvVar5 + 0x18) = iStack_8c;
        *(undefined8 *)((int)pvVar5 + 0x10) = auStack_a0._12_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_01;
          fVar7 = extraout_s1_01;
          fVar8 = extraout_s2_01;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_ac + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(undefined4 *)((int)pvVar5 + 0x24) = auStack_a0._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x1c) = auStack_a0._0_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_02;
          fVar7 = extraout_s1_02;
          fVar8 = extraout_s2_02;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UVar2 = UnityEngine.Transform::TransformPoint
                          ((UnityEngine_Transform *)(auStack_b8 + 0xc),fVar6,fVar7,fVar8,method_00);
        fVar6 = UVar2.x;
        fVar7 = UVar2.y;
        fVar8 = UVar2.z;
        *(undefined4 *)((int)pvVar5 + 0x30) = auStack_ac._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x28) = auStack_ac._0_8_;
        if (*(uint *)((int)pvVar5 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          fVar6 = extraout_s0_03;
          fVar7 = extraout_s1_03;
          fVar8 = extraout_s2_03;
        }
        uStack_c0 = 0;
        uStack_bc = 0;
        UnityEngine.Transform::TransformPoint
                  ((UnityEngine_Transform *)auStack_b8,fVar6,fVar7,fVar8,method_00);
        *(undefined4 *)((int)pvVar5 + 0x3c) = auStack_b8._8_4_;
        *(undefined8 *)((int)pvVar5 + 0x34) = auStack_b8._0_8_;
        return pvVar5;
      }
    }
  }
  uVar9 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uStack_c4 = 0x400bb;
  pUStack_d0 = w;
  pvStack_cc = pvVar5;
  iStack_c8 = (int)register0x00000054 + -8;
  UVar1 = UnityEngine.Vector2::get_zero(auStack_e0,(void *)0x0);
  func_0x00e97d5c(UVar1.x,UVar1.y,&uStack_d8,0xd,iVar4);
  (*(code *)*puStack_d4)(&uStack_f0,uStack_d8);
  pvVar5 = *(void **)(iVar4 + 0x28);
  if (pvVar5 < (void *)0x9) {
    if ((1 << ((uint)pvVar5 & 0xff) & 0x92U) == 0) {
      uVar12 = FloatVectorSub(0xbf800000bf800000,CONCAT44(extraout_s7,uStack_e8),2,0x20);
      uStack_f0 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorSub(CONCAT44(extraout_s1_04,uStack_f0),CONCAT44(extraout_s7,uStack_e8),2,
                              0x20);
      uVar12 = FloatVectorAdd(uVar12,0xbf800000bf800000,2);
      uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
      uStack_f0 = (undefined4)uVar12;
    }
  }
  if ((int)pvVar5 - 6U < 3) {
    uVar12 = FloatVectorAdd(CONCAT44(extraout_s3,uStack_e4),0x3f8000003f800000,2);
    uVar3 = (undefined4)uVar12;
  }
  else {
    pvVar5 = (void *)((int)pvVar5 - 3);
    if (pvVar5 < (void *)0x3) {
      uVar12 = FloatVectorSub(CONCAT44(extraout_s3,uStack_e4),CONCAT44(extraout_s5,uStack_ec),2,0x20
                             );
      uVar12 = FloatVectorAdd(uVar12,0x3f8000003f800000,2);
      uVar12 = FloatVectorMult(uVar12,0x3f0000003f000000,2,0x20);
      uVar3 = (undefined4)uVar12;
    }
    else {
      uVar12 = FloatVectorNeg(CONCAT44(extraout_s5,uStack_ec),2,2);
      uVar3 = (undefined4)uVar12;
    }
  }
  *(undefined4 *)uVar9 = uStack_f0;
  ((undefined4 *)uVar9)[1] = uVar3;
  return pvVar5;
}



// float NGUIMath__SpringLerp (Il2CppObject* __this, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c168

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::SpringLerp(void *__this,float strength,float deltaTime,void *method)

{
  int iVar1;
  float extraout_r0;
  float in_r2;
  float fVar2;
  float method_00;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined8 extraout_d1;
  void *method_01;
  undefined8 uVar3;
  
  uVar3 = FloatVectorMult(CONCAT44(in_r2,in_r2),CONCAT44((int)((ulonglong)in_d1 >> 0x20),0x447a0000)
                          ,2,0x20);
  method_01 = (void *)uVar3;
  if (1.0 < in_r2) {
    method_01 = (void *)0x447a0000;
  }
  iVar1 = UnityEngine.Mathf::RoundToInt((void *)0x0,in_r2,method_01);
  fVar2 = 0.0;
  method_00 = 0.0;
  if (0 < iVar1) {
    uVar3 = FloatVectorMult(CONCAT44(method,method),CONCAT44(extraout_s3,0x3a83126f),2,0x20);
    do {
      UnityEngine.Mathf::Lerp((void *)0x0,method_00,method_00,(float)uVar3,(void *)method_00);
      iVar1 = iVar1 + -1;
      uVar3 = extraout_d1;
      method_00 = extraout_r0;
      fVar2 = extraout_r0;
    } while (iVar1 != 0);
  }
  return fVar2;
}



// UnityEngine_Vector2_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector2_o from, UnityEngine_Vector2_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c1e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector2 from,UnityEngine_Vector2 to,float strength,
          float deltaTime,void *method)

{
  float extraout_s1;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector2 to_00;
  float t;
  void *in_stack_00000008;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000008);
  UVar1.y = extraout_s1;
  UVar1 = UnityEngine.Vector2::Lerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}



// UnityEngine_Vector3_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Vector3_o from, UnityEngine_Vector3_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c218

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Vector3 from,UnityEngine_Vector3 to,float strength,
          float deltaTime,void *method)

{
  undefined8 extraout_var;
  UnityEngine_Vector3 UVar1;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  float extraout_s5;
  float t;
  UnityEngine_Vector3 to_00;
  void *in_stack_00000010;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000010);
  UVar1.y = (float)(int)extraout_var;
  UVar1.z = (float)(int)((ulonglong)extraout_var >> 0x20);
  to_00.y = (float)extraout_s4;
  to_00.x = (float)extraout_s3;
  to_00.z = extraout_s5;
  UVar1 = UnityEngine.Vector3::Lerp(__this,UVar1,to_00,t,(void *)0x0);
  return UVar1;
}



// UnityEngine_Quaternion_o NGUIMath__SpringLerp (Il2CppObject* __this, UnityEngine_Quaternion_o from, UnityEngine_Quaternion_o to, float strength, float deltaTime, const MethodInfo* method);
// RVA 0x3c258

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Quaternion
NGUIMath::SpringLerp
          (void *__this,UnityEngine_Quaternion from,UnityEngine_Quaternion to,float strength,
          float deltaTime,void *method)

{
  undefined1 extraout_var [12];
  UnityEngine_Quaternion UVar1;
  float t;
  void *in_stack_00000018;
  
  UVar1.x = SpringLerp(__this,from.x,from.y,in_stack_00000018);
  UVar1.y = (float)extraout_var._0_4_;
  UVar1.z = (float)extraout_var._4_4_;
  UVar1.w = (float)extraout_var._8_4_;
  UVar1 = UnityEngine.Quaternion::Slerp(__this,UVar1,to,t,(void *)0x0);
  return UVar1;
}



// float NGUIMath__RotateTowards (Il2CppObject* __this, float from, float to, float maxAngle, const MethodInfo* method);
// RVA 0x3c2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NGUIMath::RotateTowards(void *__this,float from,float to,float maxAngle,void *method)

{
  undefined4 extraout_r0;
  undefined4 in_r2;
  float in_r3;
  undefined8 uVar1;
  uint in_s3;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = (ulonglong)in_s3 << 0x20;
  uVar1 = FloatVectorSub(CONCAT44(in_r2,in_r2),CONCAT44(method,method),2,0x20);
  if (180.0 < (float)uVar1) {
    lVar2 = CONCAT44(in_s3,0xc3b40000);
    do {
      uVar1 = FloatVectorAdd(uVar1,lVar2,2);
    } while (180.0 < (float)uVar1);
  }
  if ((float)uVar1 < -180.0) {
    do {
      uVar1 = FloatVectorAdd(uVar1,CONCAT44((int)((ulonglong)lVar2 >> 0x20),0x43b40000),2);
    } while ((float)uVar1 < -180.0);
  }
  uVar3 = FloatVectorAbsolute(uVar1,4);
  if (in_r3 < (float)uVar3) {
    UnityEngine.Mathf::Sign((void *)0x0,(float)uVar1,(void *)(float)uVar1);
    uVar1 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),CONCAT44(in_r3,in_r3),2,0x20);
  }
  uVar1 = FloatVectorAdd(uVar1,CONCAT44(method,method),2);
  return (float)uVar1;
}



