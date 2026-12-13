// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderCustomize__Create (UISliderCustomize_o* __this, UnitUI_o* ui, UISliderCustomize_UISliderStruct_o* sliderStruct, const MethodInfo* method);
// RVA 0x8b3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Create
               (UISliderCustomize *__this,UnitUI *ui,UISliderCustomize_UISliderStruct *sliderStruct,
               void *method)

{
  undefined *puVar1;
  UIControl *__this_00;
  undefined4 uVar2;
  UIImage *pUVar3;
  float extraout_r0;
  int iVar4;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  UnityEngine_Rect UVar5;
  undefined8 uVar6;
  undefined4 uStackY_a8;
  undefined4 *puStackY_a4;
  UISliderCustomize *pUStackY_a0;
  UIImage *pUStackY_9c;
  void ***pppvStackY_98;
  undefined4 uStackY_94;
  undefined4 uStackY_90;
  undefined4 *puStackY_8c;
  void **ppvStackY_88;
  undefined4 uStackY_84;
  undefined1 auStack_78 [32];
  void *apvStack_58 [4];
  void *apvStack_48 [4];
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141c6f4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
    cRam0141c6f4 = '\x01';
  }
  puVar1 = PTR_DAT_0127d3a0;
  pvStack_34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_30 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_2c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  __this->m_sliderStruct = sliderStruct;
  pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
  UIImage::_ctor(pUVar3,(void *)0x0);
  __this->sliderScaleBGImg = pUVar3;
  if (sliderStruct != (UISliderCustomize_UISliderStruct *)0x0 && pUVar3 != (UIImage *)0x0) {
    UIImage::AddObject(pUVar3,ui,(uint)sliderStruct->m_bgFrame,(uint)sliderStruct->m_bgModule,
                       (void *)0x0);
    pUVar3 = __this->sliderScaleBGImg;
    if (pUVar3 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar3);
      UIImage::set_Rect(pUVar3,UVar5,apvStack_48[0]);
      if (__this->sliderScaleBGImg != (UIImage *)0x0) {
        UIControl::SetParent((UIControl *)__this->sliderScaleBGImg,__this,(void *)0x0);
        pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
        UIImage::_ctor(pUVar3,(void *)0x0);
        __this->sliderScaleFGImg = pUVar3;
        if (pUVar3 != (UIImage *)0x0) {
          UIImage::AddObject(pUVar3,ui,(uint)sliderStruct->m_fgFrame,(uint)sliderStruct->m_fgModule,
                             (void *)0x0);
          pUVar3 = __this->sliderScaleFGImg;
          if (pUVar3 != (UIImage *)0x0) {
            UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar3);
            UIImage::set_Rect(pUVar3,UVar5,apvStack_58[0]);
            if (__this->sliderScaleFGImg != (UIImage *)0x0) {
              UIControl::SetParent((UIControl *)__this->sliderScaleFGImg,__this,(void *)0x0);
              pUVar3 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar1);
              UIImage::_ctor(pUVar3,(void *)0x0);
              __this->sliderImg = pUVar3;
              if (pUVar3 != (UIImage *)0x0) {
                UIImage::AddObject(pUVar3,ui,(uint)sliderStruct->m_sliderFrame,
                                   (uint)sliderStruct->m_sliderModule,(void *)0x0);
                sliderStruct = (UISliderCustomize_UISliderStruct *)__this->sliderImg;
                if ((UIImage *)sliderStruct != (UIImage *)0x0) {
                  UVar5 = UIImage::GetObjectRect((UIImage *)(auStack_78 + 0x10),sliderStruct);
                  UIImage::set_Rect((UIImage *)sliderStruct,UVar5,(void *)auStack_78._16_4_);
                  if (__this->sliderImg != (UIImage *)0x0) {
                    UIControl::SetParent((UIControl *)__this->sliderImg,__this,(void *)0x0);
                    pUVar3 = __this->sliderScaleBGImg;
                    func_0x00e97d5c(&fStack_28,0xf,__this);
                    (*(code *)*puStack_24)(fStack_28,pUVar3);
                    pUVar3 = __this->sliderScaleFGImg;
                    func_0x00e97d5c(&fStack_28,0xf,__this);
                    (*(code *)*puStack_24)(fStack_28,pUVar3);
                    sliderStruct = (UISliderCustomize_UISliderStruct *)__this->sliderImg;
                    func_0x00e97d5c(&fStack_28,0xf,__this);
                    (*(code *)*puStack_24)(fStack_28,sliderStruct);
                    if (__this->sliderImg != (UIImage *)0x0) {
                      UVar5 = UIImage::get_Rect((UIImage *)auStack_78,__this->sliderImg);
                      pvStack_38 = (void *)auStack_78._0_4_;
                      pvStack_34 = (void *)auStack_78._4_4_;
                      pvStack_30 = (void *)auStack_78._8_4_;
                      fStack_2c = (float)auStack_78._12_4_;
                      UnityEngine.Rect::get_x(UVar5,&pvStack_38);
                      __this->sliderPos = extraout_r0;
                      __this->m_UIHandler = __this;
                      UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
                      UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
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
  iVar4 = func_0x00e899f0();
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 100) = 0;
  uStackY_84 = 0x8f5e7;
  pppvStackY_98 = &ppvStackY_88;
  ppvStackY_88 = apvStack_48 + 0x10;
  if (*(int *)(iVar4 + 0x34) != 0) {
    func_0x00e97d5c(&uStackY_90,0x1f);
    (*(code *)*puStackY_8c)(uStackY_90);
    return;
  }
  uVar6 = func_0x00e899f0();
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar6 >> 0x20);
  uStackY_94 = 0x8927f;
  pUStackY_a0 = __this;
  pUStackY_9c = (UIImage *)sliderStruct;
  if ((__this_01 == (UIMarquee_UINumIcon *)0x0) ||
     (UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar6,method_00),
     *(int *)((int)(void *)uVar6 + 0x3c) == 0)) {
    __this_00 = (UIControl *)func_0x00e899f0();
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    __this_00->m_Enable = true;
    return;
  }
  func_0x00e97d5c(&uStackY_a8,0x16);
  (*(code *)*puStackY_a4)(uStackY_a8,__this_01);
  return;
}
