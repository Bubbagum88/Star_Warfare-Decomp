// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIScrollBar__set_alpha (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_alpha(UIScrollBar *__this,float value,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  bool bVar1;
  undefined4 uVar2;
  UISprite *pUVar3;
  UnityEngine_GameObject *pUVar4;
  UIDraggablePanel *__this_02;
  float extraout_r0;
  UIDraggablePanel *__this_03;
  UnityEngine_Component *__this_04;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0_00;
  UIScrollBar_OnScrollBarChange *pUVar5;
  uint uVar6;
  void *method_00;
  int extraout_r2;
  void *method_01;
  int extraout_r2_00;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  System_Collections_Specialized_OrderedDictionary *go;
  UnityEngine_Transform *__this_05;
  void *pvVar7;
  UIPanel *method_03;
  float extraout_s0;
  float value_00;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 UVar8;
  undefined1 in_register_00000304 [12];
  UnityEngine_Color value_01;
  undefined1 extraout_var [12];
  undefined1 auVar14 [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Vector2 max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined4 extraout_s3;
  float strength;
  undefined4 extraout_s3_00;
  UnityEngine_Vector4 UVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  float fVar15;
  undefined8 uVar16;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStackY_138;
  void *pvStackY_134;
  void *apvStackY_128 [3];
  UnityEngine_Transform UStackY_11c;
  UnityEngine_Bounds *pUStackY_10c;
  UIPanel *pUStackY_108;
  UIDraggablePanel *pUStackY_104;
  System_Collections_Specialized_OrderedDictionary *pSStackY_100;
  UnityEngine_Bounds *pUStackY_fc;
  void *pvStackY_f8;
  void *pvStackY_f4;
  void *in_stack_ffffff10;
  void *in_stack_ffffff14;
  void *pvVar17;
  void *in_stack_ffffff18;
  undefined8 uStack_dc;
  float fStack_d4;
  void *apvStack_d0 [2];
  void *pvStack_c8;
  UnityEngine_Transform UStack_c4;
  float fStack_b4;
  float fStack_b0;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [12];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  void *pvStack_88;
  UnityEngine_Bounds UStack_84;
  UnityEngine_Bounds UStack_6c;
  undefined8 uStack_54;
  float fStack_4c;
  
  value_01._4_12_ = in_register_00000304;
  value_01.r = value;
  if (cRam0141bf4c == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    value_01.g = (float)extraout_var._0_4_;
    value_01.b = (float)extraout_var._4_4_;
    value_01.a = (float)extraout_var._8_4_;
    value_01.r = extraout_s0;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bf4c = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = __this->mFG;
    if (pUVar3 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar3,value_01,(void *)(pUVar3->mColor).r);
      if (__this->mFG != (UISprite *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mFG,(void *)0x0);
        auVar14 = value_01._4_12_;
        if (__this->mFG != (UISprite *)0x0) {
          fVar15 = (__this->mFG->mColor).a;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
            auVar14 = extraout_var_00;
          }
          if (pUVar4 != (UnityEngine_GameObject *)0x0) {
            value_01.g = (float)auVar14._0_4_;
            value_01.b = (float)auVar14._4_4_;
            value_01.a = (float)auVar14._8_4_;
            value_01.r = 0.001;
            UnityEngine.GameObject::SetActive(pUVar4,0.001 < fVar15,(void *)0x0);
            goto LAB_00035afc;
          }
        }
      }
    }
  }
  else {
LAB_00035afc:
    bVar1 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (!bVar1) {
      return;
    }
    pUVar3 = __this->mBG;
    if (pUVar3 != (UISprite *)0x0) {
      UIWidget::set_color((UIWidget *)pUVar3,value_01,(void *)(pUVar3->mColor).r);
      if (__this->mBG != (UISprite *)0x0) {
        pUVar4 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mBG,(void *)0x0);
        if (__this->mBG != (UISprite *)0x0) {
          fVar15 = (__this->mBG->mColor).a;
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          if (pUVar4 != (UnityEngine_GameObject *)0x0) {
            if (pcRam01423e94 == (code *)0x0) {
              pcRam01423e94 =
                   (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)");
            }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam01423e94)(pUVar4,0.001 < fVar15);
            return;
          }
        }
      }
    }
  }
  uVar16 = func_0x00e899f0();
  pvVar7 = (void *)((ulonglong)uVar16 >> 0x20);
  __this_02 = (UIDraggablePanel *)uVar16;
  UStack_84.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_84.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_84.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  go = (System_Collections_Specialized_OrderedDictionary *)0x0;
  uStack_54._0_4_ = (void *)0x0;
  uStack_54._4_4_ = 0.0;
  UStack_6c.m_Center.x = 0.0;
  UStack_6c.m_Extents.z = 0.0;
  UStack_84.m_Center.x = 0.0;
  UStack_84.m_Extents.z = 0.0;
  fStack_4c = 0.0;
  UStack_6c.m_Extents.y = 0.0;
  UStack_84.m_Extents.y = 0.0;
  method_03 = __this_02->mPanel;
  UStack_6c.m_Center.y = UStack_84.m_Center.y;
  UStack_6c.m_Center.z = UStack_84.m_Center.z;
  UStack_6c.m_Extents.x = UStack_84.m_Extents.x;
  UIDraggablePanel::get_bounds(&UStack_6c,__this_02,(void *)(extraout_r2 + -0x83));
  __this_00.m_Extents.z = (float)in_stack_ffffff14;
  __this_00.m_Extents.y = (float)in_stack_ffffff10;
  __this_00.m_Center.y = (float)&UStack_6c;
  __this_00.m_Center.x = (float)auStack_90;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff18);
  pvVar17 = (void *)0x0;
  UnityEngine.Vector2::op_Implicit(auStack_98,UVar8,(void *)0x0);
  UIDraggablePanel::get_bounds(&UStack_84,__this_02,method_01);
  __this_01.m_Extents.z = (float)pvVar17;
  __this_01.m_Extents.y = (float)pvStack_88;
  __this_01.m_Center.y = (float)&UStack_84;
  __this_01.m_Center.x = (float)auStack_a4;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff18);
  min = UnityEngine.Vector2::op_Implicit(auStack_ac,UVar8,(void *)0x0);
  if (method_03 != (UIPanel *)0x0) {
    UVar8 = UIPanel::CalculateConstrainOffset
                      ((UIPanel *)&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,min,max,method_03
                      );
    fStack_4c = fStack_b0;
    uStack_54._0_4_ = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
    uStack_54._4_4_ = fStack_b4;
    UnityEngine.Vector3::get_magnitude(UVar8,&uStack_54);
    auVar9._4_12_ = extraout_var_01;
    auVar9._0_4_ = 0x3a83126f;
    auVar10._0_8_ = auVar9._0_8_;
    auVar10._12_4_ = extraout_r0;
    auVar10._8_4_ = extraout_r0;
    if (0.001 < extraout_r0) {
      fVar15 = extraout_r0;
      if (pvVar7 == (void *)0x0) {
        fVar15 = (float)__this_02->dragEffect;
      }
      if (pvVar7 == (void *)0x0 && fVar15 == 2.8026e-45) {
        if (__this_02->mPanel != (UIPanel *)0x0) {
          pvVar7 = (void *)0x0;
          go = (System_Collections_Specialized_OrderedDictionary *)
               UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this_02->mPanel,(void *)0x0);
          if (__this_02->mTrans != (UnityEngine_Transform *)0x0) {
            UVar8 = UnityEngine.Transform::get_localPosition(&UStack_c4,__this_02->mTrans);
            b.y = (float)extraout_s4;
            b.x = (float)extraout_s3;
            b.z = extraout_s5;
            UVar8 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar8,b,(void *)0x0);
            SpringPanel::Begin(pvStack_c8,(UnityEngine_GameObject *)go,UVar8,strength,apvStack_d0[0]
                              );
            return;
          }
        }
        goto LAB_00035ce0;
      }
      UIDraggablePanel::MoveRelative(__this_02,auVar10._0_12_,(void *)uStack_54);
      UnityEngine.Vector3::get_zero(&uStack_dc,(void *)0x0);
      (__this_02->mMomentum).z = fStack_d4;
      (__this_02->mMomentum).x = (float)(UnityEngine_Transform *)uStack_dc;
      (__this_02->mMomentum).y = (float)uStack_dc._4_4_;
      __this_02->mScroll = 0.0;
    }
    return;
  }
LAB_00035ce0:
  uVar16 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar16 >> 0x20);
  __this_03 = (UIDraggablePanel *)uVar16;
  pvStackY_f8 = (void *)((int)go >> 9);
  pvStackY_f4 = (void *)0x35ce5;
  __this_05 = __this_03->mTrans;
  UStackY_11c.m_UnityRuntimeReferenceData.cachedPtr = pvVar7;
  pUStackY_10c = &UStack_84;
  pUStackY_108 = method_03;
  pUStackY_104 = __this_02;
  pSStackY_100 = go;
  pUStackY_fc = &UStack_6c;
  if (__this_05 != (UnityEngine_Transform *)0x0) {
    UVar8 = UnityEngine.Transform::get_localPosition(&UStackY_11c,__this_05);
    b_00.y = (float)extraout_s4_00;
    b_00.x = (float)extraout_s3_00;
    b_00.z = extraout_s5_00;
    UVar8 = UnityEngine.Vector3::op_Addition(apvStackY_128,UVar8,b_00,(void *)0x0);
    UnityEngine.Transform::set_localPosition(__this_05,UVar8,apvStackY_128[0]);
    if (__this_03->mPanel != (UIPanel *)0x0) {
      UVar11 = UIPanel::get_clipRange((UIPanel *)&pvStackY_138,__this_03->mPanel);
      if (__this_03->mPanel != (UIPanel *)0x0) {
        auVar12._4_12_ = UVar11._4_12_;
        auVar12._0_4_ = pvStackY_138;
        auVar13._12_4_ = UVar11.w;
        auVar13._0_8_ = auVar12._0_8_;
        auVar13._8_4_ = pvStackY_134;
        UVar11._0_8_ = FloatVectorSub(auVar13._0_8_,CONCAT44(uVar2,uVar2),2,0x20);
        UVar11._8_8_ = FloatVectorSub(auVar13._8_8_,
                                      CONCAT44(extraout_r2_00 + -0x83,extraout_r2_00 + -0x83),2,0x20
                                     );
        UIPanel::set_clipRange(__this_03->mPanel,UVar11,(void *)UVar11._0_8_);
        UIDraggablePanel::UpdateScrollbars(__this_03,false,method_02);
        return;
      }
    }
  }
  __this_04 = (UnityEngine_Component *)func_0x00e899f0();
  if (cRam0141beb0 == '\x01') {
    pvVar7 = *(void **)PTR_DAT_0127c66c;
  }
  else {
    pvVar7 = (void *)func_0x00e8e864(0x80000074);
    *(void **)PTR_DAT_0127c66c = pvVar7;
    cRam0141beb0 = '\x01';
  }
  x = UnityEngine.Component::GetComponent<GUILayer>(__this_04,pvVar7);
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (x != (UnityEngine_GUILayer *)0x0) {
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(x,0);
    return;
  }
  sb = (UIScrollBar *)func_0x00e899f0();
  UnityEngine.Mathf::Clamp01((void *)0x0,value_00,method_00);
  if (sb->mSize == extraout_r0_00) {
    return;
  }
  sb->mSize = extraout_r0_00;
  sb->mIsDirty = true;
  pUVar5 = sb->onChange;
  if (pUVar5 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar5->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar5->prev,sb,(void *)0x0);
  }
  func_0x00e972ec(pUVar5->method);
  uVar6 = func_0x00e90ab4(pUVar5->method);
  pvVar7 = pUVar5->m_target;
  if ((pvVar7 != (void *)0x0) && (uVar6 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar5->method_ptr)(0,pvVar7,sb,pUVar5->method);
    return;
  }
  if ((pvVar7 == (void *)0x0 & uVar6) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar5->method_ptr)(pvVar7,sb,pUVar5->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar5->method_ptr)(sb,pUVar5->method);
  return;
}
