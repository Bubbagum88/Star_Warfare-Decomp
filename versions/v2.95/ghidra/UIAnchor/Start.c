// UIAnchor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIAnchor__Start (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x441b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::Start(UIAnchor *__this,void *method)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_GameObject *pUVar8;
  UIInput *pUVar9;
  int iVar10;
  UnityEngine_Camera *pUVar11;
  UIAnchor *pUVar12;
  UIPanel *pUVar13;
  int iVar14;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UnityEngine_Transform *pUVar15;
  UIWidget *method_00;
  void *method_01;
  void *method_02;
  void *pvVar16;
  UIAnchor *unaff_r4;
  undefined8 *puVar17;
  uint unaff_r5;
  uint uVar18;
  UnityEngine_Rect *pUVar19;
  undefined *unaff_r6;
  undefined *puVar20;
  undefined1 *unaff_r7;
  undefined1 *puVar21;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined1 *puVar22;
  undefined4 unaff_lr;
  UnityEngine_Vector2 v;
  UnityEngine_Vector3 UVar23;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_03 [12];
  undefined1 auVar25 [16];
  undefined4 extraout_s3;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_01;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect __this_04;
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_10 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 extraout_var_13 [12];
  undefined1 extraout_var_14 [12];
  undefined1 extraout_var_15 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_16 [12];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 extraout_var_17 [12];
  undefined1 auVar33 [16];
  undefined1 extraout_var_18 [12];
  undefined1 auVar34 [16];
  undefined1 extraout_var_19 [12];
  undefined1 auVar35 [16];
  undefined1 extraout_var_20 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_21 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 extraout_var_22 [12];
  undefined1 auVar39 [16];
  undefined1 extraout_var_23 [12];
  undefined1 extraout_var_24 [12];
  undefined1 extraout_var_25 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_26 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_27 [12];
  undefined1 extraout_var_28 [12];
  undefined1 auVar43 [16];
  undefined4 extraout_s3_00;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar47 [16];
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
  float fVar48;
  undefined8 unaff_d8;
  double dVar49;
  undefined8 unaff_d9;
  float fVar50;
  undefined4 uVar51;
  undefined8 unaff_d10;
  undefined8 uVar52;
  undefined8 unaff_d11;
  undefined4 uVar53;
  undefined8 unaff_d12;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined8 unaff_d13;
  undefined4 uVar56;
  undefined8 unaff_d14;
  undefined4 uVar57;
  undefined8 unaff_d15;
  undefined8 uVar58;
  undefined8 uVar59;
  double dVar60;
  undefined8 uVar61;
  undefined1 auStack_94 [128];
  
  puVar22 = auStack_94 + 0x80;
  puVar21 = auStack_94 + 0x8c;
  if (cRam0141c174 == '\0') {
    uVar7 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar7;
    uVar7 = func_0x00e8e864(0x80000070);
    auVar2._12_4_ = 0;
    auVar2._0_12_ = extraout_var;
    in_q0 = auVar2 << 0x20;
    *(undefined4 *)PTR_DAT_0127c7cc = uVar7;
    cRam0141c174 = '\x01';
  }
  pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
  puVar20 = PTR_DAT_0127c7d4;
  if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
    func_0x00e97f1c();
    auVar3._12_4_ = 0;
    auVar3._0_12_ = extraout_var_00;
    in_q0 = auVar3 << 0x20;
  }
  pUVar9 = NGUITools::FindInParents<UIInput>((void *)0x0,pUVar8,*(void **)PTR_DAT_0127c7cc);
  __this->mRoot = (UIRoot *)pUVar9;
  iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
  if (((iVar10 == 2) ||
      (iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar10 == 10)) ||
     (iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0), iVar10 == 5)) {
    uVar18 = 1;
  }
  else {
    iVar10 = UnityEngine.Application::get_platform((void *)0x0,(void *)0x0);
    uVar18 = (uint)(iVar10 == 7);
  }
  if (__this == (UIAnchor *)0x0) {
LAB_000482dc:
    unaff_r5 = uVar18;
    unaff_lr = 0x482e1;
    pUVar12 = (UIAnchor *)func_0x00e899f0();
    auVar5._12_4_ = 0;
    auVar5._0_12_ = extraout_var_02;
    in_q0 = auVar5 << 0x20;
  }
  else {
    __this->mNeedsHalfPixelOffset = SUB41(uVar18,0);
    if (uVar18 != 0) {
      iVar10 = UnityEngine.SystemInfo::get_graphicsShaderLevel((void *)0x0,(void *)0x0);
      uVar18 = (uint)(iVar10 < 0x28);
      __this->mNeedsHalfPixelOffset = iVar10 < 0x28;
    }
    bVar6 = UnityEngine.Object::op_Equality
                      ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      pUVar8 = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (pUVar8 == (UnityEngine_GameObject *)0x0) goto LAB_000482dc;
      iVar10 = UnityEngine.GameObject::get_layer(pUVar8,(void *)0x0);
      if (((*(byte *)(*(int *)puVar20 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar20 + 0x60) == 0))
      {
        func_0x00e97f1c();
        auVar4._12_4_ = 0;
        auVar4._0_12_ = extraout_var_01;
        in_q0 = auVar4 << 0x20;
      }
      pUVar11 = NGUITools::FindCameraForLayer((void *)0x0,iVar10,(void *)0x0);
      __this->uiCamera = pUVar11;
    }
    pUVar12 = __this;
    __this = unaff_r4;
    puVar20 = unaff_r6;
    puVar21 = unaff_r7;
    puVar22 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar22 + -4) = unaff_lr;
  *(undefined1 **)(puVar22 + -8) = puVar21;
  *(undefined **)(puVar22 + -0xc) = puVar20;
  *(uint *)(puVar22 + -0x10) = unaff_r5;
  *(UIAnchor **)(puVar22 + -0x14) = __this;
  *(undefined4 *)(puVar22 + -0x18) = unaff_r11;
  *(undefined4 *)(puVar22 + -0x1c) = unaff_r10;
  *(undefined4 *)(puVar22 + -0x20) = unaff_r8;
  puVar17 = (undefined8 *)((uint)(puVar22 + -0x60) & 0xfffffff0);
  *puVar17 = unaff_d8;
  puVar17[1] = unaff_d9;
  puVar17[2] = unaff_d10;
  puVar17[3] = unaff_d11;
  puVar17[4] = unaff_d12;
  puVar17[5] = unaff_d13;
  puVar17[6] = unaff_d14;
  puVar17[7] = unaff_d15;
  *(undefined4 *)(puVar17 + -2) = 0;
  *(undefined4 *)((int)puVar17 - 0x14) = 0;
  *(undefined4 *)((int)puVar17 - 0xc) = 0;
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12->mAnim,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar6) {
    if ((UnityEngine_Behaviour *)pUVar12->mAnim == (UnityEngine_Behaviour *)0x0) goto LAB_00048ba8;
    bVar6 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)pUVar12->mAnim,(void *)0x0);
    if (bVar6) {
      if (pUVar12->mAnim == (UnityEngine_Animation *)0x0) goto LAB_00048ba8;
      bVar6 = UnityEngine.Animation::get_isPlaying(pUVar12->mAnim,(void *)0x0);
      if (bVar6) {
        return;
      }
    }
  }
  bVar6 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar12->panelContainer,
                     (UnityEngine_Object *)0x0,(void *)0x0);
  uVar53 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  uVar57 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar7 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  if (bVar6) {
    pUVar13 = pUVar12->panelContainer;
    if (pUVar13 == (UIPanel *)0x0) goto LAB_00048ba8;
    if (pUVar13->mClipping != 0) {
      auVar24._4_12_ = in_q0._4_12_;
      auVar24._0_4_ = (pUVar13->mClipRange).x;
      pUVar19 = &pUVar12->mRect;
      fVar50 = (pUVar13->mClipRange).y;
      uVar58 = FloatVectorMult(CONCAT44(uVar53,(pUVar13->mClipRange).z),0x3f0000003f000000,2,0x20);
      fVar48 = (pUVar13->mClipRange).w;
      __this_00._8_8_ = in_q0._8_8_;
      __this_00._0_8_ = FloatVectorSub(auVar24._0_8_,uVar58,2,0x20);
      UnityEngine.Rect::set_x(__this_00,value,pUVar19);
      uVar58 = FloatVectorMult(CONCAT44(uVar7,fVar48),0x3f0000003f000000,2,0x20);
      __this_04._8_8_ = __this_00._8_8_;
      __this_04._0_8_ = FloatVectorSub(CONCAT44(uVar57,fVar50),uVar58,2,0x20);
      UnityEngine.Rect::set_y(__this_04,value_00,pUVar19);
      UnityEngine.Rect::set_width(__this_04,value_01,pUVar19);
      fVar48 = extraout_s4;
      goto LAB_00048506;
    }
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12->mRoot,(UnityEngine_Object *)0x0,
                       (void *)0x0);
    if (bVar6) {
      if (pUVar12->mRoot == (UIRoot *)0x0) goto LAB_00048ba8;
      iVar10 = UIRoot::get_activeHeight(pUVar12->mRoot,method_01);
      iVar14 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
      auVar28._8_8_ = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      auVar28._0_8_ = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      in_q0._4_12_ = auVar28._4_12_;
      in_q0._0_4_ = (float)auVar28._0_8_ / (float)auVar28._8_8_;
      uVar58 = FloatVectorMult(in_q0._0_8_,0x3f0000003f000000,2,0x20);
    }
    else {
      uVar58 = 0x3f0000003f000000;
    }
    bVar6 = false;
    iVar10 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
    pUVar19 = &pUVar12->mRect;
    uVar61 = FixedToFP(CONCAT44(-iVar10,-iVar10),0,0,0,0x20);
    __this_05._8_8_ = in_q0._8_8_;
    __this_05._0_8_ = FloatVectorMult(uVar58,uVar61,2,0x20);
    UnityEngine.Rect::set_xMin(__this_05,value_05,pUVar19);
    iVar10 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
    uVar61 = FixedToFP(CONCAT44(-iVar10,-iVar10),0,0,0,0x20);
    __this_06._8_8_ = __this_05._8_8_;
    __this_06._0_8_ = FloatVectorMult(uVar58,uVar61,2,0x20);
    UnityEngine.Rect::set_yMin(__this_06,value_06,pUVar19);
    __this_07.m_XMin = UnityEngine.Rect::get_xMin(__this_06,pUVar19);
    __this_07.m_YMin = (float)extraout_var_05._0_4_;
    __this_07.m_Width = (float)extraout_var_05._4_4_;
    __this_07.m_Height = (float)extraout_var_05._8_4_;
    UnityEngine.Rect::set_xMax(__this_07,value_07,pUVar19);
    __this_04.m_XMin = UnityEngine.Rect::get_yMin(__this_07,pUVar19);
    __this_04.m_YMin = (float)extraout_var_06._0_4_;
    __this_04.m_Width = (float)extraout_var_06._4_4_;
    __this_04.m_Height = (float)extraout_var_06._8_4_;
    UnityEngine.Rect::set_yMax(__this_04,value_08,pUVar19);
  }
  else {
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12->widgetContainer,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar6) {
      if ((pUVar12->widgetContainer == (UIWidget *)0x0) ||
         (pUVar15 = UIWidget::get_cachedTransform(pUVar12->widgetContainer,(void *)0x0),
         pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
      UnityEngine.Transform::get_localScale((UnityEngine_Transform *)(puVar17 + -4),pUVar15);
      uVar61 = CONCAT44(uVar53,*(undefined4 *)(puVar17 + -4));
      uVar58 = CONCAT44(uVar7,*(undefined4 *)((int)puVar17 - 0x1c));
      UnityEngine.Transform::get_localPosition
                ((UnityEngine_Transform *)((int)puVar17 - 0x2c),pUVar15);
      if (pUVar12->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      uVar54 = (undefined4)((ulonglong)unaff_d12 >> 0x20);
      uVar53 = *(undefined4 *)((int)puVar17 - 0x2c);
      uVar7 = *(undefined4 *)(puVar17 + -5);
      func_0x00e97d5c(puVar17 + -1,0xc);
      auVar25._0_4_ =
           (*(code *)**(undefined4 **)((int)puVar17 - 4))
                     ((int)puVar17 - 0x34,*(undefined4 *)(puVar17 + -1));
      auVar25._4_12_ = extraout_var_03;
      *(undefined4 *)(puVar17 + -0x1c) = 0;
      auVar26._0_12_ = UnityEngine.Vector2::op_Implicit(puVar17 + -8,auVar25._0_8_,(void *)0x0);
      auVar26._12_4_ = extraout_s3;
      method_00 = pUVar12->widgetContainer;
      if (method_00 == (UIWidget *)0x0) goto LAB_00048ba8;
      auVar27._4_12_ = auVar26._4_12_;
      auVar27._0_4_ = *(undefined4 *)((int)puVar17 - 0x3c);
      uVar55 = *(undefined4 *)(puVar17 + -8);
      puVar17[-0x1a] = auVar27._0_8_;
      v = UIWidget::get_pivotOffset((UIWidget *)(puVar17 + -9),method_00);
      *(undefined4 *)(puVar17 + -0x1c) = 0;
      UnityEngine.Vector2::op_Implicit((void *)((int)puVar17 - 0x54),v,(void *)0x0);
      uVar51 = *(undefined4 *)(puVar17 + -10);
      if (pUVar12->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      uVar56 = *(undefined4 *)((int)puVar17 - 0x54);
      func_0x00e97d5c(puVar17 + -1,0xc);
      (*(code *)**(undefined4 **)((int)puVar17 - 4))
                ((int)puVar17 - 0x5c,*(undefined4 *)(puVar17 + -1));
      if (pUVar12->widgetContainer == (UIWidget *)0x0) goto LAB_00048ba8;
      uVar52 = FloatVectorAdd(CONCAT44(uVar57,uVar51),0xbf800000bf800000,2);
      uVar57 = *(undefined4 *)((int)puVar17 - 0x5c);
      func_0x00e97d5c(puVar17 + -1,0xc);
      (*(code *)**(undefined4 **)((int)puVar17 - 4))
                ((int)puVar17 - 100,*(undefined4 *)(puVar17 + -1));
      uVar59 = FloatVectorMult(uVar61,CONCAT44(0xbf800000,uVar57),2,0x20);
      pUVar19 = &pUVar12->mRect;
      uVar59 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d14 >> 0x20),uVar56),uVar59,2,0x20);
      __this_01._8_8_ = extraout_var_04._4_8_;
      __this_01._0_8_ = FloatVectorAdd(CONCAT44(uVar54,uVar53),uVar59,2);
      uVar53 = *(undefined4 *)(puVar17 + -0xc);
      UnityEngine.Rect::set_x(__this_01,value_02,pUVar19);
      uVar59 = FloatVectorMult(uVar58,CONCAT44(uVar54,uVar53),2,0x20);
      uVar52 = FloatVectorMult(uVar52,uVar59,2,0x20);
      __this_02._8_8_ = __this_01._8_8_;
      __this_02._0_8_ = FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),uVar7),uVar52,2)
      ;
      UnityEngine.Rect::set_y(__this_02,value_03,pUVar19);
      __this_03._8_8_ = __this_02._8_8_;
      __this_03._0_8_ =
           FloatVectorMult(uVar61,CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),uVar55),2,0x20);
      UnityEngine.Rect::set_width(__this_03,value_04,pUVar19);
      __this_04._8_8_ = __this_03._8_8_;
      __this_04._0_8_ = FloatVectorMult(uVar58,puVar17[-0x1a],2,0x20);
      fVar48 = extraout_s4_00;
LAB_00048506:
      bVar6 = false;
      UnityEngine.Rect::set_height(__this_04,fVar48,&pUVar12->mRect);
    }
    else {
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar12->uiCamera,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (!bVar6) {
        return;
      }
      if (pUVar12->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
      pUVar11 = (UnityEngine_Camera *)((int)puVar17 - 0x74);
      __this_04 = UnityEngine.Camera::get_pixelRect(pUVar11,pUVar12->uiCamera);
      pvVar16 = pUVar11->monitor;
      uVar58 = *(undefined8 *)((int)puVar17 - 0x6c);
      bVar6 = true;
      (pUVar12->mRect).m_XMin = (float)pUVar11->klass;
      (pUVar12->mRect).m_YMin = (float)pvVar16;
      (pUVar12->mRect).m_Width = (float)(int)uVar58;
      (pUVar12->mRect).m_Height = (float)(int)((ulonglong)uVar58 >> 0x20);
    }
  }
  pUVar19 = &pUVar12->mRect;
  __this_08.m_XMin = UnityEngine.Rect::get_xMin(__this_04,pUVar19);
  __this_08.m_YMin = (float)extraout_var_07._0_4_;
  __this_08.m_Width = (float)extraout_var_07._4_4_;
  __this_08.m_Height = (float)extraout_var_07._8_4_;
  __this_09.m_XMin = UnityEngine.Rect::get_xMax(__this_08,pUVar19);
  __this_09.m_YMin = (float)extraout_var_08._0_4_;
  __this_09.m_Width = (float)extraout_var_08._4_4_;
  __this_09.m_Height = (float)extraout_var_08._8_4_;
  __this_10.m_XMin = UnityEngine.Rect::get_yMin(__this_09,pUVar19);
  __this_10.m_YMin = (float)extraout_var_09._0_4_;
  __this_10.m_Width = (float)extraout_var_09._4_4_;
  __this_10.m_Height = (float)extraout_var_09._8_4_;
  __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_10,pUVar19);
  __this_11.m_YMin = (float)extraout_var_10._0_4_;
  __this_11.m_Width = (float)extraout_var_10._4_4_;
  __this_11.m_Height = (float)extraout_var_10._8_4_;
  *(undefined4 *)(puVar17 + -0x1c) = 0;
  uVar61 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),CONCAT44(extraout_r0_00,extraout_r0_00),
                          2);
  uVar58 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                          CONCAT44(extraout_r0_02,extraout_r0_02),2);
  uVar61 = FloatVectorMult(uVar61,0x3f0000003f000000,2,0x20);
  uVar58 = FloatVectorMult(uVar58,0x3f0000003f000000,2,0x20);
  UnityEngine.Vector3::_ctor
            (__this_11._0_12_,extraout_var_10._8_4_,y,z,(void *)((int)puVar17 - 0x14));
  switch(pUVar12->side) {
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
    *(int *)((int)puVar17 - 0x14) = (int)uVar61;
    goto LAB_000486ac;
  case 8:
    goto LAB_000486e4;
  default:
    __this_11.m_XMin = UnityEngine.Rect::get_xMin(__this_11,pUVar19);
    __this_11.m_YMin = (float)extraout_var_11._0_4_;
    __this_11.m_Width = (float)extraout_var_11._4_4_;
    __this_11.m_Height = (float)extraout_var_11._8_4_;
    uVar7 = extraout_r0_03;
    goto LAB_000486a0;
  }
  __this_11.m_XMin = UnityEngine.Rect::get_xMax(__this_11,pUVar19);
  __this_11.m_YMin = (float)extraout_var_12._0_4_;
  __this_11.m_Width = (float)extraout_var_12._4_4_;
  __this_11.m_Height = (float)extraout_var_12._8_4_;
  uVar7 = extraout_r0_04;
LAB_000486a0:
  *(undefined4 *)((int)puVar17 - 0x14) = uVar7;
LAB_000486ac:
  if ((uint)pUVar12->side < 9) {
    uVar18 = 1 << (pUVar12->side & 0xffU);
    if ((uVar18 & 0x122) == 0) {
      if ((uVar18 & 0x1c) == 0) goto LAB_000486da;
      __this_11.m_XMin = UnityEngine.Rect::get_yMax(__this_11,pUVar19);
      __this_11.m_YMin = (float)extraout_var_13._0_4_;
      __this_11.m_Width = (float)extraout_var_13._4_4_;
      __this_11.m_Height = (float)extraout_var_13._8_4_;
      uVar7 = extraout_r0_05;
      goto LAB_000486e2;
    }
    *(int *)(puVar17 + -2) = (int)uVar58;
  }
  else {
LAB_000486da:
    __this_11.m_XMin = UnityEngine.Rect::get_yMin(__this_11,pUVar19);
    __this_11.m_YMin = (float)extraout_var_14._0_4_;
    __this_11.m_Width = (float)extraout_var_14._4_4_;
    __this_11.m_Height = (float)extraout_var_14._8_4_;
    uVar7 = extraout_r0_06;
LAB_000486e2:
    *(undefined4 *)(puVar17 + -2) = uVar7;
  }
LAB_000486e4:
  __this_12.m_XMin = UnityEngine.Rect::get_width(__this_11,pUVar19);
  __this_12.m_YMin = (float)extraout_var_15._0_4_;
  __this_12.m_Width = (float)extraout_var_15._4_4_;
  __this_12.m_Height = (float)extraout_var_15._8_4_;
  UnityEngine.Rect::get_height(__this_12,pUVar19);
  auVar29._0_4_ = (pUVar12->relativeOffset).x;
  auVar29._4_12_ = extraout_var_16;
  uVar58 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),auVar29._0_8_,2,0x20);
  auVar30._0_4_ = *(undefined4 *)((int)puVar17 - 0x14);
  auVar30._4_12_ = extraout_var_16;
  dVar49 = (double)FloatVectorAdd(auVar30._0_8_,uVar58,2);
  fVar48 = SUB84(dVar49,0);
  *(float *)((int)puVar17 - 0x14) = fVar48;
  auVar31._0_4_ = (pUVar12->relativeOffset).y;
  auVar31._4_12_ = extraout_var_16;
  auVar32._12_4_ = extraout_var_16._8_4_;
  auVar32._0_8_ = auVar31._0_8_;
  auVar32._8_4_ = *(undefined4 *)(puVar17 + -2);
  uVar58 = FloatVectorMult(CONCAT44(extraout_r0_08,extraout_r0_08),auVar32._0_8_,2,0x20);
  uVar58 = FloatVectorAdd(auVar32._8_8_,uVar58,2);
  *(int *)(puVar17 + -2) = (int)uVar58;
  if (bVar6) {
    if (pUVar12->uiCamera == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    bVar6 = UnityEngine.Camera::get_orthographic(pUVar12->uiCamera,(void *)0x0);
    if (bVar6) {
      fVar48 = *(float *)((int)puVar17 - 0x14);
      dVar49 = (double)CONCAT44((int)((ulonglong)dVar49 >> 0x20),fVar48);
      dVar60 = (double)func_0x00e0c234(SUB84((double)fVar48,0),
                                       (int)((ulonglong)(double)fVar48 >> 0x20),puVar17 + -1);
      if (0.0 <= fVar48) {
        if (dVar60 == 0.5) {
          dVar49 = (double)puVar17[-1];
          func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
          auVar36._0_4_ = (float)dVar49;
          auVar36._4_12_ = extraout_var_20;
          uVar58 = FloatVectorAdd(auVar36._0_8_,0x3f8000003f800000,2);
          uVar7 = (undefined4)uVar58;
        }
        else {
          uVar58 = FloatVectorAdd(dVar49,0x3f0000003f000000,2);
          uVar7 = func_0x00e0c228((int)uVar58);
        }
      }
      else if (dVar60 == -0.5) {
        dVar49 = (double)puVar17[-1];
        func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
        auVar33._0_4_ = (float)dVar49;
        auVar33._4_12_ = extraout_var_17;
        uVar58 = FloatVectorAdd(auVar33._0_8_,0xbf800000bf800000,2);
        uVar7 = (undefined4)uVar58;
      }
      else {
        uVar58 = FloatVectorAdd(dVar49,0xbf000000bf000000,2);
        uVar7 = func_0x00e0c22c((int)uVar58);
      }
      *(undefined4 *)((int)puVar17 - 0x14) = uVar7;
      fVar48 = *(float *)(puVar17 + -2);
      uVar58 = CONCAT44((int)((ulonglong)dVar49 >> 0x20),fVar48);
      dVar49 = (double)func_0x00e0c234(SUB84((double)fVar48,0),
                                       (int)((ulonglong)(double)fVar48 >> 0x20),puVar17 + -1);
      if (0.0 <= fVar48) {
        if (dVar49 != 0.5) {
          uVar58 = FloatVectorAdd(uVar58,0x3f0000003f000000,2);
          uVar7 = func_0x00e0c228((int)uVar58);
          uVar58 = extraout_var_28._4_8_;
          goto LAB_00048aa8;
        }
        dVar49 = (double)puVar17[-1];
        func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
        auVar42._0_4_ = (float)dVar49;
        auVar42._4_12_ = extraout_var_26;
        auVar41._8_8_ = extraout_var_26._4_8_;
        auVar41._0_8_ = FloatVectorAdd(auVar42._0_8_,0x3f8000003f800000,2);
      }
      else if (dVar49 == -0.5) {
        dVar49 = (double)puVar17[-1];
        func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
        auVar40._0_4_ = (float)dVar49;
        auVar40._4_12_ = extraout_var_25;
        auVar41._8_8_ = extraout_var_25._4_8_;
        auVar41._0_8_ = FloatVectorAdd(auVar40._0_8_,0xbf800000bf800000,2);
      }
      else {
        uVar58 = FloatVectorAdd(uVar58,0xbf000000bf000000,2);
        uVar7 = func_0x00e0c22c((int)uVar58);
        uVar58 = extraout_var_27._4_8_;
LAB_00048aa8:
        auVar41._4_4_ = uVar7;
        auVar41._0_4_ = uVar7;
        auVar41._8_8_ = uVar58;
      }
      *(int *)(puVar17 + -2) = auVar41._0_4_;
      bVar6 = pUVar12->halfPixelOffset != false;
      auVar43._0_8_ = auVar41._0_8_;
      cVar1 = '\0';
      if (bVar6) {
        cVar1 = pUVar12->mNeedsHalfPixelOffset;
      }
      if (bVar6 && cVar1 != '\0') {
        auVar43._12_4_ = auVar41._12_4_;
        auVar43._8_4_ = *(undefined4 *)((int)puVar17 - 0x14);
        uVar58 = FloatVectorAdd(auVar43._0_8_,0x3f0000003f000000,2);
        uVar61 = FloatVectorAdd(auVar43._8_8_,0xbf000000bf000000,2);
        *(int *)((int)puVar17 - 0x14) = (int)uVar61;
        *(int *)(puVar17 + -2) = (int)uVar58;
      }
    }
    if (pUVar12->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    pUVar11 = pUVar12->uiCamera;
    UVar23 = UnityEngine.Transform::get_position
                       ((UnityEngine_Transform *)(puVar17 + -0x10),pUVar12->mTrans);
    if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    *(undefined4 *)(puVar17 + -0x1c) = *(undefined4 *)(puVar17 + -0xf);
    *(undefined4 *)((int)puVar17 - 0xdc) = 0;
    auVar44._0_12_ =
         UnityEngine.Camera::WorldToScreenPoint
                   ((UnityEngine_Camera *)((int)puVar17 - 0x8c),UVar23,pUVar11);
    auVar44._12_4_ = extraout_s3_00;
    auVar45._4_12_ = auVar44._4_12_;
    auVar45._0_4_ = *(undefined4 *)((int)puVar17 - 0x84);
    *(undefined4 *)((int)puVar17 - 0xc) = auVar45._0_4_;
    pUVar11 = pUVar12->uiCamera;
    auVar46._0_8_ = auVar45._0_8_;
    auVar46._8_8_ = auVar44._8_8_;
    if (pUVar11 == (UnityEngine_Camera *)0x0) goto LAB_00048ba8;
    *(undefined4 *)((int)puVar17 - 0xdc) = 0;
    *(undefined4 *)(puVar17 + -0x1c) = auVar45._0_4_;
    UnityEngine.Camera::ScreenToWorldPoint
              ((UnityEngine_Camera *)(puVar17 + -0x13),auVar46._0_12_,pUVar11);
    uVar58 = puVar17[-0x13];
    *(undefined4 *)((int)puVar17 - 0xc) = *(undefined4 *)(puVar17 + -0x12);
    *(undefined8 *)((int)puVar17 - 0x14) = uVar58;
  }
  else {
    dVar60 = (double)func_0x00e0c234(SUB84((double)fVar48,0),
                                     (int)((ulonglong)(double)fVar48 >> 0x20),puVar17 + -1);
    if (0.0 <= fVar48) {
      if (dVar60 == 0.5) {
        dVar49 = (double)puVar17[-1];
        func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
        auVar35._0_4_ = (float)dVar49;
        auVar35._4_12_ = extraout_var_19;
        uVar58 = FloatVectorAdd(auVar35._0_8_,0x3f8000003f800000,2);
        uVar7 = (undefined4)uVar58;
      }
      else {
        uVar58 = FloatVectorAdd(dVar49,0x3f0000003f000000,2);
        uVar7 = func_0x00e0c228((int)uVar58);
      }
    }
    else if (dVar60 == -0.5) {
      dVar49 = (double)puVar17[-1];
      func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
      auVar34._0_4_ = (float)dVar49;
      auVar34._4_12_ = extraout_var_18;
      uVar58 = FloatVectorAdd(auVar34._0_8_,0xbf800000bf800000,2);
      uVar7 = (undefined4)uVar58;
    }
    else {
      uVar58 = FloatVectorAdd(dVar49,0xbf000000bf000000,2);
      uVar7 = func_0x00e0c22c((int)uVar58);
    }
    *(undefined4 *)((int)puVar17 - 0x14) = uVar7;
    fVar48 = *(float *)(puVar17 + -2);
    uVar58 = CONCAT44((int)((ulonglong)dVar49 >> 0x20),fVar48);
    dVar49 = (double)func_0x00e0c234(SUB84((double)fVar48,0),
                                     (int)((ulonglong)(double)fVar48 >> 0x20),puVar17 + -1);
    if (0.0 <= fVar48) {
      if (dVar49 != 0.5) {
        uVar58 = FloatVectorAdd(uVar58,0x3f0000003f000000,2);
        uVar7 = func_0x00e0c228((int)uVar58);
        uVar58 = extraout_var_24._4_8_;
        goto LAB_0004890a;
      }
      dVar49 = (double)puVar17[-1];
      func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
      auVar39._0_4_ = (float)dVar49;
      auVar39._4_12_ = extraout_var_22;
      auVar38._8_8_ = extraout_var_22._4_8_;
      auVar38._0_8_ = FloatVectorAdd(auVar39._0_8_,0x3f8000003f800000,2);
    }
    else if (dVar49 == -0.5) {
      dVar49 = (double)puVar17[-1];
      func_0x00e0c230(SUB84(dVar49,0),(int)((ulonglong)dVar49 >> 0x20));
      auVar37._0_4_ = (float)dVar49;
      auVar37._4_12_ = extraout_var_21;
      auVar38._8_8_ = extraout_var_21._4_8_;
      auVar38._0_8_ = FloatVectorAdd(auVar37._0_8_,0xbf800000bf800000,2);
    }
    else {
      uVar58 = FloatVectorAdd(uVar58,0xbf000000bf000000,2);
      uVar7 = func_0x00e0c22c((int)uVar58);
      uVar58 = extraout_var_23._4_8_;
LAB_0004890a:
      auVar38._4_4_ = uVar7;
      auVar38._0_4_ = uVar7;
      auVar38._8_8_ = uVar58;
    }
    *(int *)(puVar17 + -2) = auVar38._0_4_;
    bVar6 = UnityEngine.Object::op_Inequality
                      ((void *)0x0,(UnityEngine_Object *)pUVar12->panelContainer,
                       (UnityEngine_Object *)0x0,(void *)0x0);
    if (bVar6) {
      if ((pUVar12->panelContainer == (UIPanel *)0x0) ||
         (pUVar15 = UIPanel::get_cachedTransform(pUVar12->panelContainer,method_02),
         pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
      *(undefined4 *)(puVar17 + -0x1c) = *(undefined4 *)((int)puVar17 - 0xc);
      *(undefined4 *)((int)puVar17 - 0xdc) = 0;
      UnityEngine.Transform::TransformPoint
                ((UnityEngine_Transform *)((int)puVar17 - 0xa4),auVar38._0_12_,pUVar15);
      uVar58 = *(undefined8 *)((int)puVar17 - 0xa4);
      uVar7 = *(undefined4 *)((int)puVar17 - 0x9c);
LAB_000489be:
      *(undefined4 *)((int)puVar17 - 0xc) = uVar7;
      *(undefined8 *)((int)puVar17 - 0x14) = uVar58;
    }
    else {
      bVar6 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)pUVar12->widgetContainer,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar6) {
        if ((pUVar12->widgetContainer == (UIWidget *)0x0) ||
           (pUVar15 = UIWidget::get_cachedTransform(pUVar12->widgetContainer,(void *)0x0),
           pUVar15 == (UnityEngine_Transform *)0x0)) goto LAB_00048ba8;
        pUVar15 = UnityEngine.Transform::get_parent(pUVar15,(void *)0x0);
        bVar6 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)pUVar15,(UnityEngine_Object *)0x0,
                           (void *)0x0);
        if (bVar6) {
          if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
          *(undefined4 *)(puVar17 + -0x1c) = *(undefined4 *)((int)puVar17 - 0xc);
          *(undefined4 *)((int)puVar17 - 0xdc) = 0;
          UnityEngine.Transform::TransformPoint
                    ((UnityEngine_Transform *)(puVar17 + -0x16),auVar38._0_12_,pUVar15);
          uVar7 = *(undefined4 *)(puVar17 + -0x15);
          uVar58 = puVar17[-0x16];
          goto LAB_000489be;
        }
      }
    }
    if (pUVar12->mTrans == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    UnityEngine.Transform::get_position
              ((UnityEngine_Transform *)((int)puVar17 - 0xbc),pUVar12->mTrans);
    *(undefined4 *)((int)puVar17 - 0xc) = *(undefined4 *)((int)puVar17 - 0xb4);
  }
  if (pUVar12->mTrans == (UnityEngine_Transform *)0x0) {
LAB_00048ba8:
    func_0x00e899f0();
    return;
  }
  auVar47._0_12_ =
       UnityEngine.Transform::get_position
                 ((UnityEngine_Transform *)(puVar17 + -0x19),pUVar12->mTrans);
  pvVar16 = *(void **)(puVar17 + -0x19);
  uVar7 = *(undefined4 *)((int)puVar17 - 0xc);
  *(undefined4 *)(puVar17 + -0x1c) = *(undefined4 *)((int)puVar17 - 0x14);
  *(undefined4 *)((int)puVar17 - 0xdc) = *(undefined4 *)(puVar17 + -2);
  *(undefined4 *)(puVar17 + -0x1b) = uVar7;
  *(undefined4 *)((int)puVar17 - 0xd4) = 0;
  UVar23.y = (float)extraout_s4_01;
  UVar23.x = (float)extraout_s3_01;
  UVar23.z = extraout_s5;
  auVar47._12_4_ = extraout_s3_01;
  bVar6 = UnityEngine.Vector3::op_Inequality((void *)0x0,auVar47._0_12_,UVar23,pvVar16);
  if (bVar6) {
    pUVar15 = pUVar12->mTrans;
    if (pUVar15 == (UnityEngine_Transform *)0x0) goto LAB_00048ba8;
    pvVar16 = *(void **)((int)puVar17 - 0x14);
    *(undefined4 *)(puVar17 + -0x1c) = 0;
    UnityEngine.Transform::set_position(pUVar15,auVar47._0_12_,pvVar16);
  }
  return;
}
