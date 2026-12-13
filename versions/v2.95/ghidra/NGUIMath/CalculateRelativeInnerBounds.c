// NGUIMath - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
