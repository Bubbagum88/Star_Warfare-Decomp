// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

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
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  undefined8 uVar16;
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



// void UIScrollBar__set_barSize (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31e08

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_barSize(UIScrollBar *__this,float value,void *method)

{
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mSize == extraout_r0) {
    return;
  }
  __this->mSize = extraout_r0;
  __this->mIsDirty = true;
  pUVar1 = __this->onChange;
  if (pUVar1 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar1->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar1->prev,__this,(void *)0x0);
  }
  func_0x00e972ec(pUVar1->method);
  uVar2 = func_0x00e90ab4(pUVar1->method);
  pvVar3 = pUVar1->m_target;
  if ((pvVar3 != (void *)0x0) && (uVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(0,pvVar3,__this,pUVar1->method);
    return;
  }
  if ((pvVar3 == (void *)0x0 & uVar2) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(pvVar3,__this,pUVar1->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar1->method_ptr)(__this,pUVar1->method);
  return;
}



// void UIScrollBar__set_scrollValue (UIScrollBar_o* __this, float value, const MethodInfo* method);
// RVA 0x31e48

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_scrollValue(UIScrollBar *__this,float value,void *method)

{
  float extraout_r0;
  UIScrollBar_OnScrollBarChange *pUVar1;
  uint uVar2;
  void *pvVar3;
  
  UnityEngine.Mathf::Clamp01((void *)0x0,value,method);
  if (__this->mScroll == extraout_r0) {
    return;
  }
  __this->mScroll = extraout_r0;
  __this->mIsDirty = true;
  pUVar1 = __this->onChange;
  if (pUVar1 == (UIScrollBar_OnScrollBarChange *)0x0) {
    return;
  }
  if ((UIScrollBar_OnScrollBarChange *)pUVar1->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
    UIScrollBar.OnScrollBarChange::Invoke
              ((UIScrollBar_OnScrollBarChange *)pUVar1->prev,__this,(void *)0x0);
  }
  func_0x00e972ec(pUVar1->method);
  uVar2 = func_0x00e90ab4(pUVar1->method);
  pvVar3 = pUVar1->m_target;
  if ((pvVar3 != (void *)0x0) && (uVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(0,pvVar3,__this,pUVar1->method);
    return;
  }
  if ((pvVar3 == (void *)0x0 & uVar2) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar1->method_ptr)(pvVar3,__this,pUVar1->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar1->method_ptr)(__this,pUVar1->method);
  return;
}



// float UIScrollBar__get_scrollValue (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x321bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_scrollValue(UIScrollBar *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



// float UIScrollBar__get_alpha (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x32574

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_alpha(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  undefined4 uVar3;
  float fVar4;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = __this->mFG;
    if (pUVar2 != (UISprite *)0x0) goto LAB_000365a6;
    func_0x00e899f0();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return 0.0;
  }
  pUVar2 = __this->mBG;
  if (pUVar2 == (UISprite *)0x0) {
    uVar3 = func_0x00e899f0();
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar4 = (float)(*pcRam014249f4)(uVar3);
    return fVar4;
  }
LAB_000365a6:
  return (pUVar2->mColor).a;
}



// void UIScrollBar___ctor (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x360b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::_ctor(UIScrollBar *__this,void *method)

{
  float fStack_14;
  float fStack_10;
  
  __this->mSize = 1.0;
  UnityEngine.Vector2::get_zero(&fStack_14,(void *)0x0);
  (__this->mScreenPos).x = fStack_14;
  (__this->mScreenPos).y = fStack_10;
  UnityEngine.MonoBehaviour::_ctor((UnityEngine_MonoBehaviour *)__this,(void *)0x0);
  return;
}



// UnityEngine_Transform_o* UIScrollBar__get_cachedTransform (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x360e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform * UIScrollBar::get_cachedTransform(UIScrollBar *__this,void *method)

{
  bool bVar1;
  UnityEngine_Transform *pUVar2;
  
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mTrans,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
    __this->mTrans = pUVar2;
    return pUVar2;
  }
  return __this->mTrans;
}



// UnityEngine_Camera_o* UIScrollBar__get_cachedCamera (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x3610c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Camera * UIScrollBar::get_cachedCamera(UIScrollBar *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *__this_00;
  int iVar3;
  void *__this_01;
  UnityEngine_Camera *pUVar4;
  void *pvVar5;
  uint uVar6;
  uint extraout_r1;
  void *extraout_r2;
  void *extraout_r2_00;
  uint uVar7;
  
  if (cRam0141bf44 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    cRam0141bf44 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->mCam,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar1) {
    return __this->mCam;
  }
  __this_00 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  if (__this_00 != (UnityEngine_GameObject *)0x0) {
    iVar3 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
    __this_01 = *(void **)PTR_DAT_0127c7d4;
    pvVar5 = extraout_r2;
    if (((*(byte *)((int)__this_01 + 0xad) & 1) != 0) && (*(int *)((int)__this_01 + 0x60) == 0)) {
      __this_01 = (void *)func_0x00e97f1c();
      pvVar5 = extraout_r2_00;
    }
    pUVar4 = NGUITools::FindCameraForLayer(__this_01,iVar3,pvVar5);
    __this->mCam = pUVar4;
    return pUVar4;
  }
  func_0x00e899f0();
  if (cRam0141c040 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009e);
    *(undefined4 *)PTR_DAT_0127c7bc = uVar2;
    cRam0141c040 = '\x01';
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pvVar5 = NGUITools::FindActive<UILabel>((void *)0x0,*(void **)PTR_DAT_0127c7bc);
  if (pvVar5 == (void *)0x0) {
LAB_0003a25e:
    iVar3 = func_0x00e899f0();
    return *(UnityEngine_Camera **)(iVar3 + 0x10);
  }
  iVar3 = *(int *)((int)pvVar5 + 0xc);
  if (0 < iVar3) {
    uVar7 = 0;
    do {
      if (*(uint *)((int)pvVar5 + 0xc) <= uVar7) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pUVar4 = *(UnityEngine_Camera **)((int)pvVar5 + uVar7 * 4 + 0x10);
      if (pUVar4 == (UnityEngine_Camera *)0x0) goto LAB_0003a25e;
      uVar6 = UnityEngine.Camera::get_cullingMask(pUVar4,(void *)0x0);
      if ((uVar6 & 1 << (extraout_r1 & 0x1f)) != 0) {
        return pUVar4;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar3);
  }
  return (UnityEngine_Camera *)0x0;
}



// UISprite_o* UIScrollBar__get_background (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x36264

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * UIScrollBar::get_background(UIScrollBar *__this,void *method)

{
  return __this->mBG;
}



// void UIScrollBar__set_background (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x36268

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_background(UIScrollBar *__this,UISprite *value,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mBG = value;
    __this->mIsDirty = true;
  }
  return;
}



// UISprite_o* UIScrollBar__get_foreground (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x3628c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UISprite * UIScrollBar::get_foreground(UIScrollBar *__this,void *method)

{
  return __this->mFG;
}



// void UIScrollBar__set_foreground (UIScrollBar_o* __this, UISprite_o* value, const MethodInfo* method);
// RVA 0x36290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_foreground(UIScrollBar *__this,UISprite *value,void *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)value,
                     (void *)0x0);
  if (bVar1) {
    __this->mFG = value;
    __this->mIsDirty = true;
  }
  return;
}



// int32_t UIScrollBar__get_direction (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x362b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int UIScrollBar::get_direction(UIScrollBar *__this,void *method)

{
  return __this->mDir;
}



// void UIScrollBar__set_direction (UIScrollBar_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x362b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_direction(UIScrollBar *__this,int value,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 value_03;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_Transform *pUVar5;
  UnityEngine_Collider *pUVar6;
  UnityEngine_GameObject *pUVar7;
  void *pvVar8;
  int iVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar10;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  float value_04;
  float fVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar12;
  undefined8 unaff_d10;
  undefined8 uVar13;
  undefined8 unaff_d11;
  undefined8 uVar14;
  undefined8 unaff_d12;
  undefined8 uVar15;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [3];
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *pvStack_20;
  void *pvStack_1c;
  
  if (cRam0141bf48 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    cRam0141bf48 = '\x01';
  }
  if (__this->mDir == value) {
    return;
  }
  __this->mDir = value;
  __this->mIsDirty = true;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  if ((__this->mBG != (UISprite *)0x0) &&
     (pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_00),
     pUVar5 != (UnityEngine_Transform *)0x0)) {
    UnityEngine.Transform::get_localScale((UnityEngine_Transform *)&pvStack_20,pUVar5);
    if (__this->mDir == 0) {
      if ((float)pvStack_1c <= (float)pvStack_20) {
        return;
      }
    }
    else {
      if (__this->mDir != 1) {
        return;
      }
      if ((float)pvStack_20 <= (float)pvStack_1c) {
        return;
      }
    }
    UVar2.y = (float)pvStack_1c;
    UVar2.x = (float)pvStack_1c;
    UVar2.z = (float)pvStack_20;
    UnityEngine.Transform::set_localScale(pUVar5,UVar2,pvStack_1c);
    ForceUpdate(__this,method_01);
    if (__this->mBG != (UISprite *)0x0) {
      pUVar6 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this->mBG,(void *)0x0)
      ;
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                         (void *)0x0);
      if (bVar3) {
        if (__this->mBG == (UISprite *)0x0) goto LAB_0003a412;
        pUVar7 = UnityEngine.Component::get_gameObject
                           ((UnityEngine_Component *)__this->mBG,(void *)0x0);
        pvVar8 = *(void **)PTR_DAT_0127c7d4;
        pvVar10 = extraout_r2;
        if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
          pvVar8 = (void *)func_0x00e97f1c();
          pvVar10 = extraout_r2_00;
        }
        NGUITools::AddWidgetCollider(pvVar8,pUVar7,pvVar10);
      }
      if (__this->mFG != (UISprite *)0x0) {
        pUVar6 = UnityEngine.Component::get_collider
                           ((UnityEngine_Component *)__this->mFG,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar6,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (!bVar3) {
          return;
        }
        if (__this->mFG != (UISprite *)0x0) {
          pUVar7 = UnityEngine.Component::get_gameObject
                             ((UnityEngine_Component *)__this->mFG,(void *)0x0);
          pvVar8 = *(void **)PTR_DAT_0127c7d4;
          pvVar10 = extraout_r2_01;
          if (((*(byte *)((int)pvVar8 + 0xad) & 1) != 0) && (*(int *)((int)pvVar8 + 0x60) == 0)) {
            pvVar8 = (void *)func_0x00e97f1c();
            pvVar10 = extraout_r2_02;
          }
          NGUITools::AddWidgetCollider(pvVar8,pUVar7,pvVar10);
          return;
        }
      }
    }
  }
LAB_0003a412:
  iVar9 = func_0x00e899f0();
  fStack_8c = 0.0;
  uStack_94 = 0;
  uStack_9c = 0;
  fStack_90 = 0.0;
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined1 *)(iVar9 + 0x2c) = 0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x10),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)(iVar9 + 0x14),(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  fVar11 = UnityEngine.Mathf::Clamp01((void *)0x0,value_04,*(void **)(iVar9 + 0x24));
  *(undefined4 *)(iVar9 + 0x24) = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar11,*(void **)(iVar9 + 0x20));
  *(undefined4 *)(iVar9 + 0x20) = extraout_r0_00;
  if (*(int *)(iVar9 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_88,0xe);
    (*(code *)*puStack_84)(&uStack_b0,uStack_88);
    if (*(int *)(iVar9 + 0x14) != 0) {
      uVar18 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b0);
      uVar17 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_ac);
      uVar4 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_88,0xe);
      (*(code *)*puStack_84)(&pvStack_c0,uStack_88);
      if (*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) {
        uVar15 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_c0);
        uVar14 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_bc);
        uVar13 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_b8);
        uVar12 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b4);
        pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar9 + 0x10),method_02);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar5);
          uVar16 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._12_4_),uVar18,2,0x20);
          uVar16 = FloatVectorSub(uVar16,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),(void *)0x0);
          if ((*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) &&
             (pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar9 + 0x10),method_03),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_d8,pUVar5);
            uVar16 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._4_4_),uVar17,2,0x20);
            uVar16 = FloatVectorSub(uVar16,CONCAT44(uVar4,uStack_a4),2,0x20);
            fVar11 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),
                                (void *)0x0);
            UVar1.y = extraout_s1;
            UVar1.x = fVar11;
            UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_90);
            uVar16 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,*(undefined4 *)(iVar9 + 0x20))
                                    ,2,0x20);
            fVar11 = (float)uVar16;
            if (*(int *)(iVar9 + 0x18) == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_90),
                                      CONCAT44(y_00,*(float *)(iVar9 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,*(float *)(iVar9 + 0x24),y_00,&uStack_98);
              if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)(iVar9 + 0x14),3,method_12);
                if (*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)(iVar9 + 0x10),3,method_13);
                  if (*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar9 + 0x10),method_07);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e4,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_e4[0]);
                      if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)(iVar9 + 0x14),method_08);
                        uVar18 = FloatVectorSub(uVar18,uVar15,2,0x20);
                        uVar17 = FloatVectorSub(CONCAT44(x_01,fStack_90),
                                                CONCAT44(extraout_s1_05,uStack_98),2,0x20);
                        uStack_ec = 0;
                        pvStack_f0 = (void *)0x0;
                        uStack_e8 = 0;
                        uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                        uVar17 = FloatVectorAdd(uVar18,uVar17,2);
                        __this_01.z = fStack_90;
                        __this_01.x = (float)(int)uVar17;
                        __this_01.y = (float)(int)((ulonglong)uVar17 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_01,x_01,y_03,z_01,&pvStack_f0);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value_00.y = (float)extraout_s1_06;
                          value_00.x = (float)extraout_s0_01;
                          value_00.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar5,value_00,pvStack_f0);
                          if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)(iVar9 + 0x14),method_09);
                            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_07,uStack_98),2);
                            uVar18 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3_00,uStack_94),2);
                            uStack_f8 = 0;
                            pvStack_fc = (void *)0x0;
                            uVar17 = FloatVectorAdd(uVar13,uVar17,2);
                            uStack_f4 = 0;
                            uVar18 = FloatVectorAdd(uVar12,uVar18,2);
                            __this_02.z = (float)uVar18;
                            __this_02.x = (float)(int)uVar17;
                            __this_02.y = (float)(int)((ulonglong)uVar17 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_02,(float)((ulonglong)uVar18 >> 0x20),y_04,z_02,
                                       &pvStack_fc);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_01.y = (float)extraout_s1_08;
                              value_01.x = (float)extraout_s0_02;
                              value_01.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar5,value_01,pvStack_fc);
                              if (0.999 <= fVar11) {
                                return;
                              }
                              if (fVar11 <= 0.001) {
                                return;
                              }
                              if (*(int *)(iVar9 + 0x14) != 0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar18 = FloatVectorMult(CONCAT44(y_00,fStack_8c),
                                       CONCAT44(extraout_s5,*(undefined4 *)(iVar9 + 0x24)),2,0x20);
              __this_00.y = extraout_s1_00;
              __this_00.x = fStack_90;
              UnityEngine.Vector2::_ctor
                        (__this_00,(float)uVar18,(float)((ulonglong)uVar18 >> 0x20),&uStack_a0);
              if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)(iVar9 + 0x14),1,method_10);
                if (*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)(iVar9 + 0x10),1,method_11);
                  if (*(UIWidget **)(iVar9 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)(iVar9 + 0x10),method_04);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_108,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_108[0]);
                      if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)(iVar9 + 0x14),method_05);
                        uVar18 = FloatVectorSub(uVar14,uVar17,2,0x20);
                        uVar17 = FloatVectorSub(CONCAT44(x_00,fStack_8c),
                                                CONCAT44(extraout_s1_01,uStack_9c),2,0x20);
                        uStack_110 = 0;
                        pvStack_114 = (void *)0x0;
                        uStack_10c = 0;
                        uVar17 = FloatVectorMult(uVar16,uVar17,2,0x20);
                        uVar17 = FloatVectorSub(uVar18,uVar17,2,0x20);
                        __this_03.z = fStack_8c;
                        __this_03.x = (float)(int)uVar17;
                        __this_03.y = (float)(int)((ulonglong)uVar17 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_03,x_00,y_01,z,&pvStack_114);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value_02.y = (float)extraout_s1_02;
                          value_02.x = (float)extraout_s0;
                          value_02.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar5,value_02,pvStack_114);
                          if (*(UIWidget **)(iVar9 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)(iVar9 + 0x14),method_06);
                            uVar17 = FloatVectorAdd(uVar15,CONCAT44(extraout_s1_03,uStack_a0),2);
                            uVar18 = FloatVectorAdd(uVar14,CONCAT44(extraout_s3,uStack_9c),2);
                            uStack_11c = 0;
                            pvStack_120 = (void *)0x0;
                            uVar17 = FloatVectorAdd(uVar13,uVar17,2);
                            uStack_118 = 0;
                            uVar18 = FloatVectorAdd(uVar12,uVar18,2);
                            __this_04.z = (float)uVar18;
                            __this_04.x = (float)(int)uVar17;
                            __this_04.y = (float)(int)((ulonglong)uVar17 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_04,(float)((ulonglong)uVar18 >> 0x20),y_02,z_00,
                                       &pvStack_120);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_03.y = (float)extraout_s1_04;
                              value_03.x = (float)extraout_s0_00;
                              value_03.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar5,value_03,pvStack_120);
                              if (0.999 <= fVar11) {
                                return;
                              }
                              if (fVar11 <= 0.001) {
                                return;
                              }
                              if (*(int *)(iVar9 + 0x14) != 0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_88,0xb);
                                (*(code *)*puStack_84)(uStack_88);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



// void UIScrollBar__ForceUpdate (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x36418

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::ForceUpdate(UIScrollBar *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar4;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  float value_03;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined4 uVar6;
  undefined8 unaff_d9;
  undefined8 uVar7;
  undefined8 unaff_d10;
  undefined8 uVar8;
  undefined8 unaff_d11;
  undefined8 uVar9;
  undefined8 unaff_d12;
  undefined8 uVar10;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [3];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  fStack_6c = 0.0;
  uStack_74 = 0;
  uStack_7c = 0;
  fStack_70 = 0.0;
  uStack_78 = 0;
  uStack_80 = 0;
  __this->mIsDirty = false;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  fVar5 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,(void *)__this->mSize);
  __this->mSize = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar5,(void *)__this->mScroll);
  __this->mScroll = extraout_r0_00;
  if (__this->mBG != (UISprite *)0x0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (__this->mFG != (UISprite *)0x0) {
      uVar13 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar12 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&pvStack_a0,uStack_68);
      if (__this->mBG != (UISprite *)0x0) {
        uVar10 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_a0);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar8 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar7 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_00);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar4);
          uVar11 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._12_4_),uVar13,2,0x20);
          uVar11 = FloatVectorSub(uVar11,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),(void *)0x0);
          if ((__this->mBG != (UISprite *)0x0) &&
             (pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_01),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_b8,pUVar4);
            uVar11 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._4_4_),uVar12,2,0x20);
            uVar11 = FloatVectorSub(uVar11,CONCAT44(uVar6,uStack_84),2,0x20);
            fVar5 = UnityEngine.Mathf::Max
                              ((void *)0x0,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),
                               (void *)0x0);
            UVar1.y = extraout_s1;
            UVar1.x = fVar5;
            UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_70);
            uVar11 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar6,__this->mScroll),2,0x20);
            fVar5 = (float)uVar11;
            if (__this->mDir == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_70),
                                      CONCAT44(y_00,__this->mSize),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,__this->mSize,y_00,&uStack_78);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,3,method_10);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,3,method_11);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_c4,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar4,UVar2,apvStack_c4[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_06);
                        uVar13 = FloatVectorSub(uVar13,uVar10,2,0x20);
                        uVar12 = FloatVectorSub(CONCAT44(x_01,fStack_70),
                                                CONCAT44(extraout_s1_05,uStack_78),2,0x20);
                        uStack_cc = 0;
                        pvStack_d0 = (void *)0x0;
                        uStack_c8 = 0;
                        uVar12 = FloatVectorMult(uVar11,uVar12,2,0x20);
                        uVar12 = FloatVectorAdd(uVar13,uVar12,2);
                        UVar2.z = fStack_70;
                        UVar2.x = (float)(int)uVar12;
                        UVar2.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStack_d0);
                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar4,value,pvStack_d0);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar4 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_07);
                            uVar12 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_07,uStack_78),2);
                            uVar13 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3_00,uStack_74),2);
                            uStack_d8 = 0;
                            pvStack_dc = (void *)0x0;
                            uVar12 = FloatVectorAdd(uVar8,uVar12,2);
                            uStack_d4 = 0;
                            uVar13 = FloatVectorAdd(uVar7,uVar13,2);
                            __this_01.z = (float)uVar13;
                            __this_01.x = (float)(int)uVar12;
                            __this_01.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_01,(float)((ulonglong)uVar13 >> 0x20),y_04,z_02,
                                       &pvStack_dc);
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar4,value_00,pvStack_dc);
                              if (0.999 <= fVar5) {
                                return;
                              }
                              if (fVar5 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar13 = FloatVectorMult(CONCAT44(y_00,fStack_6c),CONCAT44(extraout_s5,__this->mSize),
                                       2,0x20);
              __this_00.y = extraout_s1_00;
              __this_00.x = fStack_70;
              UnityEngine.Vector2::_ctor
                        (__this_00,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),&uStack_80);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,1,method_08);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,1,method_09);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e8,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar4,UVar2,apvStack_e8[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_03);
                        uVar13 = FloatVectorSub(uVar9,uVar12,2,0x20);
                        uVar12 = FloatVectorSub(CONCAT44(x_00,fStack_6c),
                                                CONCAT44(extraout_s1_01,uStack_7c),2,0x20);
                        uStack_f0 = 0;
                        pvStack_f4 = (void *)0x0;
                        uStack_ec = 0;
                        uVar12 = FloatVectorMult(uVar11,uVar12,2,0x20);
                        uVar12 = FloatVectorSub(uVar13,uVar12,2,0x20);
                        __this_02.z = fStack_6c;
                        __this_02.x = (float)(int)uVar12;
                        __this_02.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_02,x_00,y_01,z,&pvStack_f4);
                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar4,value_01,pvStack_f4);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar4 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_04);
                            uVar12 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_03,uStack_80),2);
                            uVar13 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3,uStack_7c),2);
                            uStack_fc = 0;
                            pvStack_100 = (void *)0x0;
                            uVar12 = FloatVectorAdd(uVar8,uVar12,2);
                            uStack_f8 = 0;
                            uVar13 = FloatVectorAdd(uVar7,uVar13,2);
                            __this_03.z = (float)uVar13;
                            __this_03.x = (float)(int)uVar12;
                            __this_03.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_03,(float)((ulonglong)uVar13 >> 0x20),y_02,z_00,
                                       &pvStack_100);
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar4,value_02,pvStack_100);
                              if (0.999 <= fVar5) {
                                return;
                              }
                              if (fVar5 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_68,0xb);
                                (*(code *)*puStack_64)(uStack_68);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



// bool UIScrollBar__get_inverted (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x367e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIScrollBar::get_inverted(UIScrollBar *__this,void *method)

{
  return __this->mInverted;
}



// void UIScrollBar__set_inverted (UIScrollBar_o* __this, bool value, const MethodInfo* method);
// RVA 0x367ec

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::set_inverted(UIScrollBar *__this,bool value,void *method)

{
  if (__this->mInverted != value) {
    __this->mInverted = value;
    __this->mIsDirty = true;
  }
  return;
}



// float UIScrollBar__get_barSize (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x367fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIScrollBar::get_barSize(UIScrollBar *__this,void *method)

{
  float in_s0;
  
  return in_s0;
}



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



// void UIScrollBar__Reposition (UIScrollBar_o* __this, UnityEngine_Vector2_o screenPos, const MethodInfo* method);
// RVA 0x36d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Reposition(UIScrollBar *__this,UnityEngine_Vector2 screenPos,void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_01;
  UIScrollBar *__this_02;
  int iVar5;
  UIScrollBar_OnDragFinished *pUVar6;
  void *pvVar7;
  void *method_01;
  int extraout_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_03;
  float extraout_s3_01;
  UnityEngine_Plane __this_04;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  UnityEngine_Vector3 in_q1;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  float fVar13;
  float *pfVar14;
  void *apvStack_c4 [2];
  UnityEngine_Transform UStack_bc;
  UnityEngine_Ray UStack_a4;
  void *apvStack_8c [3];
  UnityEngine_Transform UStack_80;
  undefined1 auStack_68 [12];
  UnityEngine_Transform UStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  fStack_4c = 0.0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = fStack_48;
  uStack_28 = fStack_44;
  uStack_24 = fStack_40;
  method_00 = get_cachedTransform(__this,method);
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_rotation(&UStack_5c,method_00);
    rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_68,(void *)0x0);
    rotation.w = extraout_s3;
    UnityEngine.Quaternion::op_Multiply
              (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,rotation,in_q1,(void *)0x0);
    __this_03.m_Normal = UnityEngine.Transform::get_position(&UStack_80,method_00);
    __this_03.m_Distance = extraout_s3_00;
    UVar9.y = (float)extraout_s8;
    UVar9.x = (float)extraout_s7;
    UVar9.z = extraout_s9;
    UnityEngine.Plane::_ctor(__this_03,in_q1,UVar9,&uStack_30);
    __this_01 = get_cachedCamera(__this,method_01);
    __this_04.m_Normal =
         UnityEngine.Vector2::op_Implicit(apvStack_8c,__this_03.m_Normal._0_8_,(void *)0x0);
    __this_04.m_Distance = extraout_s3_01;
    if (__this_01 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_a4,__this_01,__this_04.m_Normal,apvStack_8c[0]);
      fStack_4c = UStack_a4.m_Origin.x;
      fStack_48 = UStack_a4.m_Origin.y;
      fStack_44 = UStack_a4.m_Origin.z;
      fStack_40 = UStack_a4.m_Direction.x;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = (float *)UStack_a4.m_Direction.z;
      uVar2 = uStack_3c;
      ray.m_Direction.x = UStack_a4.m_Origin.z;
      ray.m_Origin.z = UStack_a4.m_Origin.y;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = UStack_a4.m_Direction.z;
      pfVar14 = uStack_3c._4_4_;
      ray.m_Direction.z = (float)uStack_3c;
      ray.m_Direction.y = UStack_a4.m_Direction.x;
      ray.m_Origin.y = UStack_a4.m_Origin.x;
      ray.m_Origin.x = (float)&uStack_30;
      fVar13 = (float)uStack_3c;
      uStack_3c = uVar2;
      bVar3 = UnityEngine.Plane::Raycast(__this_04,ray,pfVar14,&uStack_34);
      if (bVar3) {
        __this_00.m_Direction.z = fVar13;
        __this_00.m_Direction.y = UStack_a4.m_Direction.x;
        __this_00.m_Origin.y = (float)&fStack_4c;
        __this_00.m_Origin.x = (float)&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.z = (float)uStack_34;
        __this_00.m_Direction.x = 0.0;
        UVar9 = UnityEngine.Ray::GetPoint(__this_00,__this_04.m_Normal.x,pfVar14);
        UVar9 = UnityEngine.Transform::InverseTransformPoint(&UStack_bc,UVar9,method_00);
        UVar8 = UnityEngine.Vector2::op_Implicit(apvStack_c4,UVar9,(void *)0x0);
        CenterOnPos(__this,UVar8,apvStack_c4[0]);
      }
      return;
    }
  }
  __this_02 = (UIScrollBar *)func_0x00e899f0();
  auVar10._4_12_ = extraout_var;
  auVar10._0_4_ = extraout_s0;
  UVar8 = auVar10._0_8_;
  if (cRam0141bf50 == '\x01') {
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar5 = func_0x00e8e7f8(0x38);
    auVar11._4_12_ = extraout_var_00;
    auVar11._0_4_ = extraout_s0_00;
    UVar8 = auVar11._0_8_;
    *(int *)PTR_DAT_0127c7fc = iVar5;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar5 + 0xad) & 1) != 0) && (*(int *)(iVar5 + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00e97f1c();
    auVar12._4_12_ = extraout_var_01;
    UVar8 = auVar12._0_8_;
    iVar5 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this_02->mCam = *(UnityEngine_Camera **)(*(int *)(iVar5 + 0x50) + 0x40);
  Reposition(__this_02,UVar8,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (extraout_r2 != 0) {
    return;
  }
  pUVar6 = __this_02->onDragFinished;
  if (pUVar6 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar6->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar6->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar6->method);
  iVar5 = func_0x00e90ab4(pUVar6->method);
  pvVar7 = pUVar6->m_target;
  if (pvVar7 == (void *)0x0) {
    iVar4 = func_0x00e90ac4(pUVar6->method);
    pvVar7 = pUVar6->m_target;
    if (iVar4 == 0 || iVar5 != 0) goto LAB_0003a074;
  }
  else if (iVar5 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar6->method_ptr)(pvVar7,pUVar6->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar6->method_ptr)(0,pvVar7,pUVar6->method);
  return;
}



// void UIScrollBar__OnPressBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  UIScrollBar_OnDragFinished *pUVar4;
  void *pvVar5;
  float extraout_s0;
  UnityEngine_Vector2 in_d0;
  float extraout_s1;
  float extraout_s1_00;
  
  if (cRam0141bf50 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar3 = func_0x00e8e7f8(0x38);
    in_d0.y = extraout_s1;
    in_d0.x = extraout_s0;
    *(int *)PTR_DAT_0127c7fc = iVar3;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    in_d0.x = (float)func_0x00e97f1c();
    in_d0.y = extraout_s1_00;
    iVar3 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar3 + 0x50) + 0x40);
  Reposition(__this,in_d0,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (isPressed) {
    return;
  }
  pUVar4 = __this->onDragFinished;
  if (pUVar4 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar4->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar4->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar4->method);
  iVar3 = func_0x00e90ab4(pUVar4->method);
  pvVar5 = pUVar4->m_target;
  if (pvVar5 == (void *)0x0) {
    iVar2 = func_0x00e90ac4(pUVar4->method);
    pvVar5 = pUVar4->m_target;
    if (iVar2 == 0 || iVar3 != 0) goto LAB_0003a074;
  }
  else if (iVar3 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar4->method_ptr)(pvVar5,pUVar4->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar4->method_ptr)(0,pvVar5,pUVar4->method);
  return;
}



// void UIScrollBar__OnDragBackground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x36f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragBackground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  UnityEngine_Ray ray;
  UnityEngine_Ray __this_00;
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Transform *method_00;
  UnityEngine_Camera *__this_01;
  UIScrollBar *__this_02;
  UIScrollBar_OnDragFinished *pUVar5;
  int iVar6;
  void *pvVar7;
  void *method_01;
  int extraout_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  UnityEngine_Vector2 UVar8;
  UnityEngine_Vector3 UVar9;
  float extraout_s3;
  UnityEngine_Quaternion rotation;
  float extraout_s3_00;
  UnityEngine_Plane __this_03;
  float extraout_s3_01;
  UnityEngine_Plane __this_04;
  undefined1 extraout_var [12];
  undefined1 auVar10 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar11 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar12 [16];
  float extraout_s4;
  float extraout_s4_00;
  UnityEngine_Vector3 in_q1;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined4 extraout_s7;
  undefined4 extraout_s8;
  float extraout_s9;
  float fVar13;
  float *pfVar14;
  void *apvStack_c4 [2];
  UnityEngine_Transform UStack_bc;
  UnityEngine_Ray UStack_a4;
  void *apvStack_8c [3];
  UnityEngine_Transform UStack_80;
  undefined1 auStack_68 [12];
  UnityEngine_Transform UStack_5c;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141bf54 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    in_q1.y = (float)(int)extraout_var_02;
    in_q1.z = (float)(int)((ulonglong)extraout_var_02 >> 0x20);
    in_q1.x = extraout_s4;
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf54 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    in_q1.y = (float)(int)extraout_var_03;
    in_q1.z = (float)(int)((ulonglong)extraout_var_03 >> 0x20);
    in_q1.x = extraout_s4_00;
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  fStack_48 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30 = 0;
  fStack_4c = 0.0;
  uStack_34 = 0;
  uStack_3c = 0;
  uStack_2c = fStack_48;
  uStack_28 = fStack_44;
  uStack_24 = fStack_40;
  method_00 = get_cachedTransform(__this,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (method_00 != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_rotation(&UStack_5c,method_00);
    rotation._0_12_ = UnityEngine.Vector3::get_back(auStack_68,(void *)0x0);
    rotation.w = extraout_s3;
    UnityEngine.Quaternion::op_Multiply
              (&UStack_80.m_UnityRuntimeReferenceData.cachedPtr,rotation,in_q1,(void *)0x0);
    __this_03.m_Normal = UnityEngine.Transform::get_position(&UStack_80,method_00);
    __this_03.m_Distance = extraout_s3_00;
    UVar9.y = (float)extraout_s8;
    UVar9.x = (float)extraout_s7;
    UVar9.z = extraout_s9;
    UnityEngine.Plane::_ctor(__this_03,in_q1,UVar9,&uStack_30);
    __this_01 = get_cachedCamera(__this,method_01);
    __this_04.m_Normal =
         UnityEngine.Vector2::op_Implicit(apvStack_8c,__this_03.m_Normal._0_8_,(void *)0x0);
    __this_04.m_Distance = extraout_s3_01;
    if (__this_01 != (UnityEngine_Camera *)0x0) {
      UnityEngine.Camera::ScreenPointToRay(&UStack_a4,__this_01,__this_04.m_Normal,apvStack_8c[0]);
      fStack_4c = UStack_a4.m_Origin.x;
      fStack_48 = UStack_a4.m_Origin.y;
      fStack_44 = UStack_a4.m_Origin.z;
      fStack_40 = UStack_a4.m_Direction.x;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = (float *)UStack_a4.m_Direction.z;
      uVar2 = uStack_3c;
      ray.m_Direction.x = UStack_a4.m_Origin.z;
      ray.m_Origin.z = UStack_a4.m_Origin.y;
      uStack_3c._0_4_ = UStack_a4.m_Direction.y;
      uStack_3c._4_4_ = UStack_a4.m_Direction.z;
      pfVar14 = uStack_3c._4_4_;
      ray.m_Direction.z = (float)uStack_3c;
      ray.m_Direction.y = UStack_a4.m_Direction.x;
      ray.m_Origin.y = UStack_a4.m_Origin.x;
      ray.m_Origin.x = (float)&uStack_30;
      fVar13 = (float)uStack_3c;
      uStack_3c = uVar2;
      bVar3 = UnityEngine.Plane::Raycast(__this_04,ray,pfVar14,&uStack_34);
      if (bVar3) {
        __this_00.m_Direction.z = fVar13;
        __this_00.m_Direction.y = UStack_a4.m_Direction.x;
        __this_00.m_Origin.y = (float)&fStack_4c;
        __this_00.m_Origin.x = (float)&UStack_bc.m_UnityRuntimeReferenceData.cachedPtr;
        __this_00.m_Origin.z = (float)uStack_34;
        __this_00.m_Direction.x = 0.0;
        UVar9 = UnityEngine.Ray::GetPoint(__this_00,__this_04.m_Normal.x,pfVar14);
        UVar9 = UnityEngine.Transform::InverseTransformPoint(&UStack_bc,UVar9,method_00);
        UVar8 = UnityEngine.Vector2::op_Implicit(apvStack_c4,UVar9,(void *)0x0);
        CenterOnPos(__this,UVar8,apvStack_c4[0]);
      }
      return;
    }
  }
  __this_02 = (UIScrollBar *)func_0x00e899f0();
  auVar10._4_12_ = extraout_var;
  auVar10._0_4_ = extraout_s0;
  UVar8 = auVar10._0_8_;
  if (cRam0141bf50 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    auVar11._4_12_ = extraout_var_00;
    auVar11._0_4_ = extraout_s0_00;
    UVar8 = auVar11._0_8_;
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf50 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    auVar12._0_4_ = func_0x00e97f1c();
    auVar12._4_12_ = extraout_var_01;
    UVar8 = auVar12._0_8_;
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  puVar1 = PTR_DAT_0127c7fc;
  __this_02->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  Reposition(__this_02,UVar8,*(void **)(*(int *)(*(int *)puVar1 + 0x50) + 8));
  if (extraout_r2 != 0) {
    return;
  }
  pUVar5 = __this_02->onDragFinished;
  if (pUVar5 == (UIScrollBar_OnDragFinished *)0x0) {
    return;
  }
  if ((UIScrollBar_OnDragFinished *)pUVar5->prev != (UIScrollBar_OnDragFinished *)0x0) {
    UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar5->prev,(void *)0x0);
  }
  func_0x00e972ec(pUVar5->method);
  iVar6 = func_0x00e90ab4(pUVar5->method);
  pvVar7 = pUVar5->m_target;
  if (pvVar7 == (void *)0x0) {
    iVar4 = func_0x00e90ac4(pUVar5->method);
    pvVar7 = pUVar5->m_target;
    if (iVar4 == 0 || iVar6 != 0) goto LAB_0003a074;
  }
  else if (iVar6 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar5->method_ptr)(pvVar7,pUVar5->method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pUVar5->method_ptr)(0,pvVar7,pUVar5->method);
  return;
}



// void UIScrollBar__OnPressForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, bool isPressed, const MethodInfo* method);
// RVA 0x36ff8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnPressForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,bool isPressed,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector2 __this_02;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_05;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 uVar6;
  int iVar7;
  UnityEngine_Transform *pUVar8;
  UIScrollBar_OnDragFinished *pUVar9;
  UIScrollBar *__this_06;
  UnityEngine_Collider *pUVar10;
  UnityEngine_GameObject *pUVar11;
  UIEventListener *pUVar12;
  System_Delegate *pSVar13;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *pvVar14;
  void *extraout_r1;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  undefined4 *extraout_r2;
  void *method_14;
  uint extraout_r3;
  UIEventListener_BoolDelegate *pUVar15;
  UIEventListener_VectorDelegate *pUVar16;
  UnityEngine_Camera *method_15;
  undefined4 *puVar17;
  float value_03;
  float fVar18;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float fVar19;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float fVar20;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float fVar21;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined8 unaff_d9;
  undefined8 uVar23;
  undefined8 unaff_d10;
  undefined8 uVar24;
  undefined8 unaff_d11;
  undefined8 uVar25;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  void *pvStackY_190;
  undefined4 uStackY_18c;
  undefined4 uStackY_188;
  void *pvStackY_184;
  undefined4 uStackY_180;
  undefined4 uStackY_17c;
  void *apvStackY_178 [3];
  void *pvStackY_16c;
  undefined4 uStackY_168;
  undefined4 uStackY_164;
  void *pvStackY_160;
  undefined4 uStackY_15c;
  undefined4 uStackY_158;
  void *apvStackY_154 [3];
  undefined1 auStackY_148 [24];
  void *pvStackY_130;
  undefined4 uStackY_12c;
  undefined4 uStackY_128;
  undefined4 uStackY_124;
  undefined4 uStackY_120;
  undefined4 uStackY_11c;
  undefined4 uStackY_118;
  undefined4 uStackY_114;
  undefined4 uStackY_110;
  undefined4 uStackY_10c;
  undefined4 uStackY_108;
  undefined4 uStackY_104;
  float fStackY_100;
  float fStackY_fc;
  undefined4 uStackY_f8;
  undefined4 *puStackY_f4;
  void *apvStackY_8c [2];
  UIScrollBar *pUStackY_84;
  float *pfStackY_80;
  void **ppvStackY_7c;
  undefined4 uStackY_78;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  void *in_stack_ffffff94;
  float fStack_68;
  UnityEngine_Camera UStack_64;
  UnityEngine_Bounds UStack_4c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  undefined8 uStack_24;
  
  if (cRam0141bf58 == '\0') {
    uVar6 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar6;
    cRam0141bf58 = '\x01';
  }
  puVar3 = PTR_DAT_0127c7fc;
  fStack_30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_28 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_34 = 0.0;
  uStack_24._0_4_ = 0.0;
  uStack_24._4_4_ = 0.0;
  if (!isPressed) {
    pUVar9 = __this->onDragFinished;
    if (pUVar9 == (UIScrollBar_OnDragFinished *)0x0) {
      return;
    }
    if ((UIScrollBar_OnDragFinished *)pUVar9->prev != (UIScrollBar_OnDragFinished *)0x0) {
      UIScrollBar.OnDragFinished::Invoke((UIScrollBar_OnDragFinished *)pUVar9->prev,(void *)0x0);
    }
    func_0x00e972ec(pUVar9->method);
    iVar7 = func_0x00e90ab4(pUVar9->method);
    pvVar14 = pUVar9->m_target;
    if (pvVar14 == (void *)0x0) {
      iVar5 = func_0x00e90ac4(pUVar9->method);
      pvVar14 = pUVar9->m_target;
      if (iVar5 == 0 || iVar7 != 0) goto LAB_0003a074;
    }
    else if (iVar7 != 0) {
LAB_0003a074:
                    /* WARNING: Could not recover jumptable at 0x0003a080. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pUVar9->method_ptr)(pvVar14,pUVar9->method);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0003a08c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pUVar9->method_ptr)(0,pvVar14,pUVar9->method);
    return;
  }
  iVar7 = *(int *)PTR_DAT_0127c7fc;
  pvVar14 = (void *)(uint)*(byte *)(iVar7 + 0xad);
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) &&
     (pvVar14 = *(void **)(iVar7 + 0x60), pvVar14 == (void *)0x0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)puVar3;
    pvVar14 = extraout_r1;
  }
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  if (__this->mFG != (UISprite *)0x0) {
    pUVar8 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,pvVar14);
    NGUIMath::CalculateAbsoluteWidgetBounds(&UStack_4c,pUVar8,pUVar8,method_14);
    fStack_34 = UStack_4c.m_Center.x;
    fStack_30 = UStack_4c.m_Center.y;
    fStack_2c = UStack_4c.m_Center.z;
    fStack_28 = UStack_4c.m_Extents.x;
    uStack_24._0_4_ = UStack_4c.m_Extents.y;
    uStack_24._4_4_ = UStack_4c.m_Extents.z;
    method_15 = __this->mCam;
    __this_00.m_Extents.z = (float)in_stack_ffffff90;
    __this_00.m_Extents.y = (float)in_stack_ffffff8c;
    __this_00.m_Center.y = (float)&fStack_34;
    __this_00.m_Center.x = (float)&UStack_64.m_UnityRuntimeReferenceData.cachedPtr;
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar2 = UnityEngine.Bounds::get_center(__this_00,in_stack_ffffff94);
    if (method_15 != (UnityEngine_Camera *)0x0) {
      UVar2 = UnityEngine.Camera::WorldToScreenPoint(&UStack_64,UVar2,method_15);
      UnityEngine.Vector2::op_Implicit(apvStackY_8c + 8,UVar2,(void *)0x0);
      (__this->mScreenPos).x = (float)in_stack_ffffff94;
      (__this->mScreenPos).y = fStack_68;
      return;
    }
  }
  __this_06 = (UIScrollBar *)func_0x00e899f0();
  uStackY_78 = 0x3b0f5;
  pUStackY_84 = __this;
  pfStackY_80 = &fStack_34;
  ppvStackY_7c = apvStackY_8c + 0x21;
  if (cRam0141bf5c == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    fVar18 = extraout_s0_03;
    fVar19 = extraout_s1_09;
    fVar20 = extraout_s2_03;
    fVar21 = extraout_s3_01;
  }
  else {
    iVar7 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar7;
    cRam0141bf5c = '\x01';
    fVar18 = extraout_s0_04;
    fVar19 = extraout_s1_10;
    fVar20 = extraout_s2_04;
    fVar21 = extraout_s3_02;
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar7 = *(int *)PTR_DAT_0127c7fc;
    fVar18 = extraout_s0_05;
    fVar19 = extraout_s1_11;
    fVar20 = extraout_s2_05;
    fVar21 = extraout_s3_03;
  }
  puVar3 = PTR_DAT_0127c7fc;
  __this_06->mCam = *(UnityEngine_Camera **)(*(int *)(iVar7 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) != 0) {
    UVar1.y = fVar19;
    UVar1.x = fVar18;
    b.y = fVar21;
    b.x = fVar20;
    UVar1 = UnityEngine.Vector2::op_Addition(apvStackY_8c,UVar1,b,(void *)0x0);
    Reposition(__this_06,UVar1,apvStackY_8c[0]);
    return;
  }
  pvVar14 = (void *)func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    uVar6 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar6;
    uVar6 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar6;
    uVar6 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar6;
    uVar6 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar6;
    cRam0141bf60 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar14 + 0x10) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar10 = UnityEngine.Component::get_collider
                        (*(UnityEngine_Component **)((int)pvVar14 + 0x10),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar14 + 0x10) == (UnityEngine_Component *)0x0)
      goto LAB_0003b3ec;
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar14 + 0x10),(void *)0x0);
      pUVar12 = UIEventListener::Get(pUVar11,pUVar11,method_12);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar12 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar15 = pUVar12->onPress;
      puVar17 = *(undefined4 **)PTR_DAT_0127c848;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar13,(void *)0x0)
      ;
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onPress = pUVar15;
      puVar3 = PTR_DAT_0127c89c;
      pUVar16 = pUVar12->onDrag;
      puVar17 = *(undefined4 **)PTR_DAT_0127c840;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar13,(void *)0x0)
      ;
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onDrag = pUVar16;
    }
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar14 + 0x14) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar10 = UnityEngine.Component::get_collider
                        (*(UnityEngine_Component **)((int)pvVar14 + 0x14),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar10,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar14 + 0x14) == (UnityEngine_Component *)0x0) {
LAB_0003b3ec:
        uVar27 = func_0x00e899f0();
        iVar7 = (int)uVar27;
        *(undefined4 *)(iVar7 + 8) = *extraout_r2;
        *(int *)(iVar7 + 0x10) = (int)((ulonglong)uVar27 >> 0x20);
        *(undefined4 **)(iVar7 + 0x14) = extraout_r2;
        return;
      }
      pUVar11 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar14 + 0x14),(void *)0x0);
      pUVar12 = UIEventListener::Get(pUVar11,pUVar11,method_13);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar12 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar15 = pUVar12->onPress;
      puVar17 = *(undefined4 **)PTR_DAT_0127c84c;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar15,pSVar13,(void *)0x0)
      ;
      pUVar15 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onPress = pUVar15;
      puVar3 = PTR_DAT_0127c89c;
      pUVar16 = pUVar12->onDrag;
      puVar17 = *(undefined4 **)PTR_DAT_0127c844;
      pSVar13 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar13->method_ptr = (void *)*puVar17;
      pSVar13->m_target = pvVar14;
      pSVar13->method = puVar17;
      pSVar13 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar16,pSVar13,(void *)0x0)
      ;
      pUVar16 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar13,*(undefined4 *)puVar3);
      pUVar12->onDrag = pUVar16;
    }
  }
  fStackY_fc = 0.0;
  uStackY_104 = 0;
  uStackY_10c = 0;
  fStackY_100 = 0.0;
  uStackY_108 = 0;
  uStackY_110 = 0;
  *(undefined1 *)((int)pvVar14 + 0x2c) = 0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar14 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar18 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,*(void **)((int)pvVar14 + 0x24));
  *(undefined4 *)((int)pvVar14 + 0x24) = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar18,*(void **)((int)pvVar14 + 0x20));
  *(undefined4 *)((int)pvVar14 + 0x20) = extraout_r0_00;
  if (*(int *)((int)pvVar14 + 0x10) != 0) {
    func_0x00e97d5c(&uStackY_f8,0xe);
    (*(code *)*puStackY_f4)(&uStackY_120,uStackY_f8);
    if (*(int *)((int)pvVar14 + 0x14) != 0) {
      uVar28 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStackY_120);
      uVar27 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStackY_11c);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStackY_f8,0xe);
      (*(code *)*puStackY_f4)(&pvStackY_130,uStackY_f8);
      if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
        uVar25 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStackY_130);
        uVar24 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStackY_12c);
        uVar23 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStackY_128);
        uVar22 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStackY_124);
        pUVar8 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar14 + 0x10),method_00);
        if (pUVar8 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStackY_148 + 0xc),pUVar8);
          uVar26 = FloatVectorSub(CONCAT44(UVar2.y,auStackY_148._12_4_),uVar28,2,0x20);
          uVar26 = FloatVectorSub(uVar26,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStackY_118),2
                                  ,0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),(void *)0x0);
          if ((*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) &&
             (pUVar8 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar14 + 0x10),method_01),
             pUVar8 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStackY_148,pUVar8);
            uVar26 = FloatVectorSub(CONCAT44(UVar2.y,auStackY_148._4_4_),uVar27,2,0x20);
            uVar26 = FloatVectorSub(uVar26,CONCAT44(uVar6,uStackY_114),2,0x20);
            fVar18 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar26,(float)((ulonglong)uVar26 >> 0x20),
                                (void *)0x0);
            __this_01.y = extraout_s1;
            __this_01.x = fVar18;
            UnityEngine.Vector2::_ctor(__this_01,x,y,&fStackY_100);
            uVar26 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar6,*(undefined4 *)((int)pvVar14 + 0x20)),2,0x20);
            fVar18 = (float)uVar26;
            if (*(int *)((int)pvVar14 + 0x18) == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStackY_100),
                                      CONCAT44(y_00,*(float *)((int)pvVar14 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,*(float *)((int)pvVar14 + 0x24),y_00,&uStackY_108);
              if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x14),3,method_10);
                if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x10),3,method_11);
                  if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                    pUVar8 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar14 + 0x10),method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStackY_154,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar8,UVar2,apvStackY_154[0]);
                      if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                        pUVar8 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar14 + 0x14),method_06);
                        uVar28 = FloatVectorSub(uVar28,uVar25,2,0x20);
                        uVar27 = FloatVectorSub(CONCAT44(x_01,fStackY_100),
                                                CONCAT44(extraout_s1_05,uStackY_108),2,0x20);
                        uStackY_15c = 0;
                        pvStackY_160 = (void *)0x0;
                        uStackY_158 = 0;
                        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
                        uVar27 = FloatVectorAdd(uVar28,uVar27,2);
                        UVar2.z = fStackY_100;
                        UVar2.x = (float)(int)uVar27;
                        UVar2.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStackY_160);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar8,value,pvStackY_160);
                          if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                            pUVar8 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar14 + 0x14),method_07);
                            uVar27 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_07,uStackY_108),2);
                            uVar28 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3_00,uStackY_104),2);
                            uStackY_168 = 0;
                            pvStackY_16c = (void *)0x0;
                            uVar27 = FloatVectorAdd(uVar23,uVar27,2);
                            uStackY_164 = 0;
                            uVar28 = FloatVectorAdd(uVar22,uVar28,2);
                            __this_03.z = (float)uVar28;
                            __this_03.x = (float)(int)uVar27;
                            __this_03.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_03,(float)((ulonglong)uVar28 >> 0x20),y_04,z_02,
                                       &pvStackY_16c);
                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar8,value_00,pvStackY_16c);
                              if (0.999 <= fVar18) {
                                return;
                              }
                              if (fVar18 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar14 + 0x14) != 0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar28 = FloatVectorMult(CONCAT44(y_00,fStackY_fc),
                                       CONCAT44(extraout_s5,*(undefined4 *)((int)pvVar14 + 0x24)),2,
                                       0x20);
              __this_02.y = extraout_s1_00;
              __this_02.x = fStackY_100;
              UnityEngine.Vector2::_ctor
                        (__this_02,(float)uVar28,(float)((ulonglong)uVar28 >> 0x20),&uStackY_110);
              if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x14),1,method_08);
                if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar14 + 0x10),1,method_09);
                  if (*(UIWidget **)((int)pvVar14 + 0x10) != (UIWidget *)0x0) {
                    pUVar8 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar14 + 0x10),method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStackY_178,(void *)0x0);
                    if (pUVar8 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar8,UVar2,apvStackY_178[0]);
                      if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                        pUVar8 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar14 + 0x14),method_03);
                        uVar28 = FloatVectorSub(uVar24,uVar27,2,0x20);
                        uVar27 = FloatVectorSub(CONCAT44(x_00,fStackY_fc),
                                                CONCAT44(extraout_s1_01,uStackY_10c),2,0x20);
                        uStackY_180 = 0;
                        pvStackY_184 = (void *)0x0;
                        uStackY_17c = 0;
                        uVar27 = FloatVectorMult(uVar26,uVar27,2,0x20);
                        uVar27 = FloatVectorSub(uVar28,uVar27,2,0x20);
                        __this_04.z = fStackY_fc;
                        __this_04.x = (float)(int)uVar27;
                        __this_04.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_04,x_00,y_01,z,&pvStackY_184);
                        if (pUVar8 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar8,value_01,pvStackY_184);
                          if (*(UIWidget **)((int)pvVar14 + 0x14) != (UIWidget *)0x0) {
                            pUVar8 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar14 + 0x14),method_04);
                            uVar27 = FloatVectorAdd(uVar25,CONCAT44(extraout_s1_03,uStackY_110),2);
                            uVar28 = FloatVectorAdd(uVar24,CONCAT44(extraout_s3,uStackY_10c),2);
                            uStackY_18c = 0;
                            pvStackY_190 = (void *)0x0;
                            uVar27 = FloatVectorAdd(uVar23,uVar27,2);
                            uStackY_188 = 0;
                            uVar28 = FloatVectorAdd(uVar22,uVar28,2);
                            __this_05.z = (float)uVar28;
                            __this_05.x = (float)(int)uVar27;
                            __this_05.y = (float)(int)((ulonglong)uVar27 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_05,(float)((ulonglong)uVar28 >> 0x20),y_02,z_00,
                                       &pvStackY_190);
                            if (pUVar8 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar8,value_02,pvStackY_190);
                              if (0.999 <= fVar18) {
                                return;
                              }
                              if (fVar18 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar14 + 0x14) != 0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStackY_f8,0xb);
                                (*(code *)*puStackY_f4)(uStackY_f8);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



// void UIScrollBar__OnDragForeground (UIScrollBar_o* __this, UnityEngine_GameObject_o* go, UnityEngine_Vector2_o delta, const MethodInfo* method);
// RVA 0x370f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::OnDragForeground
               (UIScrollBar *__this,UnityEngine_GameObject *go,UnityEngine_Vector2 delta,
               void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_04;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UnityEngine_Transform *pUVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  UnityEngine_Collider *pUVar9;
  UnityEngine_GameObject *pUVar10;
  UIEventListener *pUVar11;
  System_Delegate *pSVar12;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  undefined4 *extraout_r2;
  UIEventListener_BoolDelegate *pUVar13;
  UIEventListener_VectorDelegate *pUVar14;
  undefined4 *puVar15;
  float value_03;
  float fVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float fVar17;
  float extraout_s1_09;
  float extraout_s1_10;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float in_s2;
  float extraout_s2_03;
  float extraout_s2_04;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float in_s3;
  float extraout_s3_01;
  float extraout_s3_02;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 unaff_d9;
  undefined8 uVar19;
  undefined8 unaff_d10;
  undefined8 uVar20;
  undefined8 unaff_d11;
  undefined8 uVar21;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *pvStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  void *apvStack_108 [3];
  void *pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  void *pvStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  void *apvStack_e4 [3];
  undefined1 auStack_d8 [24];
  void *pvStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_84;
  void *apvStack_18 [2];
  
  fVar16 = delta.x;
  fVar17 = delta.y;
  if (cRam0141bf5c == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127c7fc;
  }
  else {
    iVar6 = func_0x00e8e7f8(0x38);
    *(int *)PTR_DAT_0127c7fc = iVar6;
    cRam0141bf5c = '\x01';
    fVar16 = extraout_s0_03;
    fVar17 = extraout_s1_09;
    in_s2 = extraout_s2_03;
    in_s3 = extraout_s3_01;
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar6 = *(int *)PTR_DAT_0127c7fc;
    fVar16 = extraout_s0_04;
    fVar17 = extraout_s1_10;
    in_s2 = extraout_s2_04;
    in_s3 = extraout_s3_02;
  }
  puVar3 = PTR_DAT_0127c7fc;
  __this->mCam = *(UnityEngine_Camera **)(*(int *)(iVar6 + 0x50) + 0x40);
  if (*(int *)(*(int *)(*(int *)puVar3 + 0x50) + 0x48) != 0) {
    UVar1.y = fVar17;
    UVar1.x = fVar16;
    b.y = in_s3;
    b.x = in_s2;
    UVar1 = UnityEngine.Vector2::op_Addition(apvStack_18,UVar1,b,(void *)0x0);
    Reposition(__this,UVar1,apvStack_18[0]);
    return;
  }
  pvVar7 = (void *)func_0x00e899f0();
  if (cRam0141bf60 == '\0') {
    uVar8 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar8;
    uVar8 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar8;
    uVar8 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar8;
    uVar8 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar8;
    uVar8 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar8;
    uVar8 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar8;
    cRam0141bf60 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar7 + 0x10) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar9 = UnityEngine.Component::get_collider
                       (*(UnityEngine_Component **)((int)pvVar7 + 0x10),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar7 + 0x10) == (UnityEngine_Component *)0x0)
      goto LAB_0003b3ec;
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar7 + 0x10),(void *)0x0);
      pUVar11 = UIEventListener::Get(pUVar10,pUVar10,method_12);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar11 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar13 = pUVar11->onPress;
      puVar15 = *(undefined4 **)PTR_DAT_0127c848;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar12,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onPress = pUVar13;
      puVar3 = PTR_DAT_0127c89c;
      pUVar14 = pUVar11->onDrag;
      puVar15 = *(undefined4 **)PTR_DAT_0127c840;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar12,(void *)0x0)
      ;
      pUVar14 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onDrag = pUVar14;
    }
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar4) {
    if (*(UnityEngine_Component **)((int)pvVar7 + 0x14) == (UnityEngine_Component *)0x0)
    goto LAB_0003b3ec;
    pUVar9 = UnityEngine.Component::get_collider
                       (*(UnityEngine_Component **)((int)pvVar7 + 0x14),(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar9,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (*(UnityEngine_Component **)((int)pvVar7 + 0x14) == (UnityEngine_Component *)0x0) {
LAB_0003b3ec:
        uVar23 = func_0x00e899f0();
        iVar6 = (int)uVar23;
        *(undefined4 *)(iVar6 + 8) = *extraout_r2;
        *(int *)(iVar6 + 0x10) = (int)((ulonglong)uVar23 >> 0x20);
        *(undefined4 **)(iVar6 + 0x14) = extraout_r2;
        return;
      }
      pUVar10 = UnityEngine.Component::get_gameObject
                          (*(UnityEngine_Component **)((int)pvVar7 + 0x14),(void *)0x0);
      pUVar11 = UIEventListener::Get(pUVar10,pUVar10,method_13);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar11 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar13 = pUVar11->onPress;
      puVar15 = *(undefined4 **)PTR_DAT_0127c84c;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar12,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onPress = pUVar13;
      puVar3 = PTR_DAT_0127c89c;
      pUVar14 = pUVar11->onDrag;
      puVar15 = *(undefined4 **)PTR_DAT_0127c844;
      pSVar12 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar12->method_ptr = (void *)*puVar15;
      pSVar12->m_target = pvVar7;
      pSVar12->method = puVar15;
      pSVar12 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar12,(void *)0x0)
      ;
      pUVar14 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar12,*(undefined4 *)puVar3);
      pUVar11->onDrag = pUVar14;
    }
  }
  fStack_8c = 0.0;
  uStack_94 = 0;
  uStack_9c = 0;
  fStack_90 = 0.0;
  uStack_98 = 0;
  uStack_a0 = 0;
  *(undefined1 *)((int)pvVar7 + 0x2c) = 0;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x10),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,*(UnityEngine_Object **)((int)pvVar7 + 0x14),
                     (UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar16 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,*(void **)((int)pvVar7 + 0x24));
  *(undefined4 *)((int)pvVar7 + 0x24) = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar16,*(void **)((int)pvVar7 + 0x20));
  *(undefined4 *)((int)pvVar7 + 0x20) = extraout_r0_00;
  if (*(int *)((int)pvVar7 + 0x10) != 0) {
    func_0x00e97d5c(&uStack_88,0xe);
    (*(code *)*puStack_84)(&uStack_b0,uStack_88);
    if (*(int *)((int)pvVar7 + 0x14) != 0) {
      uVar24 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b0);
      uVar23 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_ac);
      uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_88,0xe);
      (*(code *)*puStack_84)(&pvStack_c0,uStack_88);
      if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
        uVar21 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_c0);
        uVar20 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_bc);
        uVar19 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_b8);
        uVar18 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_b4);
        pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar7 + 0x10),method_00);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_d8 + 0xc),pUVar5);
          uVar22 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._12_4_),uVar24,2,0x20);
          uVar22 = FloatVectorSub(uVar22,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_a8),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),(void *)0x0);
          if ((*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) &&
             (pUVar5 = UIWidget::get_cachedTransform(*(UIWidget **)((int)pvVar7 + 0x10),method_01),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_d8,pUVar5);
            uVar22 = FloatVectorSub(CONCAT44(UVar2.y,auStack_d8._4_4_),uVar23,2,0x20);
            uVar22 = FloatVectorSub(uVar22,CONCAT44(uVar8,uStack_a4),2,0x20);
            fVar16 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),
                                (void *)0x0);
            __this_00.y = extraout_s1;
            __this_00.x = fVar16;
            UnityEngine.Vector2::_ctor(__this_00,x,y,&fStack_90);
            uVar22 = FloatVectorSub(0x3f8000003f800000,
                                    CONCAT44(uVar8,*(undefined4 *)((int)pvVar7 + 0x20)),2,0x20);
            fVar16 = (float)uVar22;
            if (*(int *)((int)pvVar7 + 0x18) == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_90),
                                      CONCAT44(y_00,*(float *)((int)pvVar7 + 0x24)),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,*(float *)((int)pvVar7 + 0x24),y_00,&uStack_98);
              if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x14),3,method_10);
                if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x10),3,method_11);
                  if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar7 + 0x10),method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e4,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_e4[0]);
                      if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar7 + 0x14),method_06);
                        uVar24 = FloatVectorSub(uVar24,uVar21,2,0x20);
                        uVar23 = FloatVectorSub(CONCAT44(x_01,fStack_90),
                                                CONCAT44(extraout_s1_05,uStack_98),2,0x20);
                        uStack_ec = 0;
                        pvStack_f0 = (void *)0x0;
                        uStack_e8 = 0;
                        uVar23 = FloatVectorMult(uVar22,uVar23,2,0x20);
                        uVar23 = FloatVectorAdd(uVar24,uVar23,2);
                        UVar2.z = fStack_90;
                        UVar2.x = (float)(int)uVar23;
                        UVar2.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStack_f0);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar5,value,pvStack_f0);
                          if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar7 + 0x14),method_07);
                            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_s1_07,uStack_98),2);
                            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_s3_00,uStack_94),2);
                            uStack_f8 = 0;
                            pvStack_fc = (void *)0x0;
                            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
                            uStack_f4 = 0;
                            uVar24 = FloatVectorAdd(uVar18,uVar24,2);
                            __this_02.z = (float)uVar24;
                            __this_02.x = (float)(int)uVar23;
                            __this_02.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_02,(float)((ulonglong)uVar24 >> 0x20),y_04,z_02,
                                       &pvStack_fc);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar5,value_00,pvStack_fc);
                              if (0.999 <= fVar16) {
                                return;
                              }
                              if (fVar16 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar7 + 0x14) != 0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar24 = FloatVectorMult(CONCAT44(y_00,fStack_8c),
                                       CONCAT44(extraout_s5,*(undefined4 *)((int)pvVar7 + 0x24)),2,
                                       0x20);
              __this_01.y = extraout_s1_00;
              __this_01.x = fStack_90;
              UnityEngine.Vector2::_ctor
                        (__this_01,(float)uVar24,(float)((ulonglong)uVar24 >> 0x20),&uStack_a0);
              if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x14),1,method_08);
                if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                  UIWidget::set_pivot(*(UIWidget **)((int)pvVar7 + 0x10),1,method_09);
                  if (*(UIWidget **)((int)pvVar7 + 0x10) != (UIWidget *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform
                                       (*(UIWidget **)((int)pvVar7 + 0x10),method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_108,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_108[0]);
                      if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform
                                           (*(UIWidget **)((int)pvVar7 + 0x14),method_03);
                        uVar24 = FloatVectorSub(uVar20,uVar23,2,0x20);
                        uVar23 = FloatVectorSub(CONCAT44(x_00,fStack_8c),
                                                CONCAT44(extraout_s1_01,uStack_9c),2,0x20);
                        uStack_110 = 0;
                        pvStack_114 = (void *)0x0;
                        uStack_10c = 0;
                        uVar23 = FloatVectorMult(uVar22,uVar23,2,0x20);
                        uVar23 = FloatVectorSub(uVar24,uVar23,2,0x20);
                        __this_03.z = fStack_8c;
                        __this_03.x = (float)(int)uVar23;
                        __this_03.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_03,x_00,y_01,z,&pvStack_114);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar5,value_01,pvStack_114);
                          if (*(UIWidget **)((int)pvVar7 + 0x14) != (UIWidget *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               (*(UIWidget **)((int)pvVar7 + 0x14),method_04);
                            uVar23 = FloatVectorAdd(uVar21,CONCAT44(extraout_s1_03,uStack_a0),2);
                            uVar24 = FloatVectorAdd(uVar20,CONCAT44(extraout_s3,uStack_9c),2);
                            uStack_11c = 0;
                            pvStack_120 = (void *)0x0;
                            uVar23 = FloatVectorAdd(uVar19,uVar23,2);
                            uStack_118 = 0;
                            uVar24 = FloatVectorAdd(uVar18,uVar24,2);
                            __this_04.z = (float)uVar24;
                            __this_04.x = (float)(int)uVar23;
                            __this_04.y = (float)(int)((ulonglong)uVar23 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_04,(float)((ulonglong)uVar24 >> 0x20),y_02,z_00,
                                       &pvStack_120);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar5,value_02,pvStack_120);
                              if (0.999 <= fVar16) {
                                return;
                              }
                              if (fVar16 <= 0.001) {
                                return;
                              }
                              if (*(int *)((int)pvVar7 + 0x14) != 0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_88,0xb);
                                (*(code *)*puStack_84)(uStack_88);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



// void UIScrollBar__Start (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x37198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Start(UIScrollBar *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  undefined *puVar3;
  bool bVar4;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar5;
  undefined4 uVar6;
  UnityEngine_Collider *pUVar7;
  UnityEngine_GameObject *pUVar8;
  UIEventListener *pUVar9;
  System_Delegate *pSVar10;
  int iVar11;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  void *method_12;
  void *method_13;
  undefined4 *extraout_r2;
  UIEventListener_BoolDelegate *pUVar12;
  UIEventListener_VectorDelegate *pUVar13;
  undefined4 *puVar14;
  float value_03;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined8 unaff_d9;
  undefined8 uVar17;
  undefined8 unaff_d10;
  undefined8 uVar18;
  undefined8 unaff_d11;
  undefined8 uVar19;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [3];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (cRam0141bf60 == '\0') {
    uVar6 = func_0x00e8e7f8(0x5b);
    *(undefined4 *)PTR_DAT_0127c620 = uVar6;
    uVar6 = func_0x00e8e7f8(0x5d);
    *(undefined4 *)PTR_DAT_0127c89c = uVar6;
    uVar6 = func_0x00e8e864(0x89);
    *(undefined4 *)PTR_DAT_0127c848 = uVar6;
    uVar6 = func_0x00e8e864(0x8a);
    *(undefined4 *)PTR_DAT_0127c840 = uVar6;
    uVar6 = func_0x00e8e864(0x8b);
    *(undefined4 *)PTR_DAT_0127c84c = uVar6;
    uVar6 = func_0x00e8e864(0x8c);
    *(undefined4 *)PTR_DAT_0127c844 = uVar6;
    cRam0141bf60 = '\x01';
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this->mBG == (UISprite *)0x0) goto LAB_0003b3ec;
    pUVar7 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this->mBG,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this->mBG == (UISprite *)0x0) goto LAB_0003b3ec;
      pUVar8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mBG,(void *)0x0);
      pUVar9 = UIEventListener::Get(pUVar8,pUVar8,method_12);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar9 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar12 = pUVar9->onPress;
      puVar14 = *(undefined4 **)PTR_DAT_0127c848;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar10->method_ptr = (void *)*puVar14;
      pSVar10->m_target = __this;
      pSVar10->method = puVar14;
      pSVar10 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar12,pSVar10,(void *)0x0)
      ;
      pUVar12 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar10,*(undefined4 *)puVar3);
      pUVar9->onPress = pUVar12;
      puVar3 = PTR_DAT_0127c89c;
      pUVar13 = pUVar9->onDrag;
      puVar14 = *(undefined4 **)PTR_DAT_0127c840;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar10->method_ptr = (void *)*puVar14;
      pSVar10->m_target = __this;
      pSVar10->method = puVar14;
      pSVar10 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar10,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar10,*(undefined4 *)puVar3);
      pUVar9->onDrag = pUVar13;
    }
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar4) {
    if (__this->mFG == (UISprite *)0x0) goto LAB_0003b3ec;
    pUVar7 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this->mFG,(void *)0x0);
    bVar4 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar7,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar4) {
      if (__this->mFG == (UISprite *)0x0) {
LAB_0003b3ec:
        uVar21 = func_0x00e899f0();
        iVar11 = (int)uVar21;
        *(undefined4 *)(iVar11 + 8) = *extraout_r2;
        *(int *)(iVar11 + 0x10) = (int)((ulonglong)uVar21 >> 0x20);
        *(undefined4 **)(iVar11 + 0x14) = extraout_r2;
        return;
      }
      pUVar8 = UnityEngine.Component::get_gameObject
                         ((UnityEngine_Component *)__this->mFG,(void *)0x0);
      pUVar9 = UIEventListener::Get(pUVar8,pUVar8,method_13);
      puVar3 = PTR_DAT_0127c620;
      if (pUVar9 == (UIEventListener *)0x0) goto LAB_0003b3ec;
      pUVar12 = pUVar9->onPress;
      puVar14 = *(undefined4 **)PTR_DAT_0127c84c;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c620);
      pSVar10->method_ptr = (void *)*puVar14;
      pSVar10->m_target = __this;
      pSVar10->method = puVar14;
      pSVar10 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar12,pSVar10,(void *)0x0)
      ;
      pUVar12 = (UIEventListener_BoolDelegate *)func_0x00031b08(pSVar10,*(undefined4 *)puVar3);
      pUVar9->onPress = pUVar12;
      puVar3 = PTR_DAT_0127c89c;
      pUVar13 = pUVar9->onDrag;
      puVar14 = *(undefined4 **)PTR_DAT_0127c844;
      pSVar10 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c89c);
      pSVar10->method_ptr = (void *)*puVar14;
      pSVar10->m_target = __this;
      pSVar10->method = puVar14;
      pSVar10 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar13,pSVar10,(void *)0x0)
      ;
      pUVar13 = (UIEventListener_VectorDelegate *)func_0x00031b08(pSVar10,*(undefined4 *)puVar3);
      pUVar9->onDrag = pUVar13;
    }
  }
  fStack_6c = 0.0;
  uStack_74 = 0;
  uStack_7c = 0;
  fStack_70 = 0.0;
  uStack_78 = 0;
  uStack_80 = 0;
  __this->mIsDirty = false;
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  bVar4 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar4) {
    return;
  }
  fVar15 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,(void *)__this->mSize);
  __this->mSize = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar15,(void *)__this->mScroll);
  __this->mScroll = extraout_r0_00;
  if (__this->mBG != (UISprite *)0x0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (__this->mFG != (UISprite *)0x0) {
      uVar22 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar21 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&pvStack_a0,uStack_68);
      if (__this->mBG != (UISprite *)0x0) {
        uVar19 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_a0);
        uVar18 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar17 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar16 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_00);
        if (pUVar5 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar5);
          uVar20 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._12_4_),uVar22,2,0x20);
          uVar20 = FloatVectorSub(uVar20,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),(void *)0x0);
          if ((__this->mBG != (UISprite *)0x0) &&
             (pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_01),
             pUVar5 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_b8,pUVar5);
            uVar20 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._4_4_),uVar21,2,0x20);
            uVar20 = FloatVectorSub(uVar20,CONCAT44(uVar6,uStack_84),2,0x20);
            fVar15 = UnityEngine.Mathf::Max
                               ((void *)0x0,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),
                                (void *)0x0);
            UVar1.y = extraout_s1;
            UVar1.x = fVar15;
            UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_70);
            uVar20 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar6,__this->mScroll),2,0x20);
            fVar15 = (float)uVar20;
            if (__this->mDir == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_70),
                                      CONCAT44(y_00,__this->mSize),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,__this->mSize,y_00,&uStack_78);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,3,method_10);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,3,method_11);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_c4,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_c4[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_06);
                        uVar22 = FloatVectorSub(uVar22,uVar19,2,0x20);
                        uVar21 = FloatVectorSub(CONCAT44(x_01,fStack_70),
                                                CONCAT44(extraout_s1_05,uStack_78),2,0x20);
                        uStack_cc = 0;
                        pvStack_d0 = (void *)0x0;
                        uStack_c8 = 0;
                        uVar21 = FloatVectorMult(uVar20,uVar21,2,0x20);
                        uVar21 = FloatVectorAdd(uVar22,uVar21,2);
                        UVar2.z = fStack_70;
                        UVar2.x = (float)(int)uVar21;
                        UVar2.y = (float)(int)((ulonglong)uVar21 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStack_d0);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar5,value,pvStack_d0);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_07);
                            uVar21 = FloatVectorAdd(uVar19,CONCAT44(extraout_s1_07,uStack_78),2);
                            uVar22 = FloatVectorAdd(uVar18,CONCAT44(extraout_s3_00,uStack_74),2);
                            uStack_d8 = 0;
                            pvStack_dc = (void *)0x0;
                            uVar21 = FloatVectorAdd(uVar17,uVar21,2);
                            uStack_d4 = 0;
                            uVar22 = FloatVectorAdd(uVar16,uVar22,2);
                            __this_01.z = (float)uVar22;
                            __this_01.x = (float)(int)uVar21;
                            __this_01.y = (float)(int)((ulonglong)uVar21 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_01,(float)((ulonglong)uVar22 >> 0x20),y_04,z_02,
                                       &pvStack_dc);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar5,value_00,pvStack_dc);
                              if (0.999 <= fVar15) {
                                return;
                              }
                              if (fVar15 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar22 = FloatVectorMult(CONCAT44(y_00,fStack_6c),CONCAT44(extraout_s5,__this->mSize),
                                       2,0x20);
              __this_00.y = extraout_s1_00;
              __this_00.x = fStack_70;
              UnityEngine.Vector2::_ctor
                        (__this_00,(float)uVar22,(float)((ulonglong)uVar22 >> 0x20),&uStack_80);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,1,method_08);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,1,method_09);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e8,(void *)0x0);
                    if (pUVar5 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar5,UVar2,apvStack_e8[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar5 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_03);
                        uVar22 = FloatVectorSub(uVar18,uVar21,2,0x20);
                        uVar21 = FloatVectorSub(CONCAT44(x_00,fStack_6c),
                                                CONCAT44(extraout_s1_01,uStack_7c),2,0x20);
                        uStack_f0 = 0;
                        pvStack_f4 = (void *)0x0;
                        uStack_ec = 0;
                        uVar21 = FloatVectorMult(uVar20,uVar21,2,0x20);
                        uVar21 = FloatVectorSub(uVar22,uVar21,2,0x20);
                        __this_02.z = fStack_6c;
                        __this_02.x = (float)(int)uVar21;
                        __this_02.y = (float)(int)((ulonglong)uVar21 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_02,x_00,y_01,z,&pvStack_f4);
                        if (pUVar5 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar5,value_01,pvStack_f4);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar5 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_04);
                            uVar21 = FloatVectorAdd(uVar19,CONCAT44(extraout_s1_03,uStack_80),2);
                            uVar22 = FloatVectorAdd(uVar18,CONCAT44(extraout_s3,uStack_7c),2);
                            uStack_fc = 0;
                            pvStack_100 = (void *)0x0;
                            uVar21 = FloatVectorAdd(uVar17,uVar21,2);
                            uStack_f8 = 0;
                            uVar22 = FloatVectorAdd(uVar16,uVar22,2);
                            __this_03.z = (float)uVar22;
                            __this_03.x = (float)(int)uVar21;
                            __this_03.y = (float)(int)((ulonglong)uVar21 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_03,(float)((ulonglong)uVar22 >> 0x20),y_02,z_00,
                                       &pvStack_100);
                            if (pUVar5 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar5,value_02,pvStack_100);
                              if (0.999 <= fVar15) {
                                return;
                              }
                              if (fVar15 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_68,0xb);
                                (*(code *)*puStack_64)(uStack_68);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



// void UIScrollBar__Update (UIScrollBar_o* __this, const MethodInfo* method);
// RVA 0x37400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIScrollBar::Update(UIScrollBar *__this,void *method)

{
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector3 value;
  UnityEngine_Vector3 __this_01;
  UnityEngine_Vector3 value_00;
  UnityEngine_Vector3 __this_02;
  UnityEngine_Vector3 value_01;
  UnityEngine_Vector3 __this_03;
  UnityEngine_Vector3 value_02;
  UnityEngine_Vector2 UVar1;
  UnityEngine_Vector3 UVar2;
  bool bVar3;
  float extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *pUVar4;
  void *method_00;
  void *method_01;
  void *method_02;
  void *method_03;
  void *method_04;
  void *method_05;
  void *method_06;
  void *method_07;
  void *method_08;
  void *method_09;
  void *method_10;
  void *method_11;
  float value_03;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float x;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float y;
  float y_00;
  float x_00;
  undefined4 extraout_s3;
  float x_01;
  undefined4 extraout_s3_00;
  float y_01;
  float y_02;
  float y_03;
  float y_04;
  undefined4 extraout_s5;
  float z;
  float z_00;
  float z_01;
  float z_02;
  undefined4 uVar6;
  undefined8 unaff_d8;
  undefined8 uVar7;
  undefined8 unaff_d9;
  undefined8 uVar8;
  undefined8 unaff_d10;
  undefined8 uVar9;
  undefined8 unaff_d11;
  undefined8 uVar10;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  void *pvStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  void *apvStack_e8 [3];
  void *pvStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  void *apvStack_c4 [3];
  undefined1 auStack_b8 [24];
  void *pvStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (__this->mIsDirty == false) {
    return;
  }
  fStack_6c = 0.0;
  uStack_74 = 0;
  uStack_7c = 0;
  fStack_70 = 0.0;
  uStack_78 = 0;
  uStack_80 = 0;
  __this->mIsDirty = false;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mBG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mFG,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar3) {
    return;
  }
  fVar5 = UnityEngine.Mathf::Clamp01((void *)0x0,value_03,(void *)__this->mSize);
  __this->mSize = extraout_r0;
  UnityEngine.Mathf::Clamp01((void *)0x0,fVar5,(void *)__this->mScroll);
  __this->mScroll = extraout_r0_00;
  if (__this->mBG != (UISprite *)0x0) {
    func_0x00e97d5c(&uStack_68,0xe);
    (*(code *)*puStack_64)(&uStack_90,uStack_68);
    if (__this->mFG != (UISprite *)0x0) {
      uVar13 = CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_90);
      uVar12 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uStack_8c);
      uVar6 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      func_0x00e97d5c(&uStack_68,0xe);
      (*(code *)*puStack_64)(&pvStack_a0,uStack_68);
      if (__this->mBG != (UISprite *)0x0) {
        uVar10 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),pvStack_a0);
        uVar9 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uStack_9c);
        uVar8 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uStack_98);
        uVar7 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uStack_94);
        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_00);
        if (pUVar4 != (UnityEngine_Transform *)0x0) {
          UVar2 = UnityEngine.Transform::get_localScale
                            ((UnityEngine_Transform *)(auStack_b8 + 0xc),pUVar4);
          uVar11 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._12_4_),uVar13,2,0x20);
          uVar11 = FloatVectorSub(uVar11,CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),uStack_88),2,
                                  0x20);
          UnityEngine.Mathf::Max
                    ((void *)0x0,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),(void *)0x0);
          if ((__this->mBG != (UISprite *)0x0) &&
             (pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_01),
             pUVar4 != (UnityEngine_Transform *)0x0)) {
            UVar2 = UnityEngine.Transform::get_localScale
                              ((UnityEngine_Transform *)auStack_b8,pUVar4);
            uVar11 = FloatVectorSub(CONCAT44(UVar2.y,auStack_b8._4_4_),uVar12,2,0x20);
            uVar11 = FloatVectorSub(uVar11,CONCAT44(uVar6,uStack_84),2,0x20);
            fVar5 = UnityEngine.Mathf::Max
                              ((void *)0x0,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20),
                               (void *)0x0);
            UVar1.y = extraout_s1;
            UVar1.x = fVar5;
            UnityEngine.Vector2::_ctor(UVar1,x,y,&fStack_70);
            uVar11 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar6,__this->mScroll),2,0x20);
            fVar5 = (float)uVar11;
            if (__this->mDir == 0) {
              UVar1 = (UnityEngine_Vector2)
                      FloatVectorMult(CONCAT44(extraout_s1_00,fStack_70),
                                      CONCAT44(y_00,__this->mSize),2,0x20);
              UnityEngine.Vector2::_ctor(UVar1,__this->mSize,y_00,&uStack_78);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,3,method_10);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,3,method_11);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_05);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_c4,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar4,UVar2,apvStack_c4[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_06);
                        uVar13 = FloatVectorSub(uVar13,uVar10,2,0x20);
                        uVar12 = FloatVectorSub(CONCAT44(x_01,fStack_70),
                                                CONCAT44(extraout_s1_05,uStack_78),2,0x20);
                        uStack_cc = 0;
                        pvStack_d0 = (void *)0x0;
                        uStack_c8 = 0;
                        uVar12 = FloatVectorMult(uVar11,uVar12,2,0x20);
                        uVar12 = FloatVectorAdd(uVar13,uVar12,2);
                        UVar2.z = fStack_70;
                        UVar2.x = (float)(int)uVar12;
                        UVar2.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                        UnityEngine.Vector3::_ctor(UVar2,x_01,y_03,z_01,&pvStack_d0);
                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                          value.y = (float)extraout_s1_06;
                          value.x = (float)extraout_s0_01;
                          value.z = extraout_s2_01;
                          UnityEngine.Transform::set_localPosition(pUVar4,value,pvStack_d0);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar4 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_07);
                            uVar12 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_07,uStack_78),2);
                            uVar13 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3_00,uStack_74),2);
                            uStack_d8 = 0;
                            pvStack_dc = (void *)0x0;
                            uVar12 = FloatVectorAdd(uVar8,uVar12,2);
                            uStack_d4 = 0;
                            uVar13 = FloatVectorAdd(uVar7,uVar13,2);
                            __this_01.z = (float)uVar13;
                            __this_01.x = (float)(int)uVar12;
                            __this_01.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_01,(float)((ulonglong)uVar13 >> 0x20),y_04,z_02,
                                       &pvStack_dc);
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              value_00.y = (float)extraout_s1_08;
                              value_00.x = (float)extraout_s0_02;
                              value_00.z = extraout_s2_02;
                              UnityEngine.Transform::set_localScale(pUVar4,value_00,pvStack_dc);
                              if (0.999 <= fVar5) {
                                return;
                              }
                              if (fVar5 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) goto LAB_0003a7b6;
                              goto LAB_0003a7dc;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              uVar13 = FloatVectorMult(CONCAT44(y_00,fStack_6c),CONCAT44(extraout_s5,__this->mSize),
                                       2,0x20);
              __this_00.y = extraout_s1_00;
              __this_00.x = fStack_70;
              UnityEngine.Vector2::_ctor
                        (__this_00,(float)uVar13,(float)((ulonglong)uVar13 >> 0x20),&uStack_80);
              if (__this->mFG != (UISprite *)0x0) {
                UIWidget::set_pivot((UIWidget *)__this->mFG,1,method_08);
                if (__this->mBG != (UISprite *)0x0) {
                  UIWidget::set_pivot((UIWidget *)__this->mBG,1,method_09);
                  if (__this->mBG != (UISprite *)0x0) {
                    pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mBG,method_02);
                    UVar2 = UnityEngine.Vector3::get_zero(apvStack_e8,(void *)0x0);
                    if (pUVar4 != (UnityEngine_Transform *)0x0) {
                      UnityEngine.Transform::set_localPosition(pUVar4,UVar2,apvStack_e8[0]);
                      if (__this->mFG != (UISprite *)0x0) {
                        pUVar4 = UIWidget::get_cachedTransform((UIWidget *)__this->mFG,method_03);
                        uVar13 = FloatVectorSub(uVar9,uVar12,2,0x20);
                        uVar12 = FloatVectorSub(CONCAT44(x_00,fStack_6c),
                                                CONCAT44(extraout_s1_01,uStack_7c),2,0x20);
                        uStack_f0 = 0;
                        pvStack_f4 = (void *)0x0;
                        uStack_ec = 0;
                        uVar12 = FloatVectorMult(uVar11,uVar12,2,0x20);
                        uVar12 = FloatVectorSub(uVar13,uVar12,2,0x20);
                        __this_02.z = fStack_6c;
                        __this_02.x = (float)(int)uVar12;
                        __this_02.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                        UnityEngine.Vector3::_ctor(__this_02,x_00,y_01,z,&pvStack_f4);
                        if (pUVar4 != (UnityEngine_Transform *)0x0) {
                          value_01.y = (float)extraout_s1_02;
                          value_01.x = (float)extraout_s0;
                          value_01.z = extraout_s2;
                          UnityEngine.Transform::set_localPosition(pUVar4,value_01,pvStack_f4);
                          if (__this->mFG != (UISprite *)0x0) {
                            pUVar4 = UIWidget::get_cachedTransform
                                               ((UIWidget *)__this->mFG,method_04);
                            uVar12 = FloatVectorAdd(uVar10,CONCAT44(extraout_s1_03,uStack_80),2);
                            uVar13 = FloatVectorAdd(uVar9,CONCAT44(extraout_s3,uStack_7c),2);
                            uStack_fc = 0;
                            pvStack_100 = (void *)0x0;
                            uVar12 = FloatVectorAdd(uVar8,uVar12,2);
                            uStack_f8 = 0;
                            uVar13 = FloatVectorAdd(uVar7,uVar13,2);
                            __this_03.z = (float)uVar13;
                            __this_03.x = (float)(int)uVar12;
                            __this_03.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                            UnityEngine.Vector3::_ctor
                                      (__this_03,(float)((ulonglong)uVar13 >> 0x20),y_02,z_00,
                                       &pvStack_100);
                            if (pUVar4 != (UnityEngine_Transform *)0x0) {
                              value_02.y = (float)extraout_s1_04;
                              value_02.x = (float)extraout_s0_00;
                              value_02.z = extraout_s2_00;
                              UnityEngine.Transform::set_localScale(pUVar4,value_02,pvStack_100);
                              if (0.999 <= fVar5) {
                                return;
                              }
                              if (fVar5 <= 0.001) {
                                return;
                              }
                              if (__this->mFG != (UISprite *)0x0) {
LAB_0003a7b6:
                                func_0x00e97d5c(&uStack_68,0xb);
                                (*(code *)*puStack_64)(uStack_68);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  func_0x00e899f0();
LAB_0003a7dc:
  func_0x00e899f0();
  software_bkpt(0x77);
  return;
}



