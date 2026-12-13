// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderTab__SetBackground (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98e98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetBackground(UISliderTab *__this,UnitUI *ui,int frame,int module,void *method)

{
  int frame_00;
  undefined4 extraout_r2;
  int module_00;
  UIImage *pUVar1;
  float unaff_r5;
  UnityEngine_Rect UVar2;
  undefined8 uVar3;
  void *apvStack_48 [4];
  UISliderTab *pUStack_38;
  float fStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *apvStack_20 [4];
  
  if (__this->backgroundImg != (UIImage *)0x0) {
    unaff_r5 = 0.0;
    UIImage::AddObject(__this->backgroundImg,ui,frame,module,(void *)0x0);
    pUVar1 = __this->backgroundImg;
    __this = (UISliderTab *)0x0;
    if (pUVar1 != (UIImage *)0x0) {
      UVar2 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar1);
      UIImage::set_Rect(pUVar1,UVar2,apvStack_20[0]);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  fStack_2c = 9.00714e-40;
  pUVar1 = *(UIImage **)((int)uVar3 + 0x58);
  pUStack_38 = __this;
  fStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar1 != (UIImage *)0x0) {
    UIImage::AddObject(pUVar1,(UnitUI *)((ulonglong)uVar3 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar1 = *(UIImage **)((int)uVar3 + 0x58);
    if (pUVar1 != (UIImage *)0x0) {
      UVar2 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar1);
      UIImage::set_Rect(pUVar1,UVar2,apvStack_48[0]);
      return;
    }
  }
  uVar3 = func_0x00e899f0();
  *(int *)((int)uVar3 + 0x5c) = (int)((ulonglong)uVar3 >> 0x20);
  *(undefined4 *)((int)uVar3 + 0x60) = extraout_r2;
  return;
}
