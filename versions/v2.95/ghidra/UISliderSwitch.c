// UISliderSwitch - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderSwitch___ctor (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98758

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::_ctor(UISliderSwitch *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141c7cc == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    method = (void *)0x1;
    cRam0141c7cc = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  UIScroller::_ctor((UIScroller *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar2;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderSwitch__Create (UISliderSwitch_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x987b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Create(UISliderSwitch *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  UIImage *pUVar2;
  UIControl *__this_00;
  int iVar3;
  undefined4 extraout_r1;
  int frame;
  int frame_00;
  undefined4 extraout_r2;
  int iVar4;
  int module;
  int module_00;
  void *extraout_r3;
  float fVar5;
  undefined4 extraout_s0;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 auVar7 [16];
  undefined8 in_d16;
  undefined8 uVar8;
  void *in_stack_ffffffa0;
  void *apvStack_58 [4];
  float fStack_48;
  float fStack_44;
  void ***pppvStack_40;
  float fStack_3c;
  void *apvStack_30 [4];
  UISliderSwitch *pUStack_20;
  float fStack_1c;
  void **ppvStack_18;
  void *pvStack_14;
  
  if (cRam0141c7d0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3a0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x147);
    *(undefined4 *)PTR_DAT_0127d3a0 = uVar1;
    ui = (UnitUI *)0x1;
    cRam0141c7d0 = '\x01';
  }
  pUVar2 = (UIImage *)func_0x00e919f4(uVar1,ui);
  UIImage::_ctor(pUVar2,(void *)0x0);
  __this->backgroundImg = pUVar2;
  if (pUVar2 != (UIImage *)0x0) {
    UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
    pUVar2 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
    UIImage::_ctor(pUVar2,(void *)0x0);
    __this->sliderImg = pUVar2;
    if (pUVar2 != (UIImage *)0x0) {
      UIControl::SetParent((UIControl *)pUVar2,__this,(void *)0x0);
      __this->m_UIHandler = __this;
      UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
      __this->m_Enable = true;
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fVar5 = (float)uVar8;
  pvStack_14 = (void *)0x9c851;
  pUStack_20 = __this;
  fStack_1c = 0.0;
  ppvStack_18 = apvStack_30 + 10;
  if (*(UIImage **)((int)fVar5 + 0x54) != (UIImage *)0x0) {
    UIImage::AddObject(*(UIImage **)((int)fVar5 + 0x54),(UnitUI *)((ulonglong)uVar8 >> 0x20),frame,
                       module,(void *)0x0);
    pUVar2 = *(UIImage **)((int)fVar5 + 0x54);
    fVar5 = 0.0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_30,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_30[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fStack_3c = 8.98461e-40;
  pUVar2 = *(UIImage **)((int)uVar8 + 0x58);
  fStack_48 = fVar5;
  fStack_44 = 0.0;
  pppvStack_40 = &ppvStack_18;
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffa0 = (void *)0x0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar8 + 0x58);
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_58,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_58[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar3 = (int)uVar8;
  __this_00 = *(UIControl **)(iVar3 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar6.m_YMin = (float)extraout_r3;
    UVar6.m_XMin = (float)extraout_r3;
    UVar6.m_Height = (float)extraout_r2;
    UVar6.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar8 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar6,in_stack_ffffffa0);
    if (*(int *)(iVar3 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar3 + 0x3c) + 8) = iVar3;
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  iVar4 = *(int *)(iVar3 + 0x3c);
  uVar1 = extraout_s0;
  if (iVar4 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar1 = *(undefined4 *)(iVar4 + 0x70);
  }
  auVar7._4_12_ = extraout_var;
  auVar7._0_4_ = uVar1;
  uVar8 = FixedToFP(in_d16,0,0,0,0x20);
  uVar8 = FloatVectorMult(uVar8,auVar7._0_8_,2,0x20);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x58) = (int)uVar8;
    *(char *)(iVar3 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}



// void UISliderSwitch__SetBackground (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetBackground
               (UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIControl *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  int frame_00;
  undefined4 extraout_r2;
  int iVar2;
  int module_00;
  void *extraout_r3;
  UIImage *pUVar3;
  float unaff_r5;
  undefined4 extraout_s0;
  undefined4 uVar4;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  undefined1 auVar6 [16];
  undefined8 in_d16;
  undefined8 uVar7;
  void *in_stack_ffffffb0;
  void *apvStack_48 [4];
  UISliderSwitch *pUStack_38;
  float fStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *apvStack_20 [4];
  
  if (__this->backgroundImg != (UIImage *)0x0) {
    unaff_r5 = 0.0;
    UIImage::AddObject(__this->backgroundImg,ui,frame,module,(void *)0x0);
    pUVar3 = __this->backgroundImg;
    __this = (UISliderSwitch *)0x0;
    if (pUVar3 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar3);
      UIImage::set_Rect(pUVar3,UVar5,apvStack_20[0]);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  fStack_2c = 8.98461e-40;
  pUVar3 = *(UIImage **)((int)uVar7 + 0x58);
  pUStack_38 = __this;
  fStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar3 != (UIImage *)0x0) {
    in_stack_ffffffb0 = (void *)0x0;
    UIImage::AddObject(pUVar3,(UnitUI *)((ulonglong)uVar7 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar3 = *(UIImage **)((int)uVar7 + 0x58);
    if (pUVar3 != (UIImage *)0x0) {
      UVar5 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar3);
      UIImage::set_Rect(pUVar3,UVar5,apvStack_48[0]);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar1 = (int)uVar7;
  __this_00 = *(UIControl **)(iVar1 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar5.m_YMin = (float)extraout_r3;
    UVar5.m_XMin = (float)extraout_r3;
    UVar5.m_Height = (float)extraout_r2;
    UVar5.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar7 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar5,in_stack_ffffffb0);
    if (*(int *)(iVar1 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar1 + 0x3c) + 8) = iVar1;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar4 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar4 = *(undefined4 *)(iVar2 + 0x70);
  }
  auVar6._4_12_ = extraout_var;
  auVar6._0_4_ = uVar4;
  uVar7 = FixedToFP(in_d16,0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,auVar6._0_8_,2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar7;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}



// void UISliderSwitch__SetSlider (UISliderSwitch_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x9888c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSlider(UISliderSwitch *__this,UnitUI *ui,int frame,int module,void *method)

{
  UIControl *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;
  void *extraout_r3;
  UIImage *__this_01;
  undefined4 extraout_s0;
  undefined4 uVar3;
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  undefined1 auVar5 [16];
  undefined8 in_d16;
  undefined8 uVar6;
  void *in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->sliderImg != (UIImage *)0x0) {
    in_stack_ffffffd8 = (void *)0x0;
    UIImage::AddObject(__this->sliderImg,ui,frame,module,(void *)0x0);
    __this_01 = __this->sliderImg;
    if (__this_01 != (UIImage *)0x0) {
      UVar4 = UIImage::GetObjectRect((UIImage *)apvStack_20,__this_01);
      UIImage::set_Rect(__this_01,UVar4,apvStack_20[0]);
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar1 = (int)uVar6;
  __this_00 = *(UIControl **)(iVar1 + 0x3c);
  if (__this_00 != (UIControl *)0x0) {
    UVar4.m_YMin = (float)extraout_r3;
    UVar4.m_XMin = (float)extraout_r3;
    UVar4.m_Height = (float)extraout_r2;
    UVar4.m_Width = (float)extraout_r2;
    *(undefined1 *)&__this_00[2].m_Id = 0;
    *(undefined1 *)&__this_00[2].m_Rect.m_YMin = 1;
    __this_00[1].m_Rect.m_Width = 0.0;
    __this_00[1].m_ClipRect.m_XMin = 0.0;
    __this_00[1].m_Rect.m_Height = (float)((ulonglong)uVar6 >> 0x20);
    __this_00[1].m_Visible = (bool)(char)extraout_r2;
    __this_00[1].m_Enable = (bool)(char)((uint)extraout_r2 >> 8);
    __this_00[1].m_Clip = (bool)(char)((uint)extraout_r2 >> 0x10);
    __this_00[1].field_0x23 = (char)((uint)extraout_r2 >> 0x18);
    __this_00[2].m_Parent = extraout_r3;
    UIControl::set_Rect(__this_00,UVar4,in_stack_ffffffd8);
    if (*(int *)(iVar1 + 0x3c) != 0) {
      *(int *)(*(int *)(iVar1 + 0x3c) + 8) = iVar1;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  auVar5._4_12_ = extraout_var;
  auVar5._0_4_ = uVar3;
  uVar6 = FixedToFP(in_d16,0,0,0,0x20);
  uVar6 = FloatVectorMult(uVar6,auVar5._0_8_,2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar6;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0();
  return;
}



// void UISliderSwitch__SetScroller (UISliderSwitch_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x988c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetScroller
               (UISliderSwitch *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  UIScroller *__this_00;
  int iVar1;
  undefined4 extraout_r1;
  float in_r2;
  int iVar2;
  float in_r3;
  undefined4 extraout_s0;
  undefined4 uVar3;
  undefined4 extraout_s1;
  undefined8 in_d16;
  undefined8 uVar4;
  void *in_stack_00000000;
  
  __this_00 = __this->m_scroller;
  if (__this_00 != (UIScroller *)0x0) {
    __this_00->m_Loop = false;
    __this_00->m_NegativeDir = true;
    __this_00->m_Dir = 0;
    __this_00->m_ScrollerPos = 0.0;
    __this_00->m_minPos = (float)method;
    __this_00->m_maxPos = in_r2;
    __this_00->m_Spacing = in_r3;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)__this_00,value,in_stack_00000000);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar2 = *(int *)(iVar1 + 0x3c);
  uVar3 = extraout_s0;
  if (iVar2 != 0) {
    in_d16 = CONCAT44(extraout_r1,extraout_r1);
    uVar3 = *(undefined4 *)(iVar2 + 0x70);
  }
  uVar4 = FixedToFP(in_d16,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar4,CONCAT44(extraout_s1,uVar3),2,0x20);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x58) = (int)uVar4;
    *(char *)(iVar1 + 0x50) = (char)extraout_r1;
    return;
  }
  func_0x00e899f0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return;
}



// void UISliderSwitch__SetSelection (UISliderSwitch_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x98944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetSelection(UISliderSwitch *__this,int index,void *method)

{
  UIScroller *pUVar1;
  undefined8 in_d0;
  undefined8 in_d16;
  undefined8 uVar2;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    in_d0 = CONCAT44((int)((ulonglong)in_d0 >> 0x20),pUVar1->m_Spacing);
  }
  uVar2 = FixedToFP(in_d16,0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,in_d0,2,0x20);
  if (pUVar1 != (UIScroller *)0x0) {
    pUVar1->m_ScrollerPos = (float)uVar2;
    __this->m_selectIndex = (byte)index;
    return;
  }
  func_0x00e899f0();
  return;
}



// uint8_t UISliderSwitch__GetSelectIndex (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98974

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderSwitch::GetSelectIndex(UISliderSwitch *__this,void *method)

{
  return __this->m_selectIndex;
}



// void UISliderSwitch__SetClipRect (UISliderSwitch_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x9897c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::SetClipRect
               (UISliderSwitch *__this,float x,float y,float width,float height,void *method)

{
  UnityEngine_Rect __this_00;
  float in_s4;
  float in_s5;
  float in_s6;
  float in_s7;
  undefined4 in_stack_00000000;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fStack_1c = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  fStack_18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fStack_14 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_20 = 0.0;
  __this_00.m_YMin = y;
  __this_00.m_XMin = (float)in_stack_00000000;
  __this_00.m_Width = width;
  __this_00.m_Height = height;
  UnityEngine.Rect::_ctor(__this_00,in_s4,in_s5,in_s6,in_s7,&fStack_20);
  (__this->m_showRect).m_XMin = fStack_20;
  (__this->m_showRect).m_YMin = fStack_1c;
  (__this->m_showRect).m_Width = fStack_18;
  (__this->m_showRect).m_Height = fStack_14;
  return;
}



// void UISliderSwitch__Clear (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Clear(UIPanelX *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->m_Controls != (System_Collections_ArrayList *)0x0) {
    func_0x00e97d5c(&uStack_10,0x1f);
    (*(code *)*puStack_c)(uStack_10);
    return;
  }
  uVar1 = func_0x00e899f0();
  __this_01 = (UIMarquee_UINumIcon *)((ulonglong)uVar1 >> 0x20);
  if (__this_01 != (UIMarquee_UINumIcon *)0x0) {
    UIMarquee.UINumIcon::SetParentEx(__this_01,(void *)uVar1,method_00);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UISliderSwitch__Draw (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989b8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Draw(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  UIPanelX *pUVar1;
  int iVar2;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0_04;
  UIControl *__this_01;
  void *pvVar5;
  void *method_00;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_02;
  UIImage *unaff_r6;
  longlong *plVar6;
  undefined4 unaff_r10;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar8;
  float extraout_s2;
  UnityEngine_Rect UVar9;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float left;
  float top;
  float width;
  float height;
  uint uVar12;
  void *pvVar13;
  longlong *plVar14;
  undefined8 uVar15;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  void *pvStack_184;
  uint uStack_180;
  undefined4 uStack_178;
  UIPanelX *pUStack_174;
  UIImage *pUStack_170;
  undefined4 uStack_16c;
  int ***pppiStack_168;
  undefined4 uStack_164;
  undefined4 in_stack_fffffea0;
  undefined4 uStack_148;
  undefined4 *puStack_144;
  longlong *plStack_140;
  undefined4 uStack_13c;
  int iStack_134;
  UIImage *pUStack_130;
  UIImage *pUStack_12c;
  int ***pppiStack_128;
  undefined4 uStack_124;
  longlong *plStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  UIImage *pUStack_10c;
  void *pvStack_108;
  uint uStack_104;
  void *pvStack_100;
  longlong *plStack_fc;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  longlong lStack_b8;
  void *pvStack_b0;
  longlong *plStack_ac;
  longlong lStack_a8;
  void *pvStack_a0;
  longlong *plStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  UISliderSwitch *pUStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar15 = CONCAT44(method,__this);
  if (__this->sliderImg != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,5);
    uVar15 = (*(code *)*puStack_10)(iStack_14);
    if (__this->backgroundImg != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,5);
      (*(code *)*puStack_10)(iStack_14);
      UIPanelX::Draw((UIPanelX *)__this,method_00);
      return;
    }
  }
  uVar15 = func_0x00e899f0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  pUVar1 = (UIPanelX *)uVar15;
  uStack_18 = 0x9c9f7;
  pUStack_20 = __this;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  UIPanelX::Destory(pUVar1,(void *)((ulonglong)uVar15 >> 0x20));
  if (pUVar1[1].m_Rect.m_Width != 0.0) {
    func_0x00e97d5c(&uStack_28,7);
    (*(code *)*puStack_24)(uStack_28);
    if (pUVar1[1].m_Rect.m_Height != 0.0) {
      func_0x00e97d5c(&uStack_28,7);
      (*(code *)*puStack_24)(uStack_28);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  uStack_2c = 0x9ca35;
  pvVar5 = (void *)0x0;
  uVar12 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar13 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar14 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_02 = (UIImage *)&lStack_88;
  lStack_a8 = (ulonglong)uVar12 << 0x20;
  plStack_9c = plVar14;
  pvStack_a0 = pvVar13;
  lStack_88 = (ulonglong)uVar12 << 0x20;
  plStack_7c = plVar14;
  pvStack_80 = pvVar13;
  lStack_98 = (ulonglong)uVar12 << 0x20;
  plStack_8c = plVar14;
  pvStack_90 = pvVar13;
  lStack_b8 = (ulonglong)uVar12 << 0x20;
  plStack_ac = plVar14;
  pvStack_b0 = pvVar13;
  plVar6 = &lStack_98;
  ppiStack_30 = &piStack_1c;
  if (*(int *)(iVar2 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_78,6);
    (*(code *)*puStack_74)(fStack_78);
    if (*(void **)(iVar2 + 0x54) != (void *)0x0) {
      unaff_r6 = (UIImage *)(auStack_d8 + 0x10);
      pUStack_10c = *(UIImage **)(iVar2 + 0x58);
      unaff_r10 = 0;
      UVar9 = UIImage::get_Rect(unaff_r6,*(void **)(iVar2 + 0x54));
      lStack_88 = auStack_d8._16_8_;
      pvStack_80 = (void *)auStack_d8._24_4_;
      plStack_7c = (longlong *)auStack_d8._28_4_;
      fVar7 = UnityEngine.Rect::get_x(UVar9,__this_02);
      if (*(int *)(iVar2 + 0x3c) != 0) {
        plStack_120 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar7,extraout_var._0_4_,extraout_var._4_4_,
                   *(void **)(*(int *)(iVar2 + 0x3c) + 0x58));
        unaff_r10 = extraout_r0_00;
        if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
          __this_02 = (UIImage *)auStack_d8;
          UVar9 = UIImage::get_Rect(__this_02,*(void **)(iVar2 + 0x58));
          lStack_98 = auStack_d8._0_8_;
          pvStack_90 = (void *)auStack_d8._8_4_;
          plStack_8c = (longlong *)auStack_d8._12_4_;
          UnityEngine.Rect::get_y(UVar9,&lStack_98);
          plVar6 = extraout_r0_01;
          if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
            UVar9 = UIImage::get_Rect((UIImage *)(auStack_f8 + 0x10),*(void **)(iVar2 + 0x58));
            lStack_a8 = auStack_f8._16_8_;
            pvStack_a0 = (void *)auStack_f8._24_4_;
            plStack_9c = (longlong *)auStack_f8._28_4_;
            UnityEngine.Rect::get_width(UVar9,&lStack_a8);
            unaff_r6 = extraout_r0_02;
            plVar6 = extraout_r0_01;
            if (*(void **)(iVar2 + 0x58) != (void *)0x0) {
              __this_02 = (UIImage *)auStack_f8;
              UVar9 = UIImage::get_Rect(__this_02,*(void **)(iVar2 + 0x58));
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_b8 = auStack_f8._0_8_;
              pvStack_b0 = (void *)auStack_f8._8_4_;
              plStack_ac = (longlong *)auStack_f8._12_4_;
              UVar9.m_XMin = UnityEngine.Rect::get_height(UVar9,&lStack_b8);
              UVar9.m_YMin = (float)extraout_var_00._0_4_;
              UVar9.m_Width = (float)extraout_var_00._4_4_;
              UVar9.m_Height = (float)extraout_var_00._8_4_;
              uStack_11c = 0;
              plStack_120 = extraout_r0_03;
              pvStack_108 = pvVar5;
              uStack_104 = uVar12;
              pvStack_100 = pvVar13;
              plStack_fc = plVar14;
              UnityEngine.Rect::_ctor(UVar9,left,top,width,height,&pvStack_108);
              plVar14 = plStack_fc;
              plVar6 = extraout_r0_01;
              if (pUStack_10c != (UIImage *)0x0) {
                __this_02 = (UIImage *)0x0;
                plStack_120 = plStack_fc;
                uStack_11c = 0;
                UIImage::set_Rect(pUStack_10c,UVar9,pvStack_108);
                plVar6 = plVar14;
                if (*(UIControlVisible **)(iVar2 + 0x58) != (UIControlVisible *)0x0) {
                  plStack_120 = *(longlong **)(iVar2 + 0x4c);
                  uStack_11c = 0;
                  UIControlVisible::SetClip
                            (*(UIControlVisible **)(iVar2 + 0x58),UVar9,*(void **)(iVar2 + 0x40));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar15 = func_0x00e899f0();
  plVar14 = plStack_120;
  uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUVar1 = (UIPanelX *)uVar15;
  uStack_124 = 0x9cba1;
  plStack_140 = plVar6;
  uStack_13c = unaff_r10;
  iStack_134 = iVar2;
  pUStack_130 = __this_02;
  pUStack_12c = unaff_r6;
  pppiStack_128 = &ppiStack_30;
  if (pUVar1[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_148,8);
    (*(code *)*puStack_144)(uStack_148,uVar3,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_11c;
    touch.deltaPosition.x = (float)plVar14;
    touch.deltaTime = (float)uStack_118;
    touch.tapCount = uStack_114;
    touch.phase = uStack_110;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar3;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(pUVar1,touch,puStack_144);
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_164 = 0x9cc13;
  fVar7 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_184 = pvVar5;
  uStack_180 = uVar12;
  uStack_178 = unaff_r10;
  pUStack_170 = __this_02;
  pppiStack_168 = (int ***)&pppiStack_128;
  if (cRam0141c7d4 == '\0') {
    pUStack_174 = pUVar1;
    uStack_16c = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    uVar15 = CONCAT44(uStack_16c,pUStack_174);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7d4 = '\x01';
    fVar7 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_16c = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_174 = (UIPanelX *)uVar15;
  iVar4 = *(int *)(iVar2 + 0x3c);
  if (extraout_r1 == iVar4) {
    if (extraout_r2_00 == 4) {
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar7,min,max,*(void **)(iVar4 + 0x58));
        uVar15 = CONCAT44(uStack_16c,pUStack_174);
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 != 0) {
          auVar10._8_8_ = extraout_var_01._4_8_;
          auVar10._4_4_ = extraout_r0_04;
          auVar10._0_4_ = extraout_r0_04;
          auVar11._4_12_ = auVar10._4_12_;
          auVar11._0_4_ = extraout_r0_04 / *(float *)(iVar2 + 0x70);
          if (auVar11._0_4_ == 0.0) {
            uStack_190 = 0;
            uStack_194 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar11._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_194);
            uVar15 = CONCAT44(uStack_190,uStack_194);
          }
          else {
            uStack_198 = 0;
            uStack_19c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar11._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_19c);
            uVar15 = CONCAT44(uStack_198,uStack_19c);
          }
          *(undefined8 *)(iVar2 + 0x5c) = uVar15;
          return;
        }
      }
LAB_0009cd28:
      uStack_16c = (undefined4)((ulonglong)uVar15 >> 0x20);
      pUStack_174 = (UIPanelX *)uVar15;
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar3;
        uVar3 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar3;
        cRam0141c7d8 = '\x01';
      }
      uVar15 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar15,(void *)((ulonglong)uVar15 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar15;
      pvVar5 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar5,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)pvVar5;
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar8 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar2 + 0x50) = (char)uVar8;
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009cd28;
      func_0x00e97d9c(&uStack_18c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_188)(uStack_18c,iVar2,1,extraout_r3_00,in_stack_fffffea0,puStack_188);
    }
  }
  return;
}



// void UISliderSwitch__Destory (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x989f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Destory(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  UIPanelX *__this_01;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0_04;
  UIControl *__this_02;
  void *pvVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_03;
  UIImage *unaff_r6;
  longlong *plVar5;
  undefined4 unaff_r10;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar7;
  float extraout_s2;
  UnityEngine_Rect UVar8;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float left;
  float top;
  float width;
  float height;
  uint uVar11;
  void *pvVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  void *pvStack_174;
  uint uStack_170;
  undefined4 uStack_168;
  UIPanelX *pUStack_164;
  UIImage *pUStack_160;
  undefined4 uStack_15c;
  int ***pppiStack_158;
  undefined4 uStack_154;
  undefined4 in_stack_fffffeb0;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  longlong *plStack_130;
  undefined4 uStack_12c;
  int iStack_124;
  UIImage *pUStack_120;
  UIImage *pUStack_11c;
  int **ppiStack_118;
  undefined4 uStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  UIImage *pUStack_fc;
  void *pvStack_f8;
  uint uStack_f4;
  void *pvStack_f0;
  longlong *plStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  longlong lStack_a8;
  void *pvStack_a0;
  longlong *plStack_9c;
  longlong lStack_98;
  void *pvStack_90;
  longlong *plStack_8c;
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  longlong *plStack_6c;
  float fStack_68;
  undefined4 *puStack_64;
  int *piStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->backgroundImg != (UIImage *)0x0) {
    func_0x00e97d5c(&iStack_14,7);
    (*(code *)*puStack_10)(iStack_14);
    if (__this->sliderImg != (UIImage *)0x0) {
      func_0x00e97d5c(&iStack_14,7);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  uStack_18 = 0x9ca35;
  pvVar4 = (void *)0x0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar13 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_03 = (UIImage *)&lStack_78;
  lStack_98 = (ulonglong)uVar11 << 0x20;
  plStack_8c = plVar13;
  pvStack_90 = pvVar12;
  lStack_78 = (ulonglong)uVar11 << 0x20;
  plStack_6c = plVar13;
  pvStack_70 = pvVar12;
  lStack_88 = (ulonglong)uVar11 << 0x20;
  plStack_7c = plVar13;
  pvStack_80 = pvVar12;
  lStack_a8 = (ulonglong)uVar11 << 0x20;
  plStack_9c = plVar13;
  pvStack_a0 = pvVar12;
  plVar5 = &lStack_88;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&fStack_68,6);
    (*(code *)*puStack_64)(fStack_68);
    if (*(void **)(iVar1 + 0x54) != (void *)0x0) {
      unaff_r6 = (UIImage *)(auStack_c8 + 0x10);
      pUStack_fc = *(UIImage **)(iVar1 + 0x58);
      unaff_r10 = 0;
      UVar8 = UIImage::get_Rect(unaff_r6,*(void **)(iVar1 + 0x54));
      lStack_78 = auStack_c8._16_8_;
      pvStack_70 = (void *)auStack_c8._24_4_;
      plStack_6c = (longlong *)auStack_c8._28_4_;
      fVar6 = UnityEngine.Rect::get_x(UVar8,__this_03);
      if (*(int *)(iVar1 + 0x3c) != 0) {
        plStack_110 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar6,extraout_var._0_4_,extraout_var._4_4_,
                   *(void **)(*(int *)(iVar1 + 0x3c) + 0x58));
        unaff_r10 = extraout_r0_00;
        if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
          __this_03 = (UIImage *)auStack_c8;
          UVar8 = UIImage::get_Rect(__this_03,*(void **)(iVar1 + 0x58));
          lStack_88 = auStack_c8._0_8_;
          pvStack_80 = (void *)auStack_c8._8_4_;
          plStack_7c = (longlong *)auStack_c8._12_4_;
          UnityEngine.Rect::get_y(UVar8,&lStack_88);
          plVar5 = extraout_r0_01;
          if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
            UVar8 = UIImage::get_Rect((UIImage *)(auStack_e8 + 0x10),*(void **)(iVar1 + 0x58));
            lStack_98 = auStack_e8._16_8_;
            pvStack_90 = (void *)auStack_e8._24_4_;
            plStack_8c = (longlong *)auStack_e8._28_4_;
            UnityEngine.Rect::get_width(UVar8,&lStack_98);
            unaff_r6 = extraout_r0_02;
            plVar5 = extraout_r0_01;
            if (*(void **)(iVar1 + 0x58) != (void *)0x0) {
              __this_03 = (UIImage *)auStack_e8;
              UVar8 = UIImage::get_Rect(__this_03,*(void **)(iVar1 + 0x58));
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_a8 = auStack_e8._0_8_;
              pvStack_a0 = (void *)auStack_e8._8_4_;
              plStack_9c = (longlong *)auStack_e8._12_4_;
              UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&lStack_a8);
              UVar8.m_YMin = (float)extraout_var_00._0_4_;
              UVar8.m_Width = (float)extraout_var_00._4_4_;
              UVar8.m_Height = (float)extraout_var_00._8_4_;
              uStack_10c = 0;
              plStack_110 = extraout_r0_03;
              pvStack_f8 = pvVar4;
              uStack_f4 = uVar11;
              pvStack_f0 = pvVar12;
              plStack_ec = plVar13;
              UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&pvStack_f8);
              plVar13 = plStack_ec;
              plVar5 = extraout_r0_01;
              if (pUStack_fc != (UIImage *)0x0) {
                __this_03 = (UIImage *)0x0;
                plStack_110 = plStack_ec;
                uStack_10c = 0;
                UIImage::set_Rect(pUStack_fc,UVar8,pvStack_f8);
                plVar5 = plVar13;
                if (*(UIControlVisible **)(iVar1 + 0x58) != (UIControlVisible *)0x0) {
                  plStack_110 = *(longlong **)(iVar1 + 0x4c);
                  uStack_10c = 0;
                  UIControlVisible::SetClip
                            (*(UIControlVisible **)(iVar1 + 0x58),UVar8,*(void **)(iVar1 + 0x40));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  plVar13 = plStack_110;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  __this_01 = (UIPanelX *)uVar14;
  uStack_114 = 0x9cba1;
  plStack_130 = plVar5;
  uStack_12c = unaff_r10;
  iStack_124 = iVar1;
  pUStack_120 = __this_03;
  pUStack_11c = unaff_r6;
  ppiStack_118 = &piStack_1c;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_138,8);
    (*(code *)*puStack_134)(uStack_138,uVar2,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_10c;
    touch.deltaPosition.x = (float)plVar13;
    touch.deltaTime = (float)uStack_108;
    touch.tapCount = uStack_104;
    touch.phase = uStack_100;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar2;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_134);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_154 = 0x9cc13;
  fVar6 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_174 = pvVar4;
  uStack_170 = uVar11;
  uStack_168 = unaff_r10;
  pUStack_160 = __this_03;
  pppiStack_158 = &ppiStack_118;
  if (cRam0141c7d4 == '\0') {
    pUStack_164 = __this_01;
    uStack_15c = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    uVar14 = CONCAT44(uStack_15c,pUStack_164);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7d4 = '\x01';
    fVar6 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_15c = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_164 = (UIPanelX *)uVar14;
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (extraout_r1 == iVar3) {
    if (extraout_r2_00 == 4) {
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar6,min,max,*(void **)(iVar3 + 0x58));
        uVar14 = CONCAT44(uStack_15c,pUStack_164);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          auVar9._8_8_ = extraout_var_01._4_8_;
          auVar9._4_4_ = extraout_r0_04;
          auVar9._0_4_ = extraout_r0_04;
          auVar10._4_12_ = auVar9._4_12_;
          auVar10._0_4_ = extraout_r0_04 / *(float *)(iVar1 + 0x70);
          if (auVar10._0_4_ == 0.0) {
            uStack_180 = 0;
            uStack_184 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_184);
            uVar14 = CONCAT44(uStack_180,uStack_184);
          }
          else {
            uStack_188 = 0;
            uStack_18c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_18c);
            uVar14 = CONCAT44(uStack_188,uStack_18c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar14;
          return;
        }
      }
LAB_0009cd28:
      uStack_15c = (undefined4)((ulonglong)uVar14 >> 0x20);
      pUStack_164 = (UIPanelX *)uVar14;
      __this_02 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar2 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar2;
        uVar2 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar2;
        cRam0141c7d8 = '\x01';
      }
      uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
      __this_02[1].m_Parent = (UIScroller *)uVar14;
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d314);
      __this_02[1].m_ClipRect.m_Height = (float)pvVar4;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_02[1].klass = __this_00;
      UIControl::_ctor(__this_02,(void *)0x0);
      UIControl::set_Visible(__this_02,false,(void *)0x0);
      __this_02->m_Enable = false;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar7 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar1 + 0x50) = (char)uVar7;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0009cd28;
      func_0x00e97d9c(&uStack_17c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_178)(uStack_17c,iVar1,1,extraout_r3_00,in_stack_fffffeb0,puStack_178);
    }
  }
  return;
}



// void UISliderSwitch__Update (UISliderSwitch_o* __this, const MethodInfo* method);
// RVA 0x98a34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::Update(UISliderSwitch *__this,void *method)

{
  UITouchInner touch;
  System_Collections_ArrayList *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  longlong *extraout_r0_01;
  UIImage *extraout_r0_02;
  longlong *extraout_r0_03;
  UIPanelX *__this_01;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float extraout_r0_04;
  UIControl *__this_02;
  void *pvVar4;
  int extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_03;
  UIImage *unaff_r6;
  longlong *plVar5;
  undefined4 unaff_r10;
  float fVar6;
  float extraout_s0;
  float extraout_s0_00;
  undefined8 uVar7;
  float extraout_s2;
  UnityEngine_Rect UVar8;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float left;
  float top;
  float width;
  float height;
  uint uVar11;
  void *pvVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  void *pvStack_154;
  uint uStack_150;
  undefined4 uStack_148;
  UIPanelX *pUStack_144;
  UIImage *pUStack_140;
  undefined4 uStack_13c;
  undefined1 **ppuStack_138;
  undefined4 uStack_134;
  undefined4 in_stack_fffffed0;
  undefined4 uStack_118;
  undefined4 *puStack_114;
  longlong *plStack_110;
  undefined4 uStack_10c;
  UISliderSwitch *pUStack_104;
  UIImage *pUStack_100;
  UIImage *pUStack_fc;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  longlong *plStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  UIImage *pUStack_dc;
  void *pvStack_d8;
  uint uStack_d4;
  void *pvStack_d0;
  longlong *plStack_cc;
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [32];
  longlong lStack_88;
  void *pvStack_80;
  longlong *plStack_7c;
  longlong lStack_78;
  void *pvStack_70;
  longlong *plStack_6c;
  longlong lStack_68;
  void *pvStack_60;
  longlong *plStack_5c;
  longlong lStack_58;
  void *pvStack_50;
  longlong *plStack_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined1 auStack_40 [16];
  
  pvVar4 = (void *)0x0;
  uVar11 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  plVar13 = *(longlong **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __this_03 = (UIImage *)&lStack_58;
  lStack_78 = (ulonglong)uVar11 << 0x20;
  plStack_6c = plVar13;
  pvStack_70 = pvVar12;
  lStack_58 = (ulonglong)uVar11 << 0x20;
  plStack_4c = plVar13;
  pvStack_50 = pvVar12;
  lStack_68 = (ulonglong)uVar11 << 0x20;
  plStack_5c = plVar13;
  pvStack_60 = pvVar12;
  lStack_88 = (ulonglong)uVar11 << 0x20;
  plStack_7c = plVar13;
  pvStack_80 = pvVar12;
  plVar5 = &lStack_68;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_48,6);
    (*(code *)*puStack_44)(fStack_48);
    if (__this->backgroundImg != (UIImage *)0x0) {
      unaff_r6 = (UIImage *)(auStack_a8 + 0x10);
      pUStack_dc = __this->sliderImg;
      unaff_r10 = 0;
      UVar8 = UIImage::get_Rect(unaff_r6,__this->backgroundImg);
      lStack_58 = auStack_a8._16_8_;
      pvStack_50 = (void *)auStack_a8._24_4_;
      plStack_4c = (longlong *)auStack_a8._28_4_;
      fVar6 = UnityEngine.Rect::get_x(UVar8,__this_03);
      if (__this->m_scroller != (UIScroller *)0x0) {
        plStack_f0 = (longlong *)0x0;
        UnityEngine.Mathf::Clamp
                  ((void *)0x0,fVar6,extraout_var._0_4_,extraout_var._4_4_,
                   (void *)__this->m_scroller->m_ScrollerPos);
        unaff_r10 = extraout_r0_00;
        if (__this->sliderImg != (UIImage *)0x0) {
          __this_03 = (UIImage *)auStack_a8;
          UVar8 = UIImage::get_Rect(__this_03,__this->sliderImg);
          lStack_68 = auStack_a8._0_8_;
          pvStack_60 = (void *)auStack_a8._8_4_;
          plStack_5c = (longlong *)auStack_a8._12_4_;
          UnityEngine.Rect::get_y(UVar8,&lStack_68);
          plVar5 = extraout_r0_01;
          if (__this->sliderImg != (UIImage *)0x0) {
            UVar8 = UIImage::get_Rect((UIImage *)(auStack_c8 + 0x10),__this->sliderImg);
            lStack_78 = auStack_c8._16_8_;
            pvStack_70 = (void *)auStack_c8._24_4_;
            plStack_6c = (longlong *)auStack_c8._28_4_;
            UnityEngine.Rect::get_width(UVar8,&lStack_78);
            unaff_r6 = extraout_r0_02;
            plVar5 = extraout_r0_01;
            if (__this->sliderImg != (UIImage *)0x0) {
              __this_03 = (UIImage *)auStack_c8;
              UVar8 = UIImage::get_Rect(__this_03,__this->sliderImg);
              FloatVectorSub(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2,0x20);
              lStack_88 = auStack_c8._0_8_;
              pvStack_80 = (void *)auStack_c8._8_4_;
              plStack_7c = (longlong *)auStack_c8._12_4_;
              UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&lStack_88);
              UVar8.m_YMin = (float)extraout_var_00._0_4_;
              UVar8.m_Width = (float)extraout_var_00._4_4_;
              UVar8.m_Height = (float)extraout_var_00._8_4_;
              uStack_ec = 0;
              plStack_f0 = extraout_r0_03;
              pvStack_d8 = pvVar4;
              uStack_d4 = uVar11;
              pvStack_d0 = pvVar12;
              plStack_cc = plVar13;
              UnityEngine.Rect::_ctor(UVar8,left,top,width,height,&pvStack_d8);
              plVar13 = plStack_cc;
              plVar5 = extraout_r0_01;
              if (pUStack_dc != (UIImage *)0x0) {
                __this_03 = (UIImage *)0x0;
                plStack_f0 = plStack_cc;
                uStack_ec = 0;
                UIImage::set_Rect(pUStack_dc,UVar8,pvStack_d8);
                plVar5 = plVar13;
                if (__this->sliderImg != (UIImage *)0x0) {
                  plStack_f0 = (longlong *)(__this->m_showRect).m_Height;
                  uStack_ec = 0;
                  UIControlVisible::SetClip
                            ((UIControlVisible *)__this->sliderImg,UVar8,
                             (void *)(__this->m_showRect).m_XMin);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  uVar14 = func_0x00e899f0();
  plVar13 = plStack_f0;
  uVar2 = (undefined4)((ulonglong)uVar14 >> 0x20);
  __this_01 = (UIPanelX *)uVar14;
  uStack_f4 = 0x9cba1;
  plStack_110 = plVar5;
  uStack_10c = unaff_r10;
  pUStack_104 = __this;
  pUStack_100 = __this_03;
  pUStack_fc = unaff_r6;
  puStack_f8 = auStack_40 + 0x38;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_118,8);
    (*(code *)*puStack_114)(uStack_118,uVar2,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_ec;
    touch.deltaPosition.x = (float)plVar13;
    touch.deltaTime = (float)uStack_e8;
    touch.tapCount = uStack_e4;
    touch.phase = uStack_e0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar2;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_114);
    return;
  }
  iVar1 = func_0x00e899f0();
  uStack_134 = 0x9cc13;
  fVar6 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pvStack_154 = pvVar4;
  uStack_150 = uVar11;
  uStack_148 = unaff_r10;
  pUStack_140 = __this_03;
  ppuStack_138 = &puStack_f8;
  if (cRam0141c7d4 == '\0') {
    pUStack_144 = __this_01;
    uStack_13c = uVar2;
    uVar2 = func_0x00e8e7f8(0x150);
    uVar14 = CONCAT44(uStack_13c,pUStack_144);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7d4 = '\x01';
    fVar6 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_13c = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_144 = (UIPanelX *)uVar14;
  iVar3 = *(int *)(iVar1 + 0x3c);
  if (extraout_r1 == iVar3) {
    if (extraout_r2_00 == 4) {
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,fVar6,min,max,*(void **)(iVar3 + 0x58));
        uVar14 = CONCAT44(uStack_13c,pUStack_144);
        iVar1 = *(int *)(iVar1 + 0x3c);
        if (iVar1 != 0) {
          auVar9._8_8_ = extraout_var_01._4_8_;
          auVar9._4_4_ = extraout_r0_04;
          auVar9._0_4_ = extraout_r0_04;
          auVar10._4_12_ = auVar9._4_12_;
          auVar10._0_4_ = extraout_r0_04 / *(float *)(iVar1 + 0x70);
          if (auVar10._0_4_ == 0.0) {
            uStack_160 = 0;
            uStack_164 = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_164);
            uVar14 = CONCAT44(uStack_160,uStack_164);
          }
          else {
            uStack_168 = 0;
            uStack_16c = 0;
            UnityEngine.Vector2::_ctor
                      (auVar10._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&uStack_16c);
            uVar14 = CONCAT44(uStack_168,uStack_16c);
          }
          *(undefined8 *)(iVar1 + 0x5c) = uVar14;
          return;
        }
      }
LAB_0009cd28:
      uStack_13c = (undefined4)((ulonglong)uVar14 >> 0x20);
      pUStack_144 = (UIPanelX *)uVar14;
      __this_02 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar2 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar2;
        uVar2 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar2;
        cRam0141c7d8 = '\x01';
      }
      uVar14 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar14,(void *)((ulonglong)uVar14 >> 0x20));
      __this_02[1].m_Parent = (UIScroller *)uVar14;
      pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d314);
      __this_02[1].m_ClipRect.m_Height = (float)pvVar4;
      if (cRam0141c68c == '\x01') {
        uVar2 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar2 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar2;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar2);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_02[1].klass = __this_00;
      UIControl::_ctor(__this_02,(void *)0x0);
      UIControl::set_Visible(__this_02,false,(void *)0x0);
      __this_02->m_Enable = false;
      return;
    }
    if (extraout_r2_00 == 3) {
      uVar7 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
      *(char *)(iVar1 + 0x50) = (char)uVar7;
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0009cd28;
      func_0x00e97d9c(&uStack_15c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_158)(uStack_15c,iVar1,1,extraout_r3_00,in_stack_fffffed0,puStack_158);
    }
  }
  return;
}



// bool UISliderSwitch__HandleInput (UISliderSwitch_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x98ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderSwitch::HandleInput(UISliderSwitch *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  bool bVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float extraout_r0;
  int extraout_r0_00;
  int extraout_r0_01;
  UIControl *__this_01;
  void *__this_02;
  int extraout_r1;
  int extraout_r2;
  undefined4 extraout_r3;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  UnityEngine_Vector2 __this_03;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  float x;
  float y;
  undefined8 uVar5;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 *puStack_68;
  undefined4 in_stack_ffffffc0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_28,8);
    (*(code *)*puStack_24)(uStack_28);
    touch_00.position.x = touch.position.x;
    touch_00.fingerId = touch.fingerId;
    touch_00.position.y = touch.position.y;
    touch_00.deltaPosition.x = (float)touch.deltaPosition.x;
    touch_00.deltaPosition.y = (float)touch.deltaPosition.y;
    touch_00.deltaTime = touch.deltaTime;
    touch_00.tapCount = touch.tapCount;
    touch_00.phase = touch.phase;
    bVar1 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar1;
  }
  iVar2 = func_0x00e899f0();
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c7d4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7d4 = '\x01';
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  iVar4 = *(int *)(iVar2 + 0x3c);
  if (extraout_r1 == iVar4) {
    if (extraout_r2 == 4) {
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x41) = 1;
        UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,*(void **)(iVar4 + 0x58));
        iVar2 = *(int *)(iVar2 + 0x3c);
        if (iVar2 != 0) {
          __this_03.x = extraout_r0 / *(float *)(iVar2 + 0x70);
          __this_03.y = extraout_r0;
          if (__this_03.x == 0.0) {
            uStack_70 = 0;
            uStack_74 = 0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&uStack_74);
            uVar5 = CONCAT44(uStack_70,uStack_74);
            iVar4 = extraout_r0_00;
          }
          else {
            uStack_78 = 0;
            uStack_7c = 0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&uStack_7c);
            uVar5 = CONCAT44(uStack_78,uStack_7c);
            iVar4 = extraout_r0_01;
          }
          *(undefined8 *)(iVar2 + 0x5c) = uVar5;
          goto LAB_0009cd1c;
        }
      }
LAB_0009cd28:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar3 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
        uVar3 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar3;
        uVar3 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar3;
        cRam0141c7d8 = '\x01';
      }
      uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar5;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)__this_02;
      if (cRam0141c68c == '\x01') {
        uVar3 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar3 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar3;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar3);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return SUB41(__this_01,0);
    }
    if (extraout_r2 == 3) {
      uVar5 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
      *(char *)(iVar2 + 0x50) = (char)uVar5;
      if (*(int *)(iVar2 + 8) == 0) goto LAB_0009cd28;
      uVar3 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
      iVar4 = (*(code *)*puStack_68)
                        (uVar3,uStack_6c,iVar2,1,extraout_r3,in_stack_ffffffc0,puStack_68);
    }
  }
LAB_0009cd1c:
  return SUB41(iVar4,0);
}



// void UISliderSwitch__HandleEvent (UISliderSwitch_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x98c14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderSwitch::HandleEvent
               (UISliderSwitch *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  UIScroller *pUVar2;
  float extraout_r0;
  UIControl *__this_01;
  void *__this_02;
  float extraout_s0;
  float extraout_s1;
  UnityEngine_Vector2 __this_03;
  float in_s2;
  float extraout_s2;
  float x;
  float y;
  UnityEngine_Vector2 UVar3;
  undefined8 uVar4;
  undefined4 in_stack_00000000;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7d4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7d4 = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar2 = __this->m_scroller;
  if ((UIScroller *)control == pUVar2) {
    if (command == 4) {
      if (pUVar2 != (UIScroller *)0x0) {
        pUVar2->m_Moving = true;
        UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar2->m_ScrollerPos);
        pUVar2 = __this->m_scroller;
        if (pUVar2 != (UIScroller *)0x0) {
          __this_03.x = extraout_r0 / pUVar2->m_Spacing;
          __this_03.y = extraout_r0;
          if (__this_03.x == 0.0) {
            fStack_30 = 0.0;
            fStack_34 = 0.0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&fStack_34);
            UVar3.y = fStack_30;
            UVar3.x = fStack_34;
          }
          else {
            fStack_38 = 0.0;
            fStack_3c = 0.0;
            UnityEngine.Vector2::_ctor(__this_03,x,y,&fStack_3c);
            UVar3.y = fStack_38;
            UVar3.x = fStack_3c;
          }
          pUVar2->m_Velocity = UVar3;
          return;
        }
      }
LAB_0009cd28:
      __this_01 = (UIControl *)func_0x00e899f0();
      if (cRam0141c7d8 == '\0') {
        uVar1 = func_0x00e8e7f8(0x3c6);
        *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
        uVar1 = func_0x00e8e7f8(0x484);
        *(undefined4 *)PTR_DAT_0127d354 = uVar1;
        uVar1 = func_0x00e8e864(0x80000299);
        *(undefined4 *)PTR_DAT_0127d314 = uVar1;
        cRam0141c7d8 = '\x01';
      }
      uVar4 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
      UIScroller::_ctor((UIScroller *)uVar4,(void *)((ulonglong)uVar4 >> 0x20));
      __this_01[1].m_Parent = (UIScroller *)uVar4;
      __this_02 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
      System.Collections.Generic.List<Cookie>::_ctor(__this_02,*(void **)PTR_DAT_0127d314);
      __this_01[1].m_ClipRect.m_Height = (float)__this_02;
      if (cRam0141c68c == '\x01') {
        uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar1 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar1;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar1);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
    if (command == 3) {
      uVar4 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
      __this->m_selectIndex = (byte)uVar4;
      if (__this->m_Parent == (void *)0x0) goto LAB_0009cd28;
      uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
      (*(code *)*puStack_28)(uVar1,uStack_2c,__this,1,method,in_stack_00000000,puStack_28);
    }
  }
  return;
}



