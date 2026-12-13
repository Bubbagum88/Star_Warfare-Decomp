// UISliderProps.UIPropsBoxIcon - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderProps_UIPropsBoxIcon__SetSize (UISliderProps_UIPropsBoxIcon_o* __this, float factor, const MethodInfo* method);
// RVA 0x92a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderProps.UIPropsBoxIcon::SetSize
               (UISliderProps_UIPropsBoxIcon *__this,float factor,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  UISliderProps *pUVar3;
  FrUIText *extraout_r0;
  FrUIText *__this_01;
  UIControl *__this_02;
  undefined4 uVar4;
  void *pvVar5;
  UIImage *pUVar6;
  UINumericButton *__this_03;
  float zoom;
  undefined4 in_s1;
  UnityEngine_Vector2 UVar7;
  UnityEngine_Vector2 size;
  undefined4 extraout_s1;
  UnityEngine_Vector2 size_00;
  undefined4 extraout_s1_00;
  UnityEngine_Vector2 size_01;
  undefined4 extraout_s1_01;
  UnityEngine_Vector2 size_02;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  UnityEngine_Vector2 size_03;
  float zoom_00;
  undefined8 in_d1;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *pvStack_48;
  undefined4 uStack_44;
  void *pvStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  
  pUVar3 = __this->m_props;
  if (pUVar3 != (UISliderProps *)0x0) {
    uVar8 = CONCAT44(method,method);
    uVar9 = FixedToFP(CONCAT44(in_s1,pUVar3->m_IconWidth),0,0,0,0x20);
    pUVar6 = __this->m_background;
    uVar10 = FixedToFP(CONCAT44((int)((ulonglong)in_d1 >> 0x20),pUVar3->m_IconHeight),0,0,0,0x20);
    uStack_24 = 0;
    pvStack_28 = (void *)0x0;
    UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
    uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
    UnityEngine.Vector2::_ctor(UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_28);
    if (pUVar6 != (UIImage *)0x0) {
      UIImage::SetSize(pUVar6,size,pvStack_28);
      pUVar3 = __this->m_props;
      if (pUVar3 != (UISliderProps *)0x0) {
        uVar9 = FixedToFP(CONCAT44(extraout_s1,pUVar3->m_buyIconWidth),0,0,0,0x20);
        __this_03 = __this->m_buyBtn;
        uVar10 = FixedToFP(CONCAT44(extraout_s3,pUVar3->m_buyIconHeight),0,0,0,0x20);
        uStack_2c = 0;
        pvStack_30 = (void *)0x0;
        UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
        uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
        UnityEngine.Vector2::_ctor(UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_30)
        ;
        if (__this_03 != (UINumericButton *)0x0) {
          UINumericButton::SetAllSize(__this_03,size_00,zoom_00,pvStack_30);
          pUVar3 = __this->m_props;
          if (pUVar3 != (UISliderProps *)0x0) {
            uVar9 = FixedToFP(CONCAT44(extraout_s1_00,pUVar3->m_propsIconWidth),0,0,0,0x20);
            pUVar6 = __this->m_plateImg;
            uVar10 = FixedToFP(CONCAT44(extraout_s3_00,pUVar3->m_propsIconHeight),0,0,0,0x20);
            uStack_34 = 0;
            pvStack_38 = (void *)0x0;
            UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
            uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
            UnityEngine.Vector2::_ctor
                      (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_38);
            if (pUVar6 != (UIImage *)0x0) {
              UIImage::SetSize(pUVar6,size_01,pvStack_38);
              pUVar3 = __this->m_props;
              if (pUVar3 != (UISliderProps *)0x0) {
                uVar9 = FixedToFP(CONCAT44(extraout_s1_01,pUVar3->m_propsIconWidth),0,0,0,0x20);
                pUVar6 = __this->m_propsImg;
                uVar10 = FixedToFP(CONCAT44(extraout_s3_01,pUVar3->m_propsIconHeight),0,0,0,0x20);
                uStack_3c = 0;
                pvStack_40 = (void *)0x0;
                UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
                uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
                UnityEngine.Vector2::_ctor
                          (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_40);
                if (pUVar6 != (UIImage *)0x0) {
                  UIImage::SetSize(pUVar6,size_02,pvStack_40);
                  pUVar3 = __this->m_props;
                  __this_01 = extraout_r0;
                  if (pUVar3 != (UISliderProps *)0x0) {
                    __this_01 = __this->m_description;
                  }
                  if (pUVar3 != (UISliderProps *)0x0 && __this_01 != (FrUIText *)0x0) {
                    uVar9 = FixedToFP(CONCAT44(extraout_s1_02,pUVar3->m_propsDescriptionWidth),0,0,0
                                      ,0x20);
                    uVar9 = FloatVectorMult(uVar9,uVar8,2,0x20);
                    uVar9 = FPToFixed(uVar9,0,0,3,0x20);
                    uVar9 = FixedToFP(uVar9,0,0,0,0x20);
                    FrUIText::SetWidth(__this_01,(float)uVar9,(void *)(float)uVar9);
                    if (__this->m_description != (FrUIText *)0x0) {
                      FrUIText::SetSize(__this->m_description,zoom,SUB41(method,0),(void *)0x0);
                      uVar9 = FixedToFP(CONCAT44(extraout_s1_03,__this->m_nameWidth),0,0,0,0x20);
                      pUVar6 = __this->m_nameImg;
                      uVar10 = FixedToFP(CONCAT44(extraout_s3_02,__this->m_nameHeight),0,0,0,0x20);
                      uStack_44 = 0;
                      pvStack_48 = (void *)0x0;
                      UVar7 = (UnityEngine_Vector2)FloatVectorMult(uVar9,uVar8,2,0x20);
                      uVar9 = FloatVectorMult(uVar10,uVar8,2,0x20);
                      UnityEngine.Vector2::_ctor
                                (UVar7,(float)uVar9,(float)((ulonglong)uVar9 >> 0x20),&pvStack_48);
                      if (pUVar6 != (UIImage *)0x0) {
                        UIImage::SetSize(pUVar6,size_03,pvStack_48);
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
  __this_02 = (UIControl *)func_0x00e899f0();
  if (cRam0141c76c == '\0') {
    uVar4 = func_0x00e8e7f8(0x47e);
    *(undefined4 *)PTR_DAT_0127d348 = uVar4;
    uVar4 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar4;
    uVar4 = func_0x00e8e864(0x8000028d);
    *(undefined4 *)PTR_DAT_0127d308 = uVar4;
    cRam0141c76c = '\x01';
  }
  puVar2 = PTR_DAT_0127d348;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d348);
  puVar1 = PTR_DAT_0127d308;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d308);
  __this_02[1].m_Parent = pvVar5;
  pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)puVar1);
  __this_02[1].m_Id = (int)pvVar5;
  uVar9 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar9,(void *)((ulonglong)uVar9 >> 0x20));
  __this_02[1].m_Rect.m_XMin = (float)(UIScroller *)uVar9;
  if (cRam0141c68c == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar4 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar4;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar4);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this_02[1].klass = __this_00;
  UIControl::_ctor(__this_02,(void *)0x0);
  UIControl::set_Visible(__this_02,false,(void *)0x0);
  __this_02->m_Enable = false;
  return;
}
