// UIAnchor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnchor__Update (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x442e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::Update(UIAnchor *__this,void *method)

{
  char cVar1;
  void *pvVar2;
  bool bVar3;
  UIPanel *pUVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  void *extraout_r0_03;
  void *extraout_r0_04;
  uint uVar7;
  void *extraout_r0_05;
  void *extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UnityEngine_Transform *pUVar8;
  void *pvVar9;
  undefined4 uVar10;
  void *method_00;
  void *method_01;
  UnityEngine_Rect *pUVar11;
  UnityEngine_Camera *method_02;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar12;
  undefined1 in_q0 [16];
  undefined1 auVar13 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var [12];
  undefined1 auVar14 [16];
  undefined4 extraout_s3;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 auVar17 [16];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_07 [12];
  undefined1 extraout_var_08 [12];
  undefined1 extraout_var_09 [12];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 extraout_var_13 [12];
  undefined1 auVar22 [16];
  undefined1 extraout_var_14 [12];
  undefined1 auVar23 [16];
  undefined1 extraout_var_15 [12];
  undefined1 auVar24 [16];
  undefined1 extraout_var_16 [12];
  undefined1 auVar25 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar28 [16];
  undefined1 extraout_var_19 [12];
  undefined1 extraout_var_20 [12];
  undefined1 extraout_var_21 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 auVar32 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar36 [16];
  float value;
  float value_00;
  float value_01;
  float extraout_s4;
  float value_02;
  float value_03;
  float value_04;
  float extraout_s4_00;
  float value_05;
  float value_06;
  float value_07;
  float value_08;
  float y;
  undefined4 extraout_s4_01;
  float z;
  float extraout_s5;
  float fVar37;
  undefined8 unaff_d8;
  double dVar38;
  undefined8 unaff_d9;
  float fVar39;
  undefined8 unaff_d10;
  undefined4 uVar41;
  undefined8 uVar40;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar42;
  undefined8 uVar43;
  double dVar44;
  undefined8 uVar45;
  undefined4 uVar46;
  undefined1 auStack_128 [20];
  UnityEngine_GameObject *pUStack_114;
  undefined1 auStack_110 [20];
  UnityEngine_GameObject *pUStack_fc;
  undefined1 auStack_f8 [20];
  UnityEngine_GameObject *pUStack_e4;
  undefined1 auStack_e0 [12];
  UnityEngine_Camera UStack_d4;
  undefined1 auStack_c4 [4];
  undefined4 uStack_c0;
  undefined4 auStack_bc [2];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [8];
  int iStack_a0;
  void *pvStack_9c;
  undefined1 auStack_94 [8];
  undefined1 auStack_8c [16];
  int iStack_7c;
  UnityEngine_Transform UStack_74;
  undefined4 *puStack_64;
  
  UStack_74.klass = (void *)0x0;
  UStack_74.monitor = (void *)0x0;
  UStack_74.m_UnityRuntimeReferenceData.instanceID = 0;
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar3) {
    if ((UnityEngine_Behaviour *)__this->mAnim == (UnityEngine_Behaviour *)0x0) goto LAB_00048ba8;
    bVar3 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this->mAnim,(void *)0x0);
    if (bVar3) {
      if (__this->mAnim == (UnityEngine_Animation *)0x0) goto LAB_00048ba8;
      bVar3 = UnityEngine.Animation::get_isPlaying(__this->mAnim,(void *)0x0);
      if (bVar3) {
        return;
      }
    }
  }
  bVar3 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->panelContainer,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  uVar46 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar41 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (bVar3) {
    pUVar4 = __this->panelContainer;
    if (pUVar4 == (UIPanel *)0x0) goto LAB_00048ba8;
    if (pUVar4->mClipping != 0) {
      auVar13._4_12_ = in_q0._4_12_;
      auVar13._0_4_ = (pUVar4->mClipRange).x;
      pUVar11 = &__this->mRect;
      fVar39 = (pUVar4->mClipRange).y;
      uVar42 = FloatVectorMult(CONCAT44(uVar46,(pUVar4->mClipRange).z),0x3f0000003f000000,2,0x20);
      fVar37 = (pUVar4->mClipRange).w;
      __this_00._8_8_ = in_q0._8_8_;
      __this_00._0_8_ = FloatVectorSub(auVar13._0_8_,uVar42,2,0x20);
      UnityEngine.Rect::set_x(__this_00,value,pUVar11);
      uVar42 = FloatVectorMult(CONCAT44(uVar10,fVar37),0x3f0000003f000000,2,0x20);
      __this_04._8_8_ = __this_00._8_8_;
      __this_04._0_8_ = FloatVectorSub(CONCAT44(uVar41,fVar39),uVar42,2,0x20);
      UnityEngine.Rect::set_y(__this_04,value_00,pUVar11);
      UnityEngine.Rect::set_width(__this_04,value_01,pUVar11);
      fVar37 = extraout_s4;
      goto LAB_00048506;
    }
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->mRoot,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar3) {
      if (__this->mRoot == (UIRoot *)0x0) goto LAB_00048ba8;
      iVar5 = UIRoot::get_activeHeight(__this->mRoot,method_00);
      iVar6 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar17._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      auVar17._0_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
      in_q0._4_12_ = auVar17._4_12_;
      in_q0._0_4_ = (float)auVar17._0_8_ / (float)auVar17._8_8_;
      uVar42 = FloatVectorMult(in_q0._0_8_,0x3f0000003f000000,2,0x20);
    }
    else {
      uVar42 = 0x3f0000003f000000;
    }
    bVar3 = false;
    iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar11 = &__this->mRect;
    uVar45 = FixedToFP(CONCAT44(-iVar5,-iVar5),0,0,0,0x20);
    __this_05._8_8_ = in_q0._8_8_;
    __this_05._0_8_ = FloatVectorMult(uVar42,uVar45,2,0x20);
    UnityEngine.Rect::set_xMin(__this_05,value_05,pUVar11);
    iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar45 = FixedToFP(CONCAT44(-iVar5,-iVar5),0,0,0,0x20);
    __this_06._8_8_ = __this_05._8_8_;
    __this_06._0_8_ = FloatVectorMult(uVar42,uVar45,2,0x20);
    UnityEngine.Rect::set_yMin(__this_06,value_06,pUVar11);
    __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,pUVar11);
    __this_07.m_YMin = (float)extraout_var_01._0_4_;
    __this_07.m_Width = (float)extraout_var_01._4_4_;
    __this_07.m_Height = (float)extraout_var_01._8_4_;
    UnityEngine.Rect::set_xMax(__this_07,value_07,pUVar11);
    __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_07,pUVar11);
    __this_04.m_YMin = (float)extraout_var_02._0_4_;
    __this_04.m_Width = (float)extraout_var_02._4_4_;
    __this_04.m_Height = (float)extraout_var_02._8_4_;
    UnityEngine.Rect::set_yMax(__this_04,value_08,pUVar11);
  }
  else {
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->widgetContainer,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if ((__this->widgetContainer == (UIWidget *)0x0) ||
         (pUVar8 = UIWidget::get_cachedTransform(__this->widgetContainer,(void *)0x0),
         pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(auStack_8c + 0xc),pUVar8);
      uVar45 = CONCAT44(uVar46,auStack_8c._12_4_);
      uVar42 = CONCAT44(uVar10,iStack_7c);
      UnityEngine.Transform::get_localPosition((UnityEngine_Transform *)auStack_8c,pUVar8);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      uVar10 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0xc);
      auVar14._0_4_ =
           (*(code *)*puStack_64)(auStack_94,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      auVar14._4_12_ = extraout_var;
      auVar15._0_12_ = UnityEngine.Vector2::op_Implicit(&iStack_a0,auVar14._0_8_,(void *)0x0);
      auVar15._12_4_ = extraout_s3;
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      auVar16._4_12_ = auVar15._4_12_;
      auVar16._0_4_ = pvStack_9c;
      v = UIWidget::get_pivotOffset((UIWidget *)auStack_a8,__this->widgetContainer);
      uVar46 = 0;
      UnityEngine.Vector2::op_Implicit(&uStack_b4,v,(void *)0x0);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0xc);
      (*(code *)*puStack_64)
                (auStack_bc,UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64,
                 (code *)*puStack_64,uVar46);
      if (__this->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      uVar40 = FloatVectorAdd(CONCAT44(uVar41,uStack_b0),0xbf800000bf800000,2);
      func_0x00e97d5c(&UStack_74.m_UnityRuntimeReferenceData.cachedPtr,0xc);
      (*(code *)*puStack_64)(auStack_c4,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      uVar43 = FloatVectorMult(uVar45,CONCAT44(0xbf800000,auStack_bc[0]),2,0x20);
      pUVar11 = &__this->mRect;
      uVar43 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uStack_b4),uVar43,2,0x20
                              );
      __this_01._8_8_ = extraout_var_00._4_8_;
      __this_01._0_8_ = FloatVectorAdd(CONCAT44(uVar10,auStack_8c._0_4_),uVar43,2);
      UnityEngine.Rect::set_x(__this_01,value_02,pUVar11);
      uVar43 = FloatVectorMult(uVar42,CONCAT44(uVar10,uStack_c0),2,0x20);
      uVar40 = FloatVectorMult(uVar40,uVar43,2,0x20);
      __this_02._8_8_ = __this_01._8_8_;
      __this_02._0_8_ =
           FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),auStack_8c._4_4_),uVar40,2);
      UnityEngine.Rect::set_y(__this_02,value_03,pUVar11);
      __this_03._8_8_ = __this_02._8_8_;
      __this_03._0_8_ =
           FloatVectorMult(uVar45,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),iStack_a0),2,0x20);
      UnityEngine.Rect::set_width(__this_03,value_04,pUVar11);
      __this_04._8_8_ = __this_03._8_8_;
      __this_04._0_8_ = FloatVectorMult(uVar42,auVar16._0_8_,2,0x20);
      fVar37 = extraout_s4_00;
LAB_00048506:
      bVar3 = false;
      UnityEngine.Rect::set_height(__this_04,fVar37,&__this->mRect);
    }
    else {
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar3) {
        return;
      }
      if (__this->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
      __this_04 = UnityEngine.Camera::get_pixelRect
                            ((UnityEngine_Camera *)(auStack_e0 + 0xc),__this->uiCamera);
      bVar3 = true;
      (__this->mRect).m_XMin = (float)UStack_d4.klass;
      (__this->mRect).m_YMin = (float)UStack_d4.monitor;
      (__this->mRect).m_Width = (float)UStack_d4.m_UnityRuntimeReferenceData.instanceID;
      (__this->mRect).m_Height = (float)UStack_d4.m_UnityRuntimeReferenceData.cachedPtr;
    }
  }
  pUVar11 = &__this->mRect;
  __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_04,pUVar11);
  __this_08.m_YMin = (float)extraout_var_03._0_4_;
  __this_08.m_Width = (float)extraout_var_03._4_4_;
  __this_08.m_Height = (float)extraout_var_03._8_4_;
  __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pUVar11);
  __this_09.m_YMin = (float)extraout_var_04._0_4_;
  __this_09.m_Width = (float)extraout_var_04._4_4_;
  __this_09.m_Height = (float)extraout_var_04._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_yMin(__this_09,pUVar11);
  __this_10.m_YMin = (float)extraout_var_05._0_4_;
  __this_10.m_Width = (float)extraout_var_05._4_4_;
  __this_10.m_Height = (float)extraout_var_05._8_4_;
  __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_10,pUVar11);
  __this_11.m_YMin = (float)extraout_var_06._0_4_;
  __this_11.m_Width = (float)extraout_var_06._4_4_;
  __this_11.m_Height = (float)extraout_var_06._8_4_;
  uVar45 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  uVar42 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_r0_02,extraout_r0_02),2);
  uVar45 = FloatVectorMult(uVar45,0x3f0000003f000000,2,0x20);
  uVar42 = FloatVectorMult(uVar42,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor(__this_11._0_12_,extraout_var_06._8_4_,y,z,&UStack_74);
  switch(__this->side) {
  case 3:
    goto code_r0x000486a4;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
code_r0x000486a4:
    UStack_74.klass = (void *)uVar45;
    goto LAB_000486ac;
  case 8:
    goto LAB_000486e4;
  default:
    __this_11.m_XMin = UnityEngine.Rect::get_xMin(__this_11,pUVar11);
    __this_11.m_YMin = (float)extraout_var_07._0_4_;
    __this_11.m_Width = (float)extraout_var_07._4_4_;
    __this_11.m_Height = (float)extraout_var_07._8_4_;
    pvVar9 = extraout_r0_03;
    goto LAB_000486a0;
  }
  __this_11.m_XMin = UnityEngine.Rect::get_xMax(__this_11,pUVar11);
  __this_11.m_YMin = (float)extraout_var_08._0_4_;
  __this_11.m_Width = (float)extraout_var_08._4_4_;
  __this_11.m_Height = (float)extraout_var_08._8_4_;
  pvVar9 = extraout_r0_04;
LAB_000486a0:
  UStack_74.klass = pvVar9;
LAB_000486ac:
  if ((uint)__this->side < 9) {
    uVar7 = 1 << (__this->side & 0xffU);
    if ((uVar7 & 0x122) == 0) {
      if ((uVar7 & 0x1c) == 0) goto LAB_000486da;
      __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_11,pUVar11);
      __this_11.m_YMin = (float)extraout_var_09._0_4_;
      __this_11.m_Width = (float)extraout_var_09._4_4_;
      __this_11.m_Height = (float)extraout_var_09._8_4_;
      pvVar9 = extraout_r0_05;
      goto LAB_000486e2;
    }
    UStack_74.monitor = (void *)uVar42;
  }
  else {
LAB_000486da:
    __this_11.m_XMin = UnityEngine.Rect::get_yMin(__this_11,pUVar11);
    __this_11.m_YMin = (float)extraout_var_10._0_4_;
    __this_11.m_Width = (float)extraout_var_10._4_4_;
    __this_11.m_Height = (float)extraout_var_10._8_4_;
    pvVar9 = extraout_r0_06;
LAB_000486e2:
    UStack_74.monitor = pvVar9;
  }
LAB_000486e4:
  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar11);
  __this_12.m_YMin = (float)extraout_var_11._0_4_;
  __this_12.m_Width = (float)extraout_var_11._4_4_;
  __this_12.m_Height = (float)extraout_var_11._8_4_;
  UnityEngine.Rect::get_height(__this_12,pUVar11);
  auVar18._0_4_ = (__this->relativeOffset).x;
  auVar18._4_12_ = extraout_var_12;
  uVar42 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),auVar18._0_8_,2,0x20);
  auVar19._4_12_ = extraout_var_12;
  auVar19._0_4_ = UStack_74.klass;
  dVar38 = (double)FloatVectorAdd(auVar19._0_8_,uVar42,2);
  pvVar9 = SUB84(dVar38,0);
  auVar20._0_4_ = (__this->relativeOffset).y;
  auVar20._4_12_ = extraout_var_12;
  auVar21._12_4_ = extraout_var_12._8_4_;
  auVar21._0_8_ = auVar20._0_8_;
  auVar21._8_4_ = UStack_74.monitor;
  uVar42 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),auVar21._0_8_,2,0x20);
  uVar42 = FloatVectorAdd(auVar21._8_8_,uVar42,2);
  UStack_74.monitor = (void *)uVar42;
  UStack_74.klass = pvVar9;
  if (bVar3) {
    if (__this->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    bVar3 = UnityEngine.Camera::get_orthographic(__this->uiCamera,(void *)0x0);
    if (bVar3) {
      pvVar9 = UStack_74.klass;
      dVar38 = (double)CONCAT44((int)((ulonglong)dVar38 >> 0x20),UStack_74.klass);
      dVar44 = (double)func_0x00e0c234(SUB84((double)(float)UStack_74.klass,0),
                                       (int)((ulonglong)(double)(float)UStack_74.klass >> 0x20),
                                       &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      if (0.0 <= (float)pvVar9) {
        if (dVar44 == 0.5) {
          dVar38 = (double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
          func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
          auVar25._0_4_ = (float)dVar38;
          auVar25._4_12_ = extraout_var_16;
          uVar42 = FloatVectorAdd(auVar25._0_8_,0x3f8000003f800000,2);
          pvVar9 = (void *)uVar42;
        }
        else {
          uVar42 = FloatVectorAdd(dVar38,0x3f0000003f000000,2);
          pvVar9 = (void *)func_0x00e0c228((int)uVar42);
        }
      }
      else if (dVar44 == -0.5) {
        dVar38 = (double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
        auVar22._0_4_ = (float)dVar38;
        auVar22._4_12_ = extraout_var_13;
        uVar42 = FloatVectorAdd(auVar22._0_8_,0xbf800000bf800000,2);
        pvVar9 = (void *)uVar42;
      }
      else {
        uVar42 = FloatVectorAdd(dVar38,0xbf000000bf000000,2);
        pvVar9 = (void *)func_0x00e0c22c((int)uVar42);
      }
      pvVar2 = UStack_74.monitor;
      UStack_74.klass = pvVar9;
      uVar42 = CONCAT44((int)((ulonglong)dVar38 >> 0x20),UStack_74.monitor);
      dVar38 = (double)func_0x00e0c234(SUB84((double)(float)UStack_74.monitor,0),
                                       (int)((ulonglong)(double)(float)UStack_74.monitor >> 0x20),
                                       &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      if (0.0 <= (float)pvVar2) {
        if (dVar38 != 0.5) {
          uVar42 = FloatVectorAdd(uVar42,0x3f0000003f000000,2);
          uVar10 = func_0x00e0c228((int)uVar42);
          uVar42 = extraout_var_24._4_8_;
          goto LAB_00048aa8;
        }
        func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
        auVar31._0_4_ =
             (float)(double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        auVar31._4_12_ = extraout_var_22;
        auVar30._8_8_ = extraout_var_22._4_8_;
        auVar30._0_8_ = FloatVectorAdd(auVar31._0_8_,0x3f8000003f800000,2);
      }
      else if (dVar38 == -0.5) {
        func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
        auVar29._0_4_ =
             (float)(double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        auVar29._4_12_ = extraout_var_21;
        auVar30._8_8_ = extraout_var_21._4_8_;
        auVar30._0_8_ = FloatVectorAdd(auVar29._0_8_,0xbf800000bf800000,2);
      }
      else {
        uVar42 = FloatVectorAdd(uVar42,0xbf000000bf000000,2);
        uVar10 = func_0x00e0c22c((int)uVar42);
        uVar42 = extraout_var_23._4_8_;
LAB_00048aa8:
        auVar30._4_4_ = uVar10;
        auVar30._0_4_ = uVar10;
        auVar30._8_8_ = uVar42;
      }
      UStack_74.monitor = auVar30._0_4_;
      bVar3 = __this->halfPixelOffset != false;
      auVar32._0_8_ = auVar30._0_8_;
      cVar1 = '\0';
      if (bVar3) {
        cVar1 = __this->mNeedsHalfPixelOffset;
      }
      if (bVar3 && cVar1 != '\0') {
        auVar32._12_4_ = auVar30._12_4_;
        auVar32._8_4_ = UStack_74.klass;
        uVar42 = FloatVectorAdd(auVar32._0_8_,0x3f0000003f000000,2);
        uVar45 = FloatVectorAdd(auVar32._8_8_,0xbf000000bf000000,2);
        UStack_74.monitor = (void *)uVar42;
        UStack_74.klass = (void *)uVar45;
      }
    }
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    method_02 = __this->uiCamera;
    UVar12 = UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_e0,__this->mTrans)
    ;
    if (method_02 == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    auVar33._0_12_ =
         UnityEngine.Camera::WorldToScreenPoint
                   ((UnityEngine_Camera *)(auStack_f8 + 0xc),UVar12,method_02);
    auVar33._12_4_ = extraout_s3_00;
    auVar34._4_12_ = auVar33._4_12_;
    auVar34._0_4_ = pUStack_e4;
    UStack_74.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_e4;
    auVar35._0_8_ = auVar34._0_8_;
    auVar35._8_8_ = auVar33._8_8_;
    if (__this->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)auStack_f8,auVar35._0_12_,__this->uiCamera);
    UStack_74.m_UnityRuntimeReferenceData.instanceID = auStack_f8._8_4_;
    UStack_74.klass = (void *)auStack_f8._0_4_;
    UStack_74.monitor = (void *)auStack_f8._4_4_;
  }
  else {
    dVar44 = (double)func_0x00e0c234(SUB84((double)(float)pvVar9,0),
                                     (int)((ulonglong)(double)(float)pvVar9 >> 0x20),
                                     &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
    if (0.0 <= (float)pvVar9) {
      if (dVar44 == 0.5) {
        dVar38 = (double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
        func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
        auVar24._0_4_ = (float)dVar38;
        auVar24._4_12_ = extraout_var_15;
        uVar42 = FloatVectorAdd(auVar24._0_8_,0x3f8000003f800000,2);
        pvVar9 = (void *)uVar42;
      }
      else {
        uVar42 = FloatVectorAdd(dVar38,0x3f0000003f000000,2);
        pvVar9 = (void *)func_0x00e0c228((int)uVar42);
      }
    }
    else if (dVar44 == -0.5) {
      dVar38 = (double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
      auVar23._0_4_ = (float)dVar38;
      auVar23._4_12_ = extraout_var_14;
      uVar42 = FloatVectorAdd(auVar23._0_8_,0xbf800000bf800000,2);
      pvVar9 = (void *)uVar42;
    }
    else {
      uVar42 = FloatVectorAdd(dVar38,0xbf000000bf000000,2);
      pvVar9 = (void *)func_0x00e0c22c((int)uVar42);
    }
    pvVar2 = UStack_74.monitor;
    UStack_74.klass = pvVar9;
    uVar42 = CONCAT44((int)((ulonglong)dVar38 >> 0x20),UStack_74.monitor);
    dVar38 = (double)func_0x00e0c234(SUB84((double)(float)UStack_74.monitor,0),
                                     (int)((ulonglong)(double)(float)UStack_74.monitor >> 0x20),
                                     &UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
    if (0.0 <= (float)pvVar2) {
      if (dVar38 != 0.5) {
        uVar42 = FloatVectorAdd(uVar42,0x3f0000003f000000,2);
        uVar10 = func_0x00e0c228((int)uVar42);
        uVar42 = extraout_var_20._4_8_;
        goto LAB_0004890a;
      }
      func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
      auVar28._0_4_ =
           (float)(double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      auVar28._4_12_ = extraout_var_18;
      auVar27._8_8_ = extraout_var_18._4_8_;
      auVar27._0_8_ = FloatVectorAdd(auVar28._0_8_,0x3f8000003f800000,2);
    }
    else if (dVar38 == -0.5) {
      func_0x00e0c230(UStack_74.m_UnityRuntimeReferenceData.cachedPtr,puStack_64);
      auVar26._0_4_ =
           (float)(double)CONCAT44(puStack_64,UStack_74.m_UnityRuntimeReferenceData.cachedPtr);
      auVar26._4_12_ = extraout_var_17;
      auVar27._8_8_ = extraout_var_17._4_8_;
      auVar27._0_8_ = FloatVectorAdd(auVar26._0_8_,0xbf800000bf800000,2);
    }
    else {
      uVar42 = FloatVectorAdd(uVar42,0xbf000000bf000000,2);
      uVar10 = func_0x00e0c22c((int)uVar42);
      uVar42 = extraout_var_19._4_8_;
LAB_0004890a:
      auVar27._4_4_ = uVar10;
      auVar27._0_4_ = uVar10;
      auVar27._8_8_ = uVar42;
    }
    UStack_74.monitor = auVar27._0_4_;
    bVar3 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)__this->panelContainer,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar3) {
      if ((__this->panelContainer == (UIPanel *)0x0) ||
         (pUVar8 = UIPanel::get_cachedTransform(__this->panelContainer,method_01),
         pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)(auStack_110 + 0xc),auVar27._0_12_,pUVar8);
LAB_000489be:
      UStack_74._0_8_ = auStack_110._12_8_;
      UStack_74.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_fc;
    }
    else {
      bVar3 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->widgetContainer,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar3) {
        if ((__this->widgetContainer == (UIWidget *)0x0) ||
           (pUVar8 = UIWidget::get_cachedTransform(__this->widgetContainer,(void *)0x0),
           pUVar8 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
        pUVar8 = UnityEngine.Transform::get_parent(pUVar8,(void *)0x0);
        bVar3 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar8,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar3) {
          if (pUVar8 == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
          UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)auStack_110,auVar27._0_12_,pUVar8);
          pUStack_fc = (UnityEngine_GameObject *)auStack_110._8_4_;
          auStack_110._12_8_ = auStack_110._0_8_;
          goto LAB_000489be;
        }
      }
    }
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    UnityEngine.Transform::get_position((UnityEngine_Transform *)(auStack_128 + 0xc),__this->mTrans)
    ;
    UStack_74.m_UnityRuntimeReferenceData.instanceID = (int)pUStack_114;
  }
  if (__this->mTrans == (UnityEngine_Transform *)0x0) {
LAB_00048ba8:
    func_0x00e899f0();
    return;
  }
  auVar36._0_12_ =
       UnityEngine.Transform::get_position((UnityEngine_Transform *)auStack_128,__this->mTrans);
  UVar12.y = (float)extraout_s4_01;
  UVar12.x = (float)extraout_s3_01;
  UVar12.z = extraout_s5;
  auVar36._12_4_ = extraout_s3_01;
  bVar3 = UnityEngine.Vector3::op_Inequality
                    ((void *)0x0,auVar36._0_12_,UVar12,(void *)auStack_128._0_4_);
  if (bVar3) {
    if (__this->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    UnityEngine.Transform::set_position(__this->mTrans,auVar36._0_12_,UStack_74.klass);
  }
  return;
}
