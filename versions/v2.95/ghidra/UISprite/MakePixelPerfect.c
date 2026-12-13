// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISprite__MakePixelPerfect (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55498

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::MakePixelPerfect(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  int iVar5;
  void **__this_00;
  UnityEngine_Object *x;
  float height;
  float fVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  int iVar7;
  int iVar8;
  int iVar9;
  void *method_00;
  void *pvVar10;
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar13 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar19 [16];
  undefined1 auVar32 [12];
  undefined1 extraout_var [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_04;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 unaff_d8;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined4 uStackY_104;
  undefined4 *puStackY_100;
  void **ppvStackY_fc;
  undefined1 *puStackY_f8;
  undefined4 uStackY_f4;
  UnityEngine_Transform UStack_c0;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a4 [16];
  void *pvStack_94;
  undefined1 auStack_8c [16];
  undefined4 uStack_7c;
  UnityEngine_Transform UStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  __this_00 = (void **)(auStack_8c + 0x3c);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  UStack_74.m_UnityRuntimeReferenceData.cachedPtr = (void *)0x0;
  pUVar2 = GetAtlasSprite(__this,method);
  if (pUVar2 != (UIAtlas_Sprite *)0x0) {
    func_0x00e97d5c(&uStack_58,0x16,__this);
    (*(code *)*puStack_54)(uStack_58,0);
    func_0x00e97d5c(&uStack_58,0x14,__this);
    iVar3 = (*(code *)*puStack_54)(uStack_58);
    if (iVar3 == 2) {
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
LAB_000599d0:
        iVar3 = func_0x00e899f0();
        uStackY_f4 = 0x599d5;
        ppvStackY_fc = __this_00;
        puStackY_f8 = auStack_8c + 0x84;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(iVar3 + 0x70),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          func_0x00e97d5c(&uStackY_104,0x16,iVar3);
          (*(code *)*puStackY_100)(uStackY_104,1);
        }
        return;
      }
      auVar11._0_12_ =
           UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_8c,pUVar4);
      auVar11._12_4_ = extraout_s3;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar11._0_4_,(void *)auStack_8c._0_4_);
      iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar11._0_4_,(void *)auStack_8c._4_4_);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar11._0_4_,(void *)auStack_8c._8_4_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar12._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar12._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_00,__this_00),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar4,auVar12._0_12_,(void *)auVar12._0_8_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar13._0_12_ =
           UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_a4 + 0xc),pUVar4)
      ;
      auVar13._12_4_ = extraout_s3_00;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,(void *)auStack_a4._12_4_);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar13._0_4_,pvStack_94);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar33 = CONCAT44(iVar3,iVar3);
      uVar34 = CONCAT44(__this_00,__this_00);
    }
    else {
      if (iVar3 != 1) {
        func_0x00e97d5c(&uStack_58,6,__this);
        x = (UnityEngine_Object *)(*(code *)*puStack_54)(uStack_58);
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
        auVar19._0_12_ =
             UnityEngine.Transform::get_localScale((UnityEngine_Transform *)auStack_a4,pUVar4);
        auVar19._12_4_ = extraout_s3_03;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        auVar32 = auVar19._4_12_;
        __this_00 = (void **)auStack_a4._4_4_;
        pvVar10 = (void *)auStack_a4._0_4_;
        if (bVar1) {
          func_0x00e97d5c(&uStack_58,0x16,__this);
          (*(code *)*puStack_54)(uStack_58,0);
          if (x == (UnityEngine_Object *)0x0) goto LAB_000599d0;
          height = (__this->mOuterUV).m_XMin;
          fVar6 = (__this->mOuterUV).m_YMin;
          pvVar10 = (void *)(__this->mOuterUV).m_Width;
          func_0x00e97d5c(&uStack_58,4,x);
          (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,x);
          rect.m_XMin = (float)(*(code *)*puStack_54)(uStack_58);
          rect.m_YMin = (float)extraout_var._0_4_;
          rect.m_Width = (float)extraout_var._4_4_;
          rect.m_Height = (float)extraout_var._8_4_;
          __this_00 = &UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          NGUIMath::ConvertToPixels(__this_00,rect,0,(int)height,SUB41(fVar6,0),pvVar10);
          UStack_74.m_UnityRuntimeReferenceData.cachedPtr =
               UStack_c0.m_UnityRuntimeReferenceData.cachedPtr;
          uStack_64 = uStack_b0;
          uStack_60 = uStack_ac;
          uStack_5c = uStack_a8;
          if (__this->mAtlas == (UIAtlas *)0x0) goto LAB_000599d0;
          __this_01.m_XMin = UIAtlas::get_pixelSize(__this->mAtlas,method_00);
          __this_01.m_YMin = (float)extraout_var_00._0_4_;
          __this_01.m_Width = (float)extraout_var_00._4_4_;
          __this_01.m_Height = (float)extraout_var_00._8_4_;
          __this_00 = &UStack_74.m_UnityRuntimeReferenceData.cachedPtr;
          UnityEngine.Rect::get_width(__this_01,__this_00);
          auVar20._8_8_ = extraout_var_01._4_8_;
          auVar20._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar20._0_8_,(void *)(float)auVar20._0_8_);
          __this_02.m_XMin =
               UnityEngine.Mathf::Sign((void *)0x0,auVar20._0_4_,(void *)auStack_a4._0_4_);
          __this_02.m_YMin = (float)extraout_var_02._0_4_;
          __this_02.m_Width = (float)extraout_var_02._4_4_;
          __this_02.m_Height = (float)extraout_var_02._8_4_;
          UnityEngine.Rect::get_height(__this_02,__this_00);
          auVar21._8_8_ = extraout_var_03._4_8_;
          auVar21._0_8_ =
               FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar21._0_8_,(void *)(float)auVar21._0_8_);
          uVar33 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
          UnityEngine.Mathf::Sign((void *)0x0,auVar21._0_4_,(void *)auStack_a4._4_4_);
          pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
          auVar22._0_8_ = FloatVectorMult(unaff_d8,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          auVar22._8_8_ = FloatVectorMult(uVar33,CONCAT44(extraout_r0_03,extraout_r0_03),2,0x20);
          pvVar10 = (void *)auVar22._0_8_;
          __this_00 = (void **)auVar22._8_8_;
          UnityEngine.Transform::set_localScale(pUVar4,auVar22._0_12_,pvVar10);
          auVar32 = auVar22._4_12_;
        }
        pUVar2 = __this->mSprite;
        if (pUVar2 != (UIAtlas_Sprite *)0x0) {
          auVar23._0_4_ = pUVar2->paddingLeft;
          auVar23._4_12_ = auVar32;
          auVar24._12_4_ = auVar32._8_4_;
          auVar24._0_8_ = auVar23._0_8_;
          auVar24._8_4_ = pUVar2->paddingRight;
          uVar33 = FloatVectorAdd(auVar24._0_8_,0x3f8000003f800000,2);
          auVar25._8_8_ = auVar24._8_8_;
          uVar33 = FloatVectorAdd(uVar33,auVar25._8_8_,2);
          auVar25._0_8_ =
               FloatVectorMult(CONCAT44(pvVar10,pvVar10) & 0x7fffffff7fffffff,uVar33,2,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt
                            ((void *)0x0,(float)auVar25._0_8_,(void *)(float)auVar25._0_8_);
          pUVar2 = __this->mSprite;
          if (pUVar2 != (UIAtlas_Sprite *)0x0) {
            auVar26._4_12_ = auVar25._4_12_;
            auVar26._0_4_ = pUVar2->paddingTop;
            auVar27._12_4_ = auVar25._12_4_;
            auVar27._0_8_ = auVar26._0_8_;
            auVar27._8_4_ = pUVar2->paddingBottom;
            uVar33 = FloatVectorAdd(auVar27._0_8_,0x3f8000003f800000,2);
            uVar33 = FloatVectorAdd(uVar33,auVar27._8_8_,2);
            uVar33 = FloatVectorMult(CONCAT44(__this_00,__this_00) & 0x7fffffff7fffffff,uVar33,2,
                                     0x20);
            iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
            pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
            if (pUVar4 != (UnityEngine_Transform *)0x0) {
              auVar28._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_c0,pUVar4);
              auVar28._12_4_ = extraout_s3_04;
              auVar29._4_12_ = auVar28._4_12_;
              auVar29._0_4_ = UStack_c0.klass;
              uVar34 = auVar28._8_8_;
              uVar33 = FloatVectorMult(auVar29._0_8_,0x4080000040800000,2,0x20);
              iVar7 = UnityEngine.Mathf::CeilToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
              auVar30._0_8_ =
                   FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),UStack_c0.monitor),
                                   0x4080000040800000,2,0x20);
              auVar30._8_8_ = uVar34;
              iVar8 = UnityEngine.Mathf::CeilToInt
                                ((void *)0x0,(float)auVar30._0_8_,(void *)(float)auVar30._0_8_);
              iVar9 = UnityEngine.Mathf::RoundToInt
                                ((void *)0x0,auVar30._0_4_,
                                 (void *)UStack_c0.m_UnityRuntimeReferenceData.instanceID);
              uVar33 = FixedToFP(CONCAT44(iVar7 >> 2,iVar7 >> 2),0,0,0,0x20);
              pvVar10 = (void *)uVar33;
              if ((iVar3 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 1 ||
                   (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 7)))) {
                auVar30._0_8_ = FloatVectorAdd(uVar33,0x3f0000003f000000,2);
                pvVar10 = (void *)auVar30._0_8_;
              }
              uVar33 = FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              if ((iVar5 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 3 ||
                   (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 5)))) {
                auVar30._0_8_ = FloatVectorAdd(uVar33,0x3f0000003f000000,2);
              }
              __this_00 = (void **)0x0;
              pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
              if (pUVar4 != (UnityEngine_Transform *)0x0) {
                auVar31._8_8_ = auVar30._8_8_;
                auVar31._0_8_ = FixedToFP(CONCAT44(iVar9,iVar9),0,0,0,0x20);
                UnityEngine.Transform::set_localPosition(pUVar4,auVar31._0_12_,pvVar10);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar14._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_74,pUVar4);
      auVar14._12_4_ = extraout_s3_01;
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar14._0_4_,UStack_74.klass);
      iVar5 = UnityEngine.Mathf::RoundToInt((void *)0x0,auVar14._0_4_,UStack_74.monitor);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,auVar14._0_4_,
                                      (void *)UStack_74.m_UnityRuntimeReferenceData.instanceID);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar15._0_8_ = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
      auVar15._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      FixedToFP(CONCAT44(__this_00,__this_00),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(pUVar4,auVar15._0_12_,(void *)auVar15._0_8_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      auVar16._0_12_ =
           UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_8c + 0xc),pUVar4)
      ;
      auVar16._12_4_ = extraout_s3_02;
      auVar17._4_12_ = auVar16._4_12_;
      auVar17._0_4_ = auStack_8c._12_4_;
      uVar33 = FloatVectorMult(auVar17._0_8_,0x3f0000003f000000,2,0x20);
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)uVar33,(void *)(float)uVar33);
      uVar33 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_7c),
                               0x3f0000003f000000,2,0x20);
      __this_00 = (void **)UnityEngine.Mathf::RoundToInt
                                     ((void *)0x0,(float)uVar33,(void *)(float)uVar33);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) goto LAB_000599d0;
      uVar33 = CONCAT44(iVar3 << 1,iVar3 << 1);
      uVar34 = CONCAT44((int)__this_00 << 1,(int)__this_00 << 1);
    }
    auVar18._0_8_ = FixedToFP(uVar33,0,0,0,0x20);
    auVar18._8_8_ = FixedToFP(uVar34,0,0,0,0x20);
    UnityEngine.Transform::set_localScale(pUVar4,auVar18._0_12_,(void *)auVar18._0_8_);
  }
  return;
}
