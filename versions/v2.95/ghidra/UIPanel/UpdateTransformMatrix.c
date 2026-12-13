// UIPanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIPanel__UpdateTransformMatrix (UIPanel_o* __this, const MethodInfo* method);
// RVA 0x52100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPanel::UpdateTransformMatrix(UIPanel *__this,void *method)

{
  UnityEngine_Vector2 v;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 minRect;
  UnityEngine_Vector2 v_00;
  UnityEngine_Vector2 v_01;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 maxRect;
  UnityEngine_Vector3 UVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  UnityEngine_Transform *pUVar7;
  int iVar8;
  float extraout_r0;
  float extraout_r0_00;
  undefined4 uVar9;
  UnityEngine_GameObject *pUVar10;
  float extraout_r0_01;
  undefined4 uVar11;
  UnityEngine_Transform *pUVar12;
  int iVar13;
  undefined4 uVar14;
  UIWidget *pUVar15;
  UIWidget *pUVar16;
  void *pvVar17;
  UnityEngine_Material *x;
  System_String *pSVar18;
  UnityEngine_Component *__this_02;
  void *pvVar19;
  UnityEngine_Camera *pUVar20;
  UIWidget *pUVar21;
  UIPanel *pUVar22;
  void **ppvVar23;
  void **__this_03;
  UnityEngine_Object *pUVar24;
  float extraout_r0_02;
  UICamera *pUVar25;
  void *pvVar26;
  UnityEngine_GUILayer *x_00;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Object *pUVar27;
  void *extraout_r1_01;
  void *extraout_r1_02;
  void *method_00;
  int iVar28;
  uint uVar29;
  void *method_01;
  void *method_02;
  void *extraout_r1_03;
  void *method_03;
  void *extraout_r1_04;
  void *extraout_r1_05;
  void *method_04;
  void *extraout_r1_06;
  void *extraout_r1_07;
  void *extraout_r1_08;
  void *extraout_r1_09;
  void *extraout_r1_10;
  UnityEngine_Transform *__this_04;
  int extraout_r1_11;
  float fVar30;
  undefined4 extraout_r1_12;
  void *method_05;
  void *method_06;
  void *method_07;
  UIWidget *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *extraout_r2_03;
  void *extraout_r2_04;
  void *method_08;
  void *extraout_r2_05;
  void *method_09;
  void *extraout_r2_06;
  void *extraout_r2_07;
  void *extraout_r2_08;
  void *extraout_r2_09;
  void *extraout_r2_10;
  void *extraout_r2_11;
  int value;
  void *extraout_r3;
  void *extraout_r3_00;
  void *extraout_r3_01;
  void *extraout_r3_02;
  void *extraout_r3_03;
  void *extraout_r3_04;
  void *extraout_r3_05;
  void *extraout_r3_06;
  void *extraout_r3_07;
  void *extraout_r3_08;
  void *extraout_r3_09;
  void *extraout_r3_10;
  UINode *pUVar31;
  undefined8 *puVar32;
  float fVar33;
  UIPanel *pUVar34;
  UICamera *pUVar35;
  UIPanel *start;
  System_Collections_Specialized_OrderedDictionary *pSVar36;
  UIDrawCall *item;
  float fVar37;
  code *unaff_r6;
  void *pvVar38;
  UIPanel *pUVar39;
  undefined4 ***pppuVar40;
  float fVar41;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  UINode *pUVar42;
  undefined1 *puVar43;
  float fVar44;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  float extraout_s1_10;
  float fVar45;
  float x_01;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float x_02;
  float x_03;
  float extraout_s2_02;
  float fVar46;
  float y;
  float extraout_s3;
  float y_00;
  float y_01;
  undefined4 extraout_s3_00;
  float y_02;
  float y_03;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  float extraout_s3_03;
  float fVar47;
  undefined8 uVar48;
  undefined8 extraout_d2;
  UnityEngine_Vector2 extraout_d2_00;
  UnityEngine_Vector2 UVar49;
  undefined8 extraout_d3;
  UnityEngine_Vector2 extraout_d3_00;
  UnityEngine_Vector2 UVar50;
  float extraout_s8;
  undefined4 extraout_s9;
  undefined4 extraout_s9_00;
  undefined4 extraout_s10;
  float extraout_s11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  UnityEngine_Vector3 b_00;
  undefined8 uVar51;
  undefined8 uVar52;
  longlong lVar53;
  UnityEngine_Vector3 c;
  UnityEngine_Vector3 d;
  undefined1 auStackY_3f0 [128];
  void *pvStack_354;
  undefined4 *puStack_350;
  UIWidget *pUStack_34c;
  void *pvStack_348;
  UIPanel *pUStack_344;
  UIWidget *pUStack_340;
  UINode *pUStack_33c;
  float fStack_338;
  undefined4 **ppuStack_334;
  float fStack_330;
  float fStack_310;
  undefined4 *puStack_30c;
  UIWidget *pUStack_308;
  float fStack_304;
  UIPanel *pUStack_300;
  UIWidget *pUStack_2fc;
  UIPanel *pUStack_2f8;
  float fStack_2f4;
  undefined4 *puStack_2f0;
  int iStack_2ec;
  UIGeometry *pUStack_2e8;
  bool *pbStack_2e4;
  UIPanel *pUStack_2e0;
  UIWidget *pUStack_2dc;
  UIPanel *pUStack_2d8;
  undefined1 auStack_2d4 [60];
  UnityEngine_GameObject *pUStack_298;
  UIPanel *pUStack_294;
  UIPanel *pUStack_290;
  UIPanel *pUStack_28c;
  UIPanel *pUStack_288;
  UnityEngine_Transform ***pppUStack_284;
  float fStack_280;
  float fStack_27c;
  undefined4 *puStack_278;
  UIWidget *pUStack_274;
  UnityEngine_Object *pUStack_270;
  UIPanel *pUStack_26c;
  UICamera *pUStack_268;
  UIPanel *pUStack_264;
  UnityEngine_Transform **ppUStack_260;
  code *pcStack_25c;
  UIWidget *pUStack_258;
  UnityEngine_Component *pUStack_254;
  UICamera *pUStack_250;
  UIPanel *pUStack_24c;
  UnityEngine_Transform *pUStack_248;
  code *pcStack_244;
  void *pvStack_240;
  UIPanel *pUStack_23c;
  UnityEngine_GameObject ***pppUStack_238;
  undefined4 uStack_234;
  UnityEngine_GameObject **ppUStack_214;
  undefined4 uStack_210;
  float fStack_20c;
  undefined4 *puStack_208;
  UIWidget *pUStack_204;
  UIPanel *pUStack_200;
  undefined4 uStack_1fc;
  UnityEngine_GameObject *pUStack_1f8;
  UnityEngine_Transform *pUStack_1f4;
  float fStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 *puStack_1e4;
  int iStack_1e0;
  UnityEngine_Transform *pUStack_1dc;
  undefined1 *puStack_1d8;
  UnityEngine_GameObject UStack_1d4;
  UINode *pUStack_1c4;
  UnityEngine_Object *pUStack_1c0;
  code *pcStack_1bc;
  undefined4 **ppuStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  UIPanel *pUStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  UnityEngine_Object *pUStack_198;
  UIPanel *pUStack_194;
  code *pcStack_190;
  undefined4 *puStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  void *pvStack_16c;
  void *pvStack_168;
  int iStack_164;
  void *pvStack_160;
  void *pvStack_15c;
  int iStack_158;
  void *pvStack_154;
  void *pvStack_150;
  int iStack_14c;
  void *pvStack_144;
  int iStack_140;
  void *pvStack_13c;
  void *pvStack_138;
  undefined4 uStack_134;
  int iStack_130;
  void *pvStack_12c;
  void *pvStack_128;
  undefined4 uStack_124;
  UnityEngine_Transform UStack_120;
  undefined4 uStack_10c;
  UnityEngine_Transform UStack_108;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  UnityEngine_Transform UStack_e8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  UnityEngine_Transform UStack_c8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  int iStack_a0;
  void *pvStack_9c;
  UnityEngine_Material *pUStack_98;
  UnityEngine_Texture *pUStack_94;
  float fStack_60;
  float fStack_5c;
  UnityEngine_Matrix4x4 UStack_58;
  float fStack_18;
  float fStack_14;
  
  fStack_14 = 0.0;
  fStack_18 = 0.0;
  fVar44 = __this->mUpdateTime;
  if ((fVar44 != 0.0) && (__this->mMatrixTime == fVar44)) {
    return;
  }
  __this->mMatrixTime = fVar44;
  pUVar7 = get_cachedTransform(__this,method);
  if (pUVar7 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_worldToLocalMatrix(&UStack_58,pUVar7,(void *)0x0);
    (__this->mWorldToLocal).m03 = UStack_58.m03;
    (__this->mWorldToLocal).m13 = UStack_58.m13;
    (__this->mWorldToLocal).m23 = UStack_58.m23;
    (__this->mWorldToLocal).m33 = UStack_58.m33;
    (__this->mWorldToLocal).m02 = UStack_58.m02;
    (__this->mWorldToLocal).m12 = UStack_58.m12;
    (__this->mWorldToLocal).m22 = UStack_58.m22;
    (__this->mWorldToLocal).m32 = UStack_58.m32;
    (__this->mWorldToLocal).m01 = UStack_58.m01;
    (__this->mWorldToLocal).m11 = UStack_58.m11;
    (__this->mWorldToLocal).m21 = UStack_58.m21;
    (__this->mWorldToLocal).m31 = UStack_58.m31;
    (__this->mWorldToLocal).m00 = UStack_58.m00;
    (__this->mWorldToLocal).m10 = UStack_58.m10;
    (__this->mWorldToLocal).m20 = UStack_58.m20;
    (__this->mWorldToLocal).m30 = UStack_58.m30;
    if (__this->mClipping == 0) {
      return;
    }
    UVar49.y = extraout_s1;
    UVar49.x = extraout_s0;
    UnityEngine.Vector2::_ctor(UVar49,x_01,y,&fStack_18);
    fVar44 = extraout_s1_00;
    if (fStack_18 == 0.0) {
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar6) {
        iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
        uVar51 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
        fStack_18 = (float)uVar51;
        fVar44 = extraout_s1_01;
      }
      else {
        if (__this->mCam == (UnityEngine_Camera *)0x0) goto LAB_00056288;
        UnityEngine.Camera::get_pixelWidth(__this->mCam,(void *)0x0);
        fVar44 = extraout_s1_02;
        fStack_18 = extraout_r0;
      }
    }
    fVar45 = fStack_18;
    if (fStack_14 != 0.0) goto LAB_00056232;
    bVar6 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      uVar51 = FixedToFP(CONCAT44(iVar8,iVar8),0,0,0,0x20);
      fStack_14 = (float)uVar51;
      fVar44 = (float)((ulonglong)uVar51 >> 0x20);
      fVar45 = extraout_s2;
    }
    else {
      if (__this->mCam == (UnityEngine_Camera *)0x0) goto LAB_00056288;
      UnityEngine.Camera::get_pixelHeight(__this->mCam,(void *)0x0);
      fStack_14 = extraout_r0_00;
      fVar44 = extraout_r0_00;
      fVar45 = extraout_s2_00;
    }
LAB_00056232:
    UVar50.y = fVar44;
    UVar50.x = fStack_14;
    UVar49 = UnityEngine.Vector2::op_Multiply(&fStack_60,UVar50,fVar45,(void *)0x0);
    fVar44 = (__this->mClipRange).x;
    uVar52 = FloatVectorSub(CONCAT44(UVar49.y,fVar44),CONCAT44(fStack_60,fStack_60),2,0x20);
    uVar9 = (undefined4)((ulonglong)uVar52 >> 0x20);
    uVar51 = FloatVectorAdd(CONCAT44(UVar49.y,fVar44),CONCAT44(fStack_60,fStack_60),2);
    (__this->mMin).x = (float)uVar52;
    fVar44 = (__this->mClipRange).y;
    uVar48 = FloatVectorSub(CONCAT44(uVar9,fVar44),CONCAT44(fStack_5c,fStack_5c),2,0x20);
    uVar52 = FloatVectorAdd(CONCAT44(uVar9,fVar44),CONCAT44(fStack_5c,fStack_5c),2);
    (__this->mMin).y = (float)uVar48;
    (__this->mMax).x = (float)uVar51;
    (__this->mMax).y = (float)uVar52;
    return;
  }
LAB_00056288:
  uVar51 = func_0x00e899f0();
  pUVar16 = (UIWidget *)((ulonglong)uVar51 >> 0x20);
  pUVar22 = (UIPanel *)uVar51;
  if (cRam0141c2c8 == '\0') {
    uVar9 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar9;
    cRam0141c2c8 = '\x01';
  }
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (0.001 <= pUVar22->mAlpha) {
    uStack_17c = 0x141c2c8;
    if (pUVar16 == (UIWidget *)0x0) {
LAB_000564da:
      uVar51 = func_0x00e899f0();
      pUVar27 = (UnityEngine_Object *)((ulonglong)uVar51 >> 0x20);
      pUVar39 = (UIPanel *)uVar51;
      uStack_174 = 0;
      uStack_170 = 0x564df;
      uStack_178 = 0;
      pUVar7 = get_cachedTransform(pUVar39,pUVar27);
      bVar6 = UnityEngine.Object::op_Equality
                        ((void *)0x0,pUVar27,(UnityEngine_Object *)pUVar7,(void *)0x0);
      if (!bVar6) {
        if (pUVar39->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
          uVar52 = func_0x00e899f0();
          pUVar7 = (UnityEngine_Transform *)((ulonglong)uVar52 >> 0x20);
          pUVar34 = (UIPanel *)uVar52;
          uStack_188 = 0x56523;
          pUVar31 = (UINode *)0x141c2d0;
          pUStack_1a4 = pUVar22;
          uStack_1a0 = unaff_r10;
          uStack_19c = unaff_r11;
          pcStack_190 = unaff_r6;
          puStack_18c = &uStack_174;
          if (cRam0141c2d0 == '\0') {
            pUStack_198 = pUVar27;
            pUStack_194 = pUVar39;
            uVar11 = func_0x00e8e7f8(0xb6);
            uVar51 = CONCAT44(pUStack_198,pUStack_194);
            *(undefined4 *)PTR_DAT_0127ccf8 = uVar11;
            cRam0141c2d0 = '\x01';
          }
          pUStack_198 = (UnityEngine_Object *)((ulonglong)uVar51 >> 0x20);
          pUStack_194 = (UIPanel *)uVar51;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar6) {
            pUVar42 = (UINode *)0x0;
            puStack_1b0 = (undefined4 *)PTR_DAT_0127ccf8;
            pvVar38 = extraout_r1;
            do {
              pUVar12 = get_cachedTransform(pUVar34,pvVar38);
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar7,
                                 (UnityEngine_Object *)pUVar12,(void *)0x0);
              if (!bVar6) {
                return;
              }
              if (pUVar34->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0) {
LAB_0005663c:
                uVar51 = func_0x00e899f0();
                pUVar12 = (UnityEngine_Transform *)((ulonglong)uVar51 >> 0x20);
                iVar8 = (int)uVar51;
                uStack_1b4 = 0x56641;
                pUStack_1c4 = pUVar31;
                pUStack_1c0 = (UnityEngine_Object *)pUVar7;
                pcStack_1bc = unaff_r6;
                ppuStack_1b8 = &puStack_18c;
                bVar6 = UnityEngine.Object::op_Inequality
                                  ((void *)0x0,(UnityEngine_Object *)pUVar12,
                                   (UnityEngine_Object *)0x0,(void *)0x0);
                if (!bVar6) {
                  return;
                }
                goto LAB_0005665a;
              }
              func_0x00e97d5c(&uStack_1ac,0x12);
              iVar8 = (*(code *)*puStack_1a8)(uStack_1ac,pUVar7);
              if (iVar8 == 0) {
                pUVar31 = (UINode *)func_0x00e919f4(*puStack_1b0);
                UINode::_ctor(pUVar31,pUVar7,(void *)0x0);
                if (pUVar34->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
                goto LAB_0005663c;
                func_0x00e97d5c(&uStack_1ac,0x10);
                unaff_r6 = (code *)*puStack_1a8;
                (*unaff_r6)(uStack_1ac,pUVar7,pUVar31);
                if (pUVar42 == (UINode *)0x0) {
                  pUVar42 = pUVar31;
                }
              }
              else if (pUVar42 == (UINode *)0x0) {
                if (pUVar34->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
                goto LAB_0005663c;
                func_0x00e97d5c(&uStack_1ac,0xc);
                uVar11 = (*(code *)*puStack_1a8)(uStack_1ac,pUVar7);
                pUVar42 = (UINode *)func_0x00055ca4(uVar11,*puStack_1b0);
              }
              if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_0005663c;
              pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
              bVar6 = UnityEngine.Object::op_Inequality
                                ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                                 (void *)0x0);
              pvVar38 = extraout_r1_00;
            } while (bVar6);
          }
          return;
        }
        func_0x00e97d5c(&uStack_184,0x12);
        (*(code *)*puStack_180)(uStack_184,pUVar27);
      }
      return;
    }
    bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar16,(void *)0x0);
    if (bVar6) {
      pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar16,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar6 = NGUITools::GetActive((void *)0x0,pUVar10,(void *)0x0);
      if (((bVar6) && (UIWidget::get_alpha(pUVar16,(void *)0x0), 0.001 <= extraout_r0_01)) &&
         (pUVar22->mClipping != 0)) {
        func_0x00e97d5c(extraout_r0_01,extraout_r0_01,&pUStack_98,0xc,pUVar16);
        (*pUStack_94->klass)(&iStack_a0,pUStack_98);
        unaff_r10 = 0;
        UVar49 = UIWidget::get_pivotOffset((UIWidget *)auStack_a8,pUVar16);
        pvStack_16c = (void *)iStack_a0;
        pvStack_168 = pvStack_9c;
        iStack_164 = 0;
        b.y = extraout_s3;
        b.x = extraout_s2_01;
        UnityEngine.Vector2::Scale(&uStack_b0,UVar49,b,(void *)0x0);
        uStack_124 = uStack_b0;
        uVar51 = FloatVectorAdd(CONCAT44(iStack_a0,iStack_a0),CONCAT44(uStack_b0,uStack_b0),2);
        unaff_r11 = (undefined4)uVar51;
        uVar51 = FloatVectorSub(CONCAT44(uStack_ac,uStack_ac),CONCAT44(pvStack_9c,pvStack_9c),2,0x20
                               );
        unaff_r6 = (code *)uVar51;
        pUVar7 = UIWidget::get_cachedTransform(pUVar16,(void *)0x0);
        pvStack_16c = (void *)0x0;
        v.y = extraout_s1_03;
        v.x = extraout_s0_00;
        UVar1 = UnityEngine.Vector2::op_Implicit
                          (&UStack_c8.m_UnityRuntimeReferenceData.cachedPtr,v,(void *)0x0);
        uStack_17c = uStack_ac;
        if (pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000564da;
        pvStack_16c = (void *)uStack_b4;
        pvStack_168 = (void *)0x0;
        UVar1 = UnityEngine.Transform::TransformPoint(&UStack_c8,UVar1,pUVar7);
        pvStack_128 = UStack_c8.klass;
        pvStack_12c = UStack_c8.monitor;
        iStack_130 = UStack_c8.m_UnityRuntimeReferenceData.instanceID;
        uStack_cc = 0;
        uStack_d0 = 0;
        uStack_134 = uStack_ac;
        UnityEngine.Vector2::_ctor(UVar1._0_8_,UVar1.z,y_00,&uStack_d0);
        pvStack_16c = (void *)0x0;
        v_00.y = extraout_s1_04;
        v_00.x = extraout_s0_01;
        UVar1 = UnityEngine.Vector2::op_Implicit
                          (&UStack_e8.m_UnityRuntimeReferenceData.cachedPtr,v_00,(void *)0x0);
        pvStack_16c = (void *)uStack_d4;
        pvStack_168 = (void *)0x0;
        UVar1 = UnityEngine.Transform::TransformPoint(&UStack_e8,UVar1,pUVar7);
        pvStack_138 = UStack_e8.klass;
        pvStack_13c = UStack_e8.monitor;
        iStack_140 = UStack_e8.m_UnityRuntimeReferenceData.instanceID;
        uStack_ec = 0;
        uStack_f0 = 0;
        UnityEngine.Vector2::_ctor(UVar1._0_8_,UVar1.z,y_01,&uStack_f0);
        pvStack_16c = (void *)0x0;
        v_01.y = extraout_s1_05;
        v_01.x = extraout_s0_02;
        UVar1 = UnityEngine.Vector2::op_Implicit
                          (&UStack_108.m_UnityRuntimeReferenceData.cachedPtr,v_01,(void *)0x0);
        pvStack_16c = (void *)uStack_f4;
        pvStack_168 = (void *)0x0;
        UVar1 = UnityEngine.Transform::TransformPoint(&UStack_108,UVar1,pUVar7);
        pvStack_144 = UStack_108.monitor;
        pvStack_16c = (void *)0x0;
        UVar1 = UnityEngine.Vector2::op_Implicit
                          (&UStack_120.m_UnityRuntimeReferenceData.cachedPtr,UVar1._0_8_,(void *)0x0
                          );
        pvStack_16c = (void *)uStack_10c;
        pvStack_168 = (void *)0x0;
        UVar1 = UnityEngine.Transform::TransformPoint(&UStack_120,UVar1,pUVar7);
        iStack_14c = UStack_120.m_UnityRuntimeReferenceData.instanceID;
        pvStack_168 = pvStack_13c;
        iStack_164 = iStack_140;
        pvStack_160 = UStack_108.klass;
        pvStack_15c = pvStack_144;
        iStack_158 = UStack_108.m_UnityRuntimeReferenceData.instanceID;
        pvStack_154 = UStack_120.klass;
        pvStack_150 = UStack_120.monitor;
        pvStack_16c = pvStack_138;
        b_00.y = (undefined4)extraout_d2;
        b_00.x = (float)extraout_s3_00;
        b_00.z = (float)((ulonglong)extraout_d2 >> 0x20);
        c.z = extraout_s8;
        c.x = (float)(int)extraout_d3;
        c.y = (float)(int)((ulonglong)extraout_d3 >> 0x20);
        d.y = (float)extraout_s10;
        d.x = (float)extraout_s9;
        d.z = extraout_s11;
        IsVisible(pUVar22,UVar1,b_00,c,d,pvStack_128);
      }
    }
  }
  return;
LAB_0005665a:
  if (*(int *)(iVar8 + 0x38) == 0) {
LAB_000566c6:
    uVar51 = func_0x00e899f0();
    pUVar16 = (UIWidget *)((ulonglong)uVar51 >> 0x20);
    pUVar22 = (UIPanel *)uVar51;
    UStack_1d4.monitor = (void *)0x566cb;
    uVar11 = 0x141c2d4;
    puStack_1e4 = &uStack_1ac;
    iStack_1e0 = iVar8;
    pUStack_1dc = pUVar12;
    puStack_1d8 = (undefined1 *)&UStack_1d4.m_UnityRuntimeReferenceData;
    UStack_1d4.klass = &ppuStack_1b8;
    if (cRam0141c2d4 == '\0') {
      puStack_1d8 = (undefined1 *)&UStack_1d4.m_UnityRuntimeReferenceData;
      uVar14 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar14;
      uVar14 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar14;
      uVar14 = func_0x00e8e864(0x800000ef);
      *(undefined4 *)PTR_DAT_0127c9e0 = uVar14;
      uVar14 = func_0x00e8e864(0x800000f0);
      *(undefined4 *)PTR_DAT_0127c9c0 = uVar14;
      uVar14 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar14;
      uVar14 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar14;
      uVar14 = func_0x00e8f1d0(0xab);
      *(undefined4 *)PTR_DAT_0127cd6c = uVar14;
      uVar14 = func_0x00e8f1d0(0xac);
      cRam0141c2d4 = '\x01';
      *(undefined4 *)PTR_DAT_0127cd70 = uVar14;
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar6) {
      return;
    }
    if (pUVar16 != (UIWidget *)0x0) {
      pUVar7 = UIWidget::get_cachedTransform(pUVar16,(void *)0x0);
      pUVar31 = AddTransform(pUVar22,pUVar7,method_05);
      if (pUVar31 == (UINode *)0x0) {
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar18 = NGUITools::GetHierarchy((void *)0x0,pUVar10,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        pSVar18 = System.String::Concat
                            ((void *)0x0,*(System_String **)PTR_DAT_0127cd6c,pSVar18,
                             *(System_String **)PTR_DAT_0127cd70,(void *)0x0);
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar16,(void *)0x0);
        pUStack_1f4 = pUStack_1dc;
        if (pSVar18 == (System_String *)0x0) {
          func_0x00e899f0(0,0,0,0);
          fStack_1ec = 7.498257e-39;
          pUStack_1f8 = pUVar10;
          if (pcRam014249dc == (code *)0x0) {
            pcRam014249dc =
                 (code *)func_0x00e8c184(
                                        "UnityEngine.Debug::Internal_LogException(System.Exception,UnityEngine.Object)"
                                        );
          }
                    /* WARNING: Could not recover jumptable at 0x0051a64a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249dc)(extraout_r1_12,0);
          return;
        }
        func_0x00e97d5c(&puStack_1e8,3);
        uVar9 = (*(code *)*puStack_1e4)(puStack_1e8);
        if (pcRam014249d8 == (code *)0x0) {
          pcRam014249d8 =
               (code *)func_0x00e8c184(
                                      "UnityEngine.Debug::Internal_Log(System.Int32,System.String,UnityEngine.Object)"
                                      );
        }
        (*pcRam014249d8)(2,uVar9,pUVar10);
        return;
      }
      pUVar31->widget = pUVar16;
      UIWidget::set_visibleFlag(pUVar16,1,(void *)0x0);
      if (pUVar22->mWidgets != (void *)0x0) {
        bVar6 = BetterList<UIWidget>::Contains(pUVar22->mWidgets,pUVar16,*(void **)PTR_DAT_0127c9e0)
        ;
        if (bVar6) {
          return;
        }
        if (pUVar22->mWidgets != (void *)0x0) {
          BetterList<UINode>::Add(pUVar22->mWidgets,(UINode *)pUVar16,*(void **)PTR_DAT_0127c9c0);
          pvVar38 = pUVar22->mChanged;
          func_0x00e97d5c(&fStack_1ec,4,pUVar16);
          pUVar15 = (UIWidget *)(*(code *)*puStack_1e8)(fStack_1ec);
          uVar11 = 0;
          if (pvVar38 != (void *)0x0) {
            bVar6 = BetterList<UIWidget>::Contains(pvVar38,pUVar15,*(void **)PTR_DAT_0127c9dc);
            if (bVar6) {
LAB_0005687a:
              pUVar22->mDepthChanged = true;
              pUVar22->mWidgetsAdded = true;
              return;
            }
            pvVar38 = pUVar22->mChanged;
            func_0x00e97d5c(&fStack_1ec,4,pUVar16);
            pUVar31 = (UINode *)(*(code *)*puStack_1e8)(fStack_1ec);
            uVar11 = 0;
            if (pvVar38 != (void *)0x0) {
              BetterList<UINode>::Add(pvVar38,pUVar31,*(void **)PTR_DAT_0127c9bc);
              pUVar22->mChangedLastFrame = true;
              goto LAB_0005687a;
            }
          }
        }
      }
    }
    uVar52 = func_0x00e899f0();
    pUVar15 = (UIWidget *)((ulonglong)uVar52 >> 0x20);
    pUVar34 = (UIPanel *)uVar52;
    pUStack_1f4 = (UnityEngine_Transform *)0x56933;
    pUVar39 = (UIPanel *)0x141c2d8;
    uStack_1fc = uVar11;
    pUStack_1f8 = &UStack_1d4;
    if (cRam0141c2d8 == '\0') {
      pUStack_204 = pUVar16;
      pUStack_200 = pUVar22;
      uVar11 = func_0x00e8e864(0x800000ed);
      *(undefined4 *)PTR_DAT_0127c9dc = uVar11;
      uVar11 = func_0x00e8e864(0x800000ee);
      *(undefined4 *)PTR_DAT_0127c9bc = uVar11;
      uVar11 = func_0x00e8e864(0x800000f1);
      uVar51 = CONCAT44(pUStack_204,pUStack_200);
      *(undefined4 *)PTR_DAT_0127c9ec = uVar11;
      cRam0141c2d8 = '\x01';
    }
    pUStack_204 = (UIWidget *)((ulonglong)uVar51 >> 0x20);
    pUStack_200 = (UIPanel *)uVar51;
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar6) {
      return;
    }
    if (pUVar15 == (UIWidget *)0x0) goto LAB_00056a58;
    pUVar7 = UIWidget::get_cachedTransform(pUVar15,(void *)0x0);
    pUVar31 = GetNode(pUVar34,pUVar7,method_06);
    if (pUVar31 == (UINode *)0x0) {
LAB_00056a3c:
      if (pUVar34->mWidgets != (void *)0x0) {
        BetterList<UIDrawCall>::Remove
                  (pUVar34->mWidgets,(UIDrawCall *)pUVar15,*(void **)PTR_DAT_0127c9ec);
        return;
      }
    }
    else {
      iVar8 = UINode::get_visibleFlag(pUVar31,(void *)0x0);
      if (iVar8 != 1) {
LAB_00056a2c:
        pUVar7 = UIWidget::get_cachedTransform(pUVar15,(void *)0x0);
        RemoveTransform(pUVar34,pUVar7,method_07);
        goto LAB_00056a3c;
      }
      pUVar39 = pUVar34->mChanged;
      func_0x00e97d5c(&fStack_20c,4,pUVar15);
      pUVar16 = (UIWidget *)(*(code *)*puStack_208)(fStack_20c);
      if (pUVar39 != (UIPanel *)0x0) {
        bVar6 = BetterList<UIWidget>::Contains(pUVar39,pUVar16,*(void **)PTR_DAT_0127c9dc);
        if (!bVar6) {
          pUVar39 = pUVar34->mChanged;
          func_0x00e97d5c(&fStack_20c,4,pUVar15);
          pUVar31 = (UINode *)(*(code *)*puStack_208)(fStack_20c);
          if (pUVar39 == (UIPanel *)0x0) goto LAB_00056a58;
          BetterList<UINode>::Add(pUVar39,pUVar31,*(void **)PTR_DAT_0127c9bc);
          pUVar34->mChangedLastFrame = true;
        }
        goto LAB_00056a2c;
      }
    }
LAB_00056a58:
    uVar51 = func_0x00e899f0();
    pUVar24 = (UnityEngine_Object *)((ulonglong)uVar51 >> 0x20);
    pUVar22 = (UIPanel *)uVar51;
    uStack_210 = 0x56a5d;
    pvVar38 = (void *)0x141c2dc;
    pUVar27 = pUVar24;
    ppUStack_214 = &pUStack_1f8;
    if (cRam0141c2dc == '\0') {
      pUVar34 = (UIPanel *)0x1;
      uVar11 = func_0x00e8e7f8(1);
      *(undefined4 *)PTR_DAT_0127c380 = uVar11;
      uVar11 = func_0x00e8e7f8(0x5a);
      *(undefined4 *)PTR_DAT_0127c750 = uVar11;
      uVar11 = func_0x00e8e864(0x800000f2);
      *(undefined4 *)PTR_DAT_0127cb1c = uVar11;
      uVar11 = func_0x00e8e864(0x800000f3);
      *(undefined4 *)PTR_DAT_0127c9c4 = uVar11;
      uVar11 = func_0x00e8f1d0(0xad);
      *(undefined4 *)PTR_DAT_0127cd74 = uVar11;
      uVar11 = func_0x00e8f1d0(0xae);
      pUVar27 = (UnityEngine_Object *)PTR_DAT_0127cd78;
      cRam0141c2dc = '\x01';
      *(undefined4 *)PTR_DAT_0127cd78 = uVar11;
    }
    pvVar17 = get_drawCalls(pUVar22,pUVar27);
    pUVar16 = extraout_r2;
    if (pvVar17 == (void *)0x0) goto LAB_00056c4e;
    pUVar34 = *(UIPanel **)((int)pvVar17 + 0xc);
    if ((int)pUVar34 < 1) goto LAB_00056b60;
    pvVar38 = (void *)0x0;
    pvVar17 = extraout_r1_01;
    goto LAB_00056b14;
  }
  func_0x00e97d5c(&UStack_1d4.m_UnityRuntimeReferenceData,0x12);
  iVar13 = (**(code **)UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr)
                     (UStack_1d4.m_UnityRuntimeReferenceData.instanceID,pUVar12);
  if (iVar13 != 1) {
    return;
  }
  if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000566c6;
  func_0x00e97d5c(&UStack_1d4.m_UnityRuntimeReferenceData,0x14);
  (**(code **)UStack_1d4.m_UnityRuntimeReferenceData.cachedPtr)
            (UStack_1d4.m_UnityRuntimeReferenceData.instanceID,pUVar12);
  if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
  pUVar12 = UnityEngine.Transform::get_parent(pUVar12,(void *)0x0);
  bVar6 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    return;
  }
  bVar6 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12,
                     *(UnityEngine_Object **)(iVar8 + 0x5c),(void *)0x0);
  if (bVar6) {
    return;
  }
  if (pUVar12 == (UnityEngine_Transform *)0x0) goto LAB_000566c6;
  iVar13 = UnityEngine.Transform::get_childCount(pUVar12,(void *)0x0);
  if (1 < iVar13) {
    return;
  }
  goto LAB_0005665a;
  while( true ) {
    if ((pUVar39->m_UnityRuntimeReferenceData).cachedPtr <= pvVar38) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar39 = *(UIPanel **)(&pUVar39->showInPanelTool + (int)pvVar38 * 4);
    if (pUVar39 == (UIPanel *)0x0) goto LAB_00056c4e;
    x = UIDrawCall::get_material((UIDrawCall *)pUVar39,(void *)0x0);
    bVar6 = UnityEngine.Object::op_Equality((void *)0x0,(UnityEngine_Object *)x,pUVar24,(void *)0x0)
    ;
    if (bVar6) {
      return;
    }
    pvVar38 = (void *)((int)pvVar38 + 1);
    pvVar17 = extraout_r1_02;
    if ((int)pUVar34 <= (int)pvVar38) break;
LAB_00056b14:
    pvVar17 = get_drawCalls(pUVar22,pvVar17);
    if (pvVar17 != (void *)0x0) {
      pUVar39 = *(UIPanel **)((int)pvVar17 + 8);
    }
    if (pvVar17 == (void *)0x0 || pUVar39 == (UIPanel *)0x0) goto LAB_00056c4e;
  }
LAB_00056b60:
  if (extraout_r2 != (UIWidget *)0x1) {
    return;
  }
  if (pUVar24 != (UnityEngine_Object *)0x0) {
    pvVar38 = (void *)0x0;
    pSVar18 = UnityEngine.Object::get_name(pUVar24,(void *)0x0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    pUVar16 = (UIWidget *)
              System.String::Concat
                        ((void *)0x0,*(System_String **)PTR_DAT_0127cd74,pSVar18,
                         *(System_String **)PTR_DAT_0127cd78,(void *)0x0);
    pUVar39 = (UIPanel *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor
              ((UnityEngine_GameObject *)pUVar39,(System_String *)pUVar16,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)pUVar39,(void *)0x0);
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar22,(void *)0x0);
    if ((pUVar10 != (UnityEngine_GameObject *)0x0) &&
       (iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0), pUVar39 != (UIPanel *)0x0))
    {
      UnityEngine.GameObject::set_layer((UnityEngine_GameObject *)pUVar39,iVar8,(void *)0x0);
      pUVar39 = (UIPanel *)
                UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
                          ((UnityEngine_GameObject *)pUVar39,*(void **)PTR_DAT_0127cb1c);
      if (pUVar39 != (UIPanel *)0x0) {
        UIDrawCall::set_material((UIDrawCall *)pUVar39,(UnityEngine_Material *)pUVar24,(void *)0x0);
        if (pUVar22->mDrawCalls != (void *)0x0) {
          BetterList<UINode>::Add(pUVar22->mDrawCalls,(UINode *)pUVar39,*(void **)PTR_DAT_0127c9c4);
          return;
        }
      }
    }
  }
LAB_00056c4e:
  __this_02 = (UnityEngine_Component *)func_0x00e899f0();
  uStack_234 = 0x56c53;
  pUVar35 = (UICamera *)0x141c2e0;
  pvStack_240 = pvVar38;
  pUStack_23c = pUVar34;
  pppUStack_238 = &ppUStack_214;
  if (cRam0141c2e0 == '\0') {
    uVar11 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar11;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    cRam0141c2e0 = '\x01';
  }
  pUVar10 = UnityEngine.Component::get_gameObject(__this_02,(void *)0x0);
  if (pUVar10 != (UnityEngine_GameObject *)0x0) {
    pvVar17 = (void *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
    __this_02[6].monitor = pvVar17;
    pvVar19 = *(void **)PTR_DAT_0127c7fc;
    pvVar38 = extraout_r2_00;
    if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
      pvVar19 = (void *)func_0x00e97f1c();
      pvVar38 = extraout_r2_01;
    }
    pUVar35 = UICamera::FindCameraForLayer(pvVar19,(int)pvVar17,pvVar38);
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar35,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      if (pUVar35 == (UICamera *)0x0) goto LAB_00056d24;
      pUVar20 = UICamera::get_cachedCamera(pUVar35,method_00);
    }
    else {
      pUVar35 = __this_02[6].monitor;
      if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      pUVar20 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar35,(void *)0x0);
    }
    if (__this_02 != (UnityEngine_Component *)0x0) {
      __this_02[6].klass = pUVar20;
      return;
    }
  }
LAB_00056d24:
  pUVar34 = (UIPanel *)func_0x00e899f0();
  pcStack_244 = OnEnable + 1;
  pvVar38 = pUVar34->mWidgets;
  pUStack_258 = pUVar16;
  pUStack_254 = __this_02;
  pUStack_250 = pUVar35;
  pUStack_24c = pUVar39;
  pUStack_248 = (UnityEngine_Transform *)&pppUStack_238;
  if (pvVar38 != (void *)0x0) {
    pUVar16 = *(UIWidget **)((int)pvVar38 + 0xc);
    if (0 < (int)pUVar16) {
      pUVar39 = (UIPanel *)0x0;
      pvVar17 = extraout_r2_02;
      while( true ) {
        if (pvVar38 != (void *)0x0) {
          pUVar35 = *(UICamera **)((int)pvVar38 + 8);
        }
        if (pvVar38 == (void *)0x0 || pUVar35 == (UICamera *)0x0) goto LAB_00056d7c;
        if ((pUVar35->m_UnityRuntimeReferenceData).cachedPtr <= pUVar39) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar17 = extraout_r2_03;
        }
        AddWidget(pUVar34,*(UIWidget **)(&pUVar35->debug + (int)pUVar39 * 4),pvVar17);
        pUVar39 = (UIPanel *)((int)&pUVar39->klass + 1);
        if ((int)pUVar16 <= (int)pUVar39) break;
        pvVar38 = pUVar34->mWidgets;
        pvVar17 = extraout_r2_04;
      }
    }
    pUVar34->mRebuildAll = true;
    return;
  }
LAB_00056d7c:
  pUVar10 = (UnityEngine_GameObject *)func_0x00e899f0();
  pcStack_25c = OnDisable + 1;
  start = (UIPanel *)0x141c2e4;
  pUStack_274 = pUVar16;
  pUStack_270 = pUVar24;
  pUStack_26c = pUVar34;
  pUStack_268 = pUVar35;
  pUStack_264 = pUVar39;
  ppUStack_260 = &pUStack_248;
  if (cRam0141c2e4 == '\0') {
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f4);
    *(undefined4 *)PTR_DAT_0127c9cc = uVar11;
    uVar11 = func_0x00e8e864(0x800000f5);
    *(undefined4 *)PTR_DAT_0127c9d0 = uVar11;
    cRam0141c2e4 = '\x01';
  }
  puVar3 = PTR_DAT_0127c7d4;
  pvVar38 = pUVar10[4].monitor;
  if (pvVar38 != (void *)0x0) {
    pUVar39 = *(UIPanel **)((int)pvVar38 + 0xc);
    do {
      start = pUVar39;
      pUVar16 = (UIWidget *)puVar3;
      pUVar39 = start;
      if ((int)start < 1) {
        BetterList<UINode>::Clear(pvVar38,*(void **)PTR_DAT_0127c9cc);
        if ((pUVar10[4].klass != (void *)0x0) &&
           (BetterList<UINode>::Clear(pUVar10[4].klass,*(void **)PTR_DAT_0127c9d0),
           pUVar10[3].m_UnityRuntimeReferenceData.instanceID != 0)) {
          func_0x00e97d5c(&fStack_27c,0x11);
          (*(code *)*puStack_278)(fStack_27c);
          return;
        }
        break;
      }
      pUVar34 = *(UIPanel **)((int)pvVar38 + 8);
      if (pUVar34 == (UIPanel *)0x0) break;
      pUVar39 = (UIPanel *)&start[-1].mCulled;
      if ((pUVar34->m_UnityRuntimeReferenceData).cachedPtr <= pUVar39) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      start = (&(pUVar34->m_UnityRuntimeReferenceData).cachedPtr)[(int)start];
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)start,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar6) {
        if (start == (UIPanel *)0x0) break;
        start = (UIPanel *)
                UnityEngine.Component::get_gameObject((UnityEngine_Component *)start,(void *)0x0);
        if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar3 + 0x60) == 0))
        {
          func_0x00e97f1c();
        }
        NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)start,(void *)0x0);
      }
      pvVar38 = pUVar10[4].monitor;
    } while (pvVar38 != (void *)0x0);
  }
  lVar53 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)lVar53 >> 0x20);
  iVar8 = (int)lVar53;
  fStack_280 = 4.98889e-40;
  pUVar31 = (UINode *)0x141c2e8;
  auStack_2d4._56_4_ = pUVar16;
  pUStack_298 = pUVar10;
  pUStack_294 = pUVar22;
  pUStack_290 = pUVar34;
  pUStack_28c = start;
  pUStack_288 = pUVar39;
  pppUStack_284 = &ppUStack_260;
  if (cRam0141c2e8 == '\0') {
    uVar11 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar11;
    uVar11 = func_0x00e8e7f8(0x47);
    *(undefined4 *)PTR_DAT_0127c824 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f6);
    *(undefined4 *)PTR_DAT_0127c9c8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f7);
    *(undefined4 *)PTR_DAT_0127c9d4 = uVar11;
    cRam0141c2e8 = '\x01';
  }
  if (iVar13 != 0) {
    if (*(int *)(iVar13 + 0x48) != -1) {
      return;
    }
    start = (UIPanel *)0xffffffff;
    if (*(UnityEngine_Transform **)(iVar13 + 0xc) != (UnityEngine_Transform *)0x0) {
      start = (UIPanel *)0x0;
      pUVar7 = UnityEngine.Transform::get_parent
                         (*(UnityEngine_Transform **)(iVar13 + 0xc),(void *)0x0);
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      pUVar16 = (UIWidget *)PTR_DAT_0127c824;
      if (bVar6) {
        pUVar22 = (UIPanel *)(auStack_2d4 + 0x30);
        auStack_2d4._44_4_ = PTR_DAT_0127ccf8;
        auStack_2d4._40_4_ = PTR_DAT_0127c9c8;
        do {
          start = (UIPanel *)0x0;
          lVar53 = CONCAT44(pUVar7,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar22,0x12);
          iVar13 = (**(void **)auStack_2d4._52_4_)(auStack_2d4._48_4_,pUVar7);
          if (iVar13 != 1) {
            start = (UIPanel *)0x0;
            break;
          }
          start = pUVar22;
          lVar53 = CONCAT44(pUVar7,iVar8);
          if (*(int *)(iVar8 + 0x38) == 0) goto LAB_000570f8;
          func_0x00e97d5c(pUVar22,0xc);
          uVar11 = (**(void **)auStack_2d4._52_4_)(auStack_2d4._48_4_,pUVar7);
          pUVar31 = (UINode *)func_0x00055ca4(uVar11,*(undefined4 *)auStack_2d4._44_4_);
          lVar53 = CONCAT44(pUVar7,iVar8);
          if (pUVar31 == (UINode *)0x0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
          start = (UIPanel *)pUVar31->changeFlag;
          pUVar7 = UnityEngine.Transform::get_parent(pUVar7,(void *)0x0);
          if (start != (UIPanel *)0xffffffff) break;
          iVar13 = *(int *)pUVar16;
          if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar13 = *(int *)pUVar16;
          }
          pvVar38 = *(void **)(*(int *)(iVar13 + 0x50) + 4);
          lVar53 = CONCAT44(pUVar7,iVar8);
          if (pvVar38 == (void *)0x0) goto LAB_000570f8;
          BetterList<UINode>::Add(pvVar38,pUVar31,*(void **)auStack_2d4._40_4_);
          start = (UIPanel *)0x0;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                             (void *)0x0);
        } while (bVar6);
      }
      pUVar16 = (UIWidget *)PTR_DAT_0127c824;
      iVar13 = *(int *)PTR_DAT_0127c824;
      if (((*(byte *)(iVar13 + 0xad) & 1) != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar13 = *(int *)pUVar16;
      }
      iVar28 = *(int *)(*(int *)(iVar13 + 0x50) + 4);
      lVar53 = CONCAT44(pUVar7,iVar8);
      if (iVar28 != 0) {
        iVar8 = *(int *)(iVar28 + 0xc);
        uVar29 = *(byte *)(iVar13 + 0xad) & 1;
        if (0 < iVar8) {
          pUVar31 = (UINode *)0x0;
          do {
            if ((uVar29 != 0) && (*(int *)(iVar13 + 0x60) == 0)) {
              func_0x00e97f1c();
              iVar13 = *(int *)pUVar16;
            }
            iVar13 = *(int *)(*(int *)(iVar13 + 0x50) + 4);
            if (iVar13 != 0) {
              pUVar7 = *(UnityEngine_Transform **)(iVar13 + 8);
            }
            lVar53 = CONCAT44(pUVar7,iVar8);
            if (iVar13 == 0 || pUVar7 == (UnityEngine_Transform *)0x0) goto LAB_000570f8;
            if ((pUVar7->m_UnityRuntimeReferenceData).cachedPtr <= pUVar31) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            lVar53 = CONCAT44(pUVar7,iVar8);
            if ((&pUVar7[1].klass)[(int)pUVar31] == (void *)0x0) goto LAB_000570f8;
            *(UIPanel **)((int)(&pUVar7[1].klass)[(int)pUVar31] + 0x48) = start;
            pUVar31 = (UINode *)((int)&pUVar31->klass + 1);
            iVar13 = *(int *)pUVar16;
            uVar29 = *(byte *)(iVar13 + 0xad) & 1;
          } while ((int)pUVar31 < iVar8);
        }
        lVar53 = CONCAT44(pUVar7,iVar8);
        bVar6 = uVar29 == 1;
        if (bVar6) {
          uVar29 = *(uint *)(iVar13 + 0x60);
        }
        if (bVar6 && uVar29 == 0) {
          func_0x00e97f1c();
          iVar13 = *(int *)pUVar16;
        }
        pvVar38 = *(void **)(*(int *)(iVar13 + 0x50) + 4);
        if (pvVar38 != (void *)0x0) {
          BetterList<UINode>::Clear(pvVar38,*(void **)PTR_DAT_0127c9d4);
          return;
        }
      }
    }
  }
LAB_000570f8:
  fVar44 = (float)((ulonglong)lVar53 >> 0x20);
  pUVar39 = (UIPanel *)func_0x00e899f0();
  auStack_2d4._36_4_ = 4.9971e-40;
  auStack_2d4._8_4_ = pUVar16;
  auStack_2d4._16_4_ = pUVar22;
  auStack_2d4._20_4_ = pUVar31;
  auStack_2d4._24_4_ = start;
  auStack_2d4._32_4_ = &pppUStack_284;
  lVar2 = lVar53;
  if (cRam0141c2ec == '\0') {
    auStack_2d4._12_4_ = (void *)lVar53;
    auStack_2d4._28_4_ = fVar44;
    uVar11 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar11;
    uVar11 = func_0x00e8e864(0x800000ee);
    lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar11;
    cRam0141c2ec = '\x01';
  }
  auStack_2d4._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
  auStack_2d4._12_4_ = SUB84(lVar2,0);
  pUVar15 = (UIWidget *)0x0;
  pUVar39->mChangedLastFrame = false;
  if ((pUVar39->mClipping != 0) && (pUVar39->mCullTime < pUVar39->mUpdateTime)) {
    pUVar15 = (UIWidget *)0x1;
  }
  if (((pUVar39->widgetsAreStatic == false) || (pUVar39->mWidgetsAdded != false)) ||
     (pUVar21 = (UIWidget *)(uint)pUVar39->mCulled, pUVar15 != pUVar21)) {
    if (pUVar39->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_2d4,4);
      puVar43 = (undefined1 *)(**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_);
      start = (UIPanel *)PTR_DAT_0127ccf8;
      if ((int)puVar43 < 1) {
        pUVar22 = (UIPanel *)&pUVar39->mRemoved;
        pUStack_2e0 = (UIPanel *)0x0;
      }
      else {
        pUStack_2d8 = (UIPanel *)&pUVar39->mRemoved;
        pUStack_2e0 = (UIPanel *)0x0;
        pUVar16 = (UIWidget *)auStack_2d4;
        fVar44 = 0.0;
        pUStack_2dc = pUVar15;
        do {
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          lVar53 = CONCAT44(fVar44,puVar43);
          if (pUVar39->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(pUVar16,0x19);
          uVar11 = (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_,fVar44);
          pUVar15 = (UIWidget *)func_0x00055ca4(uVar11,start->klass);
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          lVar53 = CONCAT44(fVar44,puVar43);
          if (pUVar15 == (UIWidget *)0x0) goto LAB_000574a2;
          bVar6 = UnityEngine.Object::op_Equality
                            ((void *)0x0,(pUVar15->m_UnityRuntimeReferenceData).cachedPtr,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          if (bVar6) {
            lVar53 = CONCAT44(fVar44,puVar43);
            if (pUStack_2d8->klass == (void *)0x0) goto LAB_000574a2;
            pUVar15 = (pUVar15->m_UnityRuntimeReferenceData).cachedPtr;
            func_0x00e97d5c(pUVar16,0x16);
            (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_,pUVar15);
          }
          else {
            bVar6 = UINode::HasChanged((UINode *)pUVar15,(void *)0x0);
            if (bVar6) {
              (pUVar15->mDiffPos).z = 1.4013e-45;
              pUStack_2e0 = (UIPanel *)0x1;
            }
            else {
              (pUVar15->mDiffPos).z = -NAN;
            }
          }
          fVar44 = (float)((int)fVar44 + 1);
        } while ((int)fVar44 < (int)puVar43);
        pUVar15 = pUStack_2dc;
        pUVar22 = pUStack_2d8;
      }
      lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
      start = pUVar22;
      pUStack_2dc = pUVar15;
      lVar53 = CONCAT44(fVar44,puVar43);
      if (pUVar22->klass != (void *)0x0) {
        pUStack_2d8 = pUVar39;
        func_0x00e97d5c(auStack_2d4,0x14);
        pUVar16 = (UIWidget *)(**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_);
        iVar8 = 0;
        bVar6 = pUVar22->klass == (void *)0x0;
        if (0 < (int)pUVar16) {
          puVar43 = auStack_2d4;
          do {
            lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
            start = pUVar22;
            pUVar39 = pUVar22;
            lVar53 = CONCAT44(iVar8,puVar43);
            if (bVar6) goto LAB_000574a2;
            pSVar36 = pUStack_2d8->mChildren;
            func_0x00e97d5c(puVar43,0x1f);
            pUVar15 = (UIWidget *)(**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_,iVar8);
            lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
            start = (UIPanel *)0x0;
            lVar53 = CONCAT44(iVar8,puVar43);
            if (pSVar36 == (System_Collections_Specialized_OrderedDictionary *)0x0)
            goto LAB_000574a2;
            func_0x00e97d5c(puVar43,0x14,pSVar36);
            (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_,pUVar15);
            iVar8 = iVar8 + 1;
            bVar6 = pUVar22->klass == (void *)0x0;
          } while (iVar8 < (int)pUVar16);
        }
        lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
        lVar53 = CONCAT44(iVar8,puVar43);
        start = pUVar22;
        if (!bVar6) {
          func_0x00e97d5c(auStack_2d4,0x17);
          (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_);
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          pUVar21 = (UIWidget *)(uint)pUStack_2d8->mCulled;
          pUVar15 = pUStack_2dc;
          start = pUStack_2e0;
          pUVar39 = pUStack_2d8;
          goto LAB_00057306;
        }
      }
    }
  }
  else {
    start = (UIPanel *)0x0;
LAB_00057306:
    auStack_2d4._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
    auStack_2d4._12_4_ = SUB84(lVar2,0);
    if (pUVar21 == (UIWidget *)0x0 && pUVar15 == (UIWidget *)0x1) {
      pUVar39->mCheckVisibility = true;
    }
    else {
      pbStack_2e4 = &pUVar39->mCheckVisibility;
      uVar29 = (uint)(*pbStack_2e4 != false) | (uint)start;
      bVar6 = (*pbStack_2e4 != false) == 0 && ((uint)start & 1) == 0;
      if (bVar6) {
        uVar29 = (uint)pUVar39->mRebuildAll;
      }
      if (bVar6 && uVar29 == 0) goto LAB_0005746a;
    }
    pbStack_2e4 = &pUVar39->mCheckVisibility;
    if (pUVar39->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
      func_0x00e97d5c(auStack_2d4,4);
      iVar8 = (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_);
      pUVar16 = (UIWidget *)PTR_DAT_0127ccf8;
      if (0 < iVar8) {
        pUStack_2d8 = (UIPanel *)((uint)pUVar15 | (uint)start);
        iVar13 = 0;
        pUStack_2e0 = (UIPanel *)PTR_DAT_0127c9dc;
        pUStack_2e8 = (UIGeometry *)PTR_DAT_0127c9bc;
        pUStack_2dc = pUVar15;
        do {
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          lVar53 = CONCAT44(iVar13,iVar8);
          if (pUVar39->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
          goto LAB_000574a2;
          func_0x00e97d5c(auStack_2d4,0x19);
          uVar11 = (**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_,iVar13);
          start = (UIPanel *)func_0x00055ca4(uVar11,pUVar16->klass);
          lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
          lVar53 = CONCAT44(iVar13,iVar8);
          if (start == (UIPanel *)0x0) goto LAB_000574a2;
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)&start->showInPanelTool,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar6) {
            if (((uint)pUStack_2d8 & 1) == 0) {
LAB_000573e4:
              pUVar15 = (UIWidget *)0x1;
            }
            else {
              pvVar17 = start->mVerts;
              pvVar38 = method_08;
              if (pvVar17 == (void *)0xffffffff) {
                pvVar17 = (void *)GetChangeFlag(pUVar39,(UINode *)start,method_08);
                start->mVerts = pvVar17;
                pvVar38 = extraout_r2_05;
              }
              if (pUStack_2dc != (UIWidget *)0x1) goto LAB_000573e4;
              if ((*pbStack_2e4 == false) && (pvVar17 != (void *)0x1)) {
                pUVar15 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
              }
              else {
                bVar6 = IsVisible(pUVar39,*(UIWidget **)&start->showInPanelTool,pvVar38);
                pUVar15 = (UIWidget *)(uint)bVar6;
              }
            }
            pUVar21 = (UIWidget *)UINode::get_visibleFlag((UINode *)start,(void *)0x0);
            if (pUVar21 == pUVar15) {
              if (start->mVerts != (void *)0x1) goto LAB_00057462;
            }
            else {
              start->mVerts = (void *)0x1;
            }
            if ((pUVar15 == (UIWidget *)0x1) ||
               (iVar28 = UINode::get_visibleFlag((UINode *)start,(void *)0x0), iVar28 != 0)) {
              UINode::set_visibleFlag((UINode *)start,(int)pUVar15,(void *)0x0);
              lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
              iVar28._0_1_ = start->showInPanelTool;
              iVar28._1_1_ = start->generateNormals;
              iVar28._2_1_ = start->depthPass;
              iVar28._3_1_ = start->widgetsAreStatic;
              lVar53 = CONCAT44(iVar13,iVar8);
              if (iVar28 == 0) goto LAB_000574a2;
              func_0x00e97d5c(auStack_2d4,4);
              pUVar15 = (UIWidget *)(**(code **)auStack_2d4._4_4_)(auStack_2d4._0_4_);
              lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
              lVar53 = CONCAT44(iVar13,iVar8);
              if (pUVar39->mChanged == (void *)0x0) goto LAB_000574a2;
              bVar6 = BetterList<UIWidget>::Contains(pUVar39->mChanged,pUVar15,pUStack_2e0->klass);
              lVar2 = CONCAT44(auStack_2d4._28_4_,auStack_2d4._12_4_);
              if (!bVar6) {
                lVar53 = CONCAT44(iVar13,iVar8);
                if (pUVar39->mChanged == (void *)0x0) goto LAB_000574a2;
                BetterList<UINode>::Add(pUVar39->mChanged,(UINode *)pUVar15,pUStack_2e8->klass);
                pUVar39->mChangedLastFrame = true;
              }
            }
          }
LAB_00057462:
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar8);
        pUVar15 = pUStack_2dc;
      }
LAB_0005746a:
      pUVar39->mCulled = SUB41(pUVar15,0);
      *pbStack_2e4 = false;
      pUVar39->mWidgetsAdded = false;
      return;
    }
  }
LAB_000574a2:
  auStack_2d4._28_4_ = SUB84((ulonglong)lVar2 >> 0x20,0);
  auStack_2d4._12_4_ = SUB84(lVar2,0);
  pUVar22 = (UIPanel *)func_0x00e899f0();
  iStack_2ec = 0x574a7;
  pUVar31 = (UINode *)0x141c2f0;
  pUStack_308 = pUVar16;
  pUStack_300 = pUVar39;
  pUStack_2fc = pUVar15;
  pUStack_2f8 = start;
  puStack_2f0 = (undefined4 *)(auStack_2d4 + 0x20);
  lVar2 = lVar53;
  if (cRam0141c2f0 == '\0') {
    fStack_304 = (float)lVar53;
    fStack_2f4 = (float)((ulonglong)lVar53 >> 0x20);
    uVar11 = func_0x00e8e7f8(0xb6);
    *(undefined4 *)PTR_DAT_0127ccf8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000ed);
    *(undefined4 *)PTR_DAT_0127c9dc = uVar11;
    uVar11 = func_0x00e8e864(0x800000ee);
    lVar2 = CONCAT44(fStack_2f4,fStack_304);
    *(undefined4 *)PTR_DAT_0127c9bc = uVar11;
    cRam0141c2f0 = '\x01';
  }
  fStack_2f4 = (float)((ulonglong)lVar2 >> 0x20);
  fStack_304 = (float)lVar2;
  if (pUVar22->mChildren != (System_Collections_Specialized_OrderedDictionary *)0x0) {
    func_0x00e97d5c(&fStack_310,4);
    iVar8 = (*(code *)*puStack_30c)(fStack_310);
    puVar5 = PTR_DAT_0127ccf8;
    puVar4 = PTR_DAT_0127c9dc;
    puVar3 = PTR_DAT_0127c9bc;
    if (0 < iVar8) {
      uVar29 = 0;
      do {
        lVar2 = CONCAT44(fStack_2f4,fStack_304);
        pUVar15 = (UIWidget *)0x0;
        lVar53 = CONCAT44(uVar29,iVar8);
        if (pUVar22->mChildren == (System_Collections_Specialized_OrderedDictionary *)0x0)
        goto LAB_00057646;
        func_0x00e97d5c(&fStack_310,0x19);
        uVar11 = (*(code *)*puStack_30c)(fStack_310,uVar29);
        pUVar31 = (UINode *)func_0x00055ca4(uVar11,*(undefined4 *)puVar5);
        lVar2 = CONCAT44(fStack_2f4,fStack_304);
        lVar53 = CONCAT44(uVar29,iVar8);
        if (pUVar31 == (UINode *)0x0) goto LAB_00057646;
        pUVar16 = pUVar31->widget;
        iVar13 = UINode::get_visibleFlag(pUVar31,(void *)0x0);
        if (iVar13 == 1) {
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          lVar2 = CONCAT44(fStack_2f4,fStack_304);
          if (bVar6) {
            lVar53 = CONCAT44(uVar29,iVar8);
            if (pUVar16 == (UIWidget *)0x0) goto LAB_00057646;
            bVar6 = UIWidget::UpdateGeometry
                              (pUVar16,pUVar22,&pUVar22->mWorldToLocal,pUVar31->changeFlag == 1,
                               pUVar22->generateNormals,(void *)0x0);
            if (bVar6) {
              pvVar38 = pUVar22->mChanged;
              func_0x00e97d5c(&fStack_310,4,pUVar16);
              pUVar21 = (UIWidget *)(*(code *)*puStack_30c)(fStack_310);
              lVar2 = CONCAT44(fStack_2f4,fStack_304);
              lVar53 = (ulonglong)uVar29 << 0x20;
              if (pvVar38 == (void *)0x0) goto LAB_00057646;
              bVar6 = BetterList<UIWidget>::Contains(pvVar38,pUVar21,*(void **)puVar4);
              pUVar15 = (UIWidget *)0x0;
              if (!bVar6) {
                pvVar38 = pUVar22->mChanged;
                func_0x00e97d5c(&fStack_310,4,pUVar16);
                pUVar42 = (UINode *)(*(code *)*puStack_30c)(fStack_310);
                lVar2 = CONCAT44(fStack_2f4,fStack_304);
                lVar53 = (ulonglong)uVar29 << 0x20;
                if (pvVar38 == (void *)0x0) goto LAB_00057646;
                BetterList<UINode>::Add(pvVar38,pUVar42,*(void **)puVar3);
                pUVar22->mChangedLastFrame = true;
              }
            }
          }
        }
        uVar29 = uVar29 + 1;
        pUVar31->changeFlag = 0;
      } while ((int)uVar29 < iVar8);
    }
    return;
  }
LAB_00057646:
  fStack_2f4 = (float)((ulonglong)lVar2 >> 0x20);
  fStack_304 = (float)lVar2;
  fVar44 = (float)((ulonglong)lVar53 >> 0x20);
  uVar51 = func_0x00e899f0();
  pUVar27 = (UnityEngine_Object *)((ulonglong)uVar51 >> 0x20);
  pUVar39 = (UIPanel *)uVar51;
  fStack_330 = 5.01613e-40;
  pppuVar40 = &ppuStack_334;
  puVar43 = auStackY_3f0 + 0x80;
  pvVar38 = extraout_r3;
  pUStack_34c = pUVar16;
  pUStack_344 = pUVar22;
  pUStack_340 = pUVar15;
  pUStack_33c = pUVar31;
  fStack_338 = fVar44;
  ppuStack_334 = &puStack_2f0;
  if (cRam0141c2f4 == '\0') {
    pvStack_348 = (void *)lVar53;
    uVar11 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
    uVar11 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar11;
    uVar11 = func_0x00e8e864(0x800000ea);
    *(undefined4 *)PTR_DAT_0127ca14 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f8);
    *(undefined4 *)PTR_DAT_0127c9e8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000f9);
    *(undefined4 *)PTR_DAT_0127c9f0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b0);
    *(undefined4 *)PTR_DAT_0127c5dc = uVar11;
    uVar11 = func_0x00e8e864(0x800000fa);
    *(undefined4 *)PTR_DAT_0127c9d8 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b1);
    *(undefined4 *)PTR_DAT_0127c5e0 = uVar11;
    uVar11 = func_0x00e8e864(0x800000b2);
    *(undefined4 *)PTR_DAT_0127c5e4 = uVar11;
    uVar11 = func_0x00e8f1d0(0xaf);
    lVar53 = CONCAT44(1,pvStack_348);
    cRam0141c2f4 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd7c = uVar11;
    pvVar38 = extraout_r3_00;
  }
  puVar4 = PTR_DAT_0127ca14;
  puVar3 = PTR_DAT_0127c9e8;
  pvStack_348 = (void *)lVar53;
  ppvVar23 = pUVar39->mWidgets;
  item = (UIDrawCall *)0x141c2f4;
  if (ppvVar23 != (void **)0x0) {
    pUVar16 = ppvVar23[3];
    __this_03 = ppvVar23;
    if (0 < (int)pUVar16) {
      do {
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        ppvVar23 = (void **)0x0;
        pUVar15 = (UIWidget *)puVar3;
        item = (UIDrawCall *)puVar4;
        if (__this_03 == (void **)0x0) goto LAB_00057a46;
        pUVar16 = (UIWidget *)((int)&pUVar16[-1].mGeom + 3);
        pUVar21 = BetterList<UIWidget>::get_Item(__this_03,(int)pUVar16,*(void **)puVar4);
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        pvVar38 = extraout_r3_01;
        if (bVar6) {
          ppvVar23 = (void **)0x0;
          if (pUVar39->mWidgets == (void *)0x0) goto LAB_00057a46;
          BetterList<UIWidget>::RemoveAt(pUVar39->mWidgets,(int)pUVar16,*(void **)puVar3);
          pvVar38 = extraout_r3_02;
        }
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        ppvVar23 = pUVar39->mWidgets;
        __this_03 = ppvVar23;
      } while (0 < (int)pUVar16);
      if (ppvVar23 == (void **)0x0) goto LAB_00057a46;
    }
    puVar5 = PTR_DAT_0127cd7c;
    puVar4 = PTR_DAT_0127c7d4;
    puVar3 = PTR_DAT_0127c380;
    item = ppvVar23[3];
    if (0 < (int)item) {
      pUVar15 = (UIWidget *)&pvStack_354;
      pUVar22 = (UIPanel *)0x0;
      while( true ) {
        if (ppvVar23 != (void **)0x0) {
          pUVar16 = ppvVar23[2];
        }
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        if (ppvVar23 == (void **)0x0 || pUVar16 == (UIWidget *)0x0) goto LAB_00057a46;
        if ((pUVar16->m_UnityRuntimeReferenceData).cachedPtr <= pUVar22) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        ppvVar23 = &pUVar16->klass + (int)pUVar22;
        pUVar16 = ppvVar23[4];
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        if (pUVar16 == (UIWidget *)0x0) goto LAB_00057a46;
        iVar8 = UIWidget::get_visibleFlag(pUVar16,(void *)0x0);
        pvVar38 = extraout_r3_03;
        if (iVar8 == 1) {
          func_0x00e97d5c(pUVar15,4,pUVar16);
          pUVar24 = (UnityEngine_Object *)(*(code *)*puStack_350)(pvStack_354);
          bVar6 = UnityEngine.Object::op_Equality((void *)0x0,pUVar24,pUVar27,(void *)0x0);
          pvVar38 = extraout_r3_04;
          if (bVar6) {
            pUVar7 = UIWidget::get_cachedTransform(pUVar16,(void *)0x0);
            pUVar31 = GetNode(pUVar39,pUVar7,method_09);
            if (pUVar31 == (UINode *)0x0) {
              pUVar10 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar16,(void *)0x0);
              if (((*(byte *)(*(int *)puVar4 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar4 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pUVar16 = (UIWidget *)NGUITools::GetHierarchy((void *)0x0,pUVar10,(void *)0x0);
              if (((*(byte *)(*(int *)puVar3 + 0xad) & 1) != 0) &&
                 (*(int *)(*(int *)puVar3 + 0x60) == 0)) {
                func_0x00e97f1c();
              }
              pSVar18 = System.String::Concat
                                  ((void *)0x0,*(System_String **)puVar5,(System_String *)pUVar16,
                                   (void *)0x0);
              UnityEngine.Debug::LogError
                        ((void *)0x0,pSVar18,(UnityEngine_Object *)pUVar39,(void *)0x0);
              pvVar38 = extraout_r3_05;
            }
            else {
              if (pUVar39->generateNormals == false) {
                pvVar38 = (void *)0x0;
                pvVar17 = (void *)0x0;
              }
              else {
                pvVar38 = pUVar39->mNorms;
                pvVar17 = pUVar39->mTans;
              }
              UIWidget::WriteToBuffers
                        (pUVar16,pUVar39->mVerts,pUVar39->mUvs,pUVar39->mCols,pvVar38,pvVar17,
                         (void *)0x0);
              pvVar38 = extraout_r3_06;
            }
          }
        }
        pUVar22 = (UIPanel *)((int)&pUVar22->klass + 1);
        if ((int)item <= (int)pUVar22) break;
        ppvVar23 = pUVar39->mWidgets;
      }
    }
    lVar53 = CONCAT44(pUVar16,pvStack_348);
    ppvVar23 = (void **)0x0;
    if (pUVar39->mVerts != (void *)0x0) {
      if (*(int *)((int)pUVar39->mVerts + 0xc) < 1) {
        item = GetDrawCall(pUVar39,(UnityEngine_Material *)pUVar27,false,pvVar38);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)item,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        if (bVar6) {
          ppvVar23 = (void **)0x0;
          if (pUVar39->mDrawCalls == (void *)0x0) goto LAB_00057a46;
          bVar6 = BetterList<UIDrawCall>::Remove
                            (pUVar39->mDrawCalls,item,*(void **)PTR_DAT_0127c9f0);
          lVar53 = CONCAT44(pUVar16,pvStack_348);
          ppvVar23 = (void **)(uint)bVar6;
          if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
          item = (UIDrawCall *)
                 UnityEngine.Component::get_gameObject((UnityEngine_Component *)item,(void *)0x0);
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          NGUITools::DestroyImmediate((void *)0x0,(UnityEngine_Object *)item,(void *)0x0);
        }
      }
      else {
        item = GetDrawCall(pUVar39,(UnityEngine_Material *)pUVar27,true,pvVar38);
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        bVar6 = false;
        ppvVar23 = (void **)0x0;
        if ((pUVar39->depthPass != false) &&
           (ppvVar23 = (void **)pUVar39->mClipping, ppvVar23 == (void **)0x0)) {
          bVar6 = true;
        }
        if (item == (UIDrawCall *)0x0) goto LAB_00057a46;
        pUVar15 = (UIWidget *)0x0;
        UIDrawCall::set_depthPass(item,bVar6,(void *)0x0);
        if (pUVar39->generateNormals == false) {
          pvVar17 = (void *)0x0;
          pvVar38 = (void *)0x0;
        }
        else {
          pvVar38 = pUVar39->mNorms;
          pvVar17 = pUVar39->mTans;
        }
        UIDrawCall::Set(item,pUVar39->mVerts,pvVar38,pvVar17,pUVar39->mUvs,pUVar39->mCols,
                        (void *)0x0);
      }
      puVar3 = PTR_DAT_0127c5dc;
      lVar53 = CONCAT44(pUVar16,pvStack_348);
      ppvVar23 = (void **)0x0;
      if (pUVar39->mVerts != (void *)0x0) {
        BetterList<Vector3>::Clear(pUVar39->mVerts,*(void **)PTR_DAT_0127c5dc);
        lVar53 = CONCAT44(pUVar16,pvStack_348);
        ppvVar23 = (void **)0x0;
        pUVar15 = (UIWidget *)puVar3;
        if (pUVar39->mNorms != (void *)0x0) {
          BetterList<Vector3>::Clear(pUVar39->mNorms,*(void **)puVar3);
          lVar53 = CONCAT44(pUVar16,pvStack_348);
          ppvVar23 = (void **)0x0;
          if (pUVar39->mTans != (void *)0x0) {
            BetterList<Vector4>::Clear(pUVar39->mTans,*(void **)PTR_DAT_0127c9d8);
            lVar53 = CONCAT44(pUVar16,pvStack_348);
            ppvVar23 = (void **)0x0;
            if (pUVar39->mUvs != (void *)0x0) {
              BetterList<Vector2>::Clear(pUVar39->mUvs,*(void **)PTR_DAT_0127c5e0);
              lVar53 = CONCAT44(pUVar16,pvStack_348);
              ppvVar23 = (void **)0x0;
              if (pUVar39->mCols != (void *)0x0) {
                BetterList<Color32>::Clear(pUVar39->mCols,*(void **)PTR_DAT_0127c5e4);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_00057a46:
  pUVar7 = (UnityEngine_Transform *)((ulonglong)lVar53 >> 0x20);
  pvStack_348 = (void *)lVar53;
  uVar11 = 0x57a4b;
  pUVar39 = (UIPanel *)func_0x00e899f0(ppvVar23);
  do {
    pvVar38 = (void *)uVar51;
    *(undefined4 *)(puVar43 + -4) = uVar11;
    *(undefined4 ****)(puVar43 + -8) = pppuVar40;
    *(UnityEngine_Transform **)(puVar43 + -0xc) = pUVar7;
    *(UIDrawCall **)(puVar43 + -0x10) = item;
    *(UIWidget **)(puVar43 + -0x14) = pUVar15;
    *(undefined8 *)(puVar43 + -0x1c) = uVar51;
    if (cRam0141c2f8 == '\0') {
      uVar11 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar11;
      uVar11 = func_0x00e8e7f8(0x37);
      *(undefined4 *)PTR_DAT_0127c7d4 = uVar11;
      uVar11 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar11;
      uVar11 = func_0x00e8e7f8(0xb9);
      *(undefined4 *)PTR_DAT_0127ca5c = uVar11;
      uVar11 = func_0x00e8e864(0xfb);
      *(undefined4 *)PTR_DAT_0127cd08 = uVar11;
      uVar11 = func_0x00e8e864(0x800000fc);
      *(undefined4 *)PTR_DAT_0127ca54 = uVar11;
      uVar11 = func_0x00e8e864(0x800000fd);
      *(undefined4 *)PTR_DAT_0127c9f4 = uVar11;
      uVar11 = func_0x00e8e864(0x800000f5);
      *(undefined4 *)PTR_DAT_0127c9d0 = uVar11;
      cRam0141c2f8 = '\x01';
    }
    UnityEngine.Time::get_realtimeSinceStartup((void *)0x0,(void *)0x0);
    pUVar39->mUpdateTime = extraout_r0_02;
    UpdateTransformMatrix(pUVar39,method_01);
    UpdateTransforms(pUVar39,method_02);
    pUVar35 = (UICamera *)pUVar39->mLayer;
    pUVar10 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)pUVar39,(void *)0x0);
    if (pUVar10 != (UnityEngine_GameObject *)0x0) {
      pUVar25 = (UICamera *)UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
      pvVar17 = extraout_r1_03;
      if (pUVar35 == pUVar25) {
LAB_00057c7c:
        UpdateWidgets(pUVar39,pvVar17);
        pvVar17 = extraout_r1_08;
        pvVar19 = extraout_r2_08;
        if (pUVar39->mDepthChanged != false) {
          pUVar39->mDepthChanged = false;
          pUVar35 = pUVar39->mWidgets;
          pvVar38 = *(void **)PTR_DAT_0127cd08;
          pUVar7 = (UnityEngine_Transform *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ca5c);
          System.Comparison<Graphic>::_ctor(pUVar7,(void *)0x0,pvVar38,*(void **)PTR_DAT_0127ca54);
          if (pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
          BetterList<UIWidget>::Sort(pUVar35,pUVar7,*(void **)PTR_DAT_0127c9f4);
          pvVar17 = extraout_r1_09;
          pvVar19 = extraout_r2_09;
        }
        pvVar26 = pUVar39->mChanged;
        if (pvVar26 != (void *)0x0) {
          pUVar35 = *(UICamera **)((int)pvVar26 + 0xc);
          if (0 < (int)pUVar35) {
            pUVar7 = (UnityEngine_Transform *)0x0;
            while( true ) {
              if (pvVar26 != (void *)0x0) {
                pUVar15 = *(UIWidget **)((int)pvVar26 + 8);
              }
              if (pvVar26 == (void *)0x0 || pUVar15 == (UIWidget *)0x0) goto LAB_00057d50;
              if ((pUVar15->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                func_0x00e89b48();
                func_0x00e89944();
                pvVar19 = extraout_r2_10;
              }
              Fill(pUVar39,(UnityEngine_Material *)(&pUVar15->mMat)[(int)pUVar7],pvVar19);
              pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
              pvVar17 = extraout_r1_10;
              if ((int)pUVar35 <= (int)pUVar7) break;
              pvVar26 = pUVar39->mChanged;
              pvVar19 = extraout_r2_11;
            }
          }
          UpdateDrawcalls(pUVar39,pvVar17);
          if (pUVar39->mChanged != (void *)0x0) {
            BetterList<UINode>::Clear(pUVar39->mChanged,*(void **)PTR_DAT_0127c9d0);
            pUVar39->mRebuildAll = false;
            return;
          }
        }
      }
      else {
        pUVar10 = UnityEngine.Component::get_gameObject
                            ((UnityEngine_Component *)pUVar39,(void *)0x0);
        if (pUVar10 != (UnityEngine_GameObject *)0x0) {
          iVar8 = UnityEngine.GameObject::get_layer(pUVar10,(void *)0x0);
          pUVar39->mLayer = iVar8;
          pvVar19 = *(void **)PTR_DAT_0127c7fc;
          pvVar17 = extraout_r2_06;
          if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0)) {
            pvVar19 = (void *)func_0x00e97f1c();
            pvVar17 = extraout_r2_07;
          }
          pUVar35 = UICamera::FindCameraForLayer(pvVar19,iVar8,pvVar17);
          bVar6 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar35,(UnityEngine_Object *)0x0,
                             (void *)0x0);
          if (bVar6) {
            if (pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
            pUVar20 = UICamera::get_cachedCamera(pUVar35,method_03);
            pvVar17 = extraout_r1_04;
          }
          else {
            pUVar35 = (UICamera *)pUVar39->mLayer;
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pUVar20 = NGUITools::FindCameraForLayer((void *)0x0,(int)pUVar35,(void *)0x0);
            pvVar17 = extraout_r1_05;
          }
          if (pUVar39 != (UIPanel *)0x0) {
            pUVar39->mCam = pUVar20;
            pUVar35 = (UICamera *)get_cachedTransform(pUVar39,pvVar17);
            pUVar7 = (UnityEngine_Transform *)pUVar39->mLayer;
            pvVar19 = *(void **)PTR_DAT_0127c824;
            pvVar17 = extraout_r3_07;
            if (((*(byte *)((int)pvVar19 + 0xad) & 1) != 0) && (*(int *)((int)pvVar19 + 0x60) == 0))
            {
              pvVar19 = (void *)func_0x00e97f1c();
              pvVar17 = extraout_r3_08;
            }
            SetChildLayer(pvVar19,(UnityEngine_Transform *)pUVar35,(int)pUVar7,pvVar17);
            pvVar17 = get_drawCalls(pUVar39,method_04);
            if (pvVar17 != (void *)0x0) {
              pvVar38 = *(void **)((int)pvVar17 + 0xc);
              pvVar17 = extraout_r1_06;
              if (0 < (int)pvVar38) {
                pUVar7 = (UnityEngine_Transform *)0x0;
                do {
                  pvVar17 = pUVar39->mDrawCalls;
                  if (pvVar17 != (void *)0x0) {
                    pUVar35 = *(UICamera **)((int)pvVar17 + 8);
                  }
                  if (pvVar17 == (void *)0x0 || pUVar35 == (UICamera *)0x0) goto LAB_00057d50;
                  if ((pUVar35->m_UnityRuntimeReferenceData).cachedPtr <= pUVar7) {
                    func_0x00e89b48();
                    func_0x00e89944();
                  }
                  if ((*(UnityEngine_Component **)(&pUVar35->debug + (int)pUVar7 * 4) ==
                       (UnityEngine_Component *)0x0) ||
                     (pUVar10 = UnityEngine.Component::get_gameObject
                                          (*(UnityEngine_Component **)
                                            (&pUVar35->debug + (int)pUVar7 * 4),(void *)0x0),
                     pUVar10 == (UnityEngine_GameObject *)0x0)) goto LAB_00057d50;
                  UnityEngine.GameObject::set_layer(pUVar10,pUVar39->mLayer,(void *)0x0);
                  pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
                  pvVar17 = extraout_r1_07;
                } while ((int)pUVar7 < (int)pvVar38);
              }
              goto LAB_00057c7c;
            }
          }
        }
      }
    }
LAB_00057d50:
    func_0x00e899f0();
    *(undefined4 *)(puVar43 + -0x20) = 0x57d55;
    *(undefined1 **)(puVar43 + -0x24) = puVar43 + -8;
    *(UnityEngine_Transform **)(puVar43 + -0x28) = pUVar7;
    *(UICamera **)(puVar43 + -0x2c) = pUVar35;
    *(UIWidget **)(puVar43 + -0x30) = pUVar15;
    *(UIPanel **)(puVar43 + -0x34) = pUVar22;
    *(UIPanel **)(puVar43 + -0x38) = pUVar39;
    *(void **)(puVar43 + -0x3c) = pvVar38;
    pUVar12 = (UnityEngine_Transform *)0x141c304;
    if (cRam0141c304 == '\0') {
      uVar11 = func_0x00e8e7f8(0x47);
      *(undefined4 *)PTR_DAT_0127c824 = uVar11;
      uVar11 = func_0x00e8e864(0x80000071);
      *(undefined4 *)PTR_DAT_0127c698 = uVar11;
      cRam0141c304 = '\x01';
    }
    puVar4 = PTR_DAT_0127c824;
    puVar3 = PTR_DAT_0127c698;
    pUVar34 = pUVar39;
    if (__this_04 != (UnityEngine_Transform *)0x0) {
      pUVar7 = (UnityEngine_Transform *)0x0;
      do {
        iVar8 = UnityEngine.Transform::get_childCount(__this_04,(void *)0x0);
        if (iVar8 <= (int)pUVar7) {
          return;
        }
        pUVar12 = UnityEngine.Transform::GetChild(__this_04,(int)pUVar7,(void *)0x0);
        pUVar34 = (UIPanel *)puVar3;
        pUVar22 = (UIPanel *)puVar4;
        if (pUVar12 == (UnityEngine_Transform *)0x0) break;
        x_00 = UnityEngine.Component::GetComponent<GUILayer>
                         ((UnityEngine_Component *)pUVar12,*(void **)puVar3);
        bVar6 = UnityEngine.Object::op_Equality
                          ((void *)0x0,(UnityEngine_Object *)x_00,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          pUVar10 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)pUVar12,(void *)0x0);
          if (pUVar10 == (UnityEngine_GameObject *)0x0) break;
          UnityEngine.GameObject::set_layer(pUVar10,value,(void *)0x0);
          pvVar17 = *(void **)puVar4;
          pvVar38 = extraout_r3_09;
          if (((*(byte *)((int)pvVar17 + 0xad) & 1) != 0) && (*(int *)((int)pvVar17 + 0x60) == 0)) {
            pvVar17 = (void *)func_0x00e97f1c();
            pvVar38 = extraout_r3_10;
          }
          SetChildLayer(pvVar17,pUVar12,value,pvVar38);
        }
        pUVar7 = (UnityEngine_Transform *)((int)&pUVar7->klass + 1);
      } while( true );
    }
    pUVar39 = (UIPanel *)func_0x00e899f0();
    *(undefined4 *)(puVar43 + -0x40) = 0x57e37;
    *(undefined1 **)(puVar43 + -0x44) = puVar43 + -0x24;
    *(UnityEngine_Transform **)(puVar43 + -0x48) = pUVar7;
    *(UnityEngine_Transform **)(puVar43 + -0x4c) = __this_04;
    *(UnityEngine_Transform **)(puVar43 + -0x50) = pUVar12;
    *(UIPanel **)(puVar43 + -0x54) = pUVar34;
    *(int *)(puVar43 + -0x58) = value;
    iVar8 = 0x141c2fc;
    if (cRam0141c2fc == '\x01') {
      pvVar38 = *(void **)PTR_DAT_0127c6ac;
    }
    else {
      pvVar38 = (void *)func_0x00e8e864(0x8000009b);
      *(void **)PTR_DAT_0127c6ac = pvVar38;
      cRam0141c2fc = '\x01';
    }
    pvVar38 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                        ((UnityEngine_Component *)pUVar39,pvVar38);
    pUVar12 = __this_04;
    if (pvVar38 == (void *)0x0) {
LAB_00057ecc:
      pvVar17 = (void *)func_0x00e899f0();
      *(undefined4 *)(puVar43 + -0x5c) = 0x57ed1;
      *(undefined1 **)(puVar43 + -0x60) = puVar43 + -0x44;
      *(UnityEngine_Transform **)(puVar43 + -100) = pUVar7;
      *(UnityEngine_Transform **)(puVar43 + -0x68) = pUVar12;
      *(int *)(puVar43 + -0x6c) = iVar8;
      *(void **)(puVar43 + -0x70) = pvVar38;
      *(UIPanel **)(puVar43 + -0x74) = pUVar39;
      puVar32 = (undefined8 *)((uint)(puVar43 + -0x8c) & 0xfffffff0);
      *puVar32 = CONCAT44(uVar9,0x3a83126f);
      puVar32[1] = unaff_d9;
      puVar32[2] = unaff_d10;
      *(undefined4 *)((int)puVar32 - 4) = 0;
      *(undefined4 *)((int)puVar32 - 0xc) = 0;
      *(undefined4 *)((int)puVar32 - 0x14) = 0;
      *(undefined4 *)((int)puVar32 - 0x1c) = 0;
      *(undefined4 *)(puVar32 + -1) = 0;
      *(undefined4 *)(puVar32 + -2) = 0;
      *(undefined4 *)(puVar32 + -3) = 0;
      *(undefined4 *)(puVar32 + -4) = 0;
      uVar11 = *(undefined4 *)(extraout_r1_11 + 0x28);
      uVar14 = *(undefined4 *)(extraout_r1_11 + 0x2c);
      __this_00.y = extraout_s1_06;
      __this_00.x = extraout_s0_03;
      UnityEngine.Vector2::_ctor(__this_00,x_02,y_02,puVar32 + -1);
      __this_01.y = extraout_s1_07;
      __this_01.x = extraout_s0_04;
      UnityEngine.Vector2::_ctor(__this_01,x_03,y_03,puVar32 + -2);
      uVar52 = FloatVectorMult(CONCAT44(uVar9,uVar11),0x3f0000003f000000,2,0x20);
      uVar48 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar14),
                               0x3f0000003f000000,2,0x20);
      UVar49 = (UnityEngine_Vector2)
               FloatVectorSub(CONCAT44(extraout_s1_08,*(undefined4 *)(extraout_r1_11 + 0x20)),uVar52
                              ,2,0x20);
      uVar51 = FloatVectorSub(CONCAT44(extraout_s3_01,*(undefined4 *)(extraout_r1_11 + 0x24)),uVar48
                              ,2,0x20);
      UnityEngine.Vector2::_ctor
                (UVar49,(float)uVar51,(float)((ulonglong)uVar51 >> 0x20),puVar32 + -3);
      UVar49 = (UnityEngine_Vector2)
               FloatVectorAdd(uVar52,CONCAT44(extraout_s1_09,*(undefined4 *)(extraout_r1_11 + 0x20))
                              ,2);
      uVar51 = FloatVectorAdd(uVar48,CONCAT44(extraout_s3_02,*(undefined4 *)(extraout_r1_11 + 0x24))
                              ,2);
      UnityEngine.Vector2::_ctor
                (UVar49,(float)uVar51,(float)((ulonglong)uVar51 >> 0x20),puVar32 + -4);
      if (*(int *)(extraout_r1_11 + 0x1c) == 3) {
        UVar49 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d2_00.y,*(undefined4 *)(puVar32 + -3)),
                                CONCAT44(extraout_s1_10,*(undefined4 *)(extraout_r1_11 + 0x30)),2);
        uVar9 = *(undefined4 *)(extraout_r1_11 + 0x34);
        uVar51 = FloatVectorSub(CONCAT44(extraout_s9_00,*(undefined4 *)(puVar32 + -4)),
                                CONCAT44(extraout_s1_10,*(undefined4 *)(extraout_r1_11 + 0x30)),2,
                                0x20);
        fVar41 = (float)uVar51;
        fVar45 = (float)((ulonglong)uVar51 >> 0x20);
        fVar30 = UVar49.x;
        *(float *)(puVar32 + -3) = fVar30;
        *(float *)(puVar32 + -4) = fVar41;
        UVar50 = (UnityEngine_Vector2)
                 FloatVectorAdd(CONCAT44(extraout_d3_00.y,*(undefined4 *)((int)puVar32 - 0x14)),
                                CONCAT44(extraout_s3_03,uVar9),2);
        uVar51 = FloatVectorSub(CONCAT44(extraout_s9_00,*(undefined4 *)((int)puVar32 - 0x1c)),
                                CONCAT44(extraout_s3_03,uVar9),2,0x20);
        fVar37 = (float)uVar51;
        fVar47 = (float)((ulonglong)uVar51 >> 0x20);
        fVar33 = UVar50.x;
        *(float *)((int)puVar32 - 0x14) = fVar33;
        *(float *)((int)puVar32 - 0x1c) = fVar37;
        fVar44 = fVar41;
        fVar46 = fVar37;
      }
      else {
        fVar41 = *(float *)(puVar32 + -4);
        fVar37 = *(float *)((int)puVar32 - 0x1c);
        fVar30 = *(float *)(puVar32 + -3);
        fVar33 = *(float *)((int)puVar32 - 0x14);
        fVar44 = extraout_s0_05;
        fVar45 = extraout_s1_10;
        fVar46 = extraout_s2_02;
        fVar47 = extraout_s3_03;
        UVar49 = extraout_d2_00;
        UVar50 = extraout_d3_00;
      }
      uVar9 = *(undefined4 *)((int)puVar32 - 0xc);
      *(undefined4 *)(puVar32 + -10) = *(undefined4 *)(puVar32 + -2);
      *(undefined4 *)((int)puVar32 - 0x4c) = uVar9;
      *(float *)(puVar32 + -9) = fVar30;
      *(float *)((int)puVar32 - 0x44) = fVar33;
      *(float *)(puVar32 + -8) = fVar41;
      *(float *)((int)puVar32 - 0x3c) = fVar37;
      *(undefined4 *)(puVar32 + -7) = 0;
      minRect.y = fVar45;
      minRect.x = fVar44;
      maxRect.y = fVar47;
      maxRect.x = fVar46;
      UVar49 = NGUIMath::ConstrainRect(puVar32 + -5,minRect,maxRect,UVar49,UVar50,(void *)0x0);
      *(undefined4 *)(puVar32 + -10) = 0;
      UnityEngine.Vector2::op_Implicit(pvVar17,UVar49,(void *)0x0);
      return;
    }
    pUVar7 = *(UnityEngine_Transform **)((int)pvVar38 + 0xc);
    if (0 < (int)pUVar7) {
      iVar8 = (int)pvVar38 + 0x10;
      pUVar12 = (UnityEngine_Transform *)0x0;
      do {
        if (*(UnityEngine_Transform **)((int)pvVar38 + 0xc) <= pUVar12) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar16 = *(UIWidget **)(iVar8 + (int)pUVar12 * 4);
        if (pUVar16 == (UIWidget *)0x0) goto LAB_00057ecc;
        UIWidget::Update(pUVar16,(void *)0x0);
        pUVar12 = (UnityEngine_Transform *)((int)&pUVar12->klass + 1);
      } while ((int)pUVar12 < (int)pUVar7);
    }
    uVar51 = *(undefined8 *)(puVar43 + -0x58);
    pUVar15 = *(UIWidget **)(puVar43 + -0x50);
    item = *(UIDrawCall **)(puVar43 + -0x4c);
    pUVar7 = *(UnityEngine_Transform **)(puVar43 + -0x48);
    pppuVar40 = *(undefined4 ****)(puVar43 + -0x44);
    uVar11 = *(undefined4 *)(puVar43 + -0x40);
    puVar43 = puVar43 + -0x3c;
  } while( true );
}
