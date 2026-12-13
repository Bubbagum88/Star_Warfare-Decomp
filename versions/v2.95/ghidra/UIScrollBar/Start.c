// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
