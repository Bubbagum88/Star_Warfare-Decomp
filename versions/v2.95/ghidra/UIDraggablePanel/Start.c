// UIDraggablePanel - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDraggablePanel__Start (UIDraggablePanel_o* __this, const MethodInfo* method);
// RVA 0x3158c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDraggablePanel::Start(UIDraggablePanel *__this,void *method)

{
  UnityEngine_Bounds *pUVar1;
  UnityEngine_Bounds __this_00;
  UnityEngine_Bounds __this_01;
  UnityEngine_Bounds __this_02;
  UnityEngine_Bounds __this_03;
  UnityEngine_Bounds __this_04;
  UnityEngine_Bounds __this_05;
  undefined1 auVar2 [16];
  undefined *puVar3;
  System_Collections_Specialized_OrderedDictionary *pSVar4;
  bool bVar5;
  undefined4 uVar6;
  System_Delegate *pSVar7;
  UIDraggablePanel *pUVar8;
  int iVar9;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  undefined4 extraout_r0_02;
  UISprite *pUVar10;
  UnityEngine_GameObject *pUVar11;
  float extraout_r0_03;
  UnityEngine_Component *__this_06;
  UnityEngine_GUILayer *x;
  float extraout_r0_04;
  uint uVar12;
  void *extraout_r1;
  void *extraout_r1_00;
  void *method_00;
  void *in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *extraout_r2_01;
  void *extraout_r2_02;
  void *pvVar13;
  int extraout_r2_03;
  int extraout_r2_04;
  void *method_01;
  int extraout_r2_05;
  void *method_02;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  UIScrollBar_OnScrollBarChange *pUVar14;
  UIScrollBar *pUVar15;
  System_Collections_Specialized_OrderedDictionary *pSVar16;
  UnityEngine_Transform *__this_07;
  System_Collections_Specialized_OrderedDictionary *pSVar17;
  undefined4 *puVar18;
  void *pvVar19;
  UIPanel *method_03;
  float extraout_s0;
  float value;
  UnityEngine_Vector2 UVar20;
  UnityEngine_Vector3 UVar21;
  undefined1 extraout_var [12];
  undefined1 auVar22 [16];
  UnityEngine_Vector2 b;
  UnityEngine_Vector2 b_00;
  undefined1 auVar23 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar31 [12];
  undefined1 extraout_var_02 [12];
  UnityEngine_Color value_00;
  UnityEngine_Vector2 max;
  undefined1 extraout_var_03 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined4 extraout_s3;
  float strength;
  undefined4 extraout_s3_00;
  UnityEngine_Vector4 UVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  float extraout_s5;
  float extraout_s5_00;
  undefined8 unaff_d8;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 uVar35;
  undefined8 uVar36;
  UnityEngine_Vector3 b_01;
  UnityEngine_Vector3 b_02;
  void *pvStackY_138;
  void *pvStackY_134;
  void *apvStackY_128 [3];
  undefined1 auStackY_11c [12];
  void *in_stack_fffffef0;
  System_Collections_Specialized_OrderedDictionary *pSVar37;
  float in_stack_fffffef4;
  void *in_stack_fffffef8;
  void *pvStack_104;
  System_Collections_Specialized_OrderedDictionary *pSStack_100;
  UnityEngine_Bounds *pUStack_fc;
  void *pvStack_f8;
  void *pvStack_f4;
  void *in_stack_ffffff10;
  void *in_stack_ffffff14;
  void *pvVar38;
  void *in_stack_ffffff18;
  System_Collections_Specialized_OrderedDictionary *pSStack_e4;
  void *pvStack_e0;
  UnityEngine_Transform *pUStack_dc;
  UnityEngine_Camera *pUStack_d8;
  void *pvStack_d4;
  void *apvStack_d0 [2];
  System_Collections_Specialized_OrderedDictionary *pSStack_c8;
  UnityEngine_Transform UStack_c4;
  void *pvStack_b4;
  System_Collections_Specialized_OrderedDictionary *pSStack_b0;
  void *pvStack_ac;
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  System_Collections_Specialized_OrderedDictionary *pSStack_a0;
  undefined1 auStack_9c [24];
  void *pvStack_84;
  void *pvStack_80;
  UnityEngine_Transform *pUStack_7c;
  UnityEngine_Camera *pUStack_78;
  void *pvStack_74;
  System_Collections_Specialized_OrderedDictionary *pSStack_54;
  void *pvStack_50;
  System_Collections_Specialized_OrderedDictionary *pSStack_4c;
  
  if (cRam0141beac == '\0') {
    uVar6 = func_0x00e8e7f8(0x4b);
    *(undefined4 *)PTR_DAT_0127c7e4 = uVar6;
    uVar6 = func_0x00e8e864(0x72);
    *(undefined4 *)PTR_DAT_0127c80c = uVar6;
    uVar6 = func_0x00e8e864(0x73);
    *(undefined4 *)PTR_DAT_0127c810 = uVar6;
    cRam0141beac = '\x01';
    in_r2 = extraout_r2;
  }
  UpdateScrollbars(__this,true,in_r2);
  bVar5 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->horizontalScrollBar,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  puVar3 = PTR_DAT_0127c7e4;
  if (bVar5) {
    pUVar15 = __this->horizontalScrollBar;
    if (pUVar15 != (UIScrollBar *)0x0) {
      pUVar14 = pUVar15->onChange;
      puVar18 = *(undefined4 **)PTR_DAT_0127c80c;
      pSVar7 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      pSVar7->method_ptr = (void *)*puVar18;
      pSVar7->m_target = __this;
      pSVar7->method = puVar18;
      pSVar7 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar7,(void *)0x0);
      uVar36 = func_0x00031b08(pSVar7,*(undefined4 *)puVar3);
      pUVar15->onChange = (UIScrollBar_OnScrollBarChange *)uVar36;
      pUVar15 = __this->horizontalScrollBar;
      if ((__this->showScrollBars == 0) ||
         (bVar5 = get_shouldMoveHorizontally(__this,(void *)((ulonglong)uVar36 >> 0x20)), bVar5)) {
        fVar34 = 1.0;
      }
      else {
        fVar34 = 0.0;
      }
      if (pUVar15 != (UIScrollBar *)0x0) {
        UIScrollBar::set_alpha(pUVar15,fVar34,(void *)fVar34);
        goto LAB_0003567a;
      }
    }
  }
  else {
LAB_0003567a:
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    puVar3 = PTR_DAT_0127c7e4;
    if (!bVar5) {
      return;
    }
    pUVar15 = __this->verticalScrollBar;
    if (pUVar15 != (UIScrollBar *)0x0) {
      pUVar14 = pUVar15->onChange;
      puVar18 = *(undefined4 **)PTR_DAT_0127c810;
      pSVar7 = (System_Delegate *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c7e4);
      pSVar7->method_ptr = (void *)*puVar18;
      pSVar7->m_target = __this;
      pSVar7->method = puVar18;
      pSVar7 = System.Delegate::Combine((void *)0x0,(System_Delegate *)pUVar14,pSVar7,(void *)0x0);
      uVar36 = func_0x00031b08(pSVar7,*(undefined4 *)puVar3);
      auVar22._12_4_ = 0;
      auVar22._0_12_ = extraout_var;
      auVar22 = auVar22 << 0x20;
      pUVar15->onChange = (UIScrollBar_OnScrollBarChange *)uVar36;
      pUVar15 = __this->verticalScrollBar;
      if ((__this->showScrollBars == 0) ||
         (bVar5 = get_shouldMoveVertically(__this,(void *)((ulonglong)uVar36 >> 0x20)), bVar5)) {
        value_00._8_8_ = auVar22._8_8_;
        value_00.r = 1.0;
        value_00.g = 1.0;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = auVar22._8_8_;
        value_00 = (UnityEngine_Color)(auVar2 << 0x40);
      }
      if (pUVar15 != (UIScrollBar *)0x0) {
        if (cRam0141bf4c == '\0') {
          uVar6 = func_0x00e8e7f8(0x37);
          value_00.g = (float)extraout_var_01._0_4_;
          value_00.b = (float)extraout_var_01._4_4_;
          value_00.a = (float)extraout_var_01._8_4_;
          value_00.r = extraout_s0;
          *(undefined4 *)PTR_DAT_0127c7d4 = uVar6;
          cRam0141bf4c = '\x01';
        }
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15->mFG,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar5) {
          pUVar10 = pUVar15->mFG;
          if (pUVar10 != (UISprite *)0x0) {
            UIWidget::set_color((UIWidget *)pUVar10,value_00,(void *)(pUVar10->mColor).r);
            if (pUVar15->mFG != (UISprite *)0x0) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar15->mFG,(void *)0x0);
              auVar31 = value_00._4_12_;
              if (pUVar15->mFG != (UISprite *)0x0) {
                fVar34 = (pUVar15->mFG->mColor).a;
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                  auVar31 = extraout_var_02;
                }
                if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                  value_00.g = (float)auVar31._0_4_;
                  value_00.b = (float)auVar31._4_4_;
                  value_00.a = (float)auVar31._8_4_;
                  value_00.r = 0.001;
                  UnityEngine.GameObject::SetActive(pUVar11,0.001 < fVar34,(void *)0x0);
                  goto LAB_00035afc;
                }
              }
            }
          }
        }
        else {
LAB_00035afc:
          bVar5 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,(UnityEngine_Object *)pUVar15->mBG,
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (!bVar5) {
            return;
          }
          pUVar10 = pUVar15->mBG;
          if (pUVar10 != (UISprite *)0x0) {
            UIWidget::set_color((UIWidget *)pUVar10,value_00,(void *)(pUVar10->mColor).r);
            if (pUVar15->mBG != (UISprite *)0x0) {
              pUVar11 = UnityEngine.Component::get_gameObject
                                  ((UnityEngine_Component *)pUVar15->mBG,(void *)0x0);
              if (pUVar15->mBG != (UISprite *)0x0) {
                fVar34 = (pUVar15->mBG->mColor).a;
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                if (pUVar11 != (UnityEngine_GameObject *)0x0) {
                  if (pcRam01423e94 == (code *)0x0) {
                    pcRam01423e94 =
                         (code *)func_0x00e8c184("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  }
                    /* WARNING: Could not recover jumptable at 0x004f1154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam01423e94)(pUVar11,0.001 < fVar34);
                  return;
                }
              }
            }
          }
        }
        uVar36 = func_0x00e899f0();
        pUVar8 = (UIDraggablePanel *)uVar36;
        pvStack_80 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        pUStack_7c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        pUStack_78 = *(UnityEngine_Camera **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        pUVar1 = (UnityEngine_Bounds *)(auStack_9c + 0x30);
        pSVar16 = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_50 = (void *)0x0;
        pSStack_54 = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_84 = (void *)0x0;
        pSStack_4c = (System_Collections_Specialized_OrderedDictionary *)0x0;
        pvStack_74 = (void *)0x0;
        method_03 = pUVar8->mPanel;
        get_bounds(pUVar1,pUVar8,(void *)(extraout_r2_04 + -0x83));
        __this_04.m_Extents.z = (float)in_stack_ffffff14;
        __this_04.m_Extents.y = (float)in_stack_ffffff10;
        __this_04.m_Center.y = (float)pUVar1;
        __this_04.m_Center.x = (float)(auStack_9c + 0xc);
        __this_04.m_Center.z = (float)(int)((ulonglong)extraout_r3_03 << 0x20);
        __this_04.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_03 << 0x20) >> 0x20);
        UVar21 = UnityEngine.Bounds::get_min(__this_04,in_stack_ffffff18);
        pvVar38 = (void *)0x0;
        UnityEngine.Vector2::op_Implicit(auStack_9c + 4,UVar21,(void *)0x0);
        get_bounds((UnityEngine_Bounds *)&pvStack_84,pUVar8,method_01);
        __this_05.m_Extents.z = (float)pvVar38;
        __this_05.m_Extents.y = (float)auStack_9c._20_4_;
        __this_05.m_Center.y = (float)&pvStack_84;
        __this_05.m_Center.x = (float)auStack_a4;
        __this_05.m_Center.z = (float)(int)((ulonglong)extraout_r3_04 << 0x20);
        __this_05.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_04 << 0x20) >> 0x20);
        UVar21 = UnityEngine.Bounds::get_max(__this_05,in_stack_ffffff18);
        UVar20 = UnityEngine.Vector2::op_Implicit(&pvStack_ac,UVar21,(void *)0x0);
        if (method_03 != (UIPanel *)0x0) {
          UVar21 = UIPanel::CalculateConstrainOffset
                             ((UIPanel *)&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,UVar20,max
                              ,method_03);
          pSStack_4c = pSStack_b0;
          pSStack_54 = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
          pvStack_50 = pvStack_b4;
          UnityEngine.Vector3::get_magnitude(UVar21,&pSStack_54);
          auVar26._4_12_ = extraout_var_03;
          auVar26._0_4_ = 0x3a83126f;
          auVar27._0_8_ = auVar26._0_8_;
          auVar27._12_4_ = extraout_r0_03;
          auVar27._8_4_ = extraout_r0_03;
          if (0.001 < extraout_r0_03) {
            bVar5 = (int)((ulonglong)uVar36 >> 0x20) == 0;
            fVar34 = extraout_r0_03;
            if (bVar5) {
              fVar34 = (float)pUVar8->dragEffect;
            }
            if (bVar5 && fVar34 == 2.8026e-45) {
              if (pUVar8->mPanel != (UIPanel *)0x0) {
                pSVar16 = (System_Collections_Specialized_OrderedDictionary *)
                          UnityEngine.Component::get_gameObject
                                    ((UnityEngine_Component *)pUVar8->mPanel,(void *)0x0);
                if (pUVar8->mTrans != (UnityEngine_Transform *)0x0) {
                  UVar21 = UnityEngine.Transform::get_localPosition(&UStack_c4,pUVar8->mTrans);
                  pSStack_e4 = pSStack_4c;
                  pvStack_e0 = (void *)0x0;
                  b_01.y = (float)extraout_s4;
                  b_01.x = (float)extraout_s3;
                  b_01.z = extraout_s5;
                  UVar21 = UnityEngine.Vector3::op_Addition(apvStack_d0,UVar21,b_01,(void *)0x0);
                  SpringPanel::Begin(pSStack_c8,(UnityEngine_GameObject *)pSVar16,UVar21,strength,
                                     apvStack_d0[0]);
                  return;
                }
              }
              goto LAB_00035ce0;
            }
            MoveRelative(pUVar8,auVar27._0_12_,pSStack_54);
            UnityEngine.Vector3::get_zero(&pUStack_dc,(void *)0x0);
            (pUVar8->mMomentum).z = (float)pvStack_d4;
            (pUVar8->mMomentum).x = (float)pUStack_dc;
            (pUVar8->mMomentum).y = (float)pUStack_d8;
            pUVar8->mScroll = 0.0;
          }
          return;
        }
LAB_00035ce0:
        uVar36 = func_0x00e899f0();
        uVar6 = (undefined4)((ulonglong)uVar36 >> 0x20);
        pUVar8 = (UIDraggablePanel *)uVar36;
        pvStack_f8 = (void *)((int)pSVar16 >> 9);
        pvStack_f4 = (void *)0x35ce5;
        __this_07 = pUVar8->mTrans;
        pSStack_100 = pSVar16;
        pUStack_fc = pUVar1;
        if (__this_07 != (UnityEngine_Transform *)0x0) {
          UVar21 = UnityEngine.Transform::get_localPosition
                             ((UnityEngine_Transform *)auStackY_11c,__this_07);
          b_02.y = (float)extraout_s4_00;
          b_02.x = (float)extraout_s3_00;
          b_02.z = extraout_s5_00;
          UVar21 = UnityEngine.Vector3::op_Addition(apvStackY_128,UVar21,b_02,(void *)0x0);
          UnityEngine.Transform::set_localPosition(__this_07,UVar21,apvStackY_128[0]);
          if (pUVar8->mPanel != (UIPanel *)0x0) {
            UVar28 = UIPanel::get_clipRange((UIPanel *)&pvStackY_138,pUVar8->mPanel);
            if (pUVar8->mPanel != (UIPanel *)0x0) {
              auVar29._4_12_ = UVar28._4_12_;
              auVar29._0_4_ = pvStackY_138;
              auVar30._12_4_ = UVar28.w;
              auVar30._0_8_ = auVar29._0_8_;
              auVar30._8_4_ = pvStackY_134;
              UVar28._0_8_ = FloatVectorSub(auVar30._0_8_,CONCAT44(uVar6,uVar6),2,0x20);
              UVar28._8_8_ = FloatVectorSub(auVar30._8_8_,
                                            CONCAT44(extraout_r2_05 + -0x83,extraout_r2_05 + -0x83),
                                            2,0x20);
              UIPanel::set_clipRange(pUVar8->mPanel,UVar28,(void *)UVar28._0_8_);
              UpdateScrollbars(pUVar8,false,method_02);
              return;
            }
          }
        }
        __this_06 = (UnityEngine_Component *)func_0x00e899f0();
        if (cRam0141beb0 == '\x01') {
          pvVar38 = *(void **)PTR_DAT_0127c66c;
        }
        else {
          pvVar38 = (void *)func_0x00e8e864(0x80000074);
          *(void **)PTR_DAT_0127c66c = pvVar38;
          cRam0141beb0 = '\x01';
        }
        x = UnityEngine.Component::GetComponent<GUILayer>(__this_06,pvVar38);
        bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0
                          );
        if (!bVar5) {
          return;
        }
        if (x != (UnityEngine_GUILayer *)0x0) {
          if (pcRam01424934 == (code *)0x0) {
            pcRam01424934 =
                 (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam01424934)(x,0);
          return;
        }
        pUVar15 = (UIScrollBar *)func_0x00e899f0();
        UnityEngine.Mathf::Clamp01((void *)0x0,value,method_00);
        if (pUVar15->mSize == extraout_r0_04) {
          return;
        }
        pUVar15->mSize = extraout_r0_04;
        pUVar15->mIsDirty = true;
        pUVar14 = pUVar15->onChange;
        if (pUVar14 == (UIScrollBar_OnScrollBarChange *)0x0) {
          return;
        }
        if ((UIScrollBar_OnScrollBarChange *)pUVar14->prev != (UIScrollBar_OnScrollBarChange *)0x0)
        {
          UIScrollBar.OnScrollBarChange::Invoke
                    ((UIScrollBar_OnScrollBarChange *)pUVar14->prev,pUVar15,(void *)0x0);
        }
        func_0x00e972ec(pUVar14->method);
        uVar12 = func_0x00e90ab4(pUVar14->method);
        pvVar38 = pUVar14->m_target;
        if ((pvVar38 != (void *)0x0) && (uVar12 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x00039fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pUVar14->method_ptr)(0,pvVar38,pUVar15,pUVar14->method);
          return;
        }
        if ((pvVar38 == (void *)0x0 & uVar12) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00039fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pUVar14->method_ptr)(pvVar38,pUVar15,pUVar14->method);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00039fca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pUVar14->method_ptr)(pUVar15,pUVar14->method);
        return;
      }
    }
  }
  uVar36 = func_0x00e899f0();
  iVar9 = (int)((ulonglong)uVar36 >> 0x20);
  pUVar8 = (UIDraggablePanel *)uVar36;
  pSStack_54 = (System_Collections_Specialized_OrderedDictionary *)((ulonglong)unaff_d11 >> 0x20);
  pSVar16 = pSStack_54;
  pvStack_50 = (void *)unaff_d12;
  pSStack_4c = (System_Collections_Specialized_OrderedDictionary *)((ulonglong)unaff_d12 >> 0x20);
  pSVar4 = pSStack_4c;
  pvStack_84 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_80 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_7c = *(UnityEngine_Transform **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auStack_9c._20_4_ = (void *)0x0;
  pvStack_74 = (void *)0x0;
  pUStack_78 = (UnityEngine_Camera *)0x0;
  bVar5 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar8->mPanel,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (!bVar5) {
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    pvVar38 = extraout_r1;
    pvVar13 = extraout_r2_00;
    if ((!bVar5) &&
       (bVar5 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8->verticalScrollBar,
                           (UnityEngine_Object *)0x0,(void *)0x0), pvVar38 = extraout_r1_00,
       pvVar13 = extraout_r2_01, !bVar5)) {
      if (iVar9 == 1) {
        pUVar8->mCalculatedBounds = false;
        return;
      }
      return;
    }
    if (iVar9 == 1) {
      pUVar8->mCalculatedBounds = false;
      bVar5 = get_shouldMove(pUVar8,pvVar38);
      pUVar8->mShouldMove = bVar5;
      pvVar13 = extraout_r2_02;
    }
    pUVar1 = (UnityEngine_Bounds *)(auStack_9c + 0x14);
    get_bounds(pUVar1,pUVar8,pvVar13);
    __this_00.m_Extents.z = in_stack_fffffef4;
    __this_00.m_Extents.y = (float)in_stack_fffffef0;
    __this_00.m_Center.y = (float)pUVar1;
    __this_00.m_Center.x = (float)(auStack_9c + 8);
    __this_00.m_Center.z = (float)(int)((ulonglong)extraout_r3 << 0x20);
    __this_00.m_Extents.x = (float)(int)(((ulonglong)extraout_r3 << 0x20) >> 0x20);
    UVar21 = UnityEngine.Bounds::get_min(__this_00,in_stack_fffffef8);
    fVar34 = 0.0;
    UnityEngine.Vector2::op_Implicit(auStack_9c,UVar21,(void *)0x0);
    pvStack_104 = (void *)auStack_9c._4_4_;
    __this_01.m_Extents.z = fVar34;
    __this_01.m_Extents.y = (float)auStack_9c._16_4_;
    __this_01.m_Center.y = (float)pUVar1;
    __this_01.m_Center.x = (float)auStack_a8;
    __this_01.m_Center.z = (float)(int)((ulonglong)extraout_r3_00 << 0x20);
    __this_01.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_00 << 0x20) >> 0x20);
    UVar21 = UnityEngine.Bounds::get_max(__this_01,in_stack_fffffef8);
    pvVar38 = (void *)0x0;
    UnityEngine.Vector2::op_Implicit(&pSStack_b0,UVar21,(void *)0x0);
    if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
    iVar9 = UIPanel::get_clipping(pUVar8->mPanel,(void *)0x0);
    pvVar13 = (void *)auStack_9c._0_4_;
    pSVar17 = pSStack_b0;
    pvVar19 = pvStack_ac;
    pSVar37 = pSStack_a0;
    if (iVar9 == 3) {
      if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
      UVar20 = UIPanel::get_clipSoftness
                         ((UIPanel *)&UStack_c4.m_UnityRuntimeReferenceData.cachedPtr,pUVar8->mPanel
                         );
      UVar20 = UnityEngine.Vector2::op_Subtraction(&UStack_c4.monitor,UVar20,b,(void *)0x0);
      pvStack_104 = (void *)UStack_c4.m_UnityRuntimeReferenceData.instanceID;
      in_stack_fffffef8 = (void *)0x0;
      UnityEngine.Vector2::op_Addition(&pSStack_c8,UVar20,b_00,(void *)0x0);
      pvVar13 = UStack_c4.monitor;
      pSVar17 = pSStack_c8;
      pvVar19 = UStack_c4.klass;
      pSVar37 = UStack_c4.m_UnityRuntimeReferenceData.cachedPtr;
      pvVar38 = pvStack_b4;
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->horizontalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      unaff_d10 = CONCAT44(pSVar17,pSVar17);
      if ((float)pvVar13 < (float)pSVar17) {
        if (pUVar8->mPanel == (UIPanel *)0x0) goto LAB_00035a26;
        UIPanel::get_clipRange((UIPanel *)&pUStack_d8,pUVar8->mPanel);
        uVar33 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),pUStack_d8);
        __this_02.m_Extents.z = (float)pvVar38;
        __this_02.m_Extents.y = (float)pSVar37;
        __this_02.m_Center.y = (float)(auStack_9c + 0x14);
        __this_02.m_Center.x = (float)&pSStack_e4;
        __this_02.m_Center.z = (float)(int)((ulonglong)extraout_r3_01 << 0x20);
        __this_02.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_01 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_min(__this_02,in_stack_fffffef8);
        __this_03.m_Extents.z = (float)pvVar38;
        __this_03.m_Extents.y = (float)pSVar37;
        __this_03.m_Center.y = (float)(auStack_9c + 0x14);
        __this_03.m_Center.x = (float)(apvStack_d0 + -8);
        __this_03.m_Center.z = (float)(int)((ulonglong)extraout_r3_02 << 0x20);
        __this_03.m_Extents.x = (float)(int)(((ulonglong)extraout_r3_02 << 0x20) >> 0x20);
        UnityEngine.Bounds::get_max(__this_03,in_stack_fffffef8);
        uVar32 = FloatVectorSub(unaff_d10,CONCAT44(pvVar13,pvVar13),2,0x20);
        unaff_d10 = CONCAT44(pSVar17,in_stack_ffffff10);
        uVar35 = FloatVectorMult(CONCAT44(pSVar16,apvStack_d0[0]),0x3f0000003f000000,2,0x20);
        uVar36 = FloatVectorSub(uVar33,uVar35,2,0x20);
        uVar36 = FloatVectorSub(uVar36,CONCAT44(pSVar4,pSStack_e4),2,0x20);
        fVar34 = (float)uVar36 / (float)uVar32;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
        uVar36 = FloatVectorSub(unaff_d10,uVar35,2,0x20);
        uVar36 = FloatVectorSub(uVar36,uVar33,2,0x20);
        fVar34 = (float)uVar36 / (float)uVar32;
        UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
        pUVar8->mIgnoreCallbacks = true;
        if (pUVar8->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        uVar33 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                CONCAT44(extraout_r0_00,extraout_r0_00),2);
        uVar36 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        UIScrollBar::set_barSize(pUVar8->horizontalScrollBar,(float)uVar36,(void *)(float)uVar36);
        if ((float)uVar33 <= 0.001) {
          fVar34 = 0.0;
        }
        else {
          fVar34 = extraout_r0 / (float)uVar33;
        }
        if (pUVar8->horizontalScrollBar == (UIScrollBar *)0x0) goto LAB_00035a26;
        UIScrollBar::set_scrollValue(pUVar8->horizontalScrollBar,fVar34,(void *)fVar34);
        pUVar8->mIgnoreCallbacks = false;
      }
    }
    bVar5 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar8->verticalScrollBar,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar5) {
      if ((float)pvStack_104 < (float)pvVar19) {
        if (pUVar8->mPanel != (UIPanel *)0x0) {
          UVar28 = UIPanel::get_clipRange((UIPanel *)&pSStack_100,pUVar8->mPanel);
          auVar23._4_12_ = UVar28._4_12_;
          auVar23._0_4_ = pvStack_f4;
          uVar33 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pUStack_fc);
          uVar32 = FloatVectorSub(CONCAT44(pvVar19,pvVar19),CONCAT44(pvStack_104,pvStack_104),2,0x20
                                 );
          uVar35 = FloatVectorMult(auVar23._0_8_,0x3f0000003f000000,2,0x20);
          uVar36 = FloatVectorSub(uVar33,uVar35,2,0x20);
          uVar36 = FloatVectorSub(uVar36,CONCAT44(pvStack_104,pvStack_104),2,0x20);
          fVar34 = (float)uVar36 / (float)uVar32;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
          uVar36 = FloatVectorSub(CONCAT44(pvVar19,pvVar19),uVar35,2,0x20);
          uVar36 = FloatVectorSub(uVar36,uVar33,2,0x20);
          fVar34 = (float)uVar36 / (float)uVar32;
          UnityEngine.Mathf::Clamp01((void *)0x0,fVar34,(void *)fVar34);
          pUVar8->mIgnoreCallbacks = true;
          if (pUVar8->verticalScrollBar != (UIScrollBar *)0x0) {
            uVar36 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                                    CONCAT44(extraout_r0_02,extraout_r0_02),2);
            auVar24._8_8_ = extraout_var_00._4_8_;
            auVar24._0_8_ = FloatVectorSub(0x3f8000003f800000,uVar36,2,0x20);
            UIScrollBar::set_barSize
                      (pUVar8->verticalScrollBar,(float)auVar24._0_8_,(void *)(float)auVar24._0_8_);
            auVar25._4_12_ = auVar24._4_12_;
            if ((float)uVar36 <= 0.001) {
              fVar34 = 0.0;
            }
            else {
              auVar25._0_4_ = extraout_r0_01 / (float)uVar36;
              uVar36 = FloatVectorSub(0x3f8000003f800000,auVar25._0_8_,2,0x20);
              fVar34 = (float)uVar36;
            }
            if (pUVar8->verticalScrollBar != (UIScrollBar *)0x0) {
              UIScrollBar::set_scrollValue(pUVar8->verticalScrollBar,fVar34,(void *)fVar34);
              pUVar8->mIgnoreCallbacks = false;
              return;
            }
          }
        }
LAB_00035a26:
        uVar36 = func_0x00e899f0();
        iVar9 = (int)uVar36;
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(extraout_r2_03 + -0x83);
        *(int *)(iVar9 + 0x10) = (int)((ulonglong)uVar36 >> 0x20);
        *(undefined4 **)(iVar9 + 0x14) = (undefined4 *)(extraout_r2_03 + -0x83);
        return;
      }
    }
  }
  return;
}
