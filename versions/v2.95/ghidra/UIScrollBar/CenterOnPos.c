// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__CenterOnPos (UIScrollBar_o* __this, UnityEngine_Vector2_o localPos, const MethodInfo* method);
// RVA 0x36820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::CenterOnPos(UIScrollBar *__this,UnityEngine_Vector2 localPos,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_06;
  UnityEngine_Matrix4x4 __this_07;
  UnityEngine_Bounds __this_08;
  UnityEngine_Matrix4x4 __this_09;
  UnityEngine_Bounds __this_10;
  UnityEngine_Matrix4x4 __this_11;
  UnityEngine_Bounds __this_12;
  UnityEngine_Matrix4x4 __this_13;
  UnityEngine_Bounds __this_14;
  UnityEngine_Vector3 point;
  UnityEngine_Vector3 inNormal;
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  UnityEngine_Bounds *__return_storage_ptr__;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Camera *__this_15;
  UIScrollBar *pUVar6;
  int iVar7;
  UIScrollBar_OnDragFinished *pUVar8;
  void *pvVar9;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  undefined4 in_r2;
  UnityEngine_Transform *extraout_r2;
  int extraout_r2_00;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  UIWidget *__this_16;
  UIWidget *pUVar10;
  longlong *plVar11;
  UnityEngine_Matrix4x4 *__return_storage_ptr___00;
  longlong *plVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar34;
  UnityEngine_Vector3 UVar16;
  undefined4 extraout_s3;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 extraout_d1;
  undefined1 auVar23 [16];
  undefined1 extraout_var [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  UnityEngine_Vector2 UVar15;
  float extraout_s3_03;
  float extraout_s3_04;
  UnityEngine_Quaternion rotation;
  float extraout_s3_05;
  UnityEngine_Plane __this_17;
  float extraout_s3_06;
  UnityEngine_Plane __this_18;
  undefined1 extraout_var_00 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar33 [16];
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
  undefined8 uVar35;
  undefined8 unaff_d11;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  UnityEngine_Vector3 inPoint;
  float *pfVar40;
  void *apvStack_374 [2];
  UnityEngine_Transform UStack_36c;
  UnityEngine_Ray UStack_354;
  void *apvStack_33c [3];
  UnityEngine_Transform UStack_330;
  undefined1 auStack_318 [12];
  UnityEngine_Transform UStack_30c;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined8 uStack_2ec;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  UnityEngine_Material **ppUStack_2d0;
  longlong *plStack_2c8;
  UIWidget *pUStack_2c4;
  longlong *plStack_2c0;
  UnityEngine_Matrix4x4 *pUStack_2bc;
  undefined1 **ppuStack_2b8;
  undefined4 uStack_2b4;
  void *in_stack_fffffd50;
  uint uVar41;
  undefined4 in_stack_fffffd58;
  undefined4 in_stack_fffffd5c;
  undefined4 uVar42;
  undefined8 in_stack_fffffd60;
  undefined4 in_stack_fffffd68;
  undefined8 in_stack_fffffd78;
  void *in_stack_fffffd80;
  UnityEngine_Transform UStack_27c;
  undefined4 uStack_268;
  UnityEngine_Transform UStack_264;
  undefined4 uStack_250;
  UnityEngine_Transform UStack_24c;
  undefined4 uStack_23c;
  void *pvStack_238;
  undefined1 auStack_234 [8];
  undefined4 uStack_22c;
  UnityEngine_Transform UStack_228;
  undefined4 uStack_218;
  float fStack_214;
  float fStack_210;
  undefined1 auStack_20c [24];
  void *pvStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1ec [20];
  UnityEngine_Texture *pUStack_1d8;
  UnityEngine_ReferenceData UStack_1d4;
  UnityEngine_Material *pUStack_1cc;
  UnityEngine_Texture *pUStack_1c8;
  float fStack_1c4;
  UnityEngine_GameObject *pUStack_1c0;
  longlong lStack_1bc;
  int iStack_1b4;
  int iStack_1b0;
  longlong lStack_1ac;
  bool bStack_1a4;
  bool bStack_1a3;
  undefined2 uStack_1a2;
  UnityEngine_GameObject *pUStack_1a0;
  float fStack_19c;
  UnityEngine_Texture *pUStack_198;
  float fStack_194;
  UnityEngine_GameObject *pUStack_190;
  float fStack_18c;
  float fStack_188;
  void *pvStack_184;
  UIGeometry *pUStack_180;
  uint uStack_17c;
  longlong lStack_178;
  UnityEngine_ReferenceData UStack_170;
  UnityEngine_Material *pUStack_168;
  UnityEngine_Texture *pUStack_164;
  float fStack_160;
  UnityEngine_GameObject *pUStack_15c;
  longlong lStack_158;
  float fStack_150;
  UnityEngine_GameObject *pUStack_14c;
  longlong lStack_148;
  float fStack_140;
  UnityEngine_GameObject *pUStack_13c;
  float fStack_138;
  undefined4 *puStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  void *in_stack_ffffff20;
  undefined4 in_stack_ffffff24;
  void *in_stack_ffffff28;
  undefined4 uStack_d4;
  undefined1 auStack_cc [4];
  float fStack_c8;
  undefined1 auStack_c0 [4];
  float fStack_bc;
  undefined4 auStack_b4 [3];
  float afStack_a8 [3];
  float afStack_9c [3];
  undefined1 auStack_90 [28];
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  
  fStack_5c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_58 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_54 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_48 = 0.0;
  fStack_60 = 0.0;
  uStack_38._0_4_ = 0.0;
  uStack_38._4_4_ = 0.0;
  uStack_50 = 0;
  fStack_44 = fStack_5c;
  fStack_40 = fStack_58;
  fStack_3c = fStack_54;
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    return;
  }
  pUVar4 = get_cachedTransform(__this,method_00);
  NGUIMath::CalculateRelativeInnerBounds
            ((UnityEngine_Bounds *)(auStack_90 + 0x18),pUVar4,pUVar4,__this->mBG,in_stack_ffffff20);
  fStack_48 = (float)auStack_90._24_4_;
  fStack_44 = fStack_74;
  fStack_40 = fStack_70;
  fStack_3c = fStack_6c;
  uStack_38._0_4_ = fStack_68;
  uStack_38._4_4_ = fStack_64;
  pUVar4 = get_cachedTransform(__this,method_01);
  __return_storage_ptr___00 = (UnityEngine_Matrix4x4 *)auStack_90;
  NGUIMath::CalculateRelativeInnerBounds
            ((UnityEngine_Bounds *)__return_storage_ptr___00,pUVar4,pUVar4,__this->mFG,
             in_stack_ffffff20);
  fStack_60 = (float)auStack_90._0_4_;
  fStack_5c = (float)auStack_90._4_4_;
  fStack_58 = (float)auStack_90._8_4_;
  fStack_54 = (float)auStack_90._12_4_;
  uStack_50._0_4_ = (float)auStack_90._16_4_;
  uStack_50._4_4_ = (float)auStack_90._20_4_;
  uVar39._4_4_ = (float)((ulonglong)unaff_d8 >> 0x20);
  uVar35._4_4_ = (float)((ulonglong)unaff_d9 >> 0x20);
  if (__this->mDir == 0) {
    __this_00.m_Extents.z = (float)in_stack_ffffff24;
    __this_00.m_Extents.y = (float)in_stack_ffffff20;
    __this_00.m_Center.y = (float)&fStack_48;
    __this_00.m_Center.x = (float)afStack_9c;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_size(__this_00,in_stack_ffffff28);
    uVar39._0_4_ = afStack_9c[0];
    __this_01.m_Extents.z = (float)in_stack_ffffff24;
    __this_01.m_Extents.y = (float)in_stack_ffffff20;
    __this_01.m_Center.y = (float)&fStack_60;
    __this_01.m_Center.x = (float)afStack_a8;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_size(__this_01,in_stack_ffffff28);
    uVar35._0_4_ = afStack_a8[0];
    __this_02.m_Extents.z = (float)in_stack_ffffff24;
    __this_02.m_Extents.y = (float)in_stack_ffffff20;
    __this_02.m_Center.y = (float)&fStack_48;
    __this_02.m_Center.x = (float)auStack_b4;
    __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
    __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_center(__this_02,in_stack_ffffff28);
    auVar20._0_8_ = FloatVectorSub(uVar39,uVar35,2,0x20);
    if ((float)auVar20._0_8_ <= 0.0) goto LAB_0003a996;
    auVar20._8_4_ = auStack_b4[0];
    auVar20._12_4_ = extraout_s3_00;
    uVar36 = FloatVectorMult(auVar20._0_8_,0xbf000000bf000000,2,0x20);
    uVar36 = FloatVectorAdd(auVar20._8_8_,uVar36,2);
    auVar21._8_8_ = FloatVectorSub(CONCAT44(method,method),uVar36,2,0x20);
    auVar21._0_8_ = auVar20._0_8_;
    auVar22._4_12_ = auVar21._4_12_;
    auVar22._0_4_ = (float)auVar21._8_8_ / (float)auVar20._0_8_;
    uVar36 = auVar22._0_8_;
  }
  else {
    __return_storage_ptr___00 = (UnityEngine_Matrix4x4 *)&fStack_48;
    __this_03.m_Extents.z = (float)in_stack_ffffff24;
    __this_03.m_Extents.y = (float)in_stack_ffffff20;
    __this_03.m_Center.y = (float)__return_storage_ptr___00;
    __this_03.m_Center.x = (float)auStack_c0;
    __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_size(__this_03,in_stack_ffffff28);
    uVar39._0_4_ = fStack_bc;
    __this_04.m_Extents.z = (float)in_stack_ffffff24;
    __this_04.m_Extents.y = (float)in_stack_ffffff20;
    __this_04.m_Center.y = (float)&fStack_60;
    __this_04.m_Center.x = (float)auStack_cc;
    __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_size(__this_04,in_stack_ffffff28);
    uVar35._0_4_ = fStack_c8;
    __this_05.m_Extents.z = (float)in_stack_ffffff24;
    __this_05.m_Extents.y = (float)in_stack_ffffff20;
    __this_05.m_Center.y = (float)__return_storage_ptr___00;
    __this_05.m_Center.x = (float)(auStack_cc + -0xc);
    __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
    __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
    UnityEngine.Bounds::get_center(__this_05,in_stack_ffffff28);
    auVar17._0_8_ = FloatVectorSub(uVar39,uVar35,2,0x20);
    if ((float)auVar17._0_8_ <= 0.0) {
      uVar36 = 0;
    }
    else {
      auVar17._8_4_ = uStack_d4;
      auVar17._12_4_ = extraout_s3;
      uVar36 = FloatVectorMult(auVar17._0_8_,0xbf000000bf000000,2,0x20);
      uVar36 = FloatVectorAdd(auVar17._8_8_,uVar36,2);
      auVar18._8_8_ = FloatVectorSub(CONCAT44(in_r2,in_r2),uVar36,2,0x20);
      auVar18._0_8_ = auVar17._0_8_;
      auVar19._4_12_ = auVar18._4_12_;
      auVar19._0_4_ = (float)auVar18._8_8_ / (float)auVar17._0_8_;
      uVar36 = FloatVectorSub(0x3f8000003f800000,auVar19._0_8_,2,0x20);
    }
    uVar36 = FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
    fVar13 = (float)uVar36;
    if (__this != (UIScrollBar *)0x0) goto LAB_0003a9ac;
    func_0x00e899f0(__this->mInverted);
LAB_0003a996:
    uVar36 = 0;
  }
  uVar36 = FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
  fVar13 = (float)uVar36;
  if (__this != (UIScrollBar *)0x0) {
LAB_0003a9ac:
    set_scrollValue(__this,fVar13,(void *)fVar13);
    return;
  }
  __return_storage_ptr__ = (UnityEngine_Bounds *)func_0x00e899f0(__this->mInverted);
  uStack_e4 = 0x3a9cd;
  pUVar10 = (UIWidget *)&lStack_178;
  pUStack_198 = *(UnityEngine_Texture **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_194 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_190 = *(UnityEngine_GameObject **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  plVar12 = &lStack_148;
  lStack_148 = ZEXT48(pUStack_198) << 0x20;
  pUStack_13c = pUStack_190;
  fStack_140 = fStack_194;
  lStack_158 = ZEXT48(pUStack_198) << 0x20;
  pUStack_14c = pUStack_190;
  fStack_150 = fStack_194;
  pUStack_168 = (UnityEngine_Material *)0x0;
  pUStack_180 = (UIGeometry *)0x0;
  pvStack_184 = (void *)0x0;
  fStack_19c = 0.0;
  fStack_188 = 0.0;
  lStack_178 = ZEXT48(pUStack_198) << 0x20;
  UStack_170.cachedPtr = pUStack_190;
  UStack_170.instanceID = (int)fStack_194;
  uStack_17c = 0;
  fStack_18c = 0.0;
  plVar11 = &lStack_158;
  pUStack_164 = pUStack_198;
  fStack_160 = fStack_194;
  pUStack_15c = pUStack_190;
  uStack_130 = uVar39;
  uStack_128 = uVar35;
  puStack_e8 = auStack_90 + 0x88;
  if (__this_16 != (UIWidget *)0x0) {
    __return_storage_ptr___00 = (UnityEngine_Matrix4x4 *)(auStack_1ec + 0x10);
    pUVar4 = extraout_r2;
    func_0x00e97d5c(__return_storage_ptr___00,0x14,__this_16);
    uVar36 = (*pUStack_1d8->klass)(auStack_1ec._16_4_);
    if ((int)uVar36 != 1) {
      pUVar5 = UIWidget::get_cachedTransform(__this_16,(void *)((ulonglong)uVar36 >> 0x20));
      NGUIMath::CalculateRelativeWidgetBounds
                (__return_storage_ptr__,pUVar5,pUVar4,pUVar5,in_stack_fffffd50);
      return;
    }
    if (pUVar4 != (UnityEngine_Transform *)0x0) {
      UnityEngine.Transform::get_worldToLocalMatrix(__return_storage_ptr___00,pUVar4,(void *)0x0);
      lStack_178 = CONCAT44(pUStack_1d8,auStack_1ec._16_4_);
      lStack_148 = lStack_1ac;
      fStack_140._0_1_ = bStack_1a4;
      fStack_140._1_1_ = bStack_1a3;
      fStack_140._2_2_ = uStack_1a2;
      pUStack_13c = pUStack_1a0;
      lStack_158 = lStack_1bc;
      fStack_150 = (float)iStack_1b4;
      pUStack_14c = (UnityEngine_GameObject *)iStack_1b0;
      pUStack_168 = pUStack_1cc;
      pUStack_164 = pUStack_1c8;
      fStack_160 = fStack_1c4;
      pUStack_15c = pUStack_1c0;
      UStack_170 = UStack_1d4;
      func_0x00e97d5c(&fStack_138,0xc,__this_16);
      (*(code *)*puStack_134)(auStack_1ec + 8,fStack_138);
      auVar23._0_8_ = UIWidget::get_pivotOffset((UIWidget *)auStack_1ec,__this_16);
      auVar23._8_8_ = extraout_d1;
      pUVar4 = UIWidget::get_cachedTransform(__this_16,method_02);
      UnityEngine.Vector2::op_Multiply(&pvStack_1f4,auVar23._0_8_,auVar23._8_4_,(void *)0x0);
      uVar36 = FloatVectorAdd(CONCAT44(SUB84(uVar35,4),auStack_1ec._4_4_),0xbf000000bf000000,2);
      uVar39 = FloatVectorAdd(CONCAT44(SUB84(uVar39,4),auStack_1ec._0_4_),0x3f0000003f000000,2);
      plVar12 = (longlong *)0x0;
      pUVar10 = __this_16;
      plVar11 = (longlong *)auStack_1ec._8_4_;
      __return_storage_ptr___00 = (UnityEngine_Matrix4x4 *)auStack_1ec._12_4_;
      if (pUVar4 != (UnityEngine_Transform *)0x0) {
        uVar36 = FloatVectorMult(CONCAT44(auStack_1ec._12_4_,auStack_1ec._12_4_),uVar36,2,0x20);
        uVar39 = FloatVectorMult(CONCAT44(auStack_1ec._8_4_,auStack_1ec._8_4_),uVar39,2,0x20);
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_20c + 0xc),pUVar4);
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_20c,pUVar4);
        func_0x00e97d5c(&fStack_138,0xe,__this_16);
        (*(code *)*puStack_134)(&UStack_228.m_UnityRuntimeReferenceData.cachedPtr,fStack_138);
        auVar24._0_8_ = extraout_var._0_8_ << 0x20;
        auVar24._12_4_ = extraout_var._8_4_;
        auVar24._8_4_ = UStack_228.m_UnityRuntimeReferenceData.cachedPtr;
        auVar25._4_12_ = auVar24._4_12_;
        auVar25._0_4_ = (float)uStack_218;
        if ((float)auStack_20c._12_4_ != 0.0) {
          fStack_214 = fStack_214 / (float)auStack_20c._12_4_;
          auVar25._8_4_ =
               (float)UStack_228.m_UnityRuntimeReferenceData.cachedPtr / (float)auStack_20c._12_4_;
          auVar25._12_4_ = auVar24._12_4_;
        }
        if ((float)auStack_20c._4_4_ != 0.0) {
          fStack_210 = fStack_210 / (float)auStack_20c._4_4_;
          auVar25._0_4_ = auVar25._0_4_ / (float)auStack_20c._4_4_;
        }
        uVar37 = FloatVectorSub(uVar39,CONCAT44(pvStack_1f4,pvStack_1f4),2,0x20);
        uVar38 = FloatVectorSub(uVar36,CONCAT44(uStack_1f0,uStack_1f0),2,0x20);
        auVar26._8_8_ = FloatVectorAdd(uVar37,auVar25._8_8_,2);
        auVar26._0_8_ = FloatVectorAdd(uVar38,auVar25._0_8_,2);
        uVar34 = (undefined4)auVar26._8_8_;
        uVar14 = (undefined4)auVar26._0_8_;
        UnityEngine.Vector3::_ctor
                  (auVar26._0_12_,(float)((ulonglong)auVar26._8_8_ >> 0x20),y,z,&pvStack_184);
        UVar16 = UnityEngine.Transform::TransformPoint(&UStack_228,auVar26._0_12_,pUVar4);
        uStack_17c = UStack_228.m_UnityRuntimeReferenceData.instanceID;
        pvStack_184 = UStack_228.klass;
        pUStack_180 = UStack_228.monitor;
        __this_07.m11 = 0.0;
        __this_07.m01 = (float)UStack_228.m_UnityRuntimeReferenceData.instanceID;
        __this_07.m21 = (float)in_stack_fffffd58;
        __this_07.m31 = (float)in_stack_fffffd5c;
        __this_07.m02 = (float)(int)in_stack_fffffd60;
        __this_07.m12 = (float)(int)((ulonglong)in_stack_fffffd60 >> 0x20);
        __this_07.m22 = (float)in_stack_fffffd68;
        __this_07.m32 = (float)uVar34;
        __this_07.m03 = (float)__return_storage_ptr__;
        __this_07.m13 = (float)uVar14;
        __this_07.m23 = (float)(int)in_stack_fffffd78;
        __this_07.m33 = (float)(int)((ulonglong)in_stack_fffffd78 >> 0x20);
        __this_07.m10 = (float)&lStack_178;
        __this_07.m00 = (float)auStack_234;
        __this_07.m20 = (float)UStack_228.klass;
        __this_07.m30 = (float)UStack_228.monitor;
        UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_07,UVar16,in_stack_fffffd80);
        uStack_17c = uStack_22c;
        pvStack_184 = auStack_234._0_4_;
        pvVar9 = pvStack_184;
        pUStack_180 = auStack_234._4_4_;
        __this_08.m_Extents.x = (float)uStack_22c;
        __this_08.m_Center.z = (float)pUStack_180;
        auVar27._0_12_ =
             UnityEngine.Vector3::get_zero
                       (&UStack_24c.m_UnityRuntimeReferenceData.cachedPtr,(void *)0x0);
        uVar42 = 0;
        __this_08.m_Extents.z = (float)uStack_23c;
        __this_08.m_Extents.y = (float)UStack_24c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_08.m_Center.y = (float)pvVar9;
        __this_08.m_Center.x = (float)&fStack_19c;
        UVar16.y = (float)extraout_s4;
        UVar16.x = (float)extraout_s3_01;
        UVar16.z = extraout_s5;
        auVar27._12_4_ = extraout_s3_01;
        UnityEngine.Bounds::_ctor(__this_08,auVar27._0_12_,UVar16,pvStack_238);
        uVar36 = FloatVectorAdd(uVar36,CONCAT44(uStack_1f0,uStack_1f0),2);
        auVar28._8_8_ = auVar27._8_8_;
        auVar28._0_8_ =
             FloatVectorSub(uVar36,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fStack_210),2,0x20);
        UnityEngine.Vector3::_ctor(auVar28._0_12_,auVar27._12_4_,y_00,z_00,&pvStack_184);
        pUVar5 = pUVar4;
        UVar16 = UnityEngine.Transform::TransformPoint(&UStack_24c,auVar28._0_12_,pUVar4);
        uStack_17c = UStack_24c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_184 = UStack_24c.klass;
        pUStack_180 = UStack_24c.monitor;
        uVar41 = 0;
        __this_09.m11 = 0.0;
        __this_09.m01 = (float)UStack_24c.m_UnityRuntimeReferenceData.instanceID;
        __this_09.m21 = (float)pvStack_238;
        __this_09.m31 = (float)uVar42;
        __this_09.m02 = (float)(int)in_stack_fffffd60;
        __this_09.m12 = (float)(int)((ulonglong)in_stack_fffffd60 >> 0x20);
        __this_09.m22 = (float)pUVar5;
        __this_09.m32 = (float)uVar34;
        __this_09.m03 = (float)__return_storage_ptr__;
        __this_09.m13 = (float)uVar14;
        __this_09.m23 = (float)(int)in_stack_fffffd78;
        __this_09.m33 = (float)(int)((ulonglong)in_stack_fffffd78 >> 0x20);
        __this_09.m10 = (float)&lStack_178;
        __this_09.m00 = (float)&UStack_264.m_UnityRuntimeReferenceData.cachedPtr;
        __this_09.m20 = (float)UStack_24c.klass;
        __this_09.m30 = (float)UStack_24c.monitor;
        auVar29._0_12_ = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_09,UVar16,in_stack_fffffd80)
        ;
        auVar29._12_4_ = extraout_s3_02;
        uStack_17c = uStack_250;
        pvStack_184 = (void *)stack0xfffffda8;
        pUStack_180 = (UIGeometry *)((ulonglong)stack0xfffffda8 >> 0x20);
        __this_10.m_Extents.x = (float)uStack_250;
        __this_10.m_Center.z = (float)pUStack_180;
        __this_10.m_Center.y = (float)pvStack_184;
        __this_10.m_Center.x = (float)&fStack_19c;
        __this_10.m_Extents.y = (float)(int)((ulonglong)uVar41 << 0x20);
        __this_10.m_Extents.z = (float)(int)(((ulonglong)uVar41 << 0x20) >> 0x20);
        UnityEngine.Bounds::Encapsulate(__this_10,auVar29._0_12_,pvStack_238);
        uVar39 = FloatVectorAdd(uVar39,CONCAT44(pvStack_1f4,pvStack_1f4),2);
        auVar30._8_8_ = auVar29._8_8_;
        auVar30._0_8_ = FloatVectorSub(uVar39,CONCAT44(SUB84(uVar35,4),fStack_214),2,0x20);
        UnityEngine.Vector3::_ctor(auVar30._0_12_,auVar29._12_4_,y_01,z_01,&pvStack_184);
        UVar16 = UnityEngine.Transform::TransformPoint(&UStack_264,auVar30._0_12_,pUVar4);
        uStack_17c = UStack_264.m_UnityRuntimeReferenceData.instanceID;
        pvStack_184 = UStack_264.klass;
        pUStack_180 = UStack_264.monitor;
        uVar41 = 0;
        __this_11.m11 = 0.0;
        __this_11.m01 = (float)UStack_264.m_UnityRuntimeReferenceData.instanceID;
        __this_11.m21 = (float)pvStack_238;
        __this_11.m31 = (float)uVar42;
        __this_11.m02 = (float)(int)in_stack_fffffd60;
        __this_11.m12 = (float)(int)((ulonglong)in_stack_fffffd60 >> 0x20);
        __this_11.m22 = (float)pUVar5;
        __this_11.m32 = (float)uVar34;
        __this_11.m03 = (float)__return_storage_ptr__;
        __this_11.m13 = (float)uVar14;
        __this_11.m23 = (float)(int)in_stack_fffffd78;
        __this_11.m33 = (float)(int)((ulonglong)in_stack_fffffd78 >> 0x20);
        __this_11.m10 = (float)&lStack_178;
        __this_11.m00 = (float)&UStack_27c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_11.m20 = (float)UStack_264.klass;
        __this_11.m30 = (float)UStack_264.monitor;
        UVar16 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_11,UVar16,in_stack_fffffd80);
        uStack_17c = uStack_268;
        pvStack_184 = (void *)stack0xfffffd90;
        pUStack_180 = (UIGeometry *)((ulonglong)stack0xfffffd90 >> 0x20);
        __this_12.m_Extents.x = (float)uStack_268;
        __this_12.m_Center.z = (float)pUStack_180;
        __this_12.m_Center.y = (float)pvStack_184;
        __this_12.m_Center.x = (float)&fStack_19c;
        __this_12.m_Extents.y = (float)(int)((ulonglong)uVar41 << 0x20);
        __this_12.m_Extents.z = (float)(int)(((ulonglong)uVar41 << 0x20) >> 0x20);
        fVar13 = extraout_s3_03;
        UnityEngine.Bounds::Encapsulate(__this_12,UVar16,pvStack_238);
        UnityEngine.Vector3::_ctor(UVar16,fVar13,y_02,z_02,&pvStack_184);
        UVar16 = UnityEngine.Transform::TransformPoint(&UStack_27c,UVar16,pUVar4);
        uStack_17c = UStack_27c.m_UnityRuntimeReferenceData.instanceID;
        pvStack_184 = UStack_27c.klass;
        pUStack_180 = UStack_27c.monitor;
        uVar41 = 0;
        __this_13.m11 = 0.0;
        __this_13.m01 = (float)UStack_27c.m_UnityRuntimeReferenceData.instanceID;
        __this_13.m21 = (float)pvStack_238;
        __this_13.m31 = (float)uVar42;
        __this_13.m02 = (float)(int)in_stack_fffffd60;
        __this_13.m12 = (float)(int)((ulonglong)in_stack_fffffd60 >> 0x20);
        __this_13.m22 = (float)pUVar5;
        __this_13.m32 = (float)uVar34;
        __this_13.m03 = (float)__return_storage_ptr__;
        __this_13.m13 = (float)uVar14;
        __this_13.m23 = (float)(int)in_stack_fffffd78;
        __this_13.m33 = (float)(int)((ulonglong)in_stack_fffffd78 >> 0x20);
        __this_13.m10 = (float)&lStack_178;
        __this_13.m00 = (float)(auStack_234 + -0x54);
        __this_13.m20 = (float)UStack_27c.klass;
        __this_13.m30 = (float)UStack_27c.monitor;
        UVar16 = UnityEngine.Matrix4x4::MultiplyPoint3x4(__this_13,UVar16,in_stack_fffffd80);
        pvStack_184 = (void *)in_stack_fffffd78;
        pUStack_180 = (UIGeometry *)((ulonglong)in_stack_fffffd78 >> 0x20);
        __this_14.m_Extents.x = (float)in_stack_fffffd80;
        __this_14.m_Center.z = (float)pUStack_180;
        __this_14.m_Center.y = (float)pvStack_184;
        __this_14.m_Center.x = (float)&fStack_19c;
        __this_14.m_Extents.y = (float)(int)((ulonglong)uVar41 << 0x20);
        __this_14.m_Extents.z = (float)(int)(((ulonglong)uVar41 << 0x20) >> 0x20);
        UnityEngine.Bounds::Encapsulate(__this_14,UVar16,pvStack_238);
        (__return_storage_ptr__->m_Center).x = fStack_19c;
        (__return_storage_ptr__->m_Center).y = (float)pUStack_198;
        (__return_storage_ptr__->m_Center).z = fStack_194;
        (__return_storage_ptr__->m_Extents).x = (float)pUStack_190;
        (__return_storage_ptr__->m_Extents).y = fStack_18c;
        (__return_storage_ptr__->m_Extents).z = fStack_188;
        return;
      }
    }
  }
  uVar39 = func_0x00e899f0();
  pUVar6 = (UIScrollBar *)uVar39;
  uStack_2b4 = 0x3ad89;
  fStack_2f8 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2f4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2f0 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2e0 = 0;
  fStack_2fc = 0.0;
  uStack_2e4 = 0;
  uStack_2ec = 0;
  uStack_2dc = fStack_2f8;
  uStack_2d8 = fStack_2f4;
  uStack_2d4 = fStack_2f0;
  ppUStack_2d0 = &pUStack_168;
  plStack_2c8 = plVar12;
  pUStack_2c4 = pUVar10;
  plStack_2c0 = plVar11;
  pUStack_2bc = __return_storage_ptr___00;
  ppuStack_2b8 = &puStack_e8;
  pUVar4 = get_cachedTransform(pUVar6,(void *)((ulonglong)uVar39 >> 0x20));
  if (pUVar4 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_rotation(&UStack_30c,pUVar4);
    rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_318,(void *)0x0);
    rotation.w = extraout_s3_04;
    point.y = (float)extraout_s5_00;
    point.x = (float)extraout_s4_00;
    point.z = extraout_s6;
    UnityEngine.Quaternion::op_Multiply
              (&UStack_330.m_UnityRuntimeReferenceData.cachedPtr,rotation,point,(void *)0x0);
    __this_17.m_Normal = UnityEngine.Transform::get_position(&UStack_330,pUVar4);
    __this_17.m_Distance = extraout_s3_05;
    inPoint.y = (float)extraout_s8;
    inPoint.x = (float)extraout_s7;
    inPoint.z = extraout_s9;
    inNormal.y = (float)extraout_s5_01;
    inNormal.x = (float)extraout_s4_01;
    inNormal.z = extraout_s6_00;
    UnityEngine.Plane::_ctor(__this_17,inNormal,inPoint,&uStack_2e0);
    __this_15 = get_cachedCamera(pUVar6,method_03);
    __this_18.m_Normal =
         UnityEngine.Vector2::op_Implicit(apvStack_33c,__this_17.m_Normal._0_8_,(void *)0x0);
    __this_18.m_Distance = extraout_s3_06;
    if (__this_15 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_354,__this_15,__this_18.m_Normal,apvStack_33c[0])
      ;
      fStack_2fc = UStack_354.m_Origin.x;
      fStack_2f8 = UStack_354.m_Origin.y;
      fStack_2f4 = UStack_354.m_Origin.z;
      fStack_2f0 = UStack_354.m_Direction.x;
      uStack_2ec._0_4_ = UStack_354.m_Direction.y;
      uStack_2ec._4_4_ = (float *)UStack_354.m_Direction.z;
      uVar39 = uStack_2ec;
      ray.m_Direction.x = UStack_354.m_Origin.z;
      ray.m_Origin.z = UStack_354.m_Origin.y;
      uStack_2ec._0_4_ = UStack_354.m_Direction.y;
      uStack_2ec._4_4_ = UStack_354.m_Direction.z;
      pfVar40 = uStack_2ec._4_4_;
      ray.m_Direction.z = (float)uStack_2ec;
      ray.m_Direction.y = UStack_354.m_Direction.x;
      ray.m_Origin.y = UStack_354.m_Origin.x;
      ray.m_Origin.x = (float)&uStack_2e0;
      fVar13 = (float)uStack_2ec;
      uStack_2ec = uVar39;
      bVar2 = UnityEngine.Plane::Raycast(__this_18,ray,pfVar40,&uStack_2e4);
      if (bVar2) {
        __this_06.m_Direction.z = fVar13;
        __this_06.m_Direction.y = UStack_354.m_Direction.x;
        __this_06.m_Origin.y = (float)&fStack_2fc;
        __this_06.m_Origin.x = (float)&UStack_36c.m_UnityRuntimeReferenceData.cachedPtr;
        __this_06.m_Origin.z = (float)uStack_2e4;
        __this_06.m_Direction.x = 0.0;
        UVar16 = UnityEngine.Ray::GetPoint(__this_06,__this_18.m_Normal.x,pfVar40);
        UVar16 = UnityEngine.Transform::InverseTransformPoint(&UStack_36c,UVar16,pUVar4);
        UVar15 = UnityEngine.Vector2::op_Implicit(apvStack_374,UVar16,(void *)0x0);
        CenterOnPos(pUVar6,UVar15,apvStack_374[0]);
      }
      return;
    }
  }
  pUVar6 = (UIScrollBar *)func_0x00e899f0();
  auVar31._4_12_ = extraout_var_00;
  auVar31._0_4_ = extraout_s0;
  UVar15 = auVar31._0_8_;
  if (cRam0141bf50 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    auVar32._4_12_ = extraout_var_01;
    auVar32._0_4_ = extraout_s0_00;
    UVar15 = auVar32._0_8_;
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    auVar33._0_4_ = func_0x00e97f1c();
    auVar33._4_12_ = extraout_var_02;
    UVar15 = auVar33._0_8_;
    iVar7 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  pUVar6->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  Reposition(pUVar6,UVar15,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (extraout_r2_00 != 0) {
    return;
  }
  pUVar8 = pUVar6->onDragFinished;
  if (pUVar8 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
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
    (*pUVar8->method_ptr)(pvVar9,pUVar8->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar8->method_ptr)(0,pvVar9,pUVar8->method);
  return;
}
