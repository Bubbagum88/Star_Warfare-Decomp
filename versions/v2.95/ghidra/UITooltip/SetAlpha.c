// UITooltip - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x5a818

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetAlpha(UITooltip *__this,float val,void *method)

{
  bool bVar1;
  UITooltip *__this_00;
  undefined4 extraout_r0;
  float extraout_r0_00;
  float fVar2;
  undefined4 uVar3;
  UnityEngine_Transform *__this_01;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UnityEngine_Transform *extraout_r0_03;
  UnityEngine_Transform *pUVar4;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  float extraout_r1;
  void *method_00;
  double *pdVar5;
  double *pdVar6;
  int iVar7;
  float fVar8;
  UnityEngine_Transform *__this_02;
  void *pvVar9;
  UIWidget *__this_03;
  UnityEngine_Transform *method_01;
  float fVar10;
  uint uVar11;
  double *pdVar12;
  float fVar13;
  undefined8 uVar14;
  UnityEngine_Vector3 UVar15;
  UnityEngine_Color value;
  undefined1 extraout_var [12];
  undefined1 auVar16 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float d;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 extraout_s3_01;
  undefined1 auVar25 [16];
  undefined1 extraout_var_01 [12];
  undefined1 auVar26 [16];
  undefined4 extraout_s3_02;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 extraout_var_02 [12];
  undefined1 auVar30 [16];
  undefined1 extraout_var_03 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar36 [16];
  undefined1 extraout_var_06 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_07 [12];
  undefined1 auVar42 [16];
  undefined1 extraout_var_08 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 extraout_var_09 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 extraout_var_10 [12];
  undefined1 extraout_var_11 [12];
  undefined1 auVar47 [16];
  undefined8 extraout_d2;
  float t;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined4 uVar49;
  double unaff_d9;
  undefined8 unaff_d10;
  double dVar50;
  double unaff_d11;
  double unaff_d12;
  double dVar51;
  double dVar52;
  undefined8 uVar53;
  UnityEngine_Vector3 b;
  float fStack_c8;
  float fStack_c4;
  UnityEngine_Transform *pUStack_c0;
  UnityEngine_Transform *pUStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  void *pvStack_a8;
  void *apvStack_a4 [3];
  undefined1 auStack_98 [8];
  float fStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  UnityEngine_Transform *pUStack_6c;
  void *apvStack_30 [4];
  
  pvVar9 = __this->mWidgets;
  if (pvVar9 != (void *)0x0) {
    iVar7 = *(int *)((int)pvVar9 + 0xc);
    if (iVar7 < 1) {
      return;
    }
    uVar11 = 0;
    while (pvVar9 != (void *)0x0) {
      if (*(uint *)((int)pvVar9 + 0xc) <= uVar11) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_03 = *(UIWidget **)((int)pvVar9 + uVar11 * 4 + 0x10);
      if (__this_03 == (UIWidget *)0x0) break;
      value = UIWidget::get_color((UIWidget *)apvStack_30,__this_03);
      UIWidget::set_color(__this_03,value,apvStack_30[0]);
      uVar11 = uVar11 + 1;
      if (iVar7 <= (int)uVar11) {
        return;
      }
      pvVar9 = __this->mWidgets;
    }
  }
  __this_00 = (UITooltip *)func_0x00e899f0();
  pdVar12 = (double *)&fStack_c8;
  dVar52 = (double)CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),__this_00->mTarget);
  pvVar9 = (void *)__this_00->mCurrent;
  dVar50 = (double)CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),pvVar9);
  if ((float)pvVar9 != __this_00->mTarget) {
    UnityEngine.Time::get_deltaTime((void *)0x0,(void *)0x0);
    auVar16._0_4_ = __this_00->appearSpeed;
    auVar16._4_12_ = extraout_var;
    uVar14 = FloatVectorMult(CONCAT44(extraout_r0,extraout_r0),auVar16._0_8_,2,0x20);
    fStack_c8 = 0.0;
    UnityEngine.Mathf::Lerp
              ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),extraout_var._4_4_,
               pvVar9);
    __this_00->mCurrent = extraout_r0_00;
    auVar17._0_8_ = CONCAT44(extraout_r0_00,extraout_r0_00);
    auVar17._12_4_ = extraout_var_00._8_4_;
    auVar17._8_4_ = __this_00->mTarget;
    auVar18._8_8_ = auVar17._8_8_;
    uVar14 = FloatVectorSub(auVar17._0_8_,auVar18._8_8_,2,0x20);
    uVar14 = FloatVectorAbsolute(uVar14,4);
    if ((float)uVar14 < 0.001) {
      __this_00->mCurrent = auVar17._8_4_;
    }
    auVar18._0_8_ = FloatVectorMult(auVar18._8_8_,auVar18._8_8_,2,0x20);
    SetAlpha(__this_00,(float)auVar18._0_8_,(void *)(float)auVar18._0_8_);
    if (__this_00->scalingTransitions != false) {
      fStack_c8 = (__this_00->mSize).z;
      fStack_c4 = 0.25;
      pUStack_c0 = (UnityEngine_Transform *)0x0;
      UnityEngine.Vector3::op_Multiply(&uStack_74,auVar18._0_12_,auVar18._12_4_,(void *)0x0);
      auVar19._0_12_ = UnityEngine.Vector3::get_one(auStack_80,(void *)0x0);
      auVar19._12_4_ = d;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = __this_00->mCurrent;
      uVar14 = FloatVectorMult(auVar20._0_8_,0xbf000000bf000000,2,0x20);
      pUStack_c0 = (UnityEngine_Transform *)0x0;
      auVar21._8_8_ = auVar19._8_8_;
      auVar21._0_8_ = FloatVectorAdd(uVar14,0x3fc000003fc00000,2);
      fStack_c4 = (float)auVar21._0_8_;
      fStack_c8 = fStack_78;
      UVar15 = UnityEngine.Vector3::op_Multiply(&pvStack_8c,auVar21._0_12_,d,(void *)0x0);
      pvStack_a8 = pvStack_8c;
      fStack_c8 = (__this_00->mPos).z;
      uStack_ac = uStack_88;
      uStack_b0 = uStack_84;
      pUStack_c0 = (UnityEngine_Transform *)-fStack_70;
      fStack_c4 = (float)uStack_74;
      pUStack_bc = pUStack_6c;
      fStack_b8 = 0.0;
      b.y = (undefined4)extraout_d2;
      b.x = (float)extraout_s3;
      b.z = (float)((ulonglong)extraout_d2 >> 0x20);
      auVar22._0_12_ = UnityEngine.Vector3::op_Subtraction(auStack_98,UVar15,b,(void *)0x0);
      auVar22._12_4_ = extraout_s3_00;
      auVar23._4_12_ = auVar22._4_12_;
      auVar23._0_4_ = __this_00->mCurrent;
      fStack_c4 = (__this_00->mPos).x;
      method_01 = (UnityEngine_Transform *)(__this_00->mPos).y;
      fVar8 = (__this_00->mPos).z;
      uStack_b4 = 0;
      fStack_c8 = fStack_90;
      auVar24._0_8_ = auVar23._0_8_;
      auVar24._8_8_ = auVar22._8_8_;
      UVar15.y = (undefined4)b._4_8_;
      UVar15.x = (float)extraout_s3_00;
      UVar15.z = (float)((ulonglong)b._4_8_ >> 0x20);
      pUStack_c0 = method_01;
      pUStack_bc = (UnityEngine_Transform *)fVar8;
      fStack_b8 = auVar23._0_4_;
      auVar25._0_12_ = UnityEngine.Vector3::Lerp(apvStack_a4,auVar24._0_12_,UVar15,t,(void *)0x0);
      auVar25._12_4_ = extraout_s3_01;
      if (__this_00->mTrans != (UnityEngine_Transform *)0x0) {
        fStack_c8 = 0.0;
        UnityEngine.Transform::set_localPosition(__this_00->mTrans,auVar25._0_12_,apvStack_a4[0]);
        if (__this_00->mTrans != (UnityEngine_Transform *)0x0) {
          fStack_c8 = 0.0;
          UnityEngine.Transform::set_localScale(__this_00->mTrans,auVar25._0_12_,pvStack_a8);
          return;
        }
      }
      fVar13 = 5.43117e-40;
      uVar14 = func_0x00e899f0();
      fVar10 = (float)((int)fVar8 >> 9);
      __this_01 = pUStack_6c;
      do {
        __this_02 = (UnityEngine_Transform *)((ulonglong)uVar14 >> 0x20);
        fVar2 = (float)uVar14;
        *(float *)((int)pdVar12 + -4) = fVar13;
        *(float *)(pdVar12 + -1) = fVar10;
        *(UnityEngine_Transform **)((int)pdVar12 + -0xc) = method_01;
        *(float *)(pdVar12 + -2) = fVar8;
        *(UITooltip **)((int)pdVar12 + -0x14) = __this_00;
        *(float *)(pdVar12 + -3) = 0.0;
        *(float *)((int)pdVar12 + -0x1c) = fStack_70;
        *(UnityEngine_Transform **)(pdVar12 + -4) = __this_01;
        pdVar5 = (double *)((uint)(pdVar12 + -9) & 0xfffffff0);
        *pdVar5 = dVar52;
        pdVar5[1] = unaff_d9;
        pdVar5[2] = dVar50;
        pdVar5[3] = unaff_d11;
        pdVar5[4] = unaff_d12;
        pdVar6 = pdVar5;
        if (cRam0141c39c == '\0') {
          pdVar6 = (double *)0x1;
          uVar3 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar3;
          uVar3 = func_0x00e8e7f8(0x3b);
          cRam0141c39c = '\x01';
          *(undefined4 *)PTR_DAT_0127c758 = uVar3;
        }
        method_01 = (UnityEngine_Transform *)0x0;
        *(float *)((int)pdVar5 - 0xc) = 0.0;
        *(float *)(pdVar5 + -2) = 0.0;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
LAB_0005eaa2:
          *(undefined4 *)((int)fVar2 + 0x28) = 0;
          return;
        }
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        bVar1 = System.String::IsNullOrEmpty((void *)0x0,(System_String *)__this_02,(void *)0x0);
        if (bVar1) goto LAB_0005eaa2;
        *(undefined4 *)((int)fVar2 + 0x28) = 0x3f800000;
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x14),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (bVar1) {
          if (*(UILabel **)((int)fVar2 + 0x14) != (UILabel *)0x0) {
            UILabel::set_text(*(UILabel **)((int)fVar2 + 0x14),(System_String *)__this_02,method_00)
            ;
            goto LAB_0005eae6;
          }
        }
        else {
LAB_0005eae6:
          if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          UnityEngine.Input::get_mousePosition((float *)((int)pdVar5 - 0x1c),(void *)0x0);
          uVar14 = *(undefined8 *)((int)pdVar5 - 0x1c);
          *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar5 - 0x14);
          *(undefined8 *)((int)fVar2 + 0x30) = uVar14;
          bVar1 = UnityEngine.Object::op_Inequality
                            ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x18),
                             (UnityEngine_Object *)0x0,(void *)0x0);
          if (bVar1) {
            if (*(UnityEngine_Component **)((int)fVar2 + 0x18) != (UnityEngine_Component *)0x0) {
              __this_01 = UnityEngine.Component::get_transform
                                    (*(UnityEngine_Component **)((int)fVar2 + 0x18),(void *)0x0);
              if ((*(UnityEngine_Component **)((int)fVar2 + 0x14) != (UnityEngine_Component *)0x0)
                 && (method_01 = UnityEngine.Component::get_transform
                                           (*(UnityEngine_Component **)((int)fVar2 + 0x14),
                                            (void *)0x0), method_01 != (UnityEngine_Transform *)0x0)
                 ) {
                __this_02 = (UnityEngine_Transform *)0x0;
                UnityEngine.Transform::get_localPosition
                          ((UnityEngine_Transform *)(pdVar5 + -5),method_01);
                uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
                unaff_d9 = (double)CONCAT44(uVar3,*(float *)(pdVar5 + -5));
                dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),
                                          *(float *)((int)pdVar5 - 0x24));
                UnityEngine.Transform::get_localScale
                          ((UnityEngine_Transform *)((int)pdVar5 - 0x34),method_01);
                if (*(int *)((int)fVar2 + 0x14) != 0) {
                  fVar8 = *(float *)((int)pdVar5 - 0x34);
                  uVar48 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
                  unaff_d11 = (double)CONCAT44(uVar48,*(float *)(pdVar5 + -6));
                  func_0x00e97d5c(pdVar5 + -1,0xc);
                  auVar26._0_4_ =
                       (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                 ((float *)((int)pdVar5 - 0x3c),*(float *)(pdVar5 + -1));
                  auVar26._4_12_ = extraout_var_01;
                  *(undefined4 *)(pdVar5 + -0x1c) = 0;
                  auVar27._0_12_ =
                       UnityEngine.Vector2::op_Implicit(pdVar5 + -9,auVar26._0_8_,(void *)0x0);
                  auVar27._12_4_ = extraout_s3_02;
                  dVar51 = pdVar5[-9];
                  *(float *)((int)fVar2 + 0x44) = *(float *)(pdVar5 + -8);
                  *(double *)((int)fVar2 + 0x3c) = dVar51;
                  auVar28._4_12_ = auVar27._4_12_;
                  auVar28._0_4_ = *(undefined4 *)((int)fVar2 + 0x3c);
                  dVar50 = (double)FloatVectorMult(CONCAT44((int)((ulonglong)dVar50 >> 0x20),fVar8),
                                                   auVar28._0_8_,2,0x20);
                  *(int *)((int)fVar2 + 0x3c) = SUB84(dVar50,0);
                  auVar29._0_4_ = *(undefined4 *)((int)fVar2 + 0x40);
                  auVar29._4_12_ = auVar28._4_12_;
                  uVar14 = FloatVectorMult(unaff_d11,auVar29._0_8_,2,0x20);
                  *(int *)((int)fVar2 + 0x40) = (int)uVar14;
                  if (*(int *)((int)fVar2 + 0x18) != 0) {
                    func_0x00e97d5c(pdVar5 + -1,0xe);
                    (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                              (pdVar5 + -0xb,*(float *)(pdVar5 + -1));
                    if (*(int *)((int)fVar2 + 0x18) != 0) {
                      unaff_d11 = (double)CONCAT44(uVar48,*(float *)(pdVar5 + -0xb));
                      func_0x00e97d5c(pdVar5 + -1,0xe);
                      (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                (pdVar5 + -0xd,*(float *)(pdVar5 + -1));
                      if (*(int *)((int)fVar2 + 0x18) != 0) {
                        unaff_d12 = (double)CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),
                                                     *(float *)(pdVar5 + -0xc));
                        func_0x00e97d5c(pdVar5 + -1,0xe);
                        (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                  (pdVar5 + -0xf,*(float *)(pdVar5 + -1));
                        auVar30._0_4_ = *(float *)(pdVar5 + -0xf);
                        auVar30._4_12_ = extraout_var_02;
                        uVar53 = FloatVectorAdd(unaff_d11,unaff_d12,2);
                        uVar14 = FloatVectorSub(unaff_d9,auVar30._0_8_,2,0x20);
                        uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                        uVar14 = FloatVectorAdd(uVar53,uVar14,2);
                        uVar14 = FloatVectorAdd(dVar50,uVar14,2);
                        *(int *)((int)fVar2 + 0x3c) = (int)uVar14;
                        if (*(int *)((int)fVar2 + 0x18) != 0) {
                          unaff_d9 = (double)CONCAT44(uVar3,*(undefined4 *)((int)fVar2 + 0x40));
                          func_0x00e97d5c(pdVar5 + -1,0xe);
                          (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                    (pdVar5 + -0x11,*(float *)(pdVar5 + -1));
                          if (*(int *)((int)fVar2 + 0x18) != 0) {
                            dVar50 = (double)CONCAT44((int)((ulonglong)dVar50 >> 0x20),
                                                      *(float *)((int)pdVar5 - 0x84));
                            func_0x00e97d5c(pdVar5 + -1,0xe);
                            (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                      (pdVar5 + -0x13,*(float *)(pdVar5 + -1));
                            if (*(int *)((int)fVar2 + 0x18) != 0) {
                              unaff_d11 = (double)CONCAT44(uVar48,*(float *)((int)pdVar5 - 0x8c));
                              func_0x00e97d5c(pdVar5 + -1,0xe);
                              (*(code *)**(undefined4 **)((int)pdVar5 - 4))
                                        (pdVar5 + -0x15,*(float *)(pdVar5 + -1));
                              uVar14 = FloatVectorNeg(dVar52,2,2);
                              auVar31._0_4_ = *(float *)((int)pdVar5 - 0xa4);
                              auVar31._4_12_ = extraout_var_03;
                              uVar53 = FloatVectorAdd(dVar50,unaff_d11,2);
                              uVar14 = FloatVectorSub(uVar14,auVar31._0_8_,2,0x20);
                              uVar14 = FloatVectorAdd(uVar14,uVar14,2);
                              uVar14 = FloatVectorAdd(uVar53,uVar14,2);
                              auVar32._8_8_ = extraout_var_03._4_8_;
                              auVar32._0_8_ = FloatVectorAdd(unaff_d9,uVar14,2);
                              *(int *)((int)fVar2 + 0x40) = (int)auVar32._0_8_;
                              *(undefined4 *)((int)fVar2 + 0x44) = 0x3f800000;
                              if (__this_01 != (UnityEngine_Transform *)0x0) {
                                pvVar9 = *(void **)((int)fVar2 + 0x3c);
                                *(undefined4 *)(pdVar5 + -0x1c) = 0;
                                UnityEngine.Transform::set_localScale
                                          (__this_01,auVar32._0_12_,pvVar9);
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
                              ((void *)0x0,*(UnityEngine_Object **)((int)fVar2 + 0x10),
                               (UnityEngine_Object *)0x0,(void *)0x0);
            uVar3 = (undefined4)((ulonglong)dVar52 >> 0x20);
            fVar8 = *(float *)((int)fVar2 + 0x30);
            uVar48 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
            if (!bVar1) {
              uVar49 = *(undefined4 *)((int)fVar2 + 0x3c);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              auVar39._0_8_ = FloatVectorAdd(CONCAT44(uVar3,fVar8),CONCAT44(uVar48,uVar49),2);
              auVar39._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              if ((float)auVar39._8_8_ < (float)auVar39._0_8_) {
                iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                auVar38._4_12_ = auVar39._4_12_;
                auVar38._0_4_ = *(undefined4 *)((int)fVar2 + 0x3c);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                auVar39._0_8_ = FloatVectorSub(uVar14,auVar38._0_8_,2,0x20);
                *(int *)((int)fVar2 + 0x30) = (int)auVar39._0_8_;
              }
              auVar40._12_4_ = auVar39._12_4_;
              auVar40._0_8_ = auVar39._0_8_;
              auVar40._8_4_ = *(undefined4 *)((int)fVar2 + 0x34);
              auVar41._4_12_ = auVar40._4_12_;
              auVar41._0_4_ = *(undefined4 *)((int)fVar2 + 0x40);
              uVar14 = FloatVectorSub(auVar40._8_8_,auVar41._0_8_,2,0x20);
              if ((float)uVar14 < 0.0) {
                *(undefined4 *)((int)fVar2 + 0x34) = auVar41._0_4_;
              }
              uVar48 = *(undefined4 *)((int)fVar2 + 0x30);
              iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar48),uVar14,2,0x20);
              *(int *)((int)fVar2 + 0x30) = (int)uVar14;
              uVar48 = *(undefined4 *)((int)fVar2 + 0x34);
              iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
              uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
              uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
              uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar48),uVar14,2,0x20);
              *(int *)((int)fVar2 + 0x34) = (int)uVar14;
              return;
            }
            iVar7 = UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar8 = fVar8 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,(void *)fVar8);
            *(undefined4 *)((int)fVar2 + 0x30) = extraout_r0_01;
            fVar8 = *(float *)((int)fVar2 + 0x34);
            dVar52 = (double)CONCAT44(uVar3,fVar8);
            iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
            uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
            fVar8 = fVar8 / (float)uVar14;
            UnityEngine.Mathf::Clamp01((void *)0x0,fVar8,(void *)fVar8);
            *(undefined4 *)((int)fVar2 + 0x34) = extraout_r0_02;
            if (*(UnityEngine_Camera **)((int)fVar2 + 0x10) != (UnityEngine_Camera *)0x0) {
              UnityEngine.Camera::get_orthographicSize
                        (*(UnityEngine_Camera **)((int)fVar2 + 0x10),(void *)0x0);
              __this_02 = extraout_r0_03;
              if ((*(UnityEngine_Transform **)((int)fVar2 + 0x24) != (UnityEngine_Transform *)0x0)
                 && (pUVar4 = UnityEngine.Transform::get_parent
                                        (*(UnityEngine_Transform **)((int)fVar2 + 0x24),(void *)0x0)
                    , pUVar4 != (UnityEngine_Transform *)0x0)) {
                UnityEngine.Transform::get_lossyScale
                          ((UnityEngine_Transform *)((int)pdVar5 - 0xb4),pUVar4);
                fVar8 = *(float *)(pdVar5 + -0x16);
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                unaff_d9 = (double)CONCAT44(uVar48,*(undefined4 *)((int)fVar2 + 0x3c));
                uVar14 = FloatVectorMult(uVar14,0x3f0000003f000000,2,0x20);
                dVar52 = (double)CONCAT44(extraout_r0_03,
                                          (float)uVar14 / ((float)extraout_r0_03 / fVar8));
                __this_02 = (UnityEngine_Transform *)
                            UnityEngine.Screen::get_width((void *)0x0,(void *)0x0);
                dVar50 = (double)CONCAT44((int)((ulonglong)dVar50 >> 0x20),
                                          *(undefined4 *)((int)fVar2 + 0x40));
                iVar7 = UnityEngine.Screen::get_height((void *)0x0,(void *)0x0);
                auVar33._0_8_ = FixedToFP(CONCAT44(__this_02,__this_02),0,0,0,0x20);
                auVar33._8_8_ = FloatVectorMult(dVar52,unaff_d9,2,0x20);
                FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
                FloatVectorMult(dVar52,dVar50,2,0x20);
                auVar34._4_12_ = auVar33._4_12_;
                auVar34._0_4_ = (float)auVar33._8_8_ / (float)auVar33._0_8_;
                UnityEngine.Vector2::_ctor
                          (auVar34._0_8_,(float)auVar33._8_8_,
                           (float)((ulonglong)auVar33._8_8_ >> 0x20),pdVar5 + -2);
                auVar35._4_12_ = auVar34._4_12_;
                auVar35._0_4_ = *(float *)(pdVar5 + -2);
                uVar14 = FloatVectorSub(0x3f8000003f800000,auVar35._0_8_,2,0x20);
                fVar8 = UnityEngine.Mathf::Min
                                  ((void *)0x0,(float)uVar14,(float)((ulonglong)uVar14 >> 0x20),
                                   *(void **)((int)fVar2 + 0x30));
                *(undefined4 *)((int)fVar2 + 0x30) = extraout_r0_04;
                auVar36._0_4_ =
                     UnityEngine.Mathf::Max
                               ((void *)0x0,fVar8,extraout_var_04._0_4_,
                                *(void **)((int)fVar2 + 0x34));
                auVar36._4_12_ = extraout_var_05;
                *(undefined4 *)((int)fVar2 + 0x34) = extraout_r0_05;
                pvVar9 = *(void **)((int)fVar2 + 0x10);
                if (pvVar9 != (void *)0x0) {
                  __this_02 = *(UnityEngine_Transform **)((int)fVar2 + 0x24);
                  *(undefined4 *)(pdVar5 + -0x1c) = *(undefined4 *)((int)fVar2 + 0x38);
                  *(float *)((int)pdVar5 - 0xdc) = 0.0;
                  UVar15 = UnityEngine.Camera::ViewportToWorldPoint
                                     ((UnityEngine_Camera *)(pdVar5 + -0x18),auVar36._0_12_,pvVar9);
                  if (__this_02 != (UnityEngine_Transform *)0x0) {
                    *(undefined4 *)(pdVar5 + -0x1c) = 0;
                    UnityEngine.Transform::set_position(__this_02,UVar15,*(void **)(pdVar5 + -0x18))
                    ;
                    if (*(void **)((int)fVar2 + 0x24) != (void *)0x0) {
                      pdVar6 = (double *)((int)fVar2 + 0x30);
                      UnityEngine.Transform::get_localPosition
                                ((UnityEngine_Transform *)((int)pdVar5 - 0xcc),
                                 *(void **)((int)fVar2 + 0x24));
                      dVar52 = *(double *)((int)pdVar5 - 0xcc);
                      *(float *)((int)fVar2 + 0x38) = *(float *)((int)pdVar5 - 0xc4);
                      *pdVar6 = dVar52;
                      fVar8 = *(float *)pdVar6;
                      dVar52 = (double)CONCAT44(extraout_r0_03,fVar8);
                      dVar51 = (double)func_0x00e0c234(SUB84((double)fVar8,0),
                                                       (int)((ulonglong)(double)fVar8 >> 0x20),
                                                       pdVar5 + -1);
                      if (0.0 <= fVar8) {
                        if (dVar51 == 0.5) {
                          dVar52 = pdVar5[-1];
                          func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                          auVar42._0_4_ = (float)dVar52;
                          auVar42._4_12_ = extraout_var_07;
                          uVar14 = FloatVectorAdd(auVar42._0_8_,0x3f8000003f800000,2);
                          uVar3 = (undefined4)uVar14;
                        }
                        else {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar3 = func_0x00e0c228((int)uVar14);
                        }
                      }
                      else if (dVar51 == -0.5) {
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar37._0_4_ = (float)dVar52;
                        auVar37._4_12_ = extraout_var_06;
                        uVar14 = FloatVectorAdd(auVar37._0_8_,0xbf800000bf800000,2);
                        uVar3 = (undefined4)uVar14;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar3 = func_0x00e0c22c((int)uVar14);
                      }
                      *(undefined4 *)((int)fVar2 + 0x30) = uVar3;
                      fVar8 = *(float *)((int)fVar2 + 0x34);
                      dVar52 = (double)CONCAT44((int)((ulonglong)dVar52 >> 0x20),fVar8);
                      dVar51 = (double)func_0x00e0c234(SUB84((double)fVar8,0),
                                                       (int)((ulonglong)(double)fVar8 >> 0x20),
                                                       pdVar5 + -1);
                      if (0.0 <= fVar8) {
                        if (dVar51 != 0.5) {
                          uVar14 = FloatVectorAdd(dVar52,0x3f0000003f000000,2);
                          uVar3 = func_0x00e0c228((int)uVar14);
                          uVar14 = extraout_var_11._4_8_;
                          goto LAB_0005f08a;
                        }
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar45._0_4_ = (float)dVar52;
                        auVar45._4_12_ = extraout_var_09;
                        auVar46._8_8_ = extraout_var_09._4_8_;
                        auVar46._0_8_ = FloatVectorAdd(auVar45._0_8_,0x3f8000003f800000,2);
                        UVar15 = auVar46._0_12_;
                      }
                      else if (dVar51 == -0.5) {
                        dVar52 = pdVar5[-1];
                        func_0x00e0c230(SUB84(dVar52,0),(int)((ulonglong)dVar52 >> 0x20));
                        auVar43._0_4_ = (float)dVar52;
                        auVar43._4_12_ = extraout_var_08;
                        auVar44._8_8_ = extraout_var_08._4_8_;
                        auVar44._0_8_ = FloatVectorAdd(auVar43._0_8_,0xbf800000bf800000,2);
                        UVar15 = auVar44._0_12_;
                      }
                      else {
                        uVar14 = FloatVectorAdd(dVar52,0xbf000000bf000000,2);
                        uVar3 = func_0x00e0c22c((int)uVar14);
                        uVar14 = extraout_var_10._4_8_;
LAB_0005f08a:
                        auVar47._4_4_ = uVar3;
                        auVar47._0_4_ = uVar3;
                        auVar47._8_8_ = uVar14;
                        UVar15 = auVar47._0_12_;
                      }
                      *(float *)((int)fVar2 + 0x34) = UVar15.x;
                      pUVar4 = *(UnityEngine_Transform **)((int)fVar2 + 0x24);
                      if (pUVar4 != (UnityEngine_Transform *)0x0) {
                        pvVar9 = *(void **)((int)fVar2 + 0x30);
                        *(undefined4 *)(pdVar5 + -0x1c) = 0;
                        UnityEngine.Transform::set_localPosition(pUVar4,UVar15,pvVar9);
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
        *(float *)((int)pdVar5 - 0xe4) = 5.4553e-40;
        *(double **)(pdVar5 + -0x1d) = pdVar12 + -1;
        *(float *)((int)pdVar5 - 0xecU) = (float)__this_02;
        *(double **)(pdVar5 + -0x1e) = pdVar6;
        if (cRam0141c3a0 == '\x01') {
          iVar7 = *(int *)PTR_DAT_0127ccfc;
        }
        else {
          iVar7 = func_0x00e8e7f8(0xc0);
          *(int *)PTR_DAT_0127ccfc = iVar7;
          cRam0141c3a0 = '\x01';
        }
        bVar1 = UnityEngine.Object::op_Inequality
                          ((void *)0x0,(UnityEngine_Object *)**(undefined4 **)(iVar7 + 0x50),
                           (UnityEngine_Object *)0x0,(void *)0x0);
        if (!bVar1) {
          return;
        }
        uVar14 = CONCAT44(extraout_r1,**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50));
        if (**(int **)(*(int *)PTR_DAT_0127ccfc + 0x50) == 0) {
          iVar7 = func_0x00e899f0();
          *(undefined4 *)(iVar7 + 0x1c) = 0x3f800000;
          *(float *)((int)pdVar5 - 0xf4) = 5.45698e-40;
          *(double **)(pdVar5 + -0x1f) = pdVar5 + -0x1d;
          *(float *)((int)pdVar5 - 0xfc) = 3.5588856e-38;
          *(float *)(pdVar5 + -0x20) = extraout_r1;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam014249f4)(iVar7);
          return;
        }
        __this_00 = *(UITooltip **)(pdVar5 + -0x1e);
        fVar8 = *(float *)((int)pdVar5 - 0xecU);
        fVar10 = *(float *)(pdVar5 + -0x1d);
        fVar13 = *(float *)((int)pdVar5 - 0xe4);
        pdVar12 = pdVar5 + -0x1c;
        fStack_70 = fVar2;
      } while( true );
    }
  }
  return;
}
