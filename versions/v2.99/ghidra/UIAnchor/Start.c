// UIAnchor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnchor__Start (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x19e678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::Start(UIAnchor *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  UnityEngine_Material *pUVar5;
  bool bVar6;
  bool bVar7;
  UnityEngine_GameObject *pUVar8;
  UIInput *pUVar9;
  int iVar10;
  UnityEngine_Camera *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  code *pcVar17;
  UnityEngine_Object *pUVar18;
  UnityEngine_Behaviour *__this_00;
  UnityEngine_Animation *__this_01;
  UIPanel *pUVar19;
  UIRoot *pUVar20;
  UnityEngine_Transform *pUVar21;
  UnityEngine_Rect *pUVar22;
  UIWidget *pUVar23;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  UnityEngine_Vector2 UVar24;
  UnityEngine_Vector3 UVar26;
  undefined1 extraout_var [12];
  undefined1 auVar27 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar28 [16];
  double dVar25;
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 auVar29 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_12 [12];
  undefined1 auVar32 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar33 [16];
  undefined4 extraout_s3;
  undefined1 auVar34 [16];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  undefined1 auVar35 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined4 uVar36;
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
  
  if (cRam00e72360 == '\0') {
    func_0x00b9583c(0x2b92);
    cRam00e72360 = '\x01';
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  pUVar9 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,_DAT_00e692cc);
  __this->mRoot = (UIRoot *)pUVar9;
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (((iVar10 == 2) ||
      (iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar10 == 0x1b)) ||
     (iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar10 == 2)) {
    __this->mNeedsHalfPixelOffset = true;
LAB_001ae754:
    iVar10 = UnityEngine.SystemInfo::get_graphicsShaderLevel((void *)0x0,(void *)0x0);
    __this->mNeedsHalfPixelOffset = iVar10 < 0x28;
  }
  else {
    iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    __this->mNeedsHalfPixelOffset = iVar10 == 7;
    if (iVar10 == 7) goto LAB_001ae754;
  }
  pUVar18 = (UnityEngine_Object *)__this->uiCamera;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar6 = UnityEngine.Object::op_Equality((void *)0x0,pUVar18,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar6) {
    pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (pUVar8 == (UnityEngine_GameObject *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
    if (((*(byte *)(_DAT_00e64fd4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64fd4 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    pUVar11 = NGUITools::FindCameraForLayer((void *)0x0,iVar10,(void *)0x0);
    __this->uiCamera = pUVar11;
  }
  if (cRam00e72361 == '\0') {
    func_0x00b9583c(0x2b93);
    cRam00e72361 = '\x01';
  }
  pUStack_70 = (UIPanel *)0x0;
  pUStack_74 = (UnityEngine_Material *)0x0;
  pUStack_78 = (UnityEngine_GameObject *)0x0;
  pUVar18 = (UnityEngine_Object *)__this->mAnim;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,pUVar18,(UnityEngine_Object *)0x0,(void *)0x0);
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
  pUVar19 = __this->panelContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar19 = __this->panelContainer;
    if (pUVar19 == (UIPanel *)0x0) {
      func_0x00bbf674();
    }
    iVar10 = UIPanel::get_clipping(pUVar19,(void *)0x0);
    if (iVar10 != 0) {
      pUVar19 = __this->panelContainer;
      if (pUVar19 == (UIPanel *)0x0) {
        func_0x00bbf674();
      }
      UIPanel::get_clipRange((UIPanel *)&UStack_88,pUVar19);
      pvVar4 = UStack_88.m_CachedPtr;
      pvVar3 = UStack_88.monitor;
      pUVar22 = &__this->mRect;
      func_0x00ae9128(pUVar22,(float)UStack_88.klass - (float)UStack_88.m_CachedPtr * 0.5,0);
      func_0x00ae9148(pUVar22,(float)pvVar3 - fStack_7c * 0.5,0);
      func_0x00ae92a8(pUVar22,pvVar4,0);
      goto LAB_001aec68;
    }
    pUVar20 = __this->mRoot;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar6 = false;
    bVar7 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar20,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar7) {
      pUVar20 = __this->mRoot;
      if (pUVar20 == (UIRoot *)0x0) {
        func_0x00bbf674();
      }
      iVar10 = UIRoot::get_activeHeight(pUVar20,(void *)0x0);
      fVar13 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      fVar12 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
      fVar12 = (fVar13 / fVar12) * 0.5;
    }
    else {
      fVar12 = 0.5;
    }
    iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar22 = &__this->mRect;
    fVar13 = (float)VectorSignedToFloat(-iVar10,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9308(pUVar22,fVar12 * fVar13,0);
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    fVar13 = (float)VectorSignedToFloat(-iVar10,(byte)(in_fpscr >> 0x16) & 3);
    func_0x00ae9350(pUVar22,fVar12 * fVar13,0);
    uVar16 = func_0x00ae9204(pUVar22,0);
    func_0x00ae93a4(pUVar22,uVar16 ^ 0x80000000,0);
    uVar16 = func_0x00ae920c(pUVar22,0);
    func_0x00ae93e0(pUVar22,uVar16 ^ 0x80000000,0);
  }
  else {
    pUVar23 = __this->widgetContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pUVar21 = UIWidget::get_cachedTransform(pUVar23,(void *)0x0);
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localScale(&UStack_88,pUVar21);
      pvVar4 = UStack_88.monitor;
      pvVar3 = UStack_88.klass;
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Transform::get_localPosition(&UStack_94,pUVar21);
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      auVar27._0_4_ =
           (**(code **)((int)pUVar23->klass + 0x114))
                     (auStack_9c,pUVar23,*(undefined4 *)((int)pUVar23->klass + 0x118));
      auVar27._4_12_ = extraout_var;
      UVar24 = auVar27._0_8_;
      if (((*(byte *)(_DAT_00e6449c + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e6449c + 0x60) == 0)) {
        auVar28._0_4_ = func_0x00ba83b8();
        auVar28._4_12_ = extraout_var_00;
        UVar24 = auVar28._0_8_;
      }
      UnityEngine.Vector2::op_Implicit(&UStack_a8,UVar24,(void *)0x0);
      pvVar2 = UStack_a8.monitor;
      pvVar1 = UStack_a8.klass;
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      UVar24 = UIWidget::get_pivotOffset((UIWidget *)auStack_b0,pUVar23);
      uVar36 = 0;
      UnityEngine.Vector2::op_Implicit(&fStack_bc,UVar24,(void *)0x0);
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      pcVar17 = *(code **)((int)pUVar23->klass + 0x114);
      (*pcVar17)(afStack_c8,pUVar23,*(undefined4 *)((int)pUVar23->klass + 0x118),pcVar17,uVar36);
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      (**(code **)((int)pUVar23->klass + 0x114))
                (auStack_d0,pUVar23,*(undefined4 *)((int)pUVar23->klass + 0x118));
      pUVar22 = &__this->mRect;
      func_0x00ae9128(pUVar22,(float)UStack_94.klass + fStack_bc * (float)pvVar3 * afStack_c8[0],0);
      func_0x00ae9148(pUVar22,(float)UStack_94.monitor +
                              (fStack_b8 + -1.0) * (float)pvVar4 * fStack_cc,0);
      func_0x00ae92a8(pUVar22,(float)pvVar3 * (float)pvVar1,0);
      fStack_7c = (float)pvVar4 * (float)pvVar2;
LAB_001aec68:
      bVar6 = false;
      func_0x00ae92c8(&__this->mRect,fStack_7c,0);
    }
    else {
      pUVar18 = (UnityEngine_Object *)__this->uiCamera;
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,pUVar18,(UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar6) {
        return;
      }
      pUVar11 = __this->uiCamera;
      if (pUVar11 == (UnityEngine_Camera *)0x0) {
        func_0x00bbf674();
      }
      UnityEngine.Camera::get_pixelRect((UnityEngine_Camera *)&UStack_88,pUVar11);
      bVar6 = true;
      (__this->mRect).m_XMin = (float)UStack_88.klass;
      (__this->mRect).m_YMin = (float)UStack_88.monitor;
      (__this->mRect).m_Width = (float)UStack_88.m_CachedPtr;
      (__this->mRect).m_Height = fStack_7c;
    }
  }
  pUVar22 = &__this->mRect;
  fVar12 = (float)func_0x00ae9204(pUVar22,0);
  fVar13 = (float)func_0x00ae924c(pUVar22,0);
  fVar14 = (float)func_0x00ae920c(pUVar22,0);
  fVar15 = (float)func_0x00ae9260(pUVar22,0);
  pUVar8 = (UnityEngine_GameObject *)((fVar12 + fVar13) * 0.5);
  fVar12 = (fVar14 + fVar15) * 0.5;
  func_0x00ae7d38(&pUStack_78,pUVar8,fVar12,0,0);
  switch(__this->side) {
  case 3:
  case 7:
    pUStack_78 = pUVar8;
    goto code_r0x001aef00;
  case 4:
  case 5:
  case 6:
    pUStack_78 = (UnityEngine_GameObject *)func_0x00ae924c(pUVar22,0);
    break;
  case 8:
    goto LAB_001aef54;
  default:
    pUStack_78 = (UnityEngine_GameObject *)func_0x00ae9204(pUVar22,0);
  }
code_r0x001aef00:
  uVar16 = __this->side;
  if (uVar16 < 9) {
    if ((1 << (uVar16 & 0xff) & 0x122U) == 0) {
      if ((1 << (uVar16 & 0xff) & 0x1cU) == 0) goto LAB_001aef44;
      pUStack_74 = (UnityEngine_Material *)func_0x00ae9260(pUVar22,0);
      goto LAB_001aef50;
    }
    pUStack_74 = (UnityEngine_Material *)fVar12;
  }
  else {
LAB_001aef44:
    pUStack_74 = (UnityEngine_Material *)func_0x00ae920c(pUVar22,0);
LAB_001aef50:
  }
LAB_001aef54:
  fVar12 = (float)func_0x00ae9298(pUVar22,0);
  fVar13 = (float)func_0x00ae92b8(pUVar22,0);
  pUVar8 = (UnityEngine_GameObject *)((float)pUStack_78 + fVar12 * (__this->relativeOffset).x);
  pUStack_74 = (UnityEngine_Material *)((float)pUStack_74 + fVar13 * (__this->relativeOffset).y);
  pUStack_78 = pUVar8;
  if (bVar6) {
    pUVar11 = __this->uiCamera;
    if (pUVar11 == (UnityEngine_Camera *)0x0) {
      func_0x00bbf674();
    }
    bVar6 = UnityEngine.Camera::get_orthographic(pUVar11,(void *)0x0);
    pUVar8 = pUStack_78;
    if (bVar6) {
      if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
        func_0x00ba83b8();
      }
      dVar25 = (double)func_0x00112494(SUB84((double)(float)pUVar8,0),
                                       (int)((ulonglong)(double)(float)pUVar8 >> 0x20),&UStack_88);
      if (0.0 <= (float)pUVar8) {
        if (dVar25 != 0.5) {
          pUStack_78 = (UnityEngine_GameObject *)func_0x001128d0((float)pUVar8 + 0.5);
          goto LAB_001af3f4;
        }
        fVar12 = 1.0;
LAB_001af0fc:
        dVar25 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
        uVar16 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
        pUStack_78 = (UnityEngine_GameObject *)((float)dVar25 + fVar12);
        if ((uVar16 & 1) == 0) {
          pUStack_78 = (UnityEngine_GameObject *)(float)dVar25;
        }
      }
      else {
        if (dVar25 == -0.5) {
          fVar12 = -1.0;
          goto LAB_001af0fc;
        }
        pUStack_78 = (UnityEngine_GameObject *)func_0x00112794((float)pUVar8 + -0.5);
LAB_001af3f4:
      }
      pUVar5 = pUStack_74;
      dVar25 = (double)func_0x00112494(SUB84((double)(float)pUStack_74,0),
                                       (int)((ulonglong)(double)(float)pUStack_74 >> 0x20),
                                       &UStack_88);
      if (0.0 <= (float)pUVar5) {
        if (dVar25 != 0.5) {
          pUStack_74 = (UnityEngine_Material *)func_0x001128d0((float)pUVar5 + 0.5);
          goto LAB_001af4a0;
        }
        fVar12 = 1.0;
LAB_001af464:
        dVar25 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
        uVar16 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
        pUStack_74 = (UnityEngine_Material *)((float)dVar25 + fVar12);
        if ((uVar16 & 1) == 0) {
          pUStack_74 = (UnityEngine_Material *)(float)dVar25;
        }
      }
      else {
        if (dVar25 == -0.5) {
          fVar12 = -1.0;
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
    pUVar21 = __this->mTrans;
    pUVar11 = __this->uiCamera;
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      func_0x00bbf674();
    }
    UVar26 = UnityEngine.Transform::get_position(&UStack_88,pUVar21);
    if (pUVar11 == (UnityEngine_Camera *)0x0) {
      auVar32._0_4_ = func_0x00bbf674();
      auVar32._4_12_ = extraout_var_12;
      UVar26 = auVar32._0_12_;
    }
    UVar26 = UnityEngine.Camera::WorldToScreenPoint((UnityEngine_Camera *)&UStack_94,UVar26,pUVar11)
    ;
    pUStack_70 = UStack_94.m_CachedPtr;
    pUVar11 = __this->uiCamera;
    if (pUVar11 == (UnityEngine_Camera *)0x0) {
      auVar33._0_4_ = func_0x00bbf674();
      auVar33._4_12_ = extraout_var_13;
      UVar26 = auVar33._0_12_;
    }
    UnityEngine.Camera::ScreenToWorldPoint(&UStack_a8,UVar26,pUVar11);
    pUStack_78 = UStack_a8.klass;
    pUStack_74 = UStack_a8.monitor;
    pUStack_70 = UStack_a8.m_CachedPtr;
    goto LAB_001af574;
  }
  if (((*(byte *)(_DAT_00e643b4 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643b4 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  dVar25 = (double)func_0x00112494(SUB84((double)(float)pUVar8,0),
                                   (int)((ulonglong)(double)(float)pUVar8 >> 0x20),&UStack_88);
  if (0.0 <= (float)pUVar8) {
    if (dVar25 != 0.5) {
      pUStack_78 = (UnityEngine_GameObject *)func_0x001128d0((float)pUVar8 + 0.5);
      goto LAB_001af130;
    }
    fVar12 = 1.0;
LAB_001af0c8:
    dVar25 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
    uVar16 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
    pUStack_78 = (UnityEngine_GameObject *)((float)dVar25 + fVar12);
    if ((uVar16 & 1) == 0) {
      pUStack_78 = (UnityEngine_GameObject *)(float)dVar25;
    }
  }
  else {
    if (dVar25 == -0.5) {
      fVar12 = -1.0;
      goto LAB_001af0c8;
    }
    pUStack_78 = (UnityEngine_GameObject *)func_0x00112794((float)pUVar8 + -0.5);
LAB_001af130:
  }
  pUVar5 = pUStack_74;
  dVar25 = (double)func_0x00112494(SUB84((double)(float)pUStack_74,0),
                                   (int)((ulonglong)(double)(float)pUStack_74 >> 0x20),&UStack_88);
  if (0.0 <= (float)pUVar5) {
    if (dVar25 != 0.5) {
      pUStack_74 = (UnityEngine_Material *)func_0x001128d0((float)pUVar5 + 0.5);
      auVar29._4_12_ = extraout_var_03;
      auVar29._0_4_ = extraout_s0_01;
      goto LAB_001af1d8;
    }
    fVar12 = 1.0;
LAB_001af1a4:
    dVar25 = (double)CONCAT44(UStack_88.monitor,UStack_88.klass);
    uVar16 = func_0x00112610(UStack_88.klass,UStack_88.monitor);
    auVar29._4_12_ = extraout_var_01;
    auVar29._0_4_ = extraout_s0;
    pUStack_74 = (UnityEngine_Material *)((float)dVar25 + fVar12);
    if ((uVar16 & 1) == 0) {
      pUStack_74 = (UnityEngine_Material *)(float)dVar25;
    }
  }
  else {
    if (dVar25 == -0.5) {
      fVar12 = -1.0;
      goto LAB_001af1a4;
    }
    pUStack_74 = (UnityEngine_Material *)func_0x00112794((float)pUVar5 + -0.5);
    auVar29._4_12_ = extraout_var_02;
    auVar29._0_4_ = extraout_s0_00;
LAB_001af1d8:
  }
  pUVar19 = __this->panelContainer;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    auVar29._0_4_ = func_0x00ba83b8();
    auVar29._4_12_ = extraout_var_04;
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar19,(UnityEngine_Object *)0x0,(void *)0x0
                    );
  if (bVar6) {
    pUVar19 = __this->panelContainer;
    if (pUVar19 == (UIPanel *)0x0) {
      auVar29._0_4_ = func_0x00bbf674();
      auVar29._4_12_ = extraout_var_05;
    }
    pUVar21 = UIPanel::get_cachedTransform(pUVar19,(void *)0x0);
    UVar26 = auVar29._0_12_;
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      auVar30._0_4_ = func_0x00bbf674();
      auVar30._4_12_ = extraout_var_06;
      UVar26 = auVar30._0_12_;
    }
LAB_001af37c:
    UnityEngine.Transform::TransformPoint(&UStack_88,UVar26,pUVar21);
    pUStack_78 = UStack_88.klass;
    pUStack_74 = UStack_88.monitor;
    pUStack_70 = UStack_88.m_CachedPtr;
  }
  else {
    pUVar23 = __this->widgetContainer;
    if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
      auVar29._0_4_ = func_0x00ba83b8();
      auVar29._4_12_ = extraout_var_07;
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar23,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      pUVar23 = __this->widgetContainer;
      if (pUVar23 == (UIWidget *)0x0) {
        auVar29._0_4_ = func_0x00bbf674();
        auVar29._4_12_ = extraout_var_08;
      }
      pUVar21 = UIWidget::get_cachedTransform(pUVar23,(void *)0x0);
      if (pUVar21 == (UnityEngine_Transform *)0x0) {
        auVar29._0_4_ = func_0x00bbf674();
        auVar29._4_12_ = extraout_var_09;
      }
      pUVar21 = UnityEngine.Transform::get_parent(pUVar21,(void *)0x0);
      if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
        auVar29._0_4_ = func_0x00ba83b8();
        auVar29._4_12_ = extraout_var_10;
      }
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar21,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      UVar26 = auVar29._0_12_;
      if (bVar6) {
        if (pUVar21 == (UnityEngine_Transform *)0x0) {
          auVar31._0_4_ = func_0x00bbf674();
          auVar31._4_12_ = extraout_var_11;
          UVar26 = auVar31._0_12_;
        }
        goto LAB_001af37c;
      }
    }
  }
  pUVar21 = __this->mTrans;
  if (pUVar21 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Transform::get_position(&UStack_88,pUVar21);
  pUStack_70 = UStack_88.m_CachedPtr;
LAB_001af574:
  pUVar21 = __this->mTrans;
  if (pUVar21 == (UnityEngine_Transform *)0x0) {
    func_0x00bbf674();
  }
  auVar34._0_12_ = UnityEngine.Transform::get_position(&UStack_88,pUVar21);
  auVar34._12_4_ = extraout_s3;
  uVar36 = extraout_s4;
  fVar12 = extraout_s5;
  if (((*(byte *)(_DAT_00e643a0 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e643a0 + 0x60) == 0)) {
    auVar34._0_4_ = func_0x00ba83b8();
    auVar34._4_12_ = extraout_var_14;
    uVar36 = extraout_s4_00;
    fVar12 = extraout_s5_00;
  }
  UVar26.x = auVar34._12_4_;
  UVar26.y = (float)uVar36;
  UVar26.z = fVar12;
  bVar6 = UnityEngine.Vector3::op_Inequality((void *)0x0,auVar34._0_12_,UVar26,UStack_88.klass);
  pUVar8 = pUStack_78;
  UVar26 = auVar34._0_12_;
  if (bVar6) {
    pUVar21 = __this->mTrans;
    if (pUVar21 == (UnityEngine_Transform *)0x0) {
      auVar35._0_4_ = func_0x00bbf674();
      auVar35._4_12_ = extraout_var_15;
      UVar26 = auVar35._0_12_;
    }
    UnityEngine.Transform::set_position(pUVar21,UVar26,pUVar8);
  }
  return;
}
