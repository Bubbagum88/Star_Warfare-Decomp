// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__UpdateUVs (UISprite_o* __this, bool force, const MethodInfo* method);
// RVA 0x552a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::UpdateUVs(UISprite *__this,bool force,void *method)

{
  UnityEngine_Vector3 *pUVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *pUVar5;
  UIAtlas_Sprite *pUVar6;
  UnityEngine_Object *pUVar7;
  undefined4 uVar8;
  UISprite *__this_00;
  int iVar9;
  void **__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar10;
  int iVar11;
  int iVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  UnityEngine_Rect *extraout_r1_01;
  UnityEngine_Rect *pUVar13;
  UnityEngine_Rect *method_00;
  void *method_01;
  float fVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  float extraout_s0;
  float extraout_s0_00;
  UnityEngine_Vector3 lhs;
  undefined4 extraout_s3;
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect rect_00;
  undefined4 extraout_s3_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar20 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar26 [16];
  undefined1 auVar39 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect rect_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_05 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 extraout_s3_05;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 extraout_d2;
  undefined8 unaff_d8;
  undefined8 uVar40;
  undefined8 uVar41;
  UnityEngine_Vector3 rhs;
  undefined4 uStackY_184;
  undefined4 *puStackY_180;
  void **ppvStackY_17c;
  undefined1 **ppuStackY_178;
  undefined4 uStackY_174;
  UnityEngine_Transform UStack_140;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [16];
  void *pvStack_114;
  undefined1 auStack_10c [16];
  undefined4 uStack_fc;
  UnityEngine_Transform UStack_f4;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined1 *puStack_88;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  void *pvStack_68;
  void *pvStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined1 auStack_40 [24];
  void *pvStack_28;
  undefined4 uStack_24;
  
  func_0x00e97d5c(&pvStack_28,0x14,__this);
  iVar4 = (*(code *)*uStack_24)(pvStack_28);
  if (iVar4 == 1) {
LAB_000592de:
    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    if (pUVar5 != (UnityEngine_Transform *)0x0) {
      lhs = UnityEngine.Transform::get_localScale
                      ((UnityEngine_Transform *)(auStack_40 + 0xc),pUVar5);
      pUVar1 = &__this->mScale;
      fStack_80 = pUVar1->x;
      fStack_7c = (__this->mScale).y;
      fStack_78 = (__this->mScale).z;
      uStack_74 = 0;
      rhs.y = (undefined4)extraout_d2;
      rhs.x = (float)extraout_s3;
      rhs.z = (float)((ulonglong)extraout_d2 >> 0x20);
      bVar3 = UnityEngine.Vector3::op_Inequality((void *)0x0,lhs,rhs,(void *)auStack_40._12_4_);
      pvVar15 = extraout_r1;
      if (bVar3) {
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_00059494;
        UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_40,pUVar5);
        (__this->mScale).z = (float)auStack_40._8_4_;
        pUVar1->x = (float)auStack_40._0_4_;
        pUVar1->y = (float)auStack_40._4_4_;
        __this->mChanged = true;
        pvVar15 = extraout_r1_00;
      }
      goto LAB_00059340;
    }
  }
  else {
    func_0x00e97d5c(&pvStack_28,0x14,__this);
    uVar41 = (*(code *)*uStack_24)(pvStack_28);
    pvVar15 = (void *)((ulonglong)uVar41 >> 0x20);
    if ((int)uVar41 == 2) goto LAB_000592de;
LAB_00059340:
    pUVar6 = GetAtlasSprite(__this,pvVar15);
    if ((pUVar6 == (UIAtlas_Sprite *)0x0) || (!force)) {
      return;
    }
    func_0x00e97d5c(&pvStack_28,6,__this);
    pUVar7 = (UnityEngine_Object *)(*(code *)*uStack_24)(pvStack_28);
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
    if (!bVar3) {
      return;
    }
    pUVar6 = __this->mSprite;
    bVar3 = pUVar6 != (UIAtlas_Sprite *)0x0;
    pUVar13 = extraout_r1_01;
    if (bVar3) {
      pUVar13 = &pUVar6->inner;
    }
    fVar16 = pUVar13->m_YMin;
    fVar14 = pUVar13->m_Width;
    fVar17 = pUVar13->m_Height;
    method_00 = &__this->mInner;
    method_00->m_XMin = pUVar13->m_XMin;
    (__this->mInner).m_YMin = fVar16;
    (__this->mInner).m_Width = fVar14;
    (__this->mInner).m_Height = fVar17;
    if (bVar3) {
      pUVar6 = (UIAtlas_Sprite *)&pUVar6->outer;
    }
    pvVar15 = pUVar6->monitor;
    pvVar2 = pUVar6->name;
    fVar16 = (pUVar6->outer).m_XMin;
    (__this->mOuter).m_XMin = (float)pUVar6->klass;
    (__this->mOuter).m_YMin = (float)pvVar15;
    (__this->mOuter).m_Width = (float)pvVar2;
    (__this->mOuter).m_Height = fVar16;
    fVar16 = (__this->mInner).m_YMin;
    fVar14 = (__this->mInner).m_Width;
    fVar17 = (__this->mInner).m_Height;
    (__this->mInnerUV).m_XMin = method_00->m_XMin;
    (__this->mInnerUV).m_YMin = fVar16;
    (__this->mInnerUV).m_Width = fVar14;
    (__this->mInnerUV).m_Height = fVar17;
    fVar16 = (__this->mOuter).m_YMin;
    fVar14 = (__this->mOuter).m_Width;
    fVar17 = (__this->mOuter).m_Height;
    pUVar13 = (UnityEngine_Rect *)0x1;
    if (bVar3) {
      pUVar13 = &__this->mOuterUV;
    }
    pUVar13->m_XMin = (__this->mOuter).m_XMin;
    pUVar13->m_YMin = fVar16;
    pUVar13->m_Width = fVar14;
    pUVar13->m_Height = fVar17;
    if (__this->mAtlas != (UIAtlas *)0x0) {
      iVar4 = UIAtlas::get_coordinates(__this->mAtlas,method_00);
      if (iVar4 != 0) {
        return;
      }
      if (pUVar7 != (UnityEngine_Object *)0x0) {
        pvStack_64 = (void *)(__this->mOuterUV).m_XMin;
        pvStack_68 = (void *)(__this->mOuterUV).m_YMin;
        fStack_6c = (__this->mOuterUV).m_Height;
        fVar16 = (__this->mOuterUV).m_Width;
        func_0x00e97d5c(&pvStack_28,4,pUVar7);
        uVar8 = (*(code *)*uStack_24)(pvStack_28);
        func_0x00e97d5c(&pvStack_28,5,pUVar7);
        uStack_74 = (*(code *)*uStack_24)(pvStack_28);
        rect.m_YMin = (float)extraout_var._0_4_;
        rect.m_Width = (float)extraout_var._4_4_;
        rect.m_Height = (float)extraout_var._8_4_;
        rect.m_XMin = extraout_s0;
        fStack_7c = fStack_6c;
        uStack_70 = 0;
        fStack_80 = fVar16;
        fStack_78 = (float)uVar8;
        NGUIMath::ConvertToTexCoords(&fStack_50,rect,0,(int)pvStack_64,pvStack_68);
        pUVar13->m_XMin = fStack_50;
        pUVar13->m_YMin = fStack_4c;
        pUVar13->m_Width = fStack_48;
        pUVar13->m_Height = fStack_44;
        pvStack_64 = (void *)(__this->mInnerUV).m_YMin;
        fVar17 = (__this->mInnerUV).m_XMin;
        fVar16 = (__this->mInnerUV).m_Width;
        fVar14 = (__this->mInnerUV).m_Height;
        func_0x00e97d5c(&pvStack_28,4,pUVar7);
        uVar8 = (*(code *)*uStack_24)(pvStack_28);
        func_0x00e97d5c(&pvStack_28,5,pUVar7);
        uStack_74 = (*(code *)*uStack_24)(pvStack_28);
        rect_00.m_YMin = (float)extraout_var_00._0_4_;
        rect_00.m_Width = (float)extraout_var_00._4_4_;
        rect_00.m_Height = (float)extraout_var_00._8_4_;
        rect_00.m_XMin = extraout_s0_00;
        uStack_70 = 0;
        fStack_80 = fVar16;
        fStack_7c = fVar14;
        fStack_78 = (float)uVar8;
        NGUIMath::ConvertToTexCoords(&fStack_60,rect_00,0,(int)fVar17,pvStack_64);
        (__this->mInnerUV).m_XMin = fStack_60;
        (__this->mInnerUV).m_YMin = fStack_5c;
        (__this->mInnerUV).m_Width = fStack_58;
        (__this->mInnerUV).m_Height = fStack_54;
        return;
      }
    }
  }
LAB_00059494:
  uVar41 = func_0x00e899f0();
  __this_00 = (UISprite *)uVar41;
  uStack_84 = 0x59499;
  __this_01 = (void **)(auStack_10c + 0x3c);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_f4.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  puStack_88 = auStack_40 + 0x38;
  pUVar6 = GetAtlasSprite(__this_00,(void *)((ulonglong)uVar41 >> 0x20));
  if (pUVar6 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_d8,0x16,__this_00);
    (*(code *)*puStack_d4)(uStack_d8,0);
    func_0x00e97d5c(&uStack_d8,0x14,__this_00);
    iVar4 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar4 == 2) {
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) {
LAB_000599d0:
        iVar4 = func_0x00e899f0();
        uStackY_174 = 0x599d5;
        ppvStackY_17c = __this_01;
        ppuStackY_178 = &puStack_88;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar4 + 0x70),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar3) {
          func_0x00e97d5c(&uStackY_184,0x16,iVar4);
          (*(code *)*puStackY_180)(uStackY_184,1);
        }
        return;
      }
      auVar18._0_12_ =
           UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_10c,pUVar5);
      auVar18._12_4_ = extraout_s3_00;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar18._0_4_,(void *)auStack_10c._0_4_);
      iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar18._0_4_,(void *)auStack_10c._4_4_);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar18._0_4_,(void *)auStack_10c._8_4_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar19._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      auVar19._8_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar5,auVar19._0_12_,(void *)auVar19._0_8_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar20._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_124 + 0xc),pUVar5);
      auVar20._12_4_ = extraout_s3_01;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar20._0_4_,(void *)auStack_124._12_4_);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar20._0_4_,pvStack_114);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar41 = CONCAT44(iVar4,iVar4);
      uVar40 = CONCAT44(__this_01,__this_01);
    }
    else {
      if (iVar4 != 1) {
        func_0x00e97d5c(&uStack_d8,6,__this_00);
        pUVar7 = (UnityEngine_Object *)(*(code *)*puStack_d4)(uStack_d8);
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
        if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
        auVar26._0_12_ =
             UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_124,pUVar5);
        auVar26._12_4_ = extraout_s3_04;
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,pUVar7,(UnityEngine_Object *)0x0,(void *)0x0);
        auVar39 = auVar26._4_12_;
        __this_01 = (void **)auStack_124._4_4_;
        pvVar15 = (void *)auStack_124._0_4_;
        if (bVar3) {
          func_0x00e97d5c(&uStack_d8,0x16,__this_00);
          (*(code *)*puStack_d4)(uStack_d8,0);
          if (pUVar7 == (UnityEngine_Object *)0x0) goto LAB_000599d0;
          fVar16 = (__this_00->mOuterUV).m_XMin;
          fVar14 = (__this_00->mOuterUV).m_YMin;
          pvVar15 = (void *)(__this_00->mOuterUV).m_Width;
          func_0x00e97d5c(&uStack_d8,4,pUVar7);
          (*(code *)*puStack_d4)(uStack_d8);
          func_0x00e97d5c(&uStack_d8,5,pUVar7);
          rect_01.m_XMin = (float)(*(code *)*puStack_d4)(uStack_d8);
          rect_01.m_YMin = (float)extraout_var_01._0_4_;
          rect_01.m_Width = (float)extraout_var_01._4_4_;
          rect_01.m_Height = (float)extraout_var_01._8_4_;
          __this_01 = &UStack_140.m_UnityRuntimeReferenceData.cachedPtr;
          NGUIMath::ConvertToPixels(__this_01,rect_01,0,(int)fVar16,SUB41(fVar14,0),pvVar15);
          UStack_f4.m_UnityRuntimeReferenceData.cachedPtr =
               UStack_140.m_UnityRuntimeReferenceData.cachedPtr;
          uStack_e4 = uStack_130;
          uStack_e0 = uStack_12c;
          uStack_dc = uStack_128;
          if (__this_00->mAtlas == (UIAtlas *)0x0) goto LAB_000599d0;
          __this_02.m_XMin = UIAtlas::get_pixelSize(__this_00->mAtlas,method_01);
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
          __this_01 = &UStack_f4.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_width(__this_02,__this_01);
          auVar27._8_8_ = extraout_var_03._4_8_;
          auVar27._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar27._0_8_,(void *)(float)auVar27._0_8_);
          __this_03.m_XMin =
               UnityEngine.Mathf::Sign((void *)0x0,auVar27._0_4_,(void *)auStack_124._0_4_);
          __this_03.m_YMin = (float)extraout_var_04._0_4_;
          __this_03.m_Width = (float)extraout_var_04._4_4_;
          __this_03.m_Height = (float)extraout_var_04._8_4_;
          UnityEngine.Rect::get_height(__this_03,__this_01);
          auVar28._8_8_ = extraout_var_05._4_8_;
          auVar28._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar28._0_8_,(void *)(float)auVar28._0_8_);
          uVar41 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
          UnityEngine.Mathf::Sign((void *)0x0,auVar28._0_4_,(void *)auStack_124._4_4_);
          pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
          if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
          auVar29._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          auVar29._8_8_ = FloatVectorMult(uVar41,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          pvVar15 = (void *)auVar29._0_8_;
          __this_01 = (void **)auVar29._8_8_;
          UnityEngine.Transform::set_localScale(pUVar5,auVar29._0_12_,pvVar15);
          auVar39 = auVar29._4_12_;
        }
        pUVar6 = __this_00->mSprite;
        if (pUVar6 != (UIAtlas_Sprite *)0x0) {
          auVar30._0_4_ = pUVar6->paddingLeft;
          auVar30._4_12_ = auVar39;
          auVar31._12_4_ = auVar39._8_4_;
          auVar31._0_8_ = auVar30._0_8_;
          auVar31._8_4_ = pUVar6->paddingRight;
          uVar41 = FloatVectorAdd(auVar31._0_8_,0x3f8000003f800000,2);
          auVar32._8_8_ = auVar31._8_8_;
          uVar41 = FloatVectorAdd(uVar41,auVar32._8_8_,2);
          auVar32._0_8_ =
               FloatVectorMult(CONCAT44(pvVar15,pvVar15) & 0x7fffffff7fffffff,uVar41,2,0x20);
          iVar4 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar32._0_8_,(void *)(float)auVar32._0_8_);
          pUVar6 = __this_00->mSprite;
          if (pUVar6 != (UIAtlas_Sprite *)0x0) {
            auVar33._4_12_ = auVar32._4_12_;
            auVar33._0_4_ = pUVar6->paddingTop;
            auVar34._12_4_ = auVar32._12_4_;
            auVar34._0_8_ = auVar33._0_8_;
            auVar34._8_4_ = pUVar6->paddingBottom;
            uVar41 = FloatVectorAdd(auVar34._0_8_,0x3f8000003f800000,2);
            uVar41 = FloatVectorAdd(uVar41,auVar34._8_8_,2);
            uVar41 = FloatVectorMult(CONCAT44(__this_01,__this_01) & 0x7fffffff7fffffff,uVar41,2,
                                     0x20);
            iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41);
            pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
            if (pUVar5 != (UnityEngine_Transform *)0x0) {
              auVar35._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_140,pUVar5);
              auVar35._12_4_ = extraout_s3_05;
              auVar36._4_12_ = auVar35._4_12_;
              auVar36._0_4_ = UStack_140.klass;
              uVar40 = auVar35._8_8_;
              uVar41 = FloatVectorMult(auVar36._0_8_,0x4080000040800000,2,0x20);
              iVar10 = UnityEngine.Mathf::CeilToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41)
              ;
              auVar37._0_8_ =
                   FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_140.monitor),
                                   0x4080000040800000,2,0x20);
              auVar37._8_8_ = uVar40;
              iVar11 = UnityEngine.Mathf::CeilToInt
                                 ((void *)0x0,(float)auVar37._0_8_,(void *)(float)auVar37._0_8_);
              iVar12 = UnityEngine.Mathf::RoundToInt
                                 ((void *)0x0,auVar37._0_4_,
                                  (void *)UStack_140.m_UnityRuntimeReferenceData.instanceID);
              uVar41 = FixedToFP(CONCAT44(iVar10 >> 2,iVar10 >> 2),0,0,0,0x20);
              pvVar15 = (void *)uVar41;
              if ((iVar4 % 2 == 1) &&
                 (((iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 1 ||
                   (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 4)) ||
                  (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 7)))) {
                auVar37._0_8_ = FloatVectorAdd(uVar41,0x3f0000003f000000,2);
                pvVar15 = (void *)auVar37._0_8_;
              }
              uVar41 = FixedToFP(CONCAT44(iVar11 >> 2,iVar11 >> 2),0,0,0,0x20);
              if ((iVar9 % 2 == 1) &&
                 (((iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 3 ||
                   (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 4)) ||
                  (iVar4 = UIWidget::get_pivot((UIWidget *)__this_00,(void *)0x0), iVar4 == 5)))) {
                auVar37._0_8_ = FloatVectorAdd(uVar41,0x3f0000003f000000,2);
              }
              __this_01 = (void **)0x0;
              pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
              if (pUVar5 != (UnityEngine_Transform *)0x0) {
                auVar38._8_8_ = auVar37._8_8_;
                auVar38._0_8_ = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
                UnityEngine.Transform::set_localPosition(pUVar5,auVar38._0_12_,pvVar15);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar21._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_f4,pUVar5);
      auVar21._12_4_ = extraout_s3_02;
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,UStack_f4.klass);
      iVar9 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar21._0_4_,UStack_f4.monitor);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar21._0_4_,
                                      (void *)UStack_f4.m_UnityRuntimeReferenceData.instanceID);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar22._0_8_ = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
      auVar22._8_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_01,__this_01),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar5,auVar22._0_12_,(void *)auVar22._0_8_);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar23._0_12_ =
           UnityEngine.Transform::get_localScale
                     ((UnityEngine_Transform *)(auStack_10c + 0xc),pUVar5);
      auVar23._12_4_ = extraout_s3_03;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = auStack_10c._12_4_;
      uVar41 = FloatVectorMult(auVar24._0_8_,0x3f0000003f000000,2,0x20);
      iVar4 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar41,(void *)(float)uVar41);
      uVar41 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_fc),
                               0x3f0000003f000000,2,0x20);
      __this_01 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,(float)uVar41,(void *)(float)uVar41);
      pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this_00,(void *)0x0);
      if (pUVar5 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar41 = CONCAT44(iVar4 << 1,iVar4 << 1);
      uVar40 = CONCAT44((int)__this_01 << 1,(int)__this_01 << 1);
    }
    auVar25._0_8_ = FixedToFP(uVar41,0,0,0,0x20);
    auVar25._8_8_ = FixedToFP(uVar40,0,0,0,0x20);
    UnityEngine.Transform::set_localScale(pUVar5,auVar25._0_12_,(void *)auVar25._0_8_);
  }
  return;
}
