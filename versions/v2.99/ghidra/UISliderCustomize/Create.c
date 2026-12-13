// UISliderCustomize - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISliderCustomize__Create (UISliderCustomize_o* __this, UnitUI_o* ui, UISliderCustomize_UISliderStruct_o* sliderStruct, const MethodInfo* method);
// RVA 0x42e96c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Create
               (UISliderCustomize *__this,UnitUI *ui,UISliderCustomize_UISliderStruct *sliderStruct,
               void *method)

{
  byte bVar1;
  byte bVar2;
  float fVar3;
  code *pcVar4;
  UIImage *pUVar5;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  UnityEngine_Rect value_00;
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect value_01;
  undefined1 extraout_var_01 [12];
  undefined8 uVar6;
  undefined1 auStack_78 [28];
  float fStack_5c;
  void *apvStack_58 [4];
  void *apvStack_48 [4];
  void *pvStack_38;
  void *pvStack_34;
  void *pvStack_30;
  float fStack_2c;
  
  if (cRam00e72e4e == '\0') {
    func_0x00b9583c(0x2e3f);
    cRam00e72e4e = '\x01';
  }
  fStack_2c = 0.0;
  pvStack_30 = (void *)0x0;
  pvStack_34 = (void *)0x0;
  pvStack_38 = (void *)0x0;
  __this->m_sliderStruct = sliderStruct;
  uVar6 = func_0x00bcd2dc(_DAT_00e64fe0);
  pUVar5 = (UIImage *)uVar6;
  UIImage::_ctor(pUVar5,(void *)((ulonglong)uVar6 >> 0x20));
  __this->sliderScaleBGImg = pUVar5;
  if (sliderStruct == (UISliderCustomize_UISliderStruct *)0x0) {
    func_0x00bbf674();
    bVar1 = UISliderCustomize.UISliderStruct::get_BGFrame
                      ((UISliderCustomize_UISliderStruct *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar1 = UISliderCustomize.UISliderStruct::get_BGFrame(sliderStruct,(void *)0x0);
  }
  bVar2 = UISliderCustomize.UISliderStruct::get_BGModule(sliderStruct,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::AddSprites((UIControlVisible *)pUVar5,0,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
  pUVar5 = __this->sliderScaleBGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value = UIControlVisible::GetSpritesRect((UIControlVisible *)apvStack_48,(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    value.m_XMin = (float)func_0x00bbf674();
    value.m_YMin = (float)extraout_var._0_4_;
    value.m_Width = (float)extraout_var._4_4_;
    value.m_Height = (float)extraout_var._8_4_;
  }
  UIImage::set_Rect(pUVar5,value,apvStack_48[0]);
  pUVar5 = __this->sliderScaleBGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar5,__this,(void *)0x0);
  uVar6 = func_0x00bcd2dc(_DAT_00e64fe0);
  pUVar5 = (UIImage *)uVar6;
  UIImage::_ctor(pUVar5,(void *)((ulonglong)uVar6 >> 0x20));
  __this->sliderScaleFGImg = pUVar5;
  if (sliderStruct == (UISliderCustomize_UISliderStruct *)0x0) {
    func_0x00bbf674();
    bVar1 = UISliderCustomize.UISliderStruct::get_FGFrame
                      ((UISliderCustomize_UISliderStruct *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar1 = UISliderCustomize.UISliderStruct::get_FGFrame(sliderStruct,(void *)0x0);
  }
  bVar2 = UISliderCustomize.UISliderStruct::get_FGModule(sliderStruct,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::AddSprites((UIControlVisible *)pUVar5,0,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
  pUVar5 = __this->sliderScaleFGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_00 = UIControlVisible::GetSpritesRect
                       ((UIControlVisible *)apvStack_58,(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    value_00.m_XMin = (float)func_0x00bbf674();
    value_00.m_YMin = (float)extraout_var_00._0_4_;
    value_00.m_Width = (float)extraout_var_00._4_4_;
    value_00.m_Height = (float)extraout_var_00._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_00,apvStack_58[0]);
  pUVar5 = __this->sliderScaleFGImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::SetParent((UIControl *)pUVar5,__this,(void *)0x0);
  uVar6 = func_0x00bcd2dc(_DAT_00e64fe0);
  pUVar5 = (UIImage *)uVar6;
  UIImage::_ctor(pUVar5,(void *)((ulonglong)uVar6 >> 0x20));
  __this->sliderImg = pUVar5;
  if (sliderStruct == (UISliderCustomize_UISliderStruct *)0x0) {
    func_0x00bbf674();
    bVar1 = UISliderCustomize.UISliderStruct::get_SliderFrame
                      ((UISliderCustomize_UISliderStruct *)0x0,(void *)0x0);
    func_0x00bbf674();
  }
  else {
    bVar1 = UISliderCustomize.UISliderStruct::get_SliderFrame(sliderStruct,(void *)0x0);
  }
  bVar2 = UISliderCustomize.UISliderStruct::get_SliderModule(sliderStruct,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControlVisible::AddSprites((UIControlVisible *)pUVar5,0,ui,(uint)bVar1,(uint)bVar2,(void *)0x0);
  pUVar5 = __this->sliderImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  value_01 = UIControlVisible::GetSpritesRect
                       ((UIControlVisible *)(auStack_78 + 0x10),(int)pUVar5,(void *)0x0);
  if (pUVar5 == (UIImage *)0x0) {
    value_01.m_XMin = (float)func_0x00bbf674();
    value_01.m_YMin = (float)extraout_var_01._0_4_;
    value_01.m_Width = (float)extraout_var_01._4_4_;
    value_01.m_Height = (float)extraout_var_01._8_4_;
  }
  UIImage::set_Rect(pUVar5,value_01,(void *)auStack_78._16_4_);
  pUVar5 = __this->sliderImg;
  fVar3 = fStack_5c;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
    fVar3 = fStack_5c;
  }
  UIControl::SetParent((UIControl *)pUVar5,__this,(void *)0x0);
  pcVar4 = *(code **)((int)__this->klass + 300);
  (*pcVar4)(__this,__this->sliderScaleBGImg,*(undefined4 *)((int)__this->klass + 0x130),pcVar4,fVar3
           );
  (**(code **)((int)__this->klass + 300))
            (__this,__this->sliderScaleFGImg,*(undefined4 *)((int)__this->klass + 0x130));
  (**(code **)((int)__this->klass + 300))
            (__this,__this->sliderImg,*(undefined4 *)((int)__this->klass + 0x130));
  pUVar5 = __this->sliderImg;
  if (pUVar5 == (UIImage *)0x0) {
    func_0x00bbf674();
  }
  UIControl::get_Rect((UIControl *)auStack_78,pUVar5);
  pvStack_38 = (void *)auStack_78._0_4_;
  pvStack_34 = (void *)auStack_78._4_4_;
  pvStack_30 = (void *)auStack_78._8_4_;
  fStack_2c = (float)auStack_78._12_4_;
  fVar3 = (float)func_0x00ae9118(&pvStack_38,0);
  __this->sliderPos = fVar3;
  __this->m_UIHandler = __this;
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
  return;
}
