// UIStretch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStretch__Update (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x51f5e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Update(UIStretch *__this,void *method)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  float extraout_r0;
  uint uVar6;
  void *pvVar7;
  float fVar8;
  code *pcVar9;
  UnityEngine_Object *pUVar10;
  UnityEngine_Animation *__this_00;
  UIPanel *pUVar11;
  UnityEngine_Rect *pUVar12;
  UIWidget *pUVar13;
  UnityEngine_Camera *method_00;
  UIRoot *pUVar14;
  UnityEngine_Transform *pUVar15;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  UnityEngine_Vector2 UVar18;
  undefined1 auVar19 [12];
  undefined1 extraout_var [12];
  undefined1 auVar20 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_Vector3 UVar27;
  undefined4 uVar28;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  float afStack_b0 [3];
  float fStack_a4;
  float fStack_a0;
  undefined1 auStack_98 [8];
  void *pvStack_90;
  UnityEngine_Material *pUStack_8c;
  undefined1 auStack_84 [8];
  UnityEngine_Transform UStack_7c;
  UnityEngine_Transform UStack_70;
  float fStack_64;
  
  if (cRam00e73190 == '\0') {
    func_0x00b9583c(0x2ee2);
    cRam00e73190 = '\x01';
  }
  pUVar10 = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar3) {
    __this_00 = __this->mAnim;
    if (__this_00 == (UnityEngine_Animation *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = UnityEngine.Animation::get_isPlaying(__this_00,(void *)0x0);
    if (bVar3) {
      return;
    }
  }
  if (__this->style == 0) {
    return;
  }
  pUVar11 = __this->panelContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar11,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar3) {
    pUVar11 = __this->panelContainer;
    if (pUVar11 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    bVar3 = false;
    iVar5 = UIPanel::get_clipping(pUVar11,(void *)0x0);
    if (iVar5 != 0) {
      pUVar11 = __this->panelContainer;
      if (pUVar11 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_70,pUVar11);
      pUVar12 = &__this->mRect;
      func_0x00ae9128(pUVar12,(float)UStack_70.klass - (float)UStack_70.m_CachedPtr * 0.5,0);
      func_0x00ae9148(pUVar12,(float)UStack_70.monitor - fStack_64 * 0.5,0);
      func_0x00ae92a8(pUVar12,UStack_70.m_CachedPtr,0);
      goto LAB_0052f9b4;
    }
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar12 = &__this->mRect;
    fVar8 = (float)VectorSignedToFloat(-iVar5,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9308(pUVar12,fVar8 * 0.5,0);
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar8 = (float)VectorSignedToFloat(-iVar5,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9350(pUVar12,fVar8 * 0.5,0);
    uVar6 = func_0x00ae9204(pUVar12,0);
    func_0x00ae93a4(pUVar12,uVar6 ^ 0x80000000,0);
    uVar6 = func_0x00ae920c(pUVar12,0);
    func_0x00ae93e0(pUVar12,uVar6 ^ 0x80000000,0);
  }
  else {
    pUVar13 = __this->widgetContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar13,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      pUVar13 = __this->widgetContainer;
      if (pUVar13 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar15 = UIWidget::get_cachedTransform(pUVar13,(void *)0x0);
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_70,pUVar15);
      pvVar7 = UStack_70.klass;
      if (pUVar15 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_7c,pUVar15);
      pUVar13 = __this->widgetContainer;
      if (pUVar13 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      auVar20._0_4_ =
           (**(code **)((int)pUVar13->klass + 0x114))
                     (auStack_84,pUVar13,*(undefined4 *)((int)pUVar13->klass + 0x118));
      auVar20._4_12_ = extraout_var;
      UVar18 = auVar20._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar21._0_4_ = func_0x00ba83b8();
        auVar21._4_12_ = extraout_var_00;
        UVar18 = auVar21._0_8_;
      }
      UnityEngine.Vector2::op_Implicit(&pvStack_90,UVar18,(void *)0x0);
      pUVar13 = __this->widgetContainer;
      if (pUVar13 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UVar18 = UIWidget::get_pivotOffset((UIWidget *)auStack_98,pUVar13);
      uVar28 = 0;
      UnityEngine.Vector2::op_Implicit(&fStack_a4,UVar18,(void *)0x0);
      pUVar13 = __this->widgetContainer;
      if (pUVar13 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pcVar9 = *(code **)((int)pUVar13->klass + 0x114);
      (*pcVar9)(afStack_b0,pUVar13,*(undefined4 *)((int)pUVar13->klass + 0x118),pcVar9,uVar28);
      pUVar13 = __this->widgetContainer;
      if (pUVar13 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar13->klass + 0x114))
                (auStack_b8,pUVar13,*(undefined4 *)((int)pUVar13->klass + 0x118));
      pUVar12 = &__this->mRect;
      func_0x00ae9128(pUVar12,(float)UStack_7c.klass + fStack_a4 * (float)pvVar7 * afStack_b0[0],0);
      func_0x00ae9148(pUVar12,(float)UStack_7c.monitor +
                              (fStack_a0 + -1.0) * (float)UStack_70.monitor * fStack_b4,0);
      func_0x00ae92a8(pUVar12,(float)pvVar7 * (float)pvStack_90,0);
      fStack_64 = (float)UStack_70.monitor * (float)pUStack_8c;
LAB_0052f9b4:
      bVar3 = false;
      func_0x00ae92c8(&__this->mRect,fStack_64,0);
    }
    else {
      pUVar10 = (UnityEngine_Object *)__this->uiCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar10,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      method_00 = __this->uiCamera;
      if (method_00 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      bVar3 = false;
      UnityEngine.Camera::get_pixelRect((UnityEngine_Camera *)&UStack_70,method_00);
      (__this->mRect).m_XMin = (float)UStack_70.klass;
      (__this->mRect).m_YMin = (float)UStack_70.monitor;
      (__this->mRect).m_Width = (float)UStack_70.m_CachedPtr;
      (__this->mRect).m_Height = fStack_64;
      pUVar14 = __this->mRoot;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar4 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar14,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar4) {
        pUVar14 = __this->mRoot;
        if (pUVar14 == (UIRoot *)0x0) {
          func_0x00bbf674();
        }
        UIRoot::get_pixelSizeAdjustment(pUVar14,(void *)0x0);
        bVar3 = extraout_r0 != 1.0;
        in_fpscr = in_fpscr & 0xfffffff;
      }
    }
  }
  pvVar7 = (void *)func_0x00ae9298(&__this->mRect,0);
  fVar8 = (float)func_0x00ae92b8(&__this->mRect,0);
  if ((bVar3) &&
     (uVar6 = in_fpscr & 0xfffffff | (uint)(fVar8 < 1.0) << 0x1f | (uint)(fVar8 == 1.0) << 0x1e,
     uVar16 = uVar6 | (uint)NAN(fVar8) << 0x1c, bVar1 = (byte)(uVar6 >> 0x18),
     !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar16 >> 0x1c) & 1))) {
    pUVar14 = __this->mRoot;
    if (pUVar14 == (UIRoot *)0x0) {
      func_0x00bbf674();
    }
    iVar5 = UIRoot::get_activeHeight(pUVar14,(void *)0x0);
    fVar17 = (float)VectorSignedToFloat(iVar5,(byte)(uVar16 >> 0x16) & 3);
    fVar17 = fVar17 / fVar8;
    fVar8 = fVar8 * fVar17;
    pvVar7 = (void *)((float)pvVar7 * fVar17);
  }
  pUVar15 = __this->mTrans;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar22._0_12_ = UnityEngine.Transform::get_localScale(&UStack_70,pUVar15);
  auVar22._12_4_ = extraout_s3;
  auVar23._4_12_ = auVar22._4_12_;
  pvVar2 = UStack_70.klass;
  switch(__this->style) {
  case 1:
  case 3:
    pvVar2 = (void *)((float)pvVar7 * (__this->relativeSize).x);
  default:
    pvVar7 = pvVar2;
    ((__this->style & 0xfffffffeU) == 2);
    break;
  case 4:
    pvVar7 = (void *)(fVar8 * (__this->relativeSize).x);
    break;
  case 5:
    auVar23._0_4_ = (__this->initialSize).x;
    auVar19._0_8_ = auVar23._0_8_;
    auVar19._8_4_ = (__this->initialSize).y;
    if (auVar23._0_4_ / auVar19._8_4_ < (float)pvVar7 / fVar8) break;
    goto code_r0x0052fcc0;
  case 6:
    auVar24._0_4_ = (__this->initialSize).x;
    auVar24._4_12_ = auVar23._4_12_;
    auVar19._0_8_ = auVar24._0_8_;
    auVar19._8_4_ = (__this->initialSize).y;
    if ((float)pvVar7 / fVar8 < auVar24._0_4_ / auVar19._8_4_) break;
code_r0x0052fcc0:
    pvVar7 = (void *)(auVar19._0_4_ * (fVar8 / auVar19._8_4_));
  }
  pUVar15 = __this->mTrans;
  if (pUVar15 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar25._0_12_ = UnityEngine.Transform::get_localScale(&UStack_70,pUVar15);
  auVar25._12_4_ = extraout_s3_00;
  uVar28 = extraout_s4;
  fVar8 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar25._0_4_ = func_0x00ba83b8();
    auVar25._4_12_ = extraout_var_01;
    uVar28 = extraout_s4_00;
    fVar8 = extraout_s5_00;
  }
  UVar27.x = auVar25._12_4_;
  UVar27.y = (float)uVar28;
  UVar27.z = fVar8;
  bVar3 = UnityEngine.Vector3::op_Inequality((void *)0x0,auVar25._0_12_,UVar27,UStack_70.klass);
  UVar27 = auVar25._0_12_;
  if (bVar3) {
    pUVar15 = __this->mTrans;
    if (pUVar15 == (UnityEngine_Transform *)0x0) {
      auVar26._0_4_ = func_0x00bbf674();
      auVar26._4_12_ = extraout_var_02;
      UVar27 = auVar26._0_12_;
    }
    UnityEngine.Transform::set_localScale(pUVar15,UVar27,pvVar7);
  }
  return;
}
