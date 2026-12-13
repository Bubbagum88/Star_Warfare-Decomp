// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__Create (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x98dd8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Create(UISliderTab *__this,void *method)

{
  undefined4 uVar1;
  UIImage *pUVar2;
  int frame;
  int frame_00;
  undefined4 extraout_r2;
  int module;
  int module_00;
  float fVar3;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar4 [16];
  UnityEngine_Rect UVar5;
  undefined8 uVar6;
  void *apvStack_64 [4];
  float fStack_54;
  float fStack_50;
  void ***pppvStack_4c;
  float fStack_48;
  void *apvStack_3c [4];
  UISliderTab *pUStack_2c;
  float fStack_28;
  void **ppvStack_24;
  float fStack_20;
  float fStack_1c;
  void *pvStack_18;
  
  if (cRam0141c7dc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    method = (void *)0x1;
    cRam0141c7dc = '\x01';
  }
  pUVar2 = (UIImage *)func_0x00e919f4(uVar1,method);
  UIImage::_ctor(pUVar2,(void *)0x0);
  __this->backgroundImg = pUVar2;
  if (pUVar2 != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
    pUVar2 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    auVar4._4_12_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    UIImage::_ctor(pUVar2,(void *)0x0);
    __this->sliderImg = pUVar2;
    if (pUVar2 != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
      pvStack_18 = (void *)0x0;
      fStack_1c = 0.0;
      UnityEngine.Vector2::_ctor(auVar4._0_8_,auVar4._8_4_,auVar4._12_4_,&fStack_1c);
      (__this->m_velocity).x = fStack_1c;
      (__this->m_velocity).y = (float)pvStack_18;
      __this->m_UIHandler = __this;
      UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
      UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  fVar3 = (float)uVar6;
  fStack_20 = 9.00633e-40;
  pUStack_2c = __this;
  fStack_28 = 0.0;
  ppvStack_24 = apvStack_3c + 0xd;
  if (*(UIImage **)((int)fVar3 + 0x54) != (UIImage *)0x0) {
    UIImage::AddObject(*(UIImage **)((int)fVar3 + 0x54),(UnitUI *)((ulonglong)uVar6 >> 0x20),frame,
                       module,(void *)0x0);
    pUVar2 = *(UIImage **)((int)fVar3 + 0x54);
    fVar3 = 0.0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_3c,pUVar2);
      UIImage::set_Rect(pUVar2,UVar5,apvStack_3c[0]);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  fStack_48 = 9.00714e-40;
  pUVar2 = *(UIImage **)((int)uVar6 + 0x58);
  fStack_54 = fVar3;
  fStack_50 = 0.0;
  pppvStack_4c = &ppvStack_24;
  if (pUVar2 != (UIImage *)0x0) {
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar6 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar6 + 0x58);
    if (pUVar2 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_64,pUVar2);
      UIImage::set_Rect(pUVar2,UVar5,apvStack_64[0]);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  *(int *)((int)uVar6 + 0x5c) = (int)((ulonglong)uVar6 >> 0x20);
  *(undefined4 *)((int)uVar6 + 0x60) = extraout_r2;
  return;
}
