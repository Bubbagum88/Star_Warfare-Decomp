// UIAnchor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnchor__Update (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x19e870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::Update(UIAnchor *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Material *pUVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar13;
  code *pcVar14;
  UnityEngine_Object *pUVar15;
  UnityEngine_Behaviour *__this_00;
  UnityEngine_Animation *__this_01;
  UIPanel *pUVar16;
  UIRoot *pUVar17;
  UnityEngine_Camera *pUVar18;
  UnityEngine_Transform *pUVar19;
  UnityEngine_Rect *pUVar20;
  UIWidget *pUVar21;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar22;
  UnityEngine_Vector3 UVar24;
  undefined1 extraout_var [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar26 [16];
  double dVar23;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar31 [16];
  undefined4 extraout_s3;
  undefined1 auVar32 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  UnityEngine_GameObject *pUVar34;
  undefined4 uVar35;
  undefined1 auStack_d0 [4];
  float fStack_cc;
  float afStack_c8 [3];
  float fStack_bc;
  float fStack_b8;
  undefined1 auStack_b0 [8];
  UnityEngine_Camera UStack_a8;
  undefined1 auStack_9c [8];
  UnityEngine_Transform UStack_94;
  UnityEngine_Transform UStack_88;
  float fStack_7c;
  UnityEngine_GameObject *pUStack_78;
  UnityEngine_Material *pUStack_74;
  UIPanel *pUStack_70;
  
  if (cRam00e72361 == '\0') {
    func_0x00b9583c(0x2b93);
    cRam00e72361 = '\x01';
  }
  pUStack_70 = (UIPanel *)0x0;
  pUStack_74 = (UnityEngine_Material *)0x0;
  pUStack_78 = (UnityEngine_GameObject *)0x0;
  pUVar15 = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar6) {
    __this_00 = (UnityEngine_Behaviour *)__this->mAnim;
    if (__this_00 == (UnityEngine_Behaviour *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = UnityEngine.Behaviour::get_enabled(__this_00,(void *)0x0);
    if (bVar6) {
      __this_01 = __this->mAnim;
      if (__this_01 == (UnityEngine_Animation *)0x0) {
        func_0x00bbf674();
      }
      bVar6 = UnityEngine.Animation::get_isPlaying(__this_01,(void *)0x0);
      if (bVar6) {
        return;
      }
    }
  }
  pUVar16 = __this->panelContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar16 = __this->panelContainer;
    if (pUVar16 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    iVar8 = UIPanel::get_clipping(pUVar16,(void *)0x0);
    if (iVar8 != 0) {
      pUVar16 = __this->panelContainer;
      if (pUVar16 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_88,pUVar16);
      pvVar4 = UStack_88.m_CachedPtr;
      pvVar3 = UStack_88.monitor;
      pUVar20 = &__this->mRect;
      func_0x00ae9128(pUVar20,(float)UStack_88.klass - (float)UStack_88.m_CachedPtr * 0.5,0);
      func_0x00ae9148(pUVar20,(float)pvVar3 - fStack_7c * 0.5,0);
      func_0x00ae92a8(pUVar20,pvVar4,0);
      goto LAB_001aec68;
    }
    pUVar17 = __this->mRoot;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar6 = false;
    bVar7 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar17,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar7) {
      pUVar17 = __this->mRoot;
      if (pUVar17 == (UIRoot *)0x0) {
        func_0x00bbf674();
      }
      iVar8 = UIRoot::get_activeHeight(pUVar17,(void *)0x0);
      fVar10 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar9 = (float)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      fVar9 = (fVar10 / fVar9) * 0.5;
    }
    else {
      fVar9 = 0.5;
    }
    iVar8 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar20 = &__this->mRect;
    fVar10 = (float)VectorSignedToFloat(-iVar8,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9308(pUVar20,fVar9 * fVar10,0);
    iVar8 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar10 = (float)VectorSignedToFloat(-iVar8,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9350(pUVar20,fVar9 * fVar10,0);
    uVar13 = func_0x00ae9204(pUVar20,0);
    func_0x00ae93a4(pUVar20,uVar13 ^ 0x80000000,0);
    uVar13 = func_0x00ae920c(pUVar20,0);
    func_0x00ae93e0(pUVar20,uVar13 ^ 0x80000000,0);
  }
  else {
    pUVar21 = __this->widgetContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar19 = UIWidget::get_cachedTransform(pUVar21,(void *)0x0);
      if (pUVar19 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_88,pUVar19);
      pvVar4 = UStack_88.monitor;
      pvVar3 = UStack_88.klass;
      if (pUVar19 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_94,pUVar19);
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      auVar25._0_4_ =
           (**(code **)((int)pUVar21->klass + 0x114))
                     (auStack_9c,pUVar21,*(undefined4 *)((int)pUVar21->klass + 0x118));
      auVar25._4_12_ = extraout_var;
      UVar22 = auVar25._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar26._0_4_ = func_0x00ba83b8();
        auVar26._4_12_ = extraout_var_00;
        UVar22 = auVar26._0_8_;
      }
      UnityEngine.Vector2::op_Implicit(&UStack_a8,UVar22,(void *)0x0);
      pvVar2 = UStack_a8.monitor;
      pvVar1 = UStack_a8.klass;
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UVar22 = UIWidget::get_pivotOffset((UIWidget *)auStack_b0,pUVar21);
      uVar35 = 0;
      UnityEngine.Vector2::op_Implicit(&fStack_bc,UVar22,(void *)0x0);
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pcVar14 = *(code **)((int)pUVar21->klass + 0x114);
      (*pcVar14)(afStack_c8,pUVar21,*(undefined4 *)((int)pUVar21->klass + 0x118),pcVar14,uVar35);
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar21->klass + 0x114))
                (auStack_d0,pUVar21,*(undefined4 *)((int)pUVar21->klass + 0x118));
      pUVar20 = &__this->mRect;
      func_0x00ae9128(pUVar20,(float)UStack_94.klass + fStack_bc * (float)pvVar3 * afStack_c8[0],0);
      func_0x00ae9148(pUVar20,(float)UStack_94.monitor +
                              (fStack_b8 + -1.0) * (float)pvVar4 * fStack_cc,0);
      func_0x00ae92a8(pUVar20,(float)pvVar3 * (float)pvVar1,0);
      fStack_7c = (float)pvVar4 * (float)pvVar2;
LAB_001aec68:
      bVar6 = false;
      func_0x00ae92c8(&__this->mRect,fStack_7c,0);
    }
    else {
      pUVar15 = (UnityEngine_Object *)__this->uiCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar15,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar6) {
        return;
      }
      pUVar18 = __this->uiCamera;
      if (pUVar18 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_pixelRect((UnityEngine_Camera *)&UStack_88,pUVar18);
      bVar6 = true;
      (__this->mRect).m_XMin = (float)UStack_88.klass;
      (__this->mRect).m_YMin = (float)UStack_88.monitor;
      (__this->mRect).m_Width = (float)UStack_88.m_CachedPtr;
      (__this->mRect).m_Height = fStack_7c;
    }
  }
  pUVar20 = &__this->mRect;
  fVar9 = (float)func_0x00ae9204(pUVar20,0);
  fVar10 = (float)func_0x00ae924c(pUVar20,0);
  fVar11 = (float)func_0x00ae920c(pUVar20,0);
  fVar12 = (float)func_0x00ae9260(pUVar20,0);
  pUVar34 = (UnityEngine_GameObject *)((fVar9 + fVar10) * 0.5);
  fVar9 = (fVar11 + fVar12) * 0.5;
  func_0x00ae7d38(&pUStack_78,pUVar34,fVar9,0,0);
  switch(__this->side) {
  case 3:
  case 7:
    pUStack_78 = pUVar34;
    goto code_r0x001aef00;
  case 4:
  case 5:
  case 6:
    pUStack_78 = (UnityEngine_GameObject *)func_0x00ae924c(pUVar20,0);
    break;
  case 8:
    goto LAB_001aef54;
  default:
    pUStack_78 = (UnityEngine_GameObject *)func_0x00ae9204(pUVar20,0);
  }
code_r0x001aef00:
  uVar13 = __this->side;
  if (uVar13 < 9) {
    if ((1 << (uVar13 & 0xff) & 0x122U) == 0) {
      if ((1 << (uVar13 & 0xff) & 0x1cU) == 0) goto LAB_001aef44;
      pUStack_74 = (UnityEngine_Material *)func_0x00ae9260(pUVar20,0);
      goto LAB_001aef50;
    }
    pUStack_74 = (UnityEngine_Material *)fVar9;
  }
  else {
LAB_001aef44:
    pUStack_74 = (UnityEngine_Material *)func_0x00ae920c(pUVar20,0);
LAB_001aef50:
  }
LAB_001aef54:
  fVar9 = (float)func_0x00ae9298(pUVar20,0);
  fVar10 = (float)func_0x00ae92b8(pUVar20,0);
  pUVar34 = (UnityEngine_GameObject *)((float)pUStack_78 + fVar9 * (__this->relativeOffset).x);
  pUStack_74 = (UnityEngine_Material *)((float)pUStack_74 + fVar10 * (__this->relativeOffset).y);
  pUStack_78 = pUVar34;
  if (bVar6) {
    pUVar18 = __this->uiCamera;
    if (pUVar18 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = UnityEngine.Camera::get_orthographic(pUVar18,(void *)0x0);
    pUVar34 = pUStack_78;
    if (bVar6) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      dVar23 = (double)func_0x00112494(SUB84((double)(float)pUVar34,0),
                                       (int)((ulonglong)(double)(float)pUVar34 >> 0x20),&UStack_88);
      if (0.0 <= (float)pUVar34) {
        if (dVar23 != 0.5) {
          pUStack_78 = (UnityEngine_GameObject *)func_0x001128d0((float)pUVar34 + 0.5);
          goto LAB_001af3f4;
        }
        fVar9 = 1.0;
LAB_001af0fc:
        dVar23 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
        uVar13 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
        pUStack_78 = (UnityEngine_GameObject *)((float)dVar23 + fVar9);
        if ((uVar13 & 1) == 0) {
          pUStack_78 = (UnityEngine_GameObject *)(float)dVar23;
        }
      }
      else {
        if (dVar23 == -0.5) {
          fVar9 = -1.0;
          goto LAB_001af0fc;
        }
        pUStack_78 = (UnityEngine_GameObject *)func_0x00112794((float)pUVar34 + -0.5);
LAB_001af3f4:
      }
      pUVar5 = pUStack_74;
      dVar23 = (double)func_0x00112494(SUB84((double)(float)pUStack_74,0),
                                       (int)((ulonglong)(double)(float)pUStack_74 >> 0x20),
                                       &UStack_88);
      if (0.0 <= (float)pUVar5) {
        if (dVar23 != 0.5) {
          pUStack_74 = (UnityEngine_Material *)func_0x001128d0((float)pUVar5 + 0.5);
          goto LAB_001af4a0;
        }
        fVar9 = 1.0;
LAB_001af464:
        dVar23 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
        uVar13 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
        pUStack_74 = (UnityEngine_Material *)((float)dVar23 + fVar9);
        if ((uVar13 & 1) == 0) {
          pUStack_74 = (UnityEngine_Material *)(float)dVar23;
        }
      }
      else {
        if (dVar23 == -0.5) {
          fVar9 = -1.0;
          goto LAB_001af464;
        }
        pUStack_74 = (UnityEngine_Material *)func_0x00112794((float)pUVar5 + -0.5);
LAB_001af4a0:
      }
      if ((__this->halfPixelOffset != false) && (__this->mNeedsHalfPixelOffset != false)) {
        pUStack_78 = (UnityEngine_GameObject *)((float)pUStack_78 + -0.5);
        pUStack_74 = (UnityEngine_Material *)((float)pUStack_74 + 0.5);
      }
    }
    pUVar19 = __this->mTrans;
    pUVar18 = __this->uiCamera;
    if (pUVar19 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar24 = UnityEngine.Transform::get_position(&UStack_88,pUVar19);
    if (pUVar18 == (UnityEngine_Camera *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_12;
      UVar24 = auVar30._0_12_;
    }
    UVar24 = UnityEngine.Camera::WorldToScreenPoint((UnityEngine_Camera *)&UStack_94,UVar24,pUVar18)
    ;
    pUStack_70 = UStack_94.m_CachedPtr;
    pUVar18 = __this->uiCamera;
    if (pUVar18 == (UnityEngine_Camera *)0x0) {
      auVar31._0_4_ = func_0x00bbf674();
      auVar31._4_12_ = extraout_var_13;
      UVar24 = auVar31._0_12_;
    }
    UnityEngine.Camera::ScreenToWorldPoint(&UStack_a8,UVar24,pUVar18);
    pUStack_78 = UStack_a8.klass;
    pUStack_74 = UStack_a8.monitor;
    pUStack_70 = UStack_a8.m_CachedPtr;
    goto LAB_001af574;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  dVar23 = (double)func_0x00112494(SUB84((double)(float)pUVar34,0),
                                   (int)((ulonglong)(double)(float)pUVar34 >> 0x20),&UStack_88);
  if (0.0 <= (float)pUVar34) {
    if (dVar23 != 0.5) {
      pUStack_78 = (UnityEngine_GameObject *)func_0x001128d0((float)pUVar34 + 0.5);
      goto LAB_001af130;
    }
    fVar9 = 1.0;
LAB_001af0c8:
    dVar23 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
    uVar13 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
    pUStack_78 = (UnityEngine_GameObject *)((float)dVar23 + fVar9);
    if ((uVar13 & 1) == 0) {
      pUStack_78 = (UnityEngine_GameObject *)(float)dVar23;
    }
  }
  else {
    if (dVar23 == -0.5) {
      fVar9 = -1.0;
      goto LAB_001af0c8;
    }
    pUStack_78 = (UnityEngine_GameObject *)func_0x00112794((float)pUVar34 + -0.5);
LAB_001af130:
  }
  pUVar5 = pUStack_74;
  dVar23 = (double)func_0x00112494(SUB84((double)(float)pUStack_74,0),
                                   (int)((ulonglong)(double)(float)pUStack_74 >> 0x20),&UStack_88);
  if (0.0 <= (float)pUVar5) {
    if (dVar23 != 0.5) {
      pUStack_74 = (UnityEngine_Material *)func_0x001128d0((float)pUVar5 + 0.5);
      auVar27._4_12_ = extraout_var_03;
      auVar27._0_4_ = extraout_s0_01;
      goto LAB_001af1d8;
    }
    fVar9 = 1.0;
LAB_001af1a4:
    dVar23 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
    uVar13 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
    auVar27._4_12_ = extraout_var_01;
    auVar27._0_4_ = extraout_s0;
    pUStack_74 = (UnityEngine_Material *)((float)dVar23 + fVar9);
    if ((uVar13 & 1) == 0) {
      pUStack_74 = (UnityEngine_Material *)(float)dVar23;
    }
  }
  else {
    if (dVar23 == -0.5) {
      fVar9 = -1.0;
      goto LAB_001af1a4;
    }
    pUStack_74 = (UnityEngine_Material *)func_0x00112794((float)pUVar5 + -0.5);
    auVar27._4_12_ = extraout_var_02;
    auVar27._0_4_ = extraout_s0_00;
LAB_001af1d8:
  }
  pUVar16 = __this->panelContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar27._0_4_ = func_0x00ba83b8();
    auVar27._4_12_ = extraout_var_04;
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar16,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar16 = __this->panelContainer;
    if (pUVar16 == (UIPanel *)0x0) {
      auVar27._0_4_ = func_0x00bbf674();
      auVar27._4_12_ = extraout_var_05;
    }
    pUVar19 = UIPanel::get_cachedTransform(pUVar16,(void *)0x0);
    UVar24 = auVar27._0_12_;
    if (pUVar19 == (UnityEngine_Transform *)0x0) {
      auVar28._0_4_ = func_0x00bbf674();
      auVar28._4_12_ = extraout_var_06;
      UVar24 = auVar28._0_12_;
    }
LAB_001af37c:
    UnityEngine.Transform::TransformPoint(&UStack_88,UVar24,pUVar19);
    pUStack_78 = UStack_88.klass;
    pUStack_74 = UStack_88.monitor;
    pUStack_70 = UStack_88.m_CachedPtr;
  }
  else {
    pUVar21 = __this->widgetContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar27._0_4_ = func_0x00ba83b8();
      auVar27._4_12_ = extraout_var_07;
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      pUVar21 = __this->widgetContainer;
      if (pUVar21 == (UIWidget *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_08;
      }
      pUVar19 = UIWidget::get_cachedTransform(pUVar21,(void *)0x0);
      if (pUVar19 == (UnityEngine_Transform *)0x0) {
        auVar27._0_4_ = func_0x00bbf674();
        auVar27._4_12_ = extraout_var_09;
      }
      pUVar19 = UnityEngine.Transform::get_parent(pUVar19,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar27._0_4_ = func_0x00ba83b8();
        auVar27._4_12_ = extraout_var_10;
      }
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      UVar24 = auVar27._0_12_;
      if (bVar6) {
        if (pUVar19 == (UnityEngine_Transform *)0x0) {
          auVar29._0_4_ = func_0x00bbf674();
          auVar29._4_12_ = extraout_var_11;
          UVar24 = auVar29._0_12_;
        }
        goto LAB_001af37c;
      }
    }
  }
  pUVar19 = __this->mTrans;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pUVar19);
  pUStack_70 = UStack_88.m_CachedPtr;
LAB_001af574:
  pUVar19 = __this->mTrans;
  if (pUVar19 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar32._0_12_ = UnityEngine.Transform::get_position(&UStack_88,pUVar19);
  auVar32._12_4_ = extraout_s3;
  uVar35 = extraout_s4;
  fVar9 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar32._0_4_ = func_0x00ba83b8();
    auVar32._4_12_ = extraout_var_14;
    uVar35 = extraout_s4_00;
    fVar9 = extraout_s5_00;
  }
  UVar24.x = auVar32._12_4_;
  UVar24.y = (float)uVar35;
  UVar24.z = fVar9;
  bVar6 = UnityEngine.Vector3::op_Inequality((void *)0x0,auVar32._0_12_,UVar24,UStack_88.klass);
  pUVar34 = pUStack_78;
  UVar24 = auVar32._0_12_;
  if (bVar6) {
    pUVar19 = __this->mTrans;
    if (pUVar19 == (UnityEngine_Transform *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_15;
      UVar24 = auVar33._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar19,UVar24,pUVar34);
  }
  return;
}
