// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISprite__MakePixelPerfect (UISprite_o* __this, const MethodInfo* method);
// RVA 0x51271c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISprite::MakePixelPerfect(UISprite *__this,void *method)

{
  bool bVar1;
  UIAtlas_Sprite *pUVar2;
  int iVar3;
  UnityEngine_Transform *pUVar4;
  float fVar5;
  UnityEngine_Object *x;
  float fVar6;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar7;
  int iVar8;
  UIAtlas *__this_00;
  UIAtlas_Sprite *pUVar9;
  uint in_fpscr;
  UnityEngine_Vector3 UVar10;
  undefined4 extraout_s3;
  undefined1 auVar11 [16];
  undefined1 extraout_var [12];
  undefined1 auVar29 [12];
  undefined1 auVar12 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar13 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar14 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar15 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar17 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect rect;
  undefined1 extraout_var_05 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar28 [16];
  float fVar30;
  UnityEngine_Transform UStack_70;
  undefined4 uStack_64;
  UnityEngine_Transform UStack_5c;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  
  if (cRam00e73162 == '\0') {
    func_0x00b9583c(0x2eae);
    method = (void *)0x1;
    cRam00e73162 = '\x01';
  }
  uStack_44 = 0;
  pvStack_48 = (void *)0x0;
  pvStack_4c = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pUVar2 = GetAtlasSprite(__this,method);
  if (pUVar2 != (UIAtlas_Sprite *)0x0) {
    (**(code **)((int)__this->klass + 0x164))(__this,0,*(undefined4 *)((int)__this->klass + 0x168));
    iVar3 = (**(code **)((int)__this->klass + 0x154))
                      (__this,*(undefined4 *)((int)__this->klass + 0x158));
    if (iVar3 == 2) {
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar15._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_70,pUVar4);
      auVar15._12_4_ = extraout_s3_01;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar15._0_4_ = func_0x00ba83b8();
        auVar15._4_12_ = extraout_var_01;
      }
      fVar5 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar15._0_4_,UStack_70.klass);
      auVar29 = auVar15._4_12_;
      auVar22._8_4_ = (void *)VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,UStack_70.monitor);
      VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,UStack_70.m_CachedPtr);
      auVar16._0_4_ = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      auVar16._4_12_ = auVar29;
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      UVar10 = auVar16._0_12_;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        auVar17._0_4_ = func_0x00bbf674();
        auVar17._4_12_ = extraout_var_02;
        UVar10 = auVar17._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar4,UVar10,auVar22._8_4_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar18._0_12_ = UnityEngine.Transform::get_localScale(&UStack_5c,pUVar4);
      auVar18._12_4_ = extraout_s3_02;
      fVar5 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar18._0_4_,UStack_5c.klass);
      auVar29 = auVar18._4_12_;
      auVar22._8_4_ = (void *)VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,UStack_5c.monitor);
    }
    else {
      if (iVar3 != 1) {
        x = (UnityEngine_Object *)
            (**(code **)((int)__this->klass + 0xe4))
                      (__this,*(undefined4 *)((int)__this->klass + 0xe8));
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        UnityEngine.Transform::get_localScale(&UStack_70,pUVar4);
        auVar23._0_4_ = UStack_70.monitor;
        auVar22._8_4_ = UStack_70.klass;
        if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          (**(code **)((int)__this->klass + 0x164))
                    (__this,0,*(undefined4 *)((int)__this->klass + 0x168));
          auVar27._0_4_ = (void *)(__this->mOuterUV).m_Width;
          fVar5 = (__this->mOuterUV).m_XMin;
          fVar6 = (__this->mOuterUV).m_YMin;
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          (**(code **)((int)x->klass + 0xd4))(x,*(undefined4 *)((int)x->klass + 0xd8));
          if (x == (UnityEngine_Object *)0x0) {
            func_0x00bbf674();
          }
          rect.m_XMin = (float)(**(code **)((int)x->klass + 0xdc))
                                         (x,*(undefined4 *)((int)x->klass + 0xe0));
          rect.m_YMin = (float)extraout_var_04._0_4_;
          rect.m_Width = (float)extraout_var_04._4_4_;
          rect.m_Height = (float)extraout_var_04._8_4_;
          NGUIMath::ConvertToPixels(&UStack_70,rect,0,(int)fVar5,SUB41(fVar6,0),auVar27._0_4_);
          pvStack_50 = UStack_70.klass;
          pvStack_4c = UStack_70.monitor;
          pvStack_48 = UStack_70.m_CachedPtr;
          uStack_44 = uStack_64;
          __this_00 = __this->mAtlas;
          if (__this_00 == (UIAtlas *)0x0) {
            func_0x00bbf674();
          }
          UIAtlas::get_pixelSize(__this_00,(void *)0x0);
          fVar5 = (float)func_0x00ae9298(&pvStack_50,0);
          if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0))
          {
            func_0x00ba83b8();
          }
          fVar5 = extraout_r0 * fVar5;
          fVar6 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,(void *)fVar5);
          UnityEngine.Mathf::Sign((void *)0x0,fVar5,auVar22._8_4_);
          fVar5 = (float)func_0x00ae92b8(&pvStack_50,0);
          fVar30 = (float)VectorSignedToFloat(fVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar5 = (float)UnityEngine.Mathf::RoundToInt
                                   ((void *)0x0,fVar6,(void *)(extraout_r0 * fVar5));
          fVar6 = (float)VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
          UnityEngine.Mathf::Sign((void *)0x0,fVar5,auVar23._0_4_);
          auVar21._4_12_ = extraout_var_05;
          auVar21._0_4_ = extraout_r0_01;
          auVar22._12_4_ = extraout_var_05._8_4_;
          auVar22._0_8_ = auVar21._0_8_;
          auVar22._8_4_ = (void *)(fVar30 * extraout_r0_00);
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = (void *)(fVar6 * extraout_r0_01);
          auVar15 = auVar23;
          pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
          UVar10 = auVar15._0_12_;
          if (pUVar4 == (UnityEngine_Transform *)0x0) {
            auVar24._0_4_ = func_0x00bbf674();
            auVar24._4_12_ = extraout_var_06;
            UVar10 = auVar24._0_12_;
          }
          UnityEngine.Transform::set_localScale(pUVar4,UVar10,auVar22._8_4_);
        }
        if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
          func_0x00ba83b8();
        }
        pUVar9 = __this->mSprite;
        pUVar2 = pUVar9;
        if (pUVar9 == (UIAtlas_Sprite *)0x0) {
          func_0x00bbf674();
          pUVar2 = __this->mSprite;
          if (pUVar2 == (UIAtlas_Sprite *)0x0) goto LAB_00522f9c;
        }
        fVar5 = ABS((float)auVar22._8_4_) * (pUVar9->paddingLeft + 1.0 + pUVar2->paddingRight);
        iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,(void *)fVar5);
        pUVar9 = __this->mSprite;
        pUVar2 = pUVar9;
        if (pUVar9 == (UIAtlas_Sprite *)0x0) {
          func_0x00bbf674();
          pUVar2 = __this->mSprite;
          if (pUVar2 == (UIAtlas_Sprite *)0x0) {
LAB_00522f9c:
            func_0x00bbf674();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        }
        fVar5 = ABS((float)auVar23._0_4_) * (pUVar9->paddingTop + 1.0 + pUVar2->paddingBottom);
        iVar7 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,(void *)fVar5);
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          func_0x00bbf674();
        }
        auVar25._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_70,pUVar4);
        auVar25._12_4_ = extraout_s3_03;
        auVar29 = auVar25._4_12_;
        iVar8 = UnityEngine.Mathf::CeilToInt
                          ((void *)0x0,(float)UStack_70.klass * 4.0,
                           (void *)((float)UStack_70.klass * 4.0));
        auVar27._0_4_ = (void *)VectorSignedToFloat(iVar8 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        iVar8 = UnityEngine.Mathf::CeilToInt
                          ((void *)0x0,(float)(iVar8 >> 2),(void *)((float)UStack_70.monitor * 4.0))
        ;
        fVar5 = (float)VectorSignedToFloat(iVar8 >> 2,(byte)(in_fpscr >> 0x16) & 3);
        iVar8 = UnityEngine.Mathf::RoundToInt((void *)0x0,(float)(iVar8 >> 2),UStack_70.m_CachedPtr)
        ;
        auVar26._4_12_ = auVar29;
        auVar26._0_4_ = (float)iVar8;
        VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
        if ((iVar3 % 2 == 1) &&
           (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 1 ||
             (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
            (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 7)))) {
          auVar27._4_12_ = auVar26._4_12_;
          auVar27._0_4_ = (void *)((float)auVar27._0_4_ + 0.5);
          auVar26 = auVar27;
        }
        if ((iVar7 % 2 == 1) &&
           (((iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 3 ||
             (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 4)) ||
            (iVar3 = UIWidget::get_pivot((UIWidget *)__this,(void *)0x0), iVar3 == 5)))) {
          auVar26._0_4_ = fVar5 + 0.5;
        }
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
        UVar10 = auVar26._0_12_;
        if (pUVar4 == (UnityEngine_Transform *)0x0) {
          auVar28._0_4_ = func_0x00bbf674();
          auVar28._4_12_ = extraout_var_07;
          UVar10 = auVar28._0_12_;
        }
        UnityEngine.Transform::set_localPosition(pUVar4,UVar10,auVar27._0_4_);
        return;
      }
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar11._0_12_ = UnityEngine.Transform::get_localPosition(&UStack_70,pUVar4);
      auVar11._12_4_ = extraout_s3;
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        auVar11._0_4_ = func_0x00ba83b8();
        auVar11._4_12_ = extraout_var;
      }
      fVar5 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,auVar11._0_4_,UStack_70.klass);
      auVar29 = auVar11._4_12_;
      auVar22._8_4_ = (void *)VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,UStack_70.monitor);
      VectorSignedToFloat(fVar5,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = UnityEngine.Mathf::RoundToInt((void *)0x0,fVar5,UStack_70.m_CachedPtr);
      auVar12._0_4_ = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      auVar12._4_12_ = auVar29;
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      UVar10 = auVar12._0_12_;
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        auVar13._0_4_ = func_0x00bbf674();
        auVar13._4_12_ = extraout_var_00;
        UVar10 = auVar13._0_12_;
      }
      UnityEngine.Transform::set_localPosition(pUVar4,UVar10,auVar22._8_4_);
      pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
      if (pUVar4 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      auVar14._0_12_ = UnityEngine.Transform::get_localScale(&UStack_5c,pUVar4);
      auVar14._12_4_ = extraout_s3_00;
      auVar29 = auVar14._4_12_;
      iVar3 = UnityEngine.Mathf::RoundToInt
                        ((void *)0x0,(float)UStack_5c.klass * 0.5,
                         (void *)((float)UStack_5c.klass * 0.5));
      auVar22._8_4_ = (void *)VectorSignedToFloat(iVar3 << 1,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = UnityEngine.Mathf::RoundToInt
                        ((void *)0x0,(float)(iVar3 << 1),(void *)((float)UStack_5c.monitor * 0.5));
      iVar3 = iVar3 << 1;
    }
    auVar19._0_4_ = VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    auVar19._4_12_ = auVar29;
    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this,(void *)0x0);
    UVar10 = auVar19._0_12_;
    if (pUVar4 == (UnityEngine_Transform *)0x0) {
      auVar20._0_4_ = func_0x00bbf674();
      auVar20._4_12_ = extraout_var_03;
      UVar10 = auVar20._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar4,UVar10,auVar22._8_4_);
  }
  return;
}
