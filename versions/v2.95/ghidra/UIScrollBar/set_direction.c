// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
