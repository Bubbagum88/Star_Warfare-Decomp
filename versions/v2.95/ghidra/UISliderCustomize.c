// UISliderCustomize - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderCustomize___ctor (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b394

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::_ctor(UISliderCustomize *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (cRam0141c6f0 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d3b0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    method = (void *)0x1;
    cRam0141c6f0 = '\x01';
  }
  uVar2 = func_0x00e919f4(uVar1,method);
  UIScroller::_ctor((UIScroller *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar2;
  __this->sliderWidthFactor = 0.5;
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



// void UISliderCustomize__Clear (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b5e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Clear(UISliderCustomize *__this,void *method)

{
  UIControl *__this_00;
  UIMarquee_UINumIcon *__this_01;
  void *method_00;
  undefined8 uVar1;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  __this->m_scroller = (UIScroller *)0x0;
  __this->m_sliderStruct = (UISliderCustomize_UISliderStruct *)0x0;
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



// void UISliderCustomize__SetScroller (UISliderCustomize_o* __this, float min, float max, float spacing, float beginOffset, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8b5f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScroller
               (UISliderCustomize *__this,float min,float max,float spacing,float beginOffset,
               UnityEngine_Rect rct,void *method)

{
  UnityEngine_Rect value;
  undefined8 uVar1;
  undefined8 uVar2;
  UIScroller *pUVar3;
  int iVar4;
  undefined4 uVar5;
  float in_r2;
  float in_r3;
  float value_00;
  float min_00;
  float max_00;
  undefined8 in_d16;
  undefined8 uVar6;
  float in_stack_00000000;
  void *in_stack_00000004;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_beginOffsetPos = in_stack_00000000;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    value.m_YMin = max;
    value.m_XMin = in_stack_00000000;
    value.m_Width = in_r3;
    value.m_Height = in_r3;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000004);
    pUVar3 = __this->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
      pUVar3->m_bQuickMoved = true;
      pUVar3->m_NegativeDir = false;
      pUVar3->m_Parent = __this;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  iVar4 = *(int *)((int)uVar6 + 0x50);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x80) = (int)((ulonglong)uVar6 >> 0x20);
    return;
  }
  iVar4 = func_0x00e899f0();
  if (*(int *)(iVar4 + 0x50) != 0) {
    return;
  }
  iVar4 = func_0x00e899f0(0);
  if (*(int *)(iVar4 + 0x50) != 0) {
    UnityEngine.Mathf::Clamp
              ((void *)0x0,value_00,min_00,max_00,*(void **)(*(int *)(iVar4 + 0x50) + 0x58));
    return;
  }
  uVar6 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar4 = *(int *)((int)uVar6 + 0x50);
  if (iVar4 != 0) {
    in_d16 = CONCAT44(uVar5,uVar5);
  }
  uVar1 = FPToFixed(in_d16,0,0,3,0x20);
  uVar2 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar1 >> 0x20),*(undefined4 *)(iVar4 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar4 + 0x58) = (int)uVar2;
  *(int *)((int)uVar6 + 0x4c) = (int)uVar1;
  return;
}



// void UISliderCustomize__SetScrollerMinSpeed (UISliderCustomize_o* __this, int32_t min, const MethodInfo* method);
// RVA 0x8b67c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetScrollerMinSpeed(UISliderCustomize *__this,int min,void *method)

{
  int iVar1;
  undefined4 uVar2;
  float value;
  float min_00;
  undefined8 uVar3;
  undefined8 uVar4;
  float max;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    __this->m_scroller->m_MinSpeed = min;
    return;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x50) != 0) {
    return;
  }
  iVar1 = func_0x00e899f0(0);
  if (*(int *)(iVar1 + 0x50) != 0) {
    UnityEngine.Mathf::Clamp((void *)0x0,value,min_00,max,*(void **)(*(int *)(iVar1 + 0x50) + 0x58))
    ;
    return;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return;
}



// bool UISliderCustomize__GetScrollerMoving (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::GetScrollerMoving(UISliderCustomize *__this,void *method)

{
  undefined1 extraout_r0;
  int iVar1;
  undefined4 uVar2;
  float value;
  float min;
  undefined8 uVar3;
  undefined8 uVar4;
  float max;
  undefined8 in_d16;
  undefined8 uVar5;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    return __this->m_scroller->m_Moving;
  }
  iVar1 = func_0x00e899f0();
  if (*(int *)(iVar1 + 0x50) != 0) {
    UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,*(void **)(*(int *)(iVar1 + 0x50) + 0x58));
    return (bool)extraout_r0;
  }
  uVar5 = func_0x00e899f0();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = *(int *)((int)uVar5 + 0x50);
  if (iVar1 != 0) {
    in_d16 = CONCAT44(uVar2,uVar2);
  }
  uVar3 = FPToFixed(in_d16,0,0,3,0x20);
  uVar4 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(iVar1 + 0x70)),
                          in_d16,2,0x20);
  *(int *)(iVar1 + 0x58) = (int)uVar4;
  *(int *)((int)uVar5 + 0x4c) = (int)uVar3;
  return SUB81(uVar5,0);
}



// float UISliderCustomize__GetScrollerPos (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b6a4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UISliderCustomize::GetScrollerPos(UISliderCustomize *__this,void *method)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined8 uVar5;
  float in_s2;
  undefined8 in_d16;
  undefined8 uVar6;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    fVar3 = UnityEngine.Mathf::Clamp
                      ((void *)0x0,(float)in_d0,(float)((ulonglong)in_d0 >> 0x20),in_s2,
                       (void *)__this->m_scroller->m_ScrollerPos);
    return fVar3;
  }
  uVar6 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = *(int *)((int)uVar6 + 0x50);
  if (iVar2 != 0) {
    in_d16 = CONCAT44(uVar1,uVar1);
  }
  uVar4 = FPToFixed(in_d16,0,0,3,0x20);
  uVar5 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar4 >> 0x20),*(undefined4 *)(iVar2 + 0x70)),
                          in_d16,2,0x20);
  *(float *)(iVar2 + 0x58) = (float)uVar5;
  *(int *)((int)uVar6 + 0x4c) = (int)uVar4;
  return (float)uVar5;
}



// void UISliderCustomize__SetSelection (UISliderCustomize_o* __this, float index, const MethodInfo* method);
// RVA 0x8b6c8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetSelection(UISliderCustomize *__this,float index,void *method)

{
  UIScroller *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 in_d16;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(method,method);
  }
  uVar2 = FPToFixed(in_d16,0,0,3,0x20);
  uVar3 = FloatVectorMult(CONCAT44((int)((ulonglong)uVar2 >> 0x20),pUVar1->m_Spacing),in_d16,2,0x20)
  ;
  pUVar1->m_ScrollerPos = (float)uVar3;
  __this->m_selectIndex = (int)uVar2;
  return;
}



// void UISliderCustomize__SetClipRect (UISliderCustomize_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x8b6f8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetClipRect
               (UISliderCustomize *__this,float x,float y,float width,float height,void *method)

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



// void UISliderCustomize__SetWidthFactor (UISliderCustomize_o* __this, float factor, const MethodInfo* method);
// RVA 0x8b730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::SetWidthFactor(UISliderCustomize *__this,float factor,void *method)

{
  __this->sliderWidthFactor = (float)method;
  return;
}



// void UISliderCustomize__Draw (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b734

/* WARNING: Removing unreachable block (ram,0x000887b0) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Draw(UIPanelX *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  UIControl *__this_00;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined *extraout_r1;
  undefined *puVar6;
  void *method_00;
  UIControl *extraout_r2;
  undefined4 unaff_r8;
  int extraout_r12;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined4 uStack_170;
  undefined4 *puStack_16c;
  UIPanelX *pUStack_168;
  undefined1 auStack_164 [4];
  undefined4 uStack_160;
  undefined *puStack_14c;
  undefined *puStack_148;
  undefined1 **ppuStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [12];
  UIControl *pUStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  int iStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c690;
  puStack_6c = auStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012580f0;
  puStack_70 = &UNK_00088745;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x65);
    *(undefined4 *)PTR_DAT_0127c754 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x173);
    *(undefined4 *)PTR_DAT_0127d398 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    cRam0141c690 = '\x01';
  }
  uStack_90 = 0xffffffff;
  UIControl::Draw((UIControl *)__this,(void *)0x0);
  uStack_90 = 0xffffffff;
  bVar2 = UIControl::get_Visible((UIControl *)__this,(void *)0x0);
  if (bVar2) {
    if (__this->m_Controls == (System_Collections_ArrayList *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      func_0x00e0bfa0();
      uStack_90 = 0xffffffff;
      iVar4 = func_0x00085808(unaff_r8);
      cVar1 = cRam0141c65c;
      pUStack_168 = (UIPanelX *)((iVar4 - extraout_r12 * extraout_r12) * 0x20);
      uStack_d4 = 0x887fb;
      ppuStack_144 = &puStack_d8;
      puStack_13c = (undefined1 *)&puStack_1a0;
      puStack_14c = PTR____gxx_personality_sj0_0127c070;
      puStack_148 = &UNK_01258110;
      puStack_140 = &UNK_0008897b;
      puStack_d8 = auStack_68 + 0x60;
      func_0x00e0bfbc(auStack_164);
      puVar6 = extraout_r1;
      if (cVar1 == '\0') {
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(0x46e);
        *(undefined4 *)PTR_DAT_0127d1d8 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e7f8(7);
        *(undefined4 *)PTR_DAT_0127c314 = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026e);
        *(undefined4 *)PTR_DAT_0127d2ac = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x8000026f);
        *(undefined4 *)PTR_DAT_0127d18c = uVar3;
        uStack_160 = 0xffffffff;
        uVar3 = func_0x00e8e864(0x80000270);
        puVar6 = PTR_DAT_0127d140;
        *(undefined4 *)PTR_DAT_0127d140 = uVar3;
        cRam0141c65c = '\x01';
      }
      uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_188 = 0;
      uStack_160 = 0xffffffff;
      UIPanelX::Destory(pUStack_168,puVar6);
      method_00 = (void *)pUStack_168[1].m_Rect.m_XMin;
      if (method_00 == (void *)0x0) {
LAB_00088a24:
        if (pUStack_168[1].m_Rect.m_YMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        if (pUStack_168[1].m_Rect.m_Width != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,7);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
        }
        func_0x00e0bfa4(auStack_164);
        return;
      }
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,method_00);
      puStack_19c = (undefined4 *)PTR_DAT_0127d140;
      puStack_1a0 = (undefined4 *)PTR_DAT_0127d18c;
      while( true ) {
        uStack_160 = 3;
        bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_188,(void *)*puStack_19c);
        if (!bVar2) break;
        uStack_160 = 4;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_188,(void *)*puStack_1a0);
        if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_160 = 1;
          func_0x00e97d5c(&uStack_178,7);
          uStack_160 = 2;
          (*(code *)*puStack_174)(uStack_178);
        }
      }
      uStack_198 = uStack_188;
      uStack_194 = uStack_184;
      uStack_190 = uStack_180;
      uStack_18c = uStack_17c;
      uStack_160 = 0xffffffff;
      iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1d8);
      if (iVar4 == 0) {
        uStack_160 = 0xffffffff;
        func_0x00e899f0();
        uStack_160 = 0xffffffff;
        func_0x00085808(0);
      }
      else {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_16c)(uStack_170);
        if (pUStack_168[1].m_Rect.m_XMin != 0.0) {
          uStack_160 = 0xffffffff;
          func_0x00e97d5c(&uStack_170,0x17);
          uStack_160 = 0xffffffff;
          (*(code *)*puStack_16c)(uStack_170);
          goto LAB_00088a24;
        }
      }
      uStack_160 = 0xffffffff;
      func_0x00e899f0();
      uStack_160 = 0xffffffff;
      func_0x00e0bfa0();
      return;
    }
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,0x2b);
    uStack_90 = 0xffffffff;
    iStack_98 = (*(code *)*puStack_9c)(uStack_a0);
    if (iStack_98 == 0) {
      uStack_90 = 8;
      func_0x00e899f0();
    }
    else {
      puStack_bc = (undefined4 *)PTR_DAT_0127c754;
      puStack_c0 = (undefined4 *)PTR_DAT_0127d398;
    }
    while( true ) {
      uStack_90 = 9;
      func_0x00e97d9c(&uStack_a8,1,*puStack_bc,iStack_98);
      uStack_90 = 10;
      iVar4 = (*(code *)*puStack_a4)(uStack_a8);
      puVar6 = PTR_DAT_0127c314;
      if (iVar4 == 0) break;
      uStack_90 = 1;
      func_0x00e97d9c(&uStack_b8,0,*puStack_bc,iStack_98);
      uStack_90 = 2;
      uVar3 = (*(code *)*puStack_b4)(uStack_b8);
      uStack_90 = 3;
      __this_00 = (UIControl *)func_0x0008a690(uVar3,*puStack_c0);
      if (__this_00 == (UIControl *)0x0) {
        uStack_90 = 4;
        func_0x00e899f0();
        __this_00 = extraout_r2;
      }
      uStack_90 = 5;
      pUStack_c4 = __this_00;
      bVar2 = UIControl::get_Visible(__this_00,(void *)0x0);
      if (bVar2) {
        uStack_90 = 6;
        func_0x00e97d5c(&uStack_b0,5,pUStack_c4);
        uStack_90 = 7;
        (*(code *)*puStack_ac)(uStack_b0);
      }
    }
    uStack_90 = 0xffffffff;
    iVar4 = func_0x00e91ac4(iStack_98,*(undefined4 *)PTR_DAT_0127c314);
    if (iVar4 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)puVar6);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
    }
  }
  func_0x00e0bfa4(auStack_94);
  return;
}



// void UISliderCustomize__Destory (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b738

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Destory(UISliderCustomize *__this,void *method)

{
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Destory((UIPanelX *)__this,method);
  if (__this->sliderScaleBGImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->sliderScaleFGImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  if (__this->sliderImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_14,7);
    (*(code *)*puStack_10)(uStack_14);
  }
  return;
}



// void UISliderCustomize__Update (UISliderCustomize_o* __this, const MethodInfo* method);
// RVA 0x8b784

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::Update(UISliderCustomize *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  float extraout_r0;
  UIImage *extraout_r0_00;
  float extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  UIImage *extraout_r0_06;
  UIPanelX *pUVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  UIImage *pUVar6;
  UIControl *__this_00;
  undefined *puVar7;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UIImage *__this_01;
  int iVar8;
  code *pcVar9;
  float unaff_r8;
  UnityEngine_Rect *method_00;
  float fVar10;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar11;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  void *pvVar12;
  float fVar13;
  void *pvVar14;
  float fVar15;
  float fVar16;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  void *pvStack_214;
  float fStack_210;
  UIPanelX *pUStack_204;
  UIImage *pUStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 in_stack_fffffe10;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  float fStack_1d0;
  UnityEngine_Rect *pUStack_1c8;
  UISliderCustomize *pUStack_1c4;
  UIImage *pUStack_1c0;
  UIImage *pUStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  UIImage *pUStack_19c;
  void *pvStack_198;
  float fStack_194;
  void *pvStack_190;
  float fStack_18c;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  void *pvStack_128;
  float fStack_124;
  void *pvStack_120;
  float fStack_11c;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [24];
  void *pvStack_e0;
  float fStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  float fStack_cc;
  longlong lStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  longlong lStack_b8;
  void *pvStack_b0;
  float fStack_ac;
  longlong lStack_a8;
  void *pvStack_a0;
  float fStack_9c;
  UIImage UStack_98;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  pvVar12 = (void *)0x0;
  fVar13 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar14 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar15 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pUVar6 = (UIImage *)&UStack_98.m_ClipRect.m_Height;
  __this_01 = (UIImage *)&UStack_98.m_Visible;
  method_00 = &UStack_98.m_Rect;
  UStack_98._0_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_Id = (int)fVar15;
  UStack_98.m_Parent = pvVar14;
  lStack_a8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_9c = fVar15;
  pvStack_a0 = pvVar14;
  lStack_b8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_ac = fVar15;
  pvStack_b0 = pvVar14;
  lStack_c8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_bc = fVar15;
  pvStack_c0 = pvVar14;
  lStack_d8 = (ulonglong)(uint)fVar13 << 0x20;
  fStack_cc = fVar15;
  pvStack_d0 = pvVar14;
  UStack_98._48_8_ = (ulonglong)(uint)fVar13 << 0x20;
  fStack_5c = fVar15;
  UStack_98.m_TouchFingerId = (int)pvVar14;
  UStack_98._32_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_ClipRect.m_Width = fVar15;
  UStack_98.m_ClipRect.m_YMin = (float)pvVar14;
  UStack_98.m_Rect._0_8_ = (ulonglong)(uint)fVar13 << 0x20;
  UStack_98.m_Rect.m_Height = fVar15;
  UStack_98.m_Rect.m_Width = (float)pvVar14;
  auStack_f8._16_8_ = (ulonglong)(uint)fVar13 << 0x20;
  fStack_dc = fVar15;
  pvStack_e0 = pvVar14;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_58,6);
    fVar10 = (float)(*(code *)*puStack_54)(fStack_58);
    if (__this->m_scroller != (UIScroller *)0x0) {
      pUStack_19c = __this->sliderImg;
      fVar16 = __this->sliderPos;
      fStack_1b0 = 0.0;
      UnityEngine.Mathf::Clamp
                ((void *)0x0,fVar10,extraout_var._0_4_,extraout_var._4_4_,
                 (void *)__this->m_scroller->m_ScrollerPos);
      unaff_r8 = extraout_r0;
      if (__this->sliderImg != (UIImage *)0x0) {
        UVar11 = UIImage::get_Rect((UIImage *)auStack_f8,__this->sliderImg);
        UStack_98.m_ClipRect.m_Height = (float)auStack_f8._0_4_;
        UStack_98.m_SpriteSet = (void *)auStack_f8._4_4_;
        UStack_98.m_TouchFingerId = auStack_f8._8_4_;
        fStack_5c = (float)auStack_f8._12_4_;
        UnityEngine.Rect::get_y(UVar11,pUVar6);
        unaff_r8 = extraout_r0;
        if (__this->sliderImg != (UIImage *)0x0) {
          UVar11 = UIImage::get_Rect((UIImage *)(auStack_118 + 0x10),__this->sliderImg);
          UStack_98.m_Visible = (bool)auStack_118[0x10];
          UStack_98.m_Enable = (bool)auStack_118[0x11];
          UStack_98.m_Clip = (bool)auStack_118[0x12];
          UStack_98._35_1_ = auStack_118[0x13];
          UStack_98.m_ClipRect.m_XMin = (float)auStack_118._20_4_;
          UStack_98.m_ClipRect.m_YMin = (float)auStack_118._24_4_;
          UStack_98.m_ClipRect.m_Width = (float)auStack_118._28_4_;
          UnityEngine.Rect::get_width(UVar11,__this_01);
          pUVar6 = extraout_r0_00;
          unaff_r8 = extraout_r0;
          if (__this->sliderImg != (UIImage *)0x0) {
            __this_01 = (UIImage *)auStack_118;
            UVar11 = UIImage::get_Rect(__this_01,__this->sliderImg);
            FloatVectorAdd(CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar16),
                           CONCAT44(extraout_r0,extraout_r0),2);
            UStack_98.m_Rect.m_XMin = (float)auStack_118._0_4_;
            UStack_98.m_Rect.m_YMin = (float)auStack_118._4_4_;
            UStack_98.m_Rect.m_Width = (float)auStack_118._8_4_;
            UStack_98.m_Rect.m_Height = (float)auStack_118._12_4_;
            UVar11.m_XMin = UnityEngine.Rect::get_height(UVar11,method_00);
            UVar11.m_YMin = (float)extraout_var_00._0_4_;
            UVar11.m_Width = (float)extraout_var_00._4_4_;
            UVar11.m_Height = (float)extraout_var_00._8_4_;
            uStack_1ac = 0;
            fStack_1b0 = extraout_r0_01;
            pvStack_128 = pvVar12;
            fStack_124 = fVar13;
            pvStack_120 = pvVar14;
            fStack_11c = fVar15;
            UnityEngine.Rect::_ctor(UVar11,left,top,width,height,&pvStack_128);
            fVar10 = fStack_11c;
            unaff_r8 = extraout_r0;
            if (pUStack_19c != (UIImage *)0x0) {
              fStack_1b0 = fStack_11c;
              uStack_1ac = 0;
              UIImage::set_Rect(pUStack_19c,UVar11,pvStack_128);
              pUVar6 = &UStack_98;
              unaff_r8 = fVar10;
              if (__this->sliderImg != (UIImage *)0x0) {
                UVar11 = UIImage::get_Rect((UIImage *)(auStack_148 + 0x10),__this->sliderImg);
                UStack_98.klass = (void *)auStack_148._16_4_;
                UStack_98.monitor = (void *)auStack_148._20_4_;
                UStack_98.m_Parent = (void *)auStack_148._24_4_;
                UStack_98.m_Id = auStack_148._28_4_;
                UnityEngine.Rect::get_x(UVar11,pUVar6);
                __this_01 = extraout_r0_02;
                if (__this->sliderImg != (UIImage *)0x0) {
                  pUVar6 = (UIImage *)auStack_148;
                  UVar11 = UIImage::get_Rect(pUVar6,__this->sliderImg);
                  lStack_a8 = auStack_148._0_8_;
                  pvStack_a0 = (void *)auStack_148._8_4_;
                  fStack_9c = (float)auStack_148._12_4_;
                  UnityEngine.Rect::get_width(UVar11,&lStack_a8);
                  if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                    fVar10 = __this->sliderWidthFactor;
                    UVar11 = UIImage::get_Rect((UIImage *)(auStack_168 + 0x10),
                                               __this->sliderScaleFGImg);
                    uVar17 = FloatVectorMult(CONCAT44(extraout_r0_03,extraout_r0_03),
                                             CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar10),2,
                                             0x20);
                    uVar17 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),uVar17,2);
                    lStack_b8 = auStack_168._16_8_;
                    pvStack_b0 = (void *)auStack_168._24_4_;
                    fStack_ac = (float)auStack_168._28_4_;
                    UnityEngine.Rect::get_x(UVar11,&lStack_b8);
                    __this_01 = __this->sliderScaleFGImg;
                    if (__this_01 != (UIImage *)0x0) {
                      pUVar6 = (UIImage *)auStack_168;
                      UVar11 = UIImage::get_Rect(pUVar6,__this_01);
                      lStack_c8 = auStack_168._0_8_;
                      pvStack_c0 = (void *)auStack_168._8_4_;
                      fStack_bc = (float)auStack_168._12_4_;
                      UnityEngine.Rect::get_x(UVar11,&lStack_c8);
                      unaff_r8 = extraout_r0_05;
                      if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                        method_00 = (UnityEngine_Rect *)0x0;
                        UVar11 = UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),
                                                   __this->sliderScaleFGImg);
                        lStack_d8 = auStack_188._16_8_;
                        pvStack_d0 = (void *)auStack_188._24_4_;
                        fStack_cc = (float)auStack_188._28_4_;
                        UnityEngine.Rect::get_y(UVar11,&lStack_d8);
                        pUVar6 = extraout_r0_06;
                        if (__this->sliderScaleFGImg != (UIImage *)0x0) {
                          FloatVectorSub(uVar17,CONCAT44(extraout_r0_04,extraout_r0_04),2,0x20);
                          UVar11 = UIImage::get_Rect((UIImage *)auStack_188,__this->sliderScaleFGImg
                                                    );
                          auStack_f8._16_8_ = auStack_188._0_8_;
                          pvStack_e0 = (void *)auStack_188._8_4_;
                          fStack_dc = (float)auStack_188._12_4_;
                          __this_02.m_XMin = UnityEngine.Rect::get_height(UVar11,auStack_f8 + 0x10);
                          __this_02.m_YMin = (float)extraout_var_01._0_4_;
                          __this_02.m_Width = (float)extraout_var_01._4_4_;
                          __this_02.m_Height = (float)extraout_var_01._8_4_;
                          uStack_1ac = 0;
                          pvStack_198 = pvVar12;
                          fStack_194 = fVar13;
                          pvStack_190 = pvVar14;
                          fStack_18c = fVar15;
                          UnityEngine.Rect::_ctor
                                    (__this_02,left_00,top_00,width_00,height_00,&pvStack_198);
                          fStack_1b0 = fStack_18c;
                          uStack_1ac = 0;
                          UIControlVisible::SetClip
                                    ((UIControlVisible *)__this_01,__this_02,pvStack_198);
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
  uVar17 = func_0x00e899f0();
  fVar15 = fStack_1b0;
  uVar4 = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUVar2 = (UIPanelX *)uVar17;
  uStack_1b4 = 0x8f9f3;
  fStack_1d0 = unaff_r8;
  pUStack_1c8 = method_00;
  pUStack_1c4 = __this;
  pUStack_1c0 = __this_01;
  pUStack_1bc = pUVar6;
  puStack_1b8 = auStack_50 + 0x48;
  if (pUVar2[1].m_Rect.m_YMin != 0.0) {
    func_0x00e97d5c(&uStack_1d8,8);
    (*(code *)*puStack_1d4)(uStack_1d8,uVar4,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_1ac;
    touch.deltaPosition.x = fVar15;
    touch.deltaTime = (float)uStack_1a8;
    touch.tapCount = uStack_1a4;
    touch.phase = uStack_1a0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar4;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(pUVar2,touch,puStack_1d4);
    return;
  }
  uVar18 = func_0x00e899f0();
  __this_00 = (UIControl *)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  uStack_1f4 = 0x8fa67;
  pvStack_214 = pvVar12;
  fStack_210 = fVar13;
  pUStack_200 = __this_01;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c6f8 == '\0') {
    pUStack_204 = pUVar2;
    uStack_1fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar17 = CONCAT44(uStack_1fc,pUStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c6f8 = '\x01';
  }
  uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar17;
  if (__this_00 != *(UIControl **)(iVar3 + 0x50)) {
    if (__this_00 == (UIControl *)0x0) goto LAB_0008fb64;
    iVar8 = *(int *)(iVar3 + 8);
    iVar5 = UIControl::get_Id(__this_00,(void *)0x0);
    uVar17 = CONCAT44(uStack_1fc,pUStack_204);
    if (iVar8 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
    uVar17 = FixedToFP(CONCAT44(iVar5,iVar5),0,0,0,0x20);
    pcVar9 = (code *)*puStack_218;
    uVar4 = (undefined4)uVar17;
    goto LAB_0008fb56;
  }
  if (extraout_r2_00 == 3) {
    uVar18 = FPToFixed(CONCAT44(extraout_r3_00,extraout_r3_00),0,0,3,0x20);
    *(int *)(iVar3 + 0x4c) = (int)uVar18;
    if (*(int *)(iVar3 + 8) == 0) {
      func_0x00e899f0();
      uVar17 = CONCAT44(uStack_1fc,pUStack_204);
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2_00 != 4) {
      return;
    }
    if (*(int *)(iVar3 + 8) == 0) {
LAB_0008fb64:
      uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
      pUStack_204 = (UIPanelX *)uVar17;
      uVar17 = func_0x00e899f0();
      puVar7 = (undefined *)((ulonglong)uVar17 >> 0x20);
      pUVar2 = (UIPanelX *)uVar17;
      if (cRam0141c6fc == '\0') {
        uVar4 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar4;
        uVar4 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar4;
        uVar4 = func_0x00e8e7f8(0x392);
        puVar7 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar4;
        cRam0141c6fc = '\x01';
      }
      pUVar2[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(pUVar2,puVar7);
      uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].monitor = (UINumericButton *)uVar17;
      puVar7 = PTR_DAT_0127d3a0;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar6,(void *)0x0);
      pUVar2[1].klass = pUVar6;
      puVar1 = PTR_DAT_0127d3ac;
      uVar17 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Parent = (UINumeric *)uVar17;
      uVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Id = (int)(UINumeric *)uVar17;
      uVar17 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar17,(void *)((ulonglong)uVar17 >> 0x20));
      pUVar2[1].m_Rect.m_XMin = (float)(UINumeric *)uVar17;
      pUVar6 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar7);
      UIImage::_ctor(pUVar6,(void *)0x0);
      pUVar2[1].m_Rect.m_YMin = (float)pUVar6;
      return;
    }
  }
  uStack_1fc = (undefined4)((ulonglong)uVar17 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar17;
  func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar9 = (code *)*puStack_218;
  uVar4 = extraout_r3_00;
LAB_0008fb56:
  (*pcVar9)(uStack_21c,iVar3,0,uVar4,in_stack_fffffe10,puStack_218);
  return;
}



// bool UISliderCustomize__HandleInput (UISliderCustomize_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x8b9f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderCustomize::HandleInput(UISliderCustomize *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 extraout_r0;
  int iVar4;
  undefined4 uVar5;
  UIControl *pUVar6;
  int iVar7;
  UIPanelX *__this_00;
  UIImage *pUVar8;
  UIControl *__this_01;
  undefined *puVar9;
  int extraout_r2;
  undefined4 extraout_r3;
  int iVar10;
  code *pcVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar12;
  undefined8 uVar13;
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
    bVar2 = UIPanelX::HandleInput((UIPanelX *)__this,touch_00,puStack_24);
    return bVar2;
  }
  iVar4 = func_0x00e899f0();
  uVar5 = extraout_s0;
  if (cRam0141c6f8 == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c6f8 = '\x01';
    uVar5 = extraout_s0_00;
  }
  pUVar6 = *(UIControl **)(iVar4 + 0x50);
  if (__this_01 != pUVar6) {
    if (__this_01 == (UIControl *)0x0) goto LAB_0008fb64;
    iVar10 = *(int *)(iVar4 + 8);
    iVar7 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar10 == 0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar13 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    pcVar11 = (code *)*puStack_68;
    uVar5 = (undefined4)uVar13;
    uVar12 = uVar5;
    goto LAB_0008fb56;
  }
  if (extraout_r2 == 3) {
    uVar13 = FPToFixed(CONCAT44(extraout_r3,extraout_r3),0,0,3,0x20);
    uVar5 = (undefined4)uVar13;
    *(undefined4 *)(iVar4 + 0x4c) = uVar5;
    if (*(int *)(iVar4 + 8) == 0) {
      pUVar6 = (UIControl *)func_0x00e899f0();
      uVar5 = extraout_s0_01;
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (extraout_r2 != 4) {
      return (bool)(char)pUVar6;
    }
    if (*(int *)(iVar4 + 8) == 0) {
LAB_0008fb64:
      uVar13 = func_0x00e899f0();
      puVar9 = (undefined *)((ulonglong)uVar13 >> 0x20);
      __this_00 = (UIPanelX *)uVar13;
      if (cRam0141c6fc == '\0') {
        uVar5 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar5;
        uVar5 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar5;
        uVar5 = func_0x00e8e7f8(0x392);
        puVar9 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar5;
        cRam0141c6fc = '\x01';
      }
      __this_00[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(__this_00,puVar9);
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].monitor = (UINumericButton *)uVar13;
      puVar9 = PTR_DAT_0127d3a0;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_00[1].klass = pUVar8;
      puVar1 = PTR_DAT_0127d3ac;
      uVar13 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Parent = (UINumeric *)uVar13;
      uVar13 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Id = (int)(UINumeric *)uVar13;
      uVar13 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar13,(void *)((ulonglong)uVar13 >> 0x20));
      __this_00[1].m_Rect.m_XMin = (float)(UINumeric *)uVar13;
      pUVar8 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar9);
      UIImage::_ctor(pUVar8,(void *)0x0);
      __this_00[1].m_Rect.m_YMin = (float)pUVar8;
      return (bool)extraout_r0;
    }
  }
  uVar12 = func_0x00e97d9c(uVar5,&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar11 = (code *)*puStack_68;
  uVar5 = extraout_r3;
LAB_0008fb56:
  uVar3 = (*pcVar11)(uVar12,uStack_6c,iVar4,0,uVar5,in_stack_ffffffc0,puStack_68);
  return (bool)uVar3;
}



// void UISliderCustomize__HandleEvent (UISliderCustomize_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x8ba68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderCustomize::HandleEvent
               (UISliderCustomize *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  UIPanelX *__this_00;
  UIImage *pUVar4;
  undefined *puVar5;
  void *pvVar6;
  code *pcVar7;
  float extraout_s0;
  undefined8 uVar8;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c6f8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c6f8 = '\x01';
    wparam = extraout_s0;
  }
  if ((UIScroller *)control != __this->m_scroller) {
    if (control == (UIControl *)0x0) goto LAB_0008fb64;
    pvVar6 = __this->m_Parent;
    iVar3 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar6 == (void *)0x0) goto LAB_0008fb64;
    func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar6);
    uVar8 = FixedToFP(CONCAT44(iVar3,iVar3),0,0,0,0x20);
    pcVar7 = (code *)*puStack_28;
    method = (void *)uVar8;
    pvVar6 = method;
    goto LAB_0008fb56;
  }
  if (command == 3) {
    uVar8 = FPToFixed(CONCAT44(method,method),0,0,3,0x20);
    wparam = (float)uVar8;
    __this->m_selectIndex = (int)wparam;
    if (__this->m_Parent == (void *)0x0) {
      wparam = (float)func_0x00e899f0();
      goto LAB_0008fb20;
    }
  }
  else {
LAB_0008fb20:
    if (command != 4) {
      return;
    }
    if (__this->m_Parent == (void *)0x0) {
LAB_0008fb64:
      uVar8 = func_0x00e899f0();
      puVar5 = (undefined *)((ulonglong)uVar8 >> 0x20);
      __this_00 = (UIPanelX *)uVar8;
      if (cRam0141c6fc == '\0') {
        uVar2 = func_0x00e8e7f8(0x3c7);
        *(undefined4 *)PTR_DAT_0127d3a8 = uVar2;
        uVar2 = func_0x00e8e7f8(0x147);
        *(undefined4 *)PTR_DAT_0127d3a0 = uVar2;
        uVar2 = func_0x00e8e7f8(0x392);
        puVar5 = PTR_DAT_0127d3ac;
        *(undefined4 *)PTR_DAT_0127d3ac = uVar2;
        cRam0141c6fc = '\x01';
      }
      __this_00[2].m_Parent = (void *)0xffffffff;
      UIPanelX::_ctor(__this_00,puVar5);
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a8);
      UINumericButton::_ctor((UINumericButton *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].monitor = (UINumericButton *)uVar8;
      puVar5 = PTR_DAT_0127d3a0;
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3a0);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this_00[1].klass = pUVar4;
      puVar1 = PTR_DAT_0127d3ac;
      uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3ac);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Parent = (UINumeric *)uVar8;
      uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Id = (int)(UINumeric *)uVar8;
      uVar8 = func_0x00e919f4(*(undefined4 *)puVar1);
      UINumeric::_ctor((UINumeric *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
      __this_00[1].m_Rect.m_XMin = (float)(UINumeric *)uVar8;
      pUVar4 = (UIImage *)func_0x00e919f4(*(undefined4 *)puVar5);
      UIImage::_ctor(pUVar4,(void *)0x0);
      __this_00[1].m_Rect.m_YMin = (float)pUVar4;
      return;
    }
  }
  pvVar6 = (void *)func_0x00e97d9c(wparam,&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
  pcVar7 = (code *)*puStack_28;
LAB_0008fb56:
  (*pcVar7)(pvVar6,uStack_2c,__this,0,method,in_stack_00000000,puStack_28);
  return;
}



