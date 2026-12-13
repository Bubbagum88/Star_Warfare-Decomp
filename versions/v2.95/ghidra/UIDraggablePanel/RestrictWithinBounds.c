// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// bool UIDraggablePanel__RestrictWithinBounds (UIDraggablePanel_o* __this, bool instant, const MethodInfo* method);
// RVA 0x31b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIDraggablePanel::RestrictWithinBounds(UIDraggablePanel *__this,bool instant,void *method)

{
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  undefined1 extraout_r0;
  bool bVar1;
  undefined1 uVar2;
  float extraout_r0_00;
  float fVar3;
  UIDraggablePanel *__this_02;
  UnityEngine_Component *__this_03;
  UnityEngine_GUILayer *x;
  UIScrollBar *sb;
  float extraout_r0_01;
  UIScrollBar_OnScrollBarChange *pUVar4;
  uint uVar5;
  undefined4 uVar6;
  void *method_00;
  void *method_01;
  int extraout_r2;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  System_Collections_Specialized_OrderedDictionary *go;
  UnityEngine_Transform *__this_04;
  void *pvVar7;
  UIPanel *method_03;
  float value;
  UnityEngine_Vector2 min;
  UnityEngine_Vector3 UVar8;
  UnityEngine_Vector2 max;
  undefined1 extraout_var [12];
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
  undefined8 uVar14;
  UnityEngine_Vector3 b;
  UnityEngine_Vector3 b_00;
  void *pvStackY_110;
  void *pvStackY_10c;
  void *apvStackY_100 [3];
  UnityEngine_Transform UStackY_f4;
  UnityEngine_Bounds *pUStackY_e4;
  UIPanel *pUStackY_e0;
  UIDraggablePanel *pUStackY_dc;
  System_Collections_Specialized_OrderedDictionary *pSStackY_d8;
  UnityEngine_Bounds *pUStackY_d4;
  void *pvStackY_d0;
  void *pvStackY_cc;
  void *in_stack_ffffff38;
  void *in_stack_ffffff3c;
  void *pvVar15;
  void *in_stack_ffffff40;
  undefined8 uStack_b4;
  float fStack_ac;
  void *apvStack_a8 [2];
  void *pvStack_a0;
  UnityEngine_Transform UStack_9c;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [8];
  undefined1 auStack_7c [12];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  void *pvStack_60;
  UnityEngine_Bounds UStack_5c;
  UnityEngine_Bounds UStack_44;
  undefined8 uStack_2c;
  float fStack_24;
  
  pvVar7 = (void *)(uint)instant;
  UStack_5c.m_Center.y = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  UStack_5c.m_Center.z = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  UStack_5c.m_Extents.x = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  go = (System_Collections_Specialized_OrderedDictionary *)0x0;
  uStack_2c._0_4_ = (void *)0x0;
  uStack_2c._4_4_ = 0.0;
  UStack_44.m_Center.x = 0.0;
  UStack_44.m_Extents.z = 0.0;
  UStack_5c.m_Center.x = 0.0;
  UStack_5c.m_Extents.z = 0.0;
  fStack_24 = 0.0;
  UStack_44.m_Extents.y = 0.0;
  UStack_5c.m_Extents.y = 0.0;
  method_03 = __this->mPanel;
  UStack_44.m_Center.y = UStack_5c.m_Center.y;
  UStack_44.m_Center.z = UStack_5c.m_Center.z;
  UStack_44.m_Extents.x = UStack_5c.m_Extents.x;
  get_bounds(&UStack_44,__this,method);
  __this_00.m_Extents.z = (float)in_stack_ffffff3c;
  __this_00.m_Extents.y = (float)in_stack_ffffff38;
  __this_00.m_Center.y = (float)&UStack_44;
  __this_00.m_Center.x = (float)auStack_68;
  __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
  __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_min(__this_00,in_stack_ffffff40);
  pvVar15 = (void *)0x0;
  UnityEngine.Vector2::op_Implicit(auStack_70,UVar8,(void *)0x0);
  get_bounds(&UStack_5c,__this,method_01);
  __this_01.m_Extents.z = (float)pvVar15;
  __this_01.m_Extents.y = (float)pvStack_60;
  __this_01.m_Center.y = (float)&UStack_5c;
  __this_01.m_Center.x = (float)auStack_7c;
  __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
  __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
  UVar8 = UnityEngine.Bounds::get_max(__this_01,in_stack_ffffff40);
  min = UnityEngine.Vector2::op_Implicit(auStack_84,UVar8,(void *)0x0);
  if (method_03 == (UIPanel *)0x0) goto LAB_00035ce0;
  UVar8 = UIPanel::CalculateConstrainOffset
                    ((UIPanel *)&UStack_9c.m_UnityRuntimeReferenceData.cachedPtr,min,max,method_03);
  fStack_24 = fStack_88;
  uStack_2c._0_4_ = UStack_9c.m_UnityRuntimeReferenceData.cachedPtr;
  uStack_2c._4_4_ = fStack_8c;
  UnityEngine.Vector3::get_magnitude(UVar8,&uStack_2c);
  auVar9._4_12_ = extraout_var;
  auVar9._0_4_ = 0x3a83126f;
  auVar10._0_8_ = auVar9._0_8_;
  auVar10._12_4_ = extraout_r0_00;
  auVar10._8_4_ = extraout_r0_00;
  if (0.001 < extraout_r0_00) {
    fVar3 = extraout_r0_00;
    if (pvVar7 == (void *)0x0) {
      fVar3 = (float)__this->dragEffect;
    }
    if (pvVar7 != (void *)0x0 || fVar3 != 2.8026e-45) {
      MoveRelative(__this,auVar10._0_12_,(void *)uStack_2c);
      UnityEngine.Vector3::get_zero(&uStack_b4,(void *)0x0);
      (__this->mMomentum).z = fStack_ac;
      (__this->mMomentum).x = (float)(UnityEngine_Transform *)uStack_b4;
      (__this->mMomentum).y = (float)uStack_b4._4_4_;
      __this->mScroll = 0.0;
    }
    else {
      if (__this->mPanel == (UIPanel *)0x0) {
LAB_00035ce0:
        uVar14 = func_0x00e899f0();
        uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
        __this_02 = (UIDraggablePanel *)uVar14;
        pvStackY_d0 = (void *)((int)go >> 9);
        pvStackY_cc = (void *)0x35ce5;
        __this_04 = __this_02->mTrans;
        UStackY_f4.m_UnityRuntimeReferenceData.cachedPtr = pvVar7;
        pUStackY_e4 = &UStack_5c;
        pUStackY_e0 = method_03;
        pUStackY_dc = __this;
        pSStackY_d8 = go;
        pUStackY_d4 = &UStack_44;
        if (__this_04 != (UnityEngine_Transform *)0x0) {
          UVar8 = UnityEngine.Transform::get_localPosition(&UStackY_f4,__this_04);
          b_00.y = (float)extraout_s4_00;
          b_00.x = (float)extraout_s3_00;
          b_00.z = extraout_s5_00;
          UVar8 = UnityEngine.Vector3::op_Addition(apvStackY_100,UVar8,b_00,(void *)0x0);
          UnityEngine.Transform::set_localPosition(__this_04,UVar8,apvStackY_100[0]);
          if (__this_02->mPanel != (UIPanel *)0x0) {
            UVar11 = UIPanel::get_clipRange((UIPanel *)&pvStackY_110,__this_02->mPanel);
            if (__this_02->mPanel != (UIPanel *)0x0) {
              auVar12._4_12_ = UVar11._4_12_;
              auVar12._0_4_ = pvStackY_110;
              auVar13._12_4_ = UVar11.w;
              auVar13._0_8_ = auVar12._0_8_;
              auVar13._8_4_ = pvStackY_10c;
              UVar11._0_8_ = FloatVectorSub(auVar13._0_8_,CONCAT44(uVar6,uVar6),2,0x20);
              UVar11._8_8_ = FloatVectorSub(auVar13._8_8_,
                                            CONCAT44(extraout_r2 + -0x83,extraout_r2 + -0x83),2,0x20
                                           );
              UIPanel::set_clipRange(__this_02->mPanel,UVar11,(void *)UVar11._0_8_);
              UpdateScrollbars(__this_02,false,method_02);
              return (bool)extraout_r0;
            }
          }
        }
        __this_03 = (UnityEngine_Component *)func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          pvVar7 = *(void **)PTR_DAT_0127c66c;
        }
        else {
          pvVar7 = (void *)func_0x00e8e864(0x80000074);
          *(void **)PTR_DAT_0127c66c = pvVar7;
          cRam0141beb0 = '\x01';
        }
        x = UnityEngine.Component::GetComponent<GUILayer>(__this_03,pvVar7);
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar1) {
          return bVar1;
        }
        if (x != (UnityEngine_GUILayer *)0x0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pcRam01424934)(x,0);
          return (bool)uVar2;
        }
        sb = (UIScrollBar *)func_0x00e899f0();
        UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
        if (sb->mSize == extraout_r0_01) {
          return SUB41(extraout_r0_01,0);
        }
        sb->mSize = extraout_r0_01;
        sb->mIsDirty = true;
        pUVar4 = sb->onChange;
        if (pUVar4 == (UIScrollBar_OnScrollBarChange *)0x0) {
          return false;
        }
        if ((UIScrollBar_OnScrollBarChange *)pUVar4->prev != (UIScrollBar_OnScrollBarChange *)0x0) {
          UIScrollBar.OnScrollBarChange::Invoke
                    ((UIScrollBar_OnScrollBarChange *)pUVar4->prev,sb,(void *)0x0);
        }
        func_0x00e972ec(pUVar4->method);
        uVar5 = func_0x00e90ab4(pUVar4->method);
        pvVar7 = pUVar4->m_target;
        if ((pvVar7 != (void *)0x0) && (uVar5 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pUVar4->method_ptr)(0,pvVar7,sb,pUVar4->method);
          return (bool)uVar2;
        }
        if ((pvVar7 == (void *)0x0 & uVar5) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pUVar4->method_ptr)(pvVar7,sb,pUVar4->method);
          return (bool)uVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*pUVar4->method_ptr)(sb,pUVar4->method);
        return (bool)uVar2;
      }
      pvVar7 = (void *)0x0;
      go = (System_Collections_Specialized_OrderedDictionary *)
           UnityEngine.Component::get_gameObject
                     ((UnityEngine_Component *)__this->mPanel,(void *)0x0);
      if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00035ce0;
      UVar8 = UnityEngine.Transform::get_localPosition(&UStack_9c,__this->mTrans);
      b.y = (float)extraout_s4;
      b.x = (float)extraout_s3;
      b.z = extraout_s5;
      UVar8 = UnityEngine.Vector3::op_Addition(apvStack_a8,UVar8,b,(void *)0x0);
      SpringPanel::Begin(pvStack_a0,(UnityEngine_GameObject *)go,UVar8,strength,apvStack_a8[0]);
    }
    go = (System_Collections_Specialized_OrderedDictionary *)0x1;
  }
  return SUB41(go,0);
}
