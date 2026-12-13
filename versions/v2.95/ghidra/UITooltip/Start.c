// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__Start (UITooltip_o* __this, const MethodInfo* method);
// RVA 0x5a720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::Start(UITooltip *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_Transform *pUVar3;
  void *pvVar4;
  UnityEngine_GameObject *__this_00;
  int iVar5;
  UnityEngine_Camera *pUVar6;
  UITooltip *__this_01;
  undefined4 extraout_r0;
  float extraout_r0_00;
  UnityEngine_Transform *__this_02;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar7;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  void *method_00;
  double *pdVar8;
  int iVar9;
  float fVar10;
  UnityEngine_Transform *__this_03;
  int iVar11;
  UIWidget *__this_04;
  uint uVar12;
  float *pfVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  undefined4 extraout_s3;
  undefined1 auVar16 [16];
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float d;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar26 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar27 [16];
  undefined4 extraout_s3_03;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 extraout_var_04 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar43 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 extraout_var_10 [12];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 extraout_var_11 [12];
  undefined1 extraout_var_12 [12];
  undefined1 auVar48 [16];
  undefined8 extraout_d2;
  float t;
  undefined8 unaff_d8;
  undefined4 uVar49;
  undefined8 unaff_d9;
  undefined4 uVar50;
  undefined8 unaff_d10;
  undefined8 uVar51;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  double dVar52;
  double dVar53;
  undefined8 uVar54;
  UnityEngine_Vector3 b;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Transform *pUStack_e8;
  UnityEngine_Transform *pUStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  void *pvStack_d0;
  void *apvStack_cc [3];
  undefined1 auStack_c0 [8];
  float fStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [8];
  float fStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  UnityEngine_Transform *pUStack_94;
  void *apvStack_58 [4];
  UnityEngine_Transform UStack_28;
  float fStack_18;
  float fStack_14;
  
  if (cRam0141c398 == '\0') {
    uVar2 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar2;
    uVar2 = func_0x00e8e864(0x8000009b);
    *(undefined4 *)PTR_DAT_0127c6ac = uVar2;
    cRam0141c398 = '\x01';
  }
  pUVar3 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar3;
  pvVar4 = UnityEngine.Component::GetComponentsInChildren<Renderer>
                     ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c6ac);
  __this->mWidgets = pvVar4;
  if (__this->mTrans != (UnityEngine_Transform *)0x0) {
    UnityEngine.Transform::get_localPosition
              ((UnityEngine_Transform *)&UStack_28.m_UnityRuntimeReferenceData.cachedPtr,
               __this->mTrans);
    (__this->mPos).z = fStack_14;
    (__this->mPos).x = (float)UStack_28.m_UnityRuntimeReferenceData.cachedPtr;
    (__this->mPos).y = fStack_18;
    if (__this->mTrans != (UnityEngine_Transform *)0x0) {
      auVar16._0_12_ = UnityEngine.Transform::get_localScale(&UStack_28,__this->mTrans);
      auVar16._12_4_ = extraout_s3;
      (__this->mSize).z = (float)UStack_28.m_UnityRuntimeReferenceData.instanceID;
      (__this->mSize).x = (float)UStack_28.klass;
      (__this->mSize).y = (float)UStack_28.monitor;
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,(UnityEngine_Object *)__this->uiCamera,
                         (UnityEngine_Object *)0x0,(void *)0x0);
      fVar10 = auVar16._0_4_;
      if (bVar1) {
        __this_00 = UnityEngine.Component::get_gameObject
                              ((UnityEngine_Component *)__this,(void *)0x0);
        if (__this_00 == (UnityEngine_GameObject *)0x0) goto LAB_0005e814;
        iVar5 = UnityEngine.GameObject::get_layer(__this_00,(void *)0x0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
          auVar16._0_4_ = func_0x00e97f1c();
          auVar16._4_12_ = extraout_var;
        }
        pUVar6 = NGUITools::FindCameraForLayer((void *)0x0,iVar5,(void *)0x0);
        fVar10 = auVar16._0_4_;
        __this->uiCamera = pUVar6;
      }
      SetAlpha(__this,fVar10,(void *)0x0);
      return;
    }
  }
LAB_0005e814:
  iVar5 = func_0x00e899f0();
  iVar11 = *(int *)(iVar5 + 0x48);
  if (iVar11 != 0) {
    iVar9 = *(int *)(iVar11 + 0xc);
    if (iVar9 < 1) {
      return;
    }
    uVar12 = 0;
    while (iVar11 != 0) {
      if (*(uint *)(iVar11 + 0xc) <= uVar12) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_04 = *(UIWidget **)(iVar11 + uVar12 * 4 + 0x10);
      if (__this_04 == (UIWidget *)0x0) break;
      value = UIWidget::get_color((UIWidget *)apvStack_58,__this_04);
      UIWidget::set_color(__this_04,value,apvStack_58[0]);
      uVar12 = uVar12 + 1;
      if (iVar9 <= (int)uVar12) {
        return;
      }
      iVar11 = *(int *)(iVar5 + 0x48);
    }
  }
  __this_01 = (UITooltip *)func_0x00e899f0();
  pfVar13 = &fStack_f0;
  dVar52 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_01->mTarget);
  pvVar4 = (void *)__this_01->mCurrent;
  uVar51 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar4);
  if ((float)pvVar4 != __this_01->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar17._0_4_ = __this_01->appearSpeed;
    auVar17._4_12_ = extraout_var_00;
    uVar14 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar17._0_8_,2,0x20);
    fStack_f0 = 0.0;
    UnityEngine.Mathf::Lerp
              ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),extraout_var_00._4_4_,
               pvVar4);
    __this_01->mCurrent = extraout_r0_00;
    auVar18._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
    auVar18._12_4_ = extraout_var_01._8_4_;
    auVar18._8_4_ = __this_01->mTarget;
    auVar19._8_8_ = auVar18._8_8_;
    uVar14 = FloatVectorSub(auVar18._0_8_,auVar19._8_8_,2,0x20);
    uVar14 = FloatVectorAbsolute(uVar14,4);
    if ((float)uVar14 < 0.001) {
      __this_01->mCurrent = auVar18._8_4_;
    }
    auVar19._0_8_ = FloatVectorMult(auVar19._8_8_,auVar19._8_8_,2,0x20);
    SetAlpha(__this_01,(float)auVar19._0_8_,(void *)(float)auVar19._0_8_);
    if (__this_01->scalingTransitions != false) {
      fStack_f0 = (__this_01->mSize).z;
      fStack_ec = 0.25;
      pUStack_e8 = (UnityEngine_Transform *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_9c,auVar19._0_12_,auVar19._12_4_,(void *)0x0);
      auVar20._0_12_ = UnityEngine.Vector3::get_one(auStack_a8,(void *)0x0);
      auVar20._12_4_ = d;
      auVar21._4_12_ = auVar20._4_12_;
      auVar21._0_4_ = __this_01->mCurrent;
      uVar14 = FloatVectorMult(auVar21._0_8_,0xbf000000bf000000,2,0x20);
      pUStack_e8 = (UnityEngine_Transform *)0x0;
      auVar22._8_8_ = auVar20._8_8_;
      auVar22._0_8_ = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
      fStack_ec = (float)auVar22._0_8_;
      fStack_f0 = fStack_a0;
      UVar15 = UnityEngine.Vector3::op_Multiply(&pvStack_b4,auVar22._0_12_,d,(void *)0x0);
      pvStack_d0 = pvStack_b4;
      fStack_f0 = (__this_01->mPos).z;
      uStack_d4 = uStack_b0;
      uStack_d8 = uStack_ac;
      pUStack_e8 = (UnityEngine_Transform *)(uStack_98 ^ 0x80000000);
      fStack_ec = (float)uStack_9c;
      pUStack_e4 = pUStack_94;
      fStack_e0 = 0.0;
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3_00;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      auVar23._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_c0,UVar15,b,(void *)0x0);
      auVar23._12_4_ = extraout_s3_01;
      auVar24._4_12_ = auVar23._4_12_;
      auVar24._0_4_ = __this_01->mCurrent;
      fStack_ec = (__this_01->mPos).x;
      pUVar3 = (UnityEngine_Transform *)(__this_01->mPos).y;
      fVar10 = (__this_01->mPos).z;
      uStack_dc = 0;
      fStack_f0 = fStack_b8;
      auVar25._0_8_ = auVar24._0_8_;
      auVar25._8_8_ = auVar23._8_8_;
      UVar15.y = (undefined4)b._4_8_;
      UVar15.x = (float)extraout_s3_01;
      UVar15.z = (float)((ulonglong)b._4_8_ >> 0x20);
      pUStack_e8 = pUVar3;
      pUStack_e4 = (UnityEngine_Transform *)fVar10;
      fStack_e0 = auVar24._0_4_;
      auVar26._0_12_ = UnityEngine.Vector3::Lerp(apvStack_cc,auVar25._0_12_,UVar15,t,(void *)0x0);
      auVar26._12_4_ = extraout_s3_02;
      if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_f0 = 0.0;
        UnityEngine.Transform::set_localPosition(__this_01->mTrans,auVar26._0_12_,apvStack_cc[0]);
        if (__this_01->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_f0 = 0.0;
          UnityEngine.Transform::set_localScale(__this_01->mTrans,auVar26._0_12_,pvStack_d0);
          return;
        }
      }
      uVar2 = 0x5e9fd;
      uVar14 = func_0x00e899f0();
      iVar5 = (int)fVar10 >> 9;
      __this_02 = pUStack_94;
      do {
        __this_03 = (UnityEngine_Transform *)((ulonglong)uVar14 >> 0x20);
        uVar12 = (uint)uVar14;
        *(undefined4 *)((int)pfVar13 + -4) = uVar2;
        *(int *)((int)pfVar13 + -8) = iVar5;
        *(UnityEngine_Transform **)((int)pfVar13 + -0xc) = pUVar3;
        *(float *)((int)pfVar13 + -0x10) = fVar10;
        *(UITooltip **)((int)pfVar13 + -0x14) = __this_01;
        *(undefined4 *)((int)pfVar13 + -0x18) = 0;
        *(uint *)((int)pfVar13 + -0x1c) = uStack_98;
        *(UnityEngine_Transform **)((int)pfVar13 + -0x20) = __this_02;
        pdVar8 = (double *)((int)pfVar13 + -0x50);
        *pdVar8 = dVar52;
        *(undefined8 *)((int)pfVar13 + -0x48) = unaff_d9;
        *(undefined8 *)((int)pfVar13 + -0x40) = uVar51;
        *(undefined8 *)((int)pfVar13 + -0x38) = unaff_d11;
        *(undefined8 *)((int)pfVar13 + -0x30) = unaff_d12;
        if (cRam0141c39c == '\0') {
          pdVar8 = (double *)0x1;
          uVar2 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar2;
          uVar2 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar2;
        }
        pUVar3 = (UnityEngine_Transform *)0x0;
        *(undefined4 *)((int)pfVar13 + -0x5c) = 0;
        *(undefined4 *)((int)pfVar13 + -0x60) = 0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
LAB_0005eaa2:
          *(undefined4 *)(uVar12 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_03,(void *)0x0);
        if (bVar1) goto LAB_0005eaa2;
        *(undefined4 *)(uVar12 + 0x28) = 0x3f800000;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (*(UILabel **)(uVar12 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)(uVar12 + 0x14),(System_String *)__this_03,method_00);
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((undefined1 *)((int)pfVar13 + -0x6c),(void *)0x0);
          uVar14 = *(undefined8 *)((int)pfVar13 + -0x6c);
          *(undefined4 *)(uVar12 + 0x38) = *(undefined4 *)((int)pfVar13 + -100);
          *(undefined8 *)(uVar12 + 0x30) = uVar14;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(UnityEngine_Component **)(uVar12 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_02 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)(uVar12 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)(uVar12 + 0x14) != (UnityEngine_Component *)0x0) &&
                 (pUVar3 = UnityEngine.Component::get_transform
                                     (*(UnityEngine_Component **)(uVar12 + 0x14),(void *)0x0),
                 pUVar3 != (UnityEngine_Transform *)0x0)) {
                __this_03 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x78),pUVar3);
                uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = CONCAT44(uVar2,*(undefined4 *)((int)pfVar13 + -0x78));
                dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),
                                          *(undefined4 *)((int)pfVar13 + -0x74));
                UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x84),pUVar3);
                if (*(int *)(uVar12 + 0x14) != 0) {
                  uVar50 = *(undefined4 *)((int)pfVar13 + -0x84);
                  uVar49 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0x80));
                  func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xc);
                  auVar27._0_4_ =
                       (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                 ((undefined1 *)((int)pfVar13 + -0x8c),
                                  *(undefined4 *)((int)pfVar13 + -0x58));
                  auVar27._4_12_ = extraout_var_02;
                  *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                  auVar28._0_12_ =
                       UnityEngine.Vector2::op_Implicit
                                 ((undefined1 *)((int)pfVar13 + -0x98),auVar27._0_8_,(void *)0x0);
                  auVar28._12_4_ = extraout_s3_03;
                  uVar14 = *(undefined8 *)((int)pfVar13 + -0x98);
                  *(undefined4 *)(uVar12 + 0x44) = *(undefined4 *)((int)pfVar13 + -0x90);
                  *(undefined8 *)(uVar12 + 0x3c) = uVar14;
                  auVar29._4_12_ = auVar28._4_12_;
                  auVar29._0_4_ = *(undefined4 *)(uVar12 + 0x3c);
                  uVar51 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar51 >> 0x20),uVar50),
                                           auVar29._0_8_,2,0x20);
                  *(int *)(uVar12 + 0x3c) = (int)uVar51;
                  auVar30._0_4_ = *(undefined4 *)(uVar12 + 0x40);
                  auVar30._4_12_ = auVar29._4_12_;
                  uVar14 = FloatVectorMult(unaff_d11,auVar30._0_8_,2,0x20);
                  *(int *)(uVar12 + 0x40) = (int)uVar14;
                  if (*(int *)(uVar12 + 0x18) != 0) {
                    func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                    (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                              ((undefined1 *)((int)pfVar13 + -0xa8),
                               *(undefined4 *)((int)pfVar13 + -0x58));
                    if (*(int *)(uVar12 + 0x18) != 0) {
                      unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0xa8));
                      func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                      (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                ((undefined1 *)((int)pfVar13 + -0xb8),
                                 *(undefined4 *)((int)pfVar13 + -0x58));
                      if (*(int *)(uVar12 + 0x18) != 0) {
                        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                             *(undefined4 *)((int)pfVar13 + -0xb0));
                        func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                        (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                  ((undefined1 *)((int)pfVar13 + -200),
                                   *(undefined4 *)((int)pfVar13 + -0x58));
                        auVar31._0_4_ = *(undefined4 *)((int)pfVar13 + -200);
                        auVar31._4_12_ = extraout_var_03;
                        uVar54 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar14 = FloatVectorSub(unaff_d9,auVar31._0_8_,2,0x20);
                        uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar54,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar51,uVar14,2);
                        *(int *)(uVar12 + 0x3c) = (int)uVar14;
                        if (*(int *)(uVar12 + 0x18) != 0) {
                          unaff_d9 = CONCAT44(uVar2,*(undefined4 *)(uVar12 + 0x40));
                          func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                          (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                    ((undefined1 *)((int)pfVar13 + -0xd8),
                                     *(undefined4 *)((int)pfVar13 + -0x58));
                          if (*(int *)(uVar12 + 0x18) != 0) {
                            uVar51 = CONCAT44((int)((ulonglong)uVar51 >> 0x20),
                                              *(undefined4 *)((int)pfVar13 + -0xd4));
                            func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                            (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                      ((undefined1 *)((int)pfVar13 + -0xe8),
                                       *(undefined4 *)((int)pfVar13 + -0x58));
                            if (*(int *)(uVar12 + 0x18) != 0) {
                              unaff_d11 = CONCAT44(uVar49,*(undefined4 *)((int)pfVar13 + -0xdc));
                              func_0x00e97d5c((undefined1 *)((int)pfVar13 + -0x58),0xe);
                              (*(code *)**(undefined4 **)((int)pfVar13 + -0x54))
                                        ((undefined1 *)((int)pfVar13 + -0xf8),
                                         *(undefined4 *)((int)pfVar13 + -0x58));
                              uVar14 = FloatVectorNeg(dVar52,2,2);
                              auVar32._0_4_ = *(undefined4 *)((int)pfVar13 + -0xf4);
                              auVar32._4_12_ = extraout_var_04;
                              uVar54 = FloatVectorAdd(uVar51,unaff_d11,2);
                              uVar14 = FloatVectorSub(uVar14,auVar32._0_8_,2,0x20);
                              uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                              uVar14 = FloatVectorAdd(uVar54,uVar14,2);
                              auVar33._8_8_ = extraout_var_04._4_8_;
                              auVar33._0_8_ = FloatVectorAdd(unaff_d9,uVar14,2);
                              *(int *)(uVar12 + 0x40) = (int)auVar33._0_8_;
                              *(undefined4 *)(uVar12 + 0x44) = 0x3f800000;
                              if (__this_02 != (UnityEngine_Transform *)0x0) {
                                pvVar4 = *(void **)(uVar12 + 0x3c);
                                *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                                UnityEngine.Transform::set_localScale
                                          (__this_02,auVar33._0_12_,pvVar4);
                                goto LAB_0005ed00;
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
          else {
LAB_0005ed00:
            bVar1 = UnityEngine.Object::op_Inequality
                              ((void *)0x0,*(UnityEngine_Object **)(uVar12 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar2 = (undefined4)((ulonglong)dVar52 >> 0x20);
            fVar10 = *(float *)(uVar12 + 0x30);
            uVar50 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar1) {
              uVar49 = *(undefined4 *)(uVar12 + 0x3c);
              iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              auVar40._0_8_ = FloatVectorAdd(CONCAT44(uVar2,fVar10),CONCAT44(uVar50,uVar49),2);
              auVar40._8_8_ = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              if ((float)auVar40._8_8_ < (float)auVar40._0_8_) {
                iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                auVar39._4_12_ = auVar40._4_12_;
                auVar39._0_4_ = *(undefined4 *)(uVar12 + 0x3c);
                uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                auVar40._0_8_ = FloatVectorSub(uVar51,auVar39._0_8_,2,0x20);
                *(int *)(uVar12 + 0x30) = (int)auVar40._0_8_;
              }
              auVar41._12_4_ = auVar40._12_4_;
              auVar41._0_8_ = auVar40._0_8_;
              auVar41._8_4_ = *(undefined4 *)(uVar12 + 0x34);
              auVar42._4_12_ = auVar41._4_12_;
              auVar42._0_4_ = *(undefined4 *)(uVar12 + 0x40);
              uVar51 = FloatVectorSub(auVar41._8_8_,auVar42._0_8_,2,0x20);
              if ((float)uVar51 < 0.0) {
                *(undefined4 *)(uVar12 + 0x34) = auVar42._0_4_;
              }
              uVar50 = *(undefined4 *)(uVar12 + 0x30);
              iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar51 = FloatVectorMult(uVar51,0x3f0000003f000000,2,0x20);
              uVar51 = FloatVectorSub(CONCAT44(uVar2,uVar50),uVar51,2,0x20);
              *(int *)(uVar12 + 0x30) = (int)uVar51;
              uVar50 = *(undefined4 *)(uVar12 + 0x34);
              iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar51 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
              uVar51 = FloatVectorMult(uVar51,0x3f0000003f000000,2,0x20);
              uVar51 = FloatVectorSub(CONCAT44(uVar2,uVar50),uVar51,2,0x20);
              *(int *)(uVar12 + 0x34) = (int)uVar51;
              return;
            }
            iVar5 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar12 + 0x30) = extraout_r0_01;
            fVar10 = *(float *)(uVar12 + 0x34);
            dVar52 = (double)CONCAT44(uVar2,fVar10);
            iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
            fVar10 = fVar10 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar10,(void *)fVar10);
            *(undefined4 *)(uVar12 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)(uVar12 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)(uVar12 + 0x10),(void *)0x0);
              __this_03 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)(uVar12 + 0x24) != (UnityEngine_Transform *)0x0) &&
                 (pUVar7 = UnityEngine.Transform::get_parent
                                     (*(UnityEngine_Transform **)(uVar12 + 0x24),(void *)0x0),
                 pUVar7 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pfVar13 + -0x104),pUVar7);
                fVar10 = *(float *)((int)pfVar13 + -0x100);
                iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                unaff_d9 = CONCAT44(uVar50,*(undefined4 *)(uVar12 + 0x3c));
                uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
                dVar52 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar14 / ((float)extraout_r0_03 / fVar10));
                __this_03 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                uVar51 = CONCAT44((int)((ulonglong)uVar51 >> 0x20),*(undefined4 *)(uVar12 + 0x40));
                iVar5 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar34._0_8_ = FixedToFP(CONCAT44(__this_03,__this_03),0,0,0,0x20);
                auVar34._8_8_ = FloatVectorMult(dVar52,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
                FloatVectorMult(dVar52,uVar51,2,0x20);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = (float)auVar34._8_8_ / (float)auVar34._0_8_;
                UnityEngine.Vector2::_ctor
                          (auVar35._0_8_,(float)auVar34._8_8_,
                           (float)((ulonglong)auVar34._8_8_ >> 0x20),
                           (undefined1 *)((int)pfVar13 + -0x60));
                auVar36._4_12_ = auVar35._4_12_;
                auVar36._0_4_ = *(undefined4 *)((int)pfVar13 + -0x60);
                uVar14 = FloatVectorSub(0x3f8000003f800000,auVar36._0_8_,2,0x20);
                fVar10 = UnityEngine.Mathf::Min
                                   ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                    *(void **)(uVar12 + 0x30));
                *(undefined4 *)(uVar12 + 0x30) = extraout_r0_04;
                auVar37._0_4_ =
                     UnityEngine.Mathf::Max
                               ((void *)0x0,fVar10,extraout_var_05._0_4_,*(void **)(uVar12 + 0x34));
                auVar37._4_12_ = extraout_var_06;
                *(undefined4 *)(uVar12 + 0x34) = extraout_r0_05;
                pvVar4 = *(void **)(uVar12 + 0x10);
                if (pvVar4 != (void *)0x0) {
                  __this_03 = *(UnityEngine_Transform **)(uVar12 + 0x24);
                  *(undefined4 *)((int)pfVar13 + -0x130) = *(undefined4 *)(uVar12 + 0x38);
                  *(undefined4 *)((int)pfVar13 + -300) = 0;
                  UVar15 = UnityEngine.Camera::ViewportToWorldPoint
                                     ((UnityEngine_Camera *)((int)pfVar13 + -0x110),auVar37._0_12_,
                                      pvVar4);
                  if (__this_03 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                    UnityEngine.Transform::set_position
                              (__this_03,UVar15,*(void **)((int)pfVar13 + -0x110));
                    if (*(void **)(uVar12 + 0x24) != (void *)0x0) {
                      pdVar8 = (double *)(uVar12 + 0x30);
                      UnityEngine.Transform::get_localPosition
                                ((UnityEngine_Transform *)((int)pfVar13 + -0x11c),
                                 *(void **)(uVar12 + 0x24));
                      dVar52 = *(double *)((int)pfVar13 + -0x11c);
                      *(undefined4 *)(uVar12 + 0x38) = *(undefined4 *)((int)pfVar13 + -0x114);
                      *pdVar8 = dVar52;
                      fVar10 = *(float *)pdVar8;
                      dVar52 = (double)CONCAT44(extraout_r0_03,fVar10);
                      dVar53 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar13 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar53 == 0.5) {
                          dVar52 = *(double *)((int)pfVar13 + -0x58);
                          func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                          auVar43._0_4_ = (float)dVar52;
                          auVar43._4_12_ = extraout_var_08;
                          uVar14 = FloatVectorAdd(auVar43._0_8_,0x3f8000003f800000,2);
                          uVar2 = (undefined4)uVar14;
                        }
                        else {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar2 = func_0x00e0c228((int)uVar14);
                        }
                      }
                      else if (dVar53 == -0.5) {
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar38._0_4_ = (float)dVar52;
                        auVar38._4_12_ = extraout_var_07;
                        uVar14 = FloatVectorAdd(auVar38._0_8_,0xbf800000bf800000,2);
                        uVar2 = (undefined4)uVar14;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar2 = func_0x00e0c22c((int)uVar14);
                      }
                      *(undefined4 *)(uVar12 + 0x30) = uVar2;
                      fVar10 = *(float *)(uVar12 + 0x34);
                      dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),fVar10);
                      dVar53 = (double)func_0x00e0c234(SUB84((double)fVar10,0),
                                                       (int)((ulonglong)(double)fVar10 >> 0x20),
                                                       (undefined1 *)((int)pfVar13 + -0x58));
                      if (0.0 <= fVar10) {
                        if (dVar53 != 0.5) {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar2 = func_0x00e0c228((int)uVar14);
                          uVar14 = extraout_var_12._4_8_;
                          goto LAB_0005f08a;
                        }
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar46._0_4_ = (float)dVar52;
                        auVar46._4_12_ = extraout_var_10;
                        auVar47._8_8_ = extraout_var_10._4_8_;
                        auVar47._0_8_ = FloatVectorAdd(auVar46._0_8_,0x3f8000003f800000,2);
                        UVar15 = auVar47._0_12_;
                      }
                      else if (dVar53 == -0.5) {
                        dVar52 = *(double *)((int)pfVar13 + -0x58);
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar44._0_4_ = (float)dVar52;
                        auVar44._4_12_ = extraout_var_09;
                        auVar45._8_8_ = extraout_var_09._4_8_;
                        auVar45._0_8_ = FloatVectorAdd(auVar44._0_8_,0xbf800000bf800000,2);
                        UVar15 = auVar45._0_12_;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar2 = func_0x00e0c22c((int)uVar14);
                        uVar14 = extraout_var_11._4_8_;
LAB_0005f08a:
                        auVar48._4_4_ = uVar2;
                        auVar48._0_4_ = uVar2;
                        auVar48._8_8_ = uVar14;
                        UVar15 = auVar48._0_12_;
                      }
                      *(float *)(uVar12 + 0x34) = UVar15.x;
                      pUVar7 = *(UnityEngine_Transform **)(uVar12 + 0x24);
                      if (pUVar7 != (UnityEngine_Transform *)0x0) {
                        pvVar4 = *(void **)(uVar12 + 0x30);
                        *(undefined4 *)((int)pfVar13 + -0x130) = 0;
                        UnityEngine.Transform::set_localPosition(pUVar7,UVar15,pvVar4);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        func_0x00e899f0();
        *(undefined4 *)((int)pfVar13 + -0x134) = 0x5f0b7;
        *(undefined1 **)((int)pfVar13 + -0x138) = (undefined1 *)((int)pfVar13 + -8);
        *(float *)((int)pfVar13 + -0x13c) = (float)__this_03;
        *(int *)((int)pfVar13 + -0x140) = (int)pdVar8;
        if (cRam0141c3a0 == '\x01') {
          iVar5 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar5 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar5;
          cRam0141c3a0 = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar5 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        uVar14 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar5 = func_0x00e899f0();
          *(undefined4 *)(iVar5 + 0x1c) = 0x3f800000;
          *(undefined4 *)((int)pfVar13 + -0x144) = 0x5f12f;
          *(undefined1 **)((int)pfVar13 + -0x148) = (undefined1 *)((int)pfVar13 + -0x138);
          *(undefined4 *)((int)pfVar13 + -0x14c) = 0x141c3a0;
          *(undefined4 *)((int)pfVar13 + -0x150) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar5);
          return;
        }
        __this_01 = *(UITooltip **)((int)pfVar13 + -0x140);
        fVar10 = *(float *)((int)pfVar13 + -0x13c);
        iVar5 = *(int *)((int)pfVar13 + -0x138);
        uVar2 = *(undefined4 *)((int)pfVar13 + -0x134);
        pfVar13 = (float *)((int)pfVar13 + -0x130);
        uStack_98 = uVar12;
      } while( true );
    }
  }
  return;
}
