// UIScrollBar - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
