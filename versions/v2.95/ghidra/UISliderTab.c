// UISliderTab - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderTab___ctor (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x98d2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::_ctor(UISliderTab *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  undefined8 uVar2;
  
  if (cRam0141c7d8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e7f8(0x484);
    *(undefined4 *)PTR_DAT_0127d354 = uVar1;
    uVar1 = func_0x00e8e864(0x80000299);
    method = PTR_DAT_0127d314;
    *(undefined4 *)PTR_DAT_0127d314 = uVar1;
    cRam0141c7d8 = '\x01';
  }
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0,method);
  UIScroller::_ctor((UIScroller *)uVar2,(void *)((ulonglong)uVar2 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar2;
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d354);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d314);
  __this->tabList = __this_01;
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



// void UISliderTab__SetSlider (UISliderTab_o* __this, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x98ed4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSlider(UISliderTab *__this,UnitUI *ui,int frame,int module,void *method)

{
  undefined4 extraout_r2;
  UIImage *__this_00;
  UnityEngine_Rect value;
  undefined8 uVar1;
  void *apvStack_20 [4];
  
  if (__this->sliderImg != (UIImage *)0x0) {
    UIImage::AddObject(__this->sliderImg,ui,frame,module,(void *)0x0);
    __this_00 = __this->sliderImg;
    if (__this_00 != (UIImage *)0x0) {
      value = UIImage::GetObjectRect((UIImage *)apvStack_20,__this_00);
      UIImage::set_Rect(__this_00,value,apvStack_20[0]);
      return;
    }
  }
  uVar1 = func_0x00e899f0();
  *(int *)((int)uVar1 + 0x5c) = (int)((ulonglong)uVar1 >> 0x20);
  *(undefined4 *)((int)uVar1 + 0x60) = extraout_r2;
  return;
}



// void UISliderTab__SetVelocity (UISliderTab_o* __this, UnityEngine_Vector2_o v, const MethodInfo* method);
// RVA 0x98f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetVelocity(UISliderTab *__this,UnityEngine_Vector2 v,void *method)

{
  float in_r2;
  
  (__this->m_velocity).x = (float)method;
  (__this->m_velocity).y = in_r2;
  return;
}



// void UISliderTab__SetScroller (UISliderTab_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f1c

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined1 uVar1;
  UnityEngine_Rect value;
  UnityEngine_Rect value_00;
  char cVar2;
  UIScroller *pUVar3;
  UISliderTab *pUVar4;
  int iVar5;
  UITab *pUVar6;
  int extraout_r1;
  undefined4 uVar7;
  undefined *extraout_r1_00;
  undefined *method_00;
  int extraout_r1_01;
  float in_r2;
  float extraout_r2;
  float in_r3;
  float extraout_r3;
  char *pcVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *in_stack_00000000;
  float in_stack_0000000c;
  undefined1 auStack_100 [8];
  undefined4 *puStack_f8;
  undefined4 *puStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  int iStack_c8;
  undefined1 auStack_c4 [4];
  char *pcStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ***pppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  UISliderTab *pUStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  float fStack_18;
  void *pvStack_14;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_NegativeDir = false;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    fStack_18 = in_stack_0000000c;
    pvStack_14 = (void *)0x0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
    pUVar3 = __this->m_scroller;
    pUVar4 = __this;
    if (pUVar3 != (UIScroller *)0x0) goto UIControl_SetParent;
  }
  pUVar4 = (UISliderTab *)func_0x00e899f0();
  uStack_1c = 0x9cf95;
  pUVar3 = pUVar4->m_scroller;
  pUStack_24 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = false;
    pUVar3->m_NegativeDir = true;
    pUVar3->m_Dir = extraout_r1;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = extraout_r2;
    pUVar3->m_maxPos = extraout_r3;
    pUVar3->m_Spacing = fStack_18;
    uStack_2c = 0;
    value_00.m_YMin = (float)extraout_s1;
    value_00.m_XMin = fStack_18;
    value_00.m_Width = extraout_r3;
    value_00.m_Height = extraout_r3;
    UIControl::set_Rect((UIControl *)pUVar3,value_00,pvStack_14);
    pUVar3 = pUVar4->m_scroller;
    if (pUVar3 != (UIScroller *)0x0) {
UIControl_SetParent:
      pUVar3->m_Parent = pUVar4;
      return;
    }
  }
  uVar13 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
  iStack_c8 = (int)uVar13;
  uStack_34 = 0x9d00f;
  pppiStack_a4 = &ppiStack_38;
  puStack_9c = auStack_100;
  pcVar8 = &cRam0141c7e0;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_0125852c;
  puStack_a0 = &UNK_0009d1a7;
  ppiStack_38 = &piStack_20;
  uVar10 = func_0x00e0bfbc(auStack_c4);
  method_00 = extraout_r1_00;
  uVar11 = extraout_s1_00;
  if (cVar2 == '\0') {
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar10;
    pcStack_c0 = (char *)0xffffffff;
    uVar10 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar10;
    cRam0141c7e0 = '\x01';
    uVar10 = extraout_s0;
    uVar11 = extraout_s1_01;
  }
  uVar12 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  iVar5 = *(int *)(iStack_c8 + 0x3c);
  bVar9 = iVar5 != 0;
  if (bVar9) {
    uVar12 = CONCAT44(uVar7,uVar7);
    uVar10 = *(undefined4 *)(iVar5 + 0x70);
  }
  uVar12 = FixedToFP(uVar12,0,0,0,0x20);
  uVar12 = FloatVectorMult(uVar12,CONCAT44(uVar11,uVar10),2,0x20);
  if (bVar9) {
    *(int *)(iVar5 + 0x58) = (int)uVar12;
    *(char *)(iStack_c8 + 0x50) = (char)((ulonglong)uVar13 >> 0x20);
    method_00 = *(undefined **)(iStack_c8 + 100);
  }
  if (bVar9 && method_00 != (undefined *)0x0) {
    pcStack_c0 = (char *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e0,method_00);
    puStack_f4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      pcStack_c0 = (char *)0x3;
      bVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e0,(void *)*puStack_f4);
      if (!bVar9) break;
      pcStack_c0 = (char *)0x4;
      pUVar6 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_e0,(void *)*puStack_f8);
      if (pUVar6 == (UITab *)0x0) {
        pcStack_c0 = (char *)0x1;
        pUVar6 = (UITab *)func_0x00e899f0();
      }
      pcStack_c0 = (char *)0x2;
      UITab::SetState(pUVar6,0,(void *)0x0);
    }
    pcVar8 = (char *)0x1;
    uStack_f0 = (undefined4)uStack_e0;
    uStack_ec = uStack_e0._4_4_;
    uStack_e8 = (undefined4)uStack_d8;
    uStack_e4 = uStack_d8._4_4_;
    pcStack_c0 = (char *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 == 0) {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e899f0();
      pcStack_c0 = (char *)0xffffffff;
      uVar12 = func_0x00085808(0);
    }
    else {
      pcStack_c0 = (char *)0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      pcStack_c0 = (char *)0xffffffff;
      uVar12 = (*(code *)*puStack_cc)(uStack_d0);
      if (*(int *)(iStack_c8 + 100) != 0) {
        pcVar8 = (char *)0xffffffff;
        uVar1 = *(undefined1 *)(iStack_c8 + 0x50);
        pcStack_c0 = (char *)0xffffffff;
        func_0x00e97d5c(&uStack_d0,0x1f);
        pcStack_c0 = (char *)0xffffffff;
        pUVar6 = (UITab *)(*(code *)*puStack_cc)(uStack_d0,uVar1);
        if (pUVar6 != (UITab *)0x0) {
          pcStack_c0 = (char *)0xffffffff;
          UITab::SetState(pUVar6,1,(void *)0x0);
          func_0x00e0bfa4(auStack_c4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e899f0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
LAB_0009d2a2:
  pcStack_c0 = pcVar8;
  func_0x00e899f0();
  pcStack_c0 = (char *)0xffffffff;
  func_0x00e0bfa0();
  iVar5 = *(int *)(extraout_r1_01 * 0x20 + 0x58);
  uVar13 = CONCAT44(extraout_r1_01,iVar5);
  if (iVar5 == 0) {
    uVar13 = func_0x00e899f0();
  }
  *(char *)((int)uVar13 + 0x20) = (char)((ulonglong)uVar13 >> 0x20);
  return;
}



// void UISliderTab__SetScroller (UISliderTab_o* __this, int32_t dir, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x98f94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetScroller
               (UISliderTab *__this,int dir,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  undefined1 uVar1;
  UnityEngine_Rect value;
  char cVar2;
  UIScroller *__this_00;
  int iVar3;
  UITab *pUVar4;
  undefined4 uVar5;
  undefined *extraout_r1;
  undefined *method_00;
  int extraout_r1_00;
  float in_r3;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float in_stack_00000000;
  void *in_stack_00000004;
  undefined1 auStack_f0 [8];
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  __this_00 = __this->m_scroller;
  if (__this_00 != (UIScroller *)0x0) {
    __this_00->m_Loop = false;
    __this_00->m_NegativeDir = true;
    __this_00->m_Dir = dir;
    __this_00->m_ScrollerPos = 0.0;
    __this_00->m_minPos = (float)method;
    __this_00->m_maxPos = in_r3;
    __this_00->m_Spacing = in_stack_00000000;
    iStack_14 = 0;
    value.m_YMin = max;
    value.m_XMin = in_stack_00000000;
    value.m_Width = in_r3;
    value.m_Height = in_r3;
    UIControl::set_Rect((UIControl *)__this_00,value,in_stack_00000004);
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  uVar11 = func_0x00e899f0();
  cVar2 = cRam0141c7e0;
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  iStack_b8 = (int)uVar11;
  uStack_1c = 0x9d00f;
  ppiStack_94 = &piStack_20;
  puStack_8c = auStack_f0;
  uVar6 = 0x141c7e0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_0125852c;
  puStack_90 = &UNK_0009d1a7;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  uVar8 = func_0x00e0bfbc(auStack_b4);
  method_00 = extraout_r1;
  uVar9 = extraout_s1;
  if (cVar2 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar8;
    uStack_b0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar8;
    cRam0141c7e0 = '\x01';
    uVar8 = extraout_s0;
    uVar9 = extraout_s1_00;
  }
  uVar10 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  iVar3 = *(int *)(iStack_b8 + 0x3c);
  bVar7 = iVar3 != 0;
  if (bVar7) {
    uVar10 = CONCAT44(uVar5,uVar5);
    uVar8 = *(undefined4 *)(iVar3 + 0x70);
  }
  uVar10 = FixedToFP(uVar10,0,0,0,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar9,uVar8),2,0x20);
  if (bVar7) {
    *(int *)(iVar3 + 0x58) = (int)uVar10;
    *(char *)(iStack_b8 + 0x50) = (char)((ulonglong)uVar11 >> 0x20);
    method_00 = *(undefined **)(iStack_b8 + 100);
  }
  if (bVar7 && method_00 != (undefined *)0x0) {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d0,method_00);
    puStack_e4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_e8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_b0 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d0,(void *)*puStack_e4);
      if (!bVar7) break;
      uStack_b0 = 4;
      pUVar4 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_d0,(void *)*puStack_e8);
      if (pUVar4 == (UITab *)0x0) {
        uStack_b0 = 1;
        pUVar4 = (UITab *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      UITab::SetState(pUVar4,0,(void *)0x0);
    }
    uVar6 = 1;
    uStack_e0 = (undefined4)uStack_d0;
    uStack_dc = uStack_d0._4_4_;
    uStack_d8 = (undefined4)uStack_c8;
    uStack_d4 = uStack_c8._4_4_;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar3 == 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e899f0();
      uStack_b0 = 0xffffffff;
      uVar10 = func_0x00085808(0);
    }
    else {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      uVar10 = (*(code *)*puStack_bc)(uStack_c0);
      if (*(int *)(iStack_b8 + 100) != 0) {
        uVar6 = 0xffffffff;
        uVar1 = *(undefined1 *)(iStack_b8 + 0x50);
        uStack_b0 = 0xffffffff;
        func_0x00e97d5c(&uStack_c0,0x1f);
        uStack_b0 = 0xffffffff;
        pUVar4 = (UITab *)(*(code *)*puStack_bc)(uStack_c0,uVar1);
        if (pUVar4 != (UITab *)0x0) {
          uStack_b0 = 0xffffffff;
          UITab::SetState(pUVar4,1,(void *)0x0);
          func_0x00e0bfa4(auStack_b4);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_b0 = 0xffffffff;
  func_0x00e899f0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0009d2a2:
  uStack_b0 = uVar6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
  iVar3 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar11 = CONCAT44(extraout_r1_00,iVar3);
  if (iVar3 == 0) {
    uVar11 = func_0x00e899f0();
  }
  *(char *)((int)uVar11 + 0x20) = (char)((ulonglong)uVar11 >> 0x20);
  return;
}



// void UISliderTab__SetSelection (UISliderTab_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x99010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetSelection(UISliderTab *__this,int index,void *method)

{
  byte bVar1;
  char cVar2;
  UIScroller *pUVar3;
  UITab *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  int extraout_r1_00;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  float fVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auStack_d0 [8];
  undefined4 *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderTab *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar2 = cRam0141c7e0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar6 = 0x141c7e0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125852c;
  puStack_70 = &UNK_0009d1a7;
  pUStack_98 = __this;
  uVar8 = func_0x00e0bfbc(auStack_94);
  uVar10 = CONCAT44(extraout_s1,uVar8);
  method_00 = extraout_r1;
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar8;
    uStack_90 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    uVar10 = CONCAT44(extraout_s1_00,extraout_s0);
    *(undefined4 *)PTR_DAT_0127d16c = uVar8;
    cRam0141c7e0 = '\x01';
  }
  uVar11 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  pUVar3 = pUStack_98->m_scroller;
  bVar7 = pUVar3 != (UIScroller *)0x0;
  if (bVar7) {
    uVar11 = CONCAT44(index,index);
    uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),pUVar3->m_Spacing);
  }
  uVar11 = FixedToFP(uVar11,0,0,0,0x20);
  uVar10 = FloatVectorMult(uVar11,uVar10,2,0x20);
  fVar9 = (float)uVar10;
  if (bVar7) {
    pUVar3->m_ScrollerPos = fVar9;
    pUStack_98->m_selectIndex = (byte)index;
    method_00 = pUStack_98->tabList;
  }
  if (bVar7 && method_00 != (undefined *)0x0) {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b0,method_00);
    puStack_c4 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_c8 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      bVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b0,(void *)*puStack_c4);
      if (!bVar7) break;
      uStack_90 = 4;
      pUVar4 = (UITab *)System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_b0,(void *)*puStack_c8);
      if (pUVar4 == (UITab *)0x0) {
        uStack_90 = 1;
        pUVar4 = (UITab *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UITab::SetState(pUVar4,0,(void *)0x0);
    }
    uVar6 = 1;
    uStack_c0 = (undefined4)uStack_b0;
    uStack_bc = uStack_b0._4_4_;
    uStack_b8 = (undefined4)uStack_a8;
    uStack_b4 = uStack_a8._4_4_;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 == 0) {
      uStack_90 = 0xffffffff;
      func_0x00e899f0();
      uStack_90 = 0xffffffff;
      fVar9 = (float)func_0x00085808(0);
    }
    else {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      fVar9 = (float)(*(code *)*puStack_9c)(uStack_a0);
      if (pUStack_98->tabList != (void *)0x0) {
        uVar6 = 0xffffffff;
        bVar1 = pUStack_98->m_selectIndex;
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a0,0x1f);
        uStack_90 = 0xffffffff;
        pUVar4 = (UITab *)(*(code *)*puStack_9c)(uStack_a0,bVar1);
        if (pUVar4 != (UITab *)0x0) {
          uStack_90 = 0xffffffff;
          UITab::SetState(pUVar4,1,(void *)0x0);
          func_0x00e0bfa4(auStack_94);
          return;
        }
        goto LAB_0009d2a2;
      }
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0(fVar9);
LAB_0009d2a2:
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
  iVar5 = *(int *)(extraout_r1_00 * 0x20 + 0x58);
  uVar10 = CONCAT44(extraout_r1_00,iVar5);
  if (iVar5 == 0) {
    uVar10 = func_0x00e899f0();
  }
  *(char *)((int)uVar10 + 0x20) = (char)((ulonglong)uVar10 >> 0x20);
  return;
}



// void UISliderTab__ShowSlider (UISliderTab_o* __this, bool isShow, const MethodInfo* method);
// RVA 0x992bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::ShowSlider(UISliderTab *__this,bool isShow,void *method)

{
  UIImage *pUVar1;
  undefined1 extraout_r1;
  
  pUVar1 = __this->sliderImg;
  if (pUVar1 == (UIImage *)0x0) {
    pUVar1 = (UIImage *)func_0x00e899f0();
    isShow = (bool)extraout_r1;
  }
  pUVar1->m_Visible = isShow;
  return;
}



// uint8_t UISliderTab__GetSelectIndex (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x992d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

byte UISliderTab::GetSelectIndex(UISliderTab *__this,void *method)

{
  return __this->m_selectIndex;
}



// void UISliderTab__SetClipRect (UISliderTab_o* __this, float x, float y, float width, float height, const MethodInfo* method);
// RVA 0x992dc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::SetClipRect
               (UISliderTab *__this,float x,float y,float width,float height,void *method)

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



// void UISliderTab__Clear (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x99314

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Clear(UISliderTab *__this,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  UIControl *pUVar6;
  UIPanelX *pUVar7;
  int iVar8;
  undefined8 *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *pUVar9;
  undefined4 extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  undefined8 *extraout_r0_07;
  UIImage *extraout_r0_08;
  undefined8 *extraout_r0_09;
  UIControlVisible *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar10;
  float extraout_r0_10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined *extraout_r1_01;
  UIScroller *extraout_r1_02;
  code *pcVar12;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 uVar13;
  undefined *puVar14;
  byte *pbVar15;
  UIImage *__this_03;
  UIScroller *pUVar16;
  int unaff_r6;
  uint uVar17;
  UIImage *__this_04;
  undefined4 ******ppppppuVar18;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *method_00;
  undefined4 *puVar19;
  undefined4 unaff_r11;
  UIImage *method_01;
  undefined4 **ppuVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar22;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [12];
  undefined1 auVar26 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined1 auStack_1d0 [128];
  undefined4 ******ppppppuStack_108;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 *puStack_cc;
  UIPanelX *pUStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  undefined4 ******ppppppuStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  undefined4 *****pppppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderTab *pUStack_24;
  undefined4 ****ppppuStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  undefined4 **ppuStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->tabList != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x17);
    (*(code *)*ppuStack_10)(iStack_14);
    return;
  }
  uVar31 = func_0x00e899f0();
  pUVar6 = (UIControl *)((ulonglong)uVar31 >> 0x20);
  uStack_18 = 0x9d33d;
  pUStack_24 = __this;
  ppppuStack_1c = (undefined4 ****)((int)register0x00000054 + -8);
  if ((pUVar6 != (UIControl *)0x0) &&
     (UIControl::SetParent(pUVar6,(void *)uVar31,(void *)0x0),
     *(int *)((int)(void *)uVar31 + 100) != 0)) {
    func_0x00e97d5c(&uStack_2c,0x16);
    (*(code *)*puStack_28)(uStack_2c,pUVar6);
    return;
  }
  pUStack_c8 = (UIPanelX *)func_0x00e899f0();
  uStack_30 = 0x9d371;
  puStack_9c = (undefined1 *)&puStack_100;
  ppuVar20 = &puStack_100;
  uVar13 = 0x141c7e4;
  puVar14 = (undefined *)(uint)bRam0141c7e4;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258540;
  puStack_a0 = &UNK_0009d4fd;
  ppppppuStack_a4 = &pppppuStack_34;
  pppppuStack_34 = &ppppuStack_1c;
  func_0x00e0bfbc(auStack_c4);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    iStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar3;
    iStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar3;
    iStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar3;
    iStack_c0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar3;
    bRam0141c7e4 = 1;
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (pUStack_c8[1].m_Rect.m_Width == 0.0) {
LAB_0009d5e6:
    iStack_c0 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_c0 = uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    iStack_c0 = 0xffffffff;
    func_0x00e97d5c(&uStack_d0,5);
    iStack_c0 = 0xffffffff;
    (*(code *)*puStack_cc)(uStack_d0);
    pvVar11 = (void *)pUStack_c8[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) goto LAB_0009d5f0;
    iStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pvVar11);
    puStack_fc = (undefined4 *)PTR_DAT_0127d16c;
    puStack_100 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_c0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_fc);
      if (!bVar2) break;
      iStack_c0 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,(void *)*puStack_100);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_c0 = 1;
        func_0x00e97d5c(&uStack_d8,5);
        iStack_c0 = 2;
        (*(code *)*puStack_d4)(uStack_d8);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar14 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    iStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 != 0) {
      iStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uVar13 = 1;
      pUVar6 = (UIControl *)pUStack_c8[1].m_Rect.m_Height;
      if (pUVar6 != (UIControl *)0x0) {
        uVar13 = 0xffffffff;
        iStack_c0 = 0xffffffff;
        bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
        pvVar11 = extraout_r1;
        if (!bVar2) {
LAB_0009d5ba:
          iStack_c0 = 0xffffffff;
          UIPanelX::Draw(pUStack_c8,pvVar11);
          func_0x00e0bfa4(auStack_c4);
          return;
        }
        if (pUStack_c8[1].m_Rect.m_Height != 0.0) {
          iStack_c0 = 0xffffffff;
          func_0x00e97d5c(&uStack_d0,5);
          iStack_c0 = 0xffffffff;
          (*(code *)*puStack_cc)(uStack_d0);
          pvVar11 = extraout_r1_00;
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_c0 = unaff_r6;
  func_0x00e899f0();
  iStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_c0 = 0xffffffff;
  pUVar7 = (UIPanelX *)func_0x00e0bfa0();
  ppppppuVar18 = &pppppuStack_34;
  if (unaff_r6 != 0) {
    pUVar7 = (UIPanelX *)((int)pUVar7 << 5);
    uStack_104 = 0x9d613;
    ppppppuVar18 = &ppppppuStack_108;
    ppuVar20 = (undefined4 **)auStack_1d0;
    puVar14 = &UNK_0000f196;
    ppppppuStack_108 = &pppppuStack_34;
  }
  pbVar15 = (byte *)(((uint)puVar14 & 0xffff | 0x1370000) + 0x9d652);
  uVar17 = (uint)*pbVar15;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar20 + 0x58) = &UNK_01258554;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar18;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(undefined **)((int)ppuVar20 + 0x60) = &UNK_0009d7cb;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  puVar14 = extraout_r1_01;
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029c);
    puVar14 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar13;
    *pbVar15 = 1;
  }
  uVar13 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(pUVar7,puVar14);
  if (pUVar7[1].m_Rect.m_Width == 0.0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (pUVar7[1].m_Rect.m_Height == 0.0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    pvVar11 = (void *)pUVar7[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return;
    }
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (!bVar2) break;
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar13 = 1;
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar3 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar3);
    if (iVar5 != 0) {
      uVar13 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar13);
      pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar17;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar13;
  *(UIPanelX **)((int)ppuVar20 + -0x14) = pUVar7;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(undefined4 **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar28 = (undefined1  [16])0x0;
  method_00 = (undefined8 *)((int)ppuVar20 + -0x68);
  pUVar9 = (UIImage *)((int)ppuVar20 + -0x78);
  __this_04 = (UIImage *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  method_01 = (UIImage *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *method_00 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  pUVar9->klass = (void *)0x0;
  pUVar9->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  __this_04->klass = (void *)0x0;
  __this_04->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  method_01->klass = (void *)0x0;
  method_01->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  __this_03 = pUVar9;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    UVar22.m_XMin =
         (float)(*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))
                          (*(undefined4 *)((int)ppuVar20 + -0x58));
    UVar22.m_YMin = (float)extraout_var._0_4_;
    UVar22.m_Width = (float)extraout_var._4_4_;
    UVar22.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar8 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar8 == 0) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_03 = (UIImage *)*unaff_r8;
        method_01 = pUVar9;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)((int)ppuVar20 + -0xf8);
          UVar22 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
          *(void **)method_00 = __this_04->klass;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          fVar21 = UnityEngine.Rect::get_x(UVar22,method_00);
          method_00 = extraout_r0;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            pvVar11 = *(void **)(*(int *)(iVar5 + 0x3c) + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(UIImage **)((int)ppuVar20 + -0x19c) = __this_03;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar21,extraout_var_00._0_4_,extraout_var_00._4_4_,pvVar11);
            __this_04 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              __this_03 = (UIImage *)((int)ppuVar20 + -0x108);
              UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
              uVar13 = *(undefined4 *)((int)ppuVar20 + -0x104);
              uVar3 = *(undefined4 *)((int)ppuVar20 + -0x100);
              uVar1 = *(undefined4 *)((int)ppuVar20 + -0xfc);
              pUVar9->klass = __this_03->klass;
              *(undefined4 *)((int)ppuVar20 + -0x74) = uVar13;
              *(undefined4 *)((int)ppuVar20 + -0x70) = uVar3;
              *(undefined4 *)((int)ppuVar20 + -0x6c) = uVar1;
              UnityEngine.Rect::get_y(UVar22,pUVar9);
              method_01 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x118),(void *)*unaff_r8);
                *(undefined4 *)((int)ppuVar20 + -0x88) =
                     ((UIImage *)((int)ppuVar20 + -0x118))->klass;
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0x88));
                __this_03 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_04 = (UIImage *)((int)ppuVar20 + -0x128);
                  UVar22 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = __this_04->klass;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  UVar22.m_XMin =
                       UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -0x98));
                  UVar22.m_YMin = (float)extraout_var_01._0_4_;
                  UVar22.m_Width = (float)extraout_var_01._4_4_;
                  UVar22.m_Height = (float)extraout_var_01._8_4_;
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar28._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar28._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = extraout_r0_03;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            (UVar22,left,top,width,height,(undefined8 *)((int)ppuVar20 + -0x138));
                  pUVar9 = *(UIImage **)((int)ppuVar20 + -0x19c);
                  __this_03 = extraout_r0_02;
                  if (pUVar9 != (UIImage *)0x0) {
                    puVar19 = (undefined4 *)((int)ppuVar20 + -0x138);
                    __this_03 = extraout_r0_02;
LAB_0009db36:
                    pvVar11 = (void *)*puVar19;
                    method_00 = (undefined8 *)puVar19[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = method_00;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(pUVar9,UVar22,pvVar11);
                    pUVar9 = __this_03;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar8 == 1) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        method_00 = (undefined8 *)*unaff_r8;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_03 = (UIImage *)((int)ppuVar20 + -0x148);
          UVar22 = UIImage::get_Rect(__this_03,*(void **)(iVar5 + 0x54));
          uVar13 = *(undefined4 *)((int)ppuVar20 + -0x144);
          uVar3 = *(undefined4 *)((int)ppuVar20 + -0x140);
          uVar1 = *(undefined4 *)((int)ppuVar20 + -0x13c);
          __this_04->klass = __this_03->klass;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = uVar13;
          *(undefined4 *)((int)ppuVar20 + -0xa0) = uVar3;
          *(undefined4 *)((int)ppuVar20 + -0x9c) = uVar1;
          UnityEngine.Rect::get_x(UVar22,__this_04);
          pvVar11 = *(void **)(iVar5 + 0x54);
          if (pvVar11 != (void *)0x0) {
            __this_03 = (UIImage *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = extraout_r0_04;
            UVar22 = UIImage::get_Rect(__this_03,pvVar11);
            uVar13 = *(undefined4 *)((int)ppuVar20 + -0x154);
            uVar3 = *(undefined4 *)((int)ppuVar20 + -0x150);
            uVar1 = *(undefined4 *)((int)ppuVar20 + -0x14c);
            method_01->klass = __this_03->klass;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = uVar13;
            *(undefined4 *)((int)ppuVar20 + -0xb0) = uVar3;
            *(undefined4 *)((int)ppuVar20 + -0xac) = uVar1;
            UnityEngine.Rect::get_y(UVar22,method_01);
            pvVar11 = *(void **)(iVar5 + 0x54);
            method_01 = extraout_r0_05;
            if (pvVar11 != (void *)0x0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = method_00;
              __this_04 = (UIImage *)0x0;
              UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x168),pvVar11);
              *(undefined4 *)((int)ppuVar20 + -200) = ((UIImage *)((int)ppuVar20 + -0x168))->klass;
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              fVar21 = UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -200));
              iVar8 = *(int *)(iVar5 + 0x3c);
              __this_03 = extraout_r0_06;
              if (iVar8 != 0) {
                pvVar11 = *(void **)(iVar8 + 0x58);
                uVar13 = *(undefined4 *)(iVar8 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar21,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar11);
                method_00 = extraout_r0_07;
                if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
                  UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x178),
                                             *(void **)(iVar5 + 0x54));
                  *(undefined4 *)((int)ppuVar20 + -0xd8) =
                       ((UIImage *)((int)ppuVar20 + -0x178))->klass;
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0xd8));
                  __this_04 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_03 = (UIImage *)((int)ppuVar20 + -0x188);
                    UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *(undefined8 *)__this_03;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar31 = FloatVectorSub(uVar31,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar13),2,0x20);
                    FloatVectorSub(uVar31,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar22.m_XMin =
                         UnityEngine.Rect::get_height(UVar22,(undefined8 *)((int)ppuVar20 + -0xe8));
                    UVar22.m_YMin = (float)extraout_var_03._0_4_;
                    UVar22.m_Width = (float)extraout_var_03._4_4_;
                    UVar22.m_Height = (float)extraout_var_03._8_4_;
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar28._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar28._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = extraout_r0_09;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              (UVar22,left_00,top_00,width_00,height_00,
                               (undefined8 *)((int)ppuVar20 + -0x198));
                    pUVar9 = *(UIImage **)((int)ppuVar20 + -0x1a0);
                    method_00 = extraout_r0_09;
                    if (pUVar9 != (UIImage *)0x0) {
                      puVar19 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_01 = (UIControlVisible *)*unaff_r8;
        __this_03 = pUVar9;
        if (__this_01 != (UIControlVisible *)0x0) {
          pvVar11 = *(void **)(iVar5 + 0x40);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar5 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          UIControlVisible::SetClip(__this_01,UVar22,pvVar11);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pUVar7 = (UIPanelX *)uVar31;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(UIImage **)((int)ppuVar20 + -0x1bc) = __this_04;
  *(UIImage **)((int)ppuVar20 + -0x1c0) = __this_03;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar5;
  *(UIImage **)((int)ppuVar20 + -0x1c8) = method_01;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = method_00;
  *(undefined4 **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (pUVar7[1].klass != (void *)0x0) {
    uVar3 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar13,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar13;
    touch.position.y = (float)extraout_r3_00;
    touch._12_20_ = *(undefined1 (*) [20])((int)ppuVar20 + -0x1f0);
    UIPanelX::HandleInput(pUVar7,touch,*(void **)((int)ppuVar20 + -0x1dc));
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar13;
  *(UIImage **)((int)ppuVar20 + -0x200) = __this_03;
  *(UIPanelX **)((int)ppuVar20 + -0x204) = pUVar7;
  *(undefined8 **)((int)ppuVar20 + -0x208) = method_00;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar28._0_8_;
  fVar21 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (cRam0141c7ec == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c7ec = '\x01';
    fVar21 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar10 = __this_02->m_scroller;
  if (extraout_r1_02 != pUVar10) {
    return;
  }
  UVar30.y = extraout_r3_01;
  UVar30.x = extraout_r3_01;
  pUVar16 = extraout_r1_02;
  if (extraout_r2_00 == 4) {
    if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar28._0_8_ = FPToFixed(UVar30,0,0,3,0x20);
    pUVar10->m_Moving = true;
    pUVar10->m_destIndex = (int)auVar28._0_8_;
    pvVar11 = (void *)pUVar10->m_ScrollerPos;
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar21,min,max,pvVar11);
    pUVar16 = __this_02->m_scroller;
    if (pUVar16 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar23._8_8_ = extraout_var_04._4_8_;
    auVar23._4_4_ = extraout_r0_10;
    auVar23._0_4_ = extraout_r0_10;
    auVar24._4_12_ = auVar23._4_12_;
    auVar24._0_4_ = extraout_r0_10 / pUVar16->m_Spacing;
    auVar25._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar24._0_8_,0,0,3,0x20);
    auVar25._8_8_ = auVar23._8_8_;
    if ((int)auVar25._0_4_ < auVar28._0_4_) {
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x224));
      auVar27 = auVar25._4_12_;
      UVar30 = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x224);
      pUVar16->m_Velocity = UVar30;
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        pUVar10 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar25._0_4_ <= auVar28._0_4_) {
        return;
      }
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x22c));
      auVar27 = auVar25._4_12_;
      pUVar16->m_Velocity = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x22c);
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar26._0_4_ = (__this_02->m_velocity).x;
    auVar26._4_12_ = auVar27;
    uVar31 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    pUVar10->m_MinSpeed = (int)uVar31;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (pUVar10 != (UIScroller *)0x0) {
        uVar31 = FPToFixed(UVar30,0,0,3,0x20);
        pUVar10->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar31;
        SetSelection(__this_02,(int)uVar31,(void *)0x5);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar29._4_12_ = auVar28._4_12_;
          auVar29._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar29._0_4_;
          (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x21c),__this_02,1,extraout_r3_01);
          return;
        }
      }
UIPanelX__ctor:
      pUVar6 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(UIScroller **)((int)ppuVar20 + -0x240) = pUVar16;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar13 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar13;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar6[1].klass = __this_00;
      UIControl::_ctor(pUVar6,(void *)0x0);
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      pUVar6->m_Enable = false;
      return;
    }
  }
  return;
}



// void UISliderTab__Add (UISliderTab_o* __this, UITab_o* tab, const MethodInfo* method);
// RVA 0x9933c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Add(UISliderTab *__this,UITab *tab,void *method)

{
  UITouchInner touch;
  undefined4 uVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  UIControl *pUVar6;
  UIPanelX *pUVar7;
  int iVar8;
  undefined8 *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *pUVar9;
  undefined4 extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  undefined8 *extraout_r0_07;
  UIImage *extraout_r0_08;
  undefined8 *extraout_r0_09;
  UIControlVisible *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar10;
  float extraout_r0_10;
  void *pvVar11;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined *extraout_r1_01;
  UIScroller *extraout_r1_02;
  code *pcVar12;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 uVar13;
  undefined *puVar14;
  byte *pbVar15;
  UIImage *__this_03;
  UIScroller *pUVar16;
  int unaff_r6;
  uint uVar17;
  UIImage *__this_04;
  undefined4 ******ppppppuVar18;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *method_00;
  undefined4 *puVar19;
  undefined4 unaff_r11;
  UIImage *method_01;
  undefined4 **ppuVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar22;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [12];
  undefined1 auVar26 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined1 auStack_1c0 [128];
  undefined4 ******ppppppuStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  undefined4 *puStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 *puStack_bc;
  UIPanelX *pUStack_b8;
  undefined1 auStack_b4 [4];
  int iStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  undefined4 ******ppppppuStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  undefined4 *****pppppuStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 ****ppppuStack_14;
  
  if ((tab != (UITab *)0x0) &&
     (UIControl::SetParent((UIControl *)tab,__this,(void *)0x0), __this->tabList != (void *)0x0)) {
    func_0x00e97d5c(&iStack_18,0x16);
    (*(code *)*ppppuStack_14)(iStack_18,tab);
    return;
  }
  pUStack_b8 = (UIPanelX *)func_0x00e899f0();
  uStack_1c = 0x9d371;
  puStack_8c = (undefined1 *)&puStack_f0;
  ppuVar20 = &puStack_f0;
  uVar13 = 0x141c7e4;
  puVar14 = (undefined *)(uint)bRam0141c7e4;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258540;
  puStack_90 = &UNK_0009d4fd;
  ppppppuStack_94 = &pppppuStack_20;
  pppppuStack_20 = (undefined4 *****)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_b4);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar3;
    iStack_b0 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar3;
    bRam0141c7e4 = 1;
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].m_Rect.m_Width == 0.0) {
LAB_0009d5e6:
    iStack_b0 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_b0 = uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    iStack_b0 = 0xffffffff;
    func_0x00e97d5c(&uStack_c0,5);
    iStack_b0 = 0xffffffff;
    (*(code *)*puStack_bc)(uStack_c0);
    pvVar11 = (void *)pUStack_b8[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) goto LAB_0009d5f0;
    iStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pvVar11);
    puStack_ec = (undefined4 *)PTR_DAT_0127d16c;
    puStack_f0 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_b0 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_ec);
      if (!bVar2) break;
      iStack_b0 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_f0);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_b0 = 1;
        func_0x00e97d5c(&uStack_c8,5);
        iStack_b0 = 2;
        (*(code *)*puStack_c4)(uStack_c8);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar14 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    iStack_b0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 != 0) {
      iStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uVar13 = 1;
      pUVar6 = (UIControl *)pUStack_b8[1].m_Rect.m_Height;
      if (pUVar6 != (UIControl *)0x0) {
        uVar13 = 0xffffffff;
        iStack_b0 = 0xffffffff;
        bVar2 = UIControl::get_Visible(pUVar6,(void *)0x0);
        pvVar11 = extraout_r1;
        if (!bVar2) {
LAB_0009d5ba:
          iStack_b0 = 0xffffffff;
          UIPanelX::Draw(pUStack_b8,pvVar11);
          func_0x00e0bfa4(auStack_b4);
          return;
        }
        if (pUStack_b8[1].m_Rect.m_Height != 0.0) {
          iStack_b0 = 0xffffffff;
          func_0x00e97d5c(&uStack_c0,5);
          iStack_b0 = 0xffffffff;
          (*(code *)*puStack_bc)(uStack_c0);
          pvVar11 = extraout_r1_00;
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_b0 = unaff_r6;
  func_0x00e899f0();
  iStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_b0 = 0xffffffff;
  pUVar7 = (UIPanelX *)func_0x00e0bfa0();
  ppppppuVar18 = &pppppuStack_20;
  if (unaff_r6 != 0) {
    pUVar7 = (UIPanelX *)((int)pUVar7 << 5);
    uStack_f4 = 0x9d613;
    ppppppuVar18 = &ppppppuStack_f8;
    ppuVar20 = (undefined4 **)auStack_1c0;
    puVar14 = &UNK_0000f196;
    ppppppuStack_f8 = &pppppuStack_20;
  }
  pbVar15 = (byte *)(((uint)puVar14 & 0xffff | 0x1370000) + 0x9d652);
  uVar17 = (uint)*pbVar15;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar20 + 0x58) = &UNK_01258554;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar18;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(undefined **)((int)ppuVar20 + 0x60) = &UNK_0009d7cb;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  puVar14 = extraout_r1_01;
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029c);
    puVar14 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar13;
    *pbVar15 = 1;
  }
  uVar13 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(pUVar7,puVar14);
  if (pUVar7[1].m_Rect.m_Width == 0.0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (pUVar7[1].m_Rect.m_Height == 0.0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    pvVar11 = (void *)pUVar7[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return;
    }
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (!bVar2) break;
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar13 = 1;
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar3 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar5 = func_0x00e91990(uVar3);
    if (iVar5 != 0) {
      uVar13 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar13);
      pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar17;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar13;
  *(UIPanelX **)((int)ppuVar20 + -0x14) = pUVar7;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(undefined4 **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar28 = (undefined1  [16])0x0;
  method_00 = (undefined8 *)((int)ppuVar20 + -0x68);
  pUVar9 = (UIImage *)((int)ppuVar20 + -0x78);
  __this_04 = (UIImage *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  method_01 = (UIImage *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *method_00 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  pUVar9->klass = (void *)0x0;
  pUVar9->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  __this_04->klass = (void *)0x0;
  __this_04->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  method_01->klass = (void *)0x0;
  method_01->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  __this_03 = pUVar9;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    UVar22.m_XMin =
         (float)(*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))
                          (*(undefined4 *)((int)ppuVar20 + -0x58));
    UVar22.m_YMin = (float)extraout_var._0_4_;
    UVar22.m_Width = (float)extraout_var._4_4_;
    UVar22.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar8 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar8 == 0) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_03 = (UIImage *)*unaff_r8;
        method_01 = pUVar9;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)((int)ppuVar20 + -0xf8);
          UVar22 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
          *(void **)method_00 = __this_04->klass;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          fVar21 = UnityEngine.Rect::get_x(UVar22,method_00);
          method_00 = extraout_r0;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            pvVar11 = *(void **)(*(int *)(iVar5 + 0x3c) + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(UIImage **)((int)ppuVar20 + -0x19c) = __this_03;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar21,extraout_var_00._0_4_,extraout_var_00._4_4_,pvVar11);
            __this_04 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              __this_03 = (UIImage *)((int)ppuVar20 + -0x108);
              UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
              uVar13 = *(undefined4 *)((int)ppuVar20 + -0x104);
              uVar3 = *(undefined4 *)((int)ppuVar20 + -0x100);
              uVar1 = *(undefined4 *)((int)ppuVar20 + -0xfc);
              pUVar9->klass = __this_03->klass;
              *(undefined4 *)((int)ppuVar20 + -0x74) = uVar13;
              *(undefined4 *)((int)ppuVar20 + -0x70) = uVar3;
              *(undefined4 *)((int)ppuVar20 + -0x6c) = uVar1;
              UnityEngine.Rect::get_y(UVar22,pUVar9);
              method_01 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x118),(void *)*unaff_r8);
                *(undefined4 *)((int)ppuVar20 + -0x88) =
                     ((UIImage *)((int)ppuVar20 + -0x118))->klass;
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0x88));
                __this_03 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_04 = (UIImage *)((int)ppuVar20 + -0x128);
                  UVar22 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = __this_04->klass;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  UVar22.m_XMin =
                       UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -0x98));
                  UVar22.m_YMin = (float)extraout_var_01._0_4_;
                  UVar22.m_Width = (float)extraout_var_01._4_4_;
                  UVar22.m_Height = (float)extraout_var_01._8_4_;
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar28._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar28._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = extraout_r0_03;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            (UVar22,left,top,width,height,(undefined8 *)((int)ppuVar20 + -0x138));
                  pUVar9 = *(UIImage **)((int)ppuVar20 + -0x19c);
                  __this_03 = extraout_r0_02;
                  if (pUVar9 != (UIImage *)0x0) {
                    puVar19 = (undefined4 *)((int)ppuVar20 + -0x138);
                    __this_03 = extraout_r0_02;
LAB_0009db36:
                    pvVar11 = (void *)*puVar19;
                    method_00 = (undefined8 *)puVar19[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = method_00;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(pUVar9,UVar22,pvVar11);
                    pUVar9 = __this_03;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar8 == 1) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        method_00 = (undefined8 *)*unaff_r8;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_03 = (UIImage *)((int)ppuVar20 + -0x148);
          UVar22 = UIImage::get_Rect(__this_03,*(void **)(iVar5 + 0x54));
          uVar13 = *(undefined4 *)((int)ppuVar20 + -0x144);
          uVar3 = *(undefined4 *)((int)ppuVar20 + -0x140);
          uVar1 = *(undefined4 *)((int)ppuVar20 + -0x13c);
          __this_04->klass = __this_03->klass;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = uVar13;
          *(undefined4 *)((int)ppuVar20 + -0xa0) = uVar3;
          *(undefined4 *)((int)ppuVar20 + -0x9c) = uVar1;
          UnityEngine.Rect::get_x(UVar22,__this_04);
          pvVar11 = *(void **)(iVar5 + 0x54);
          if (pvVar11 != (void *)0x0) {
            __this_03 = (UIImage *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = extraout_r0_04;
            UVar22 = UIImage::get_Rect(__this_03,pvVar11);
            uVar13 = *(undefined4 *)((int)ppuVar20 + -0x154);
            uVar3 = *(undefined4 *)((int)ppuVar20 + -0x150);
            uVar1 = *(undefined4 *)((int)ppuVar20 + -0x14c);
            method_01->klass = __this_03->klass;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = uVar13;
            *(undefined4 *)((int)ppuVar20 + -0xb0) = uVar3;
            *(undefined4 *)((int)ppuVar20 + -0xac) = uVar1;
            UnityEngine.Rect::get_y(UVar22,method_01);
            pvVar11 = *(void **)(iVar5 + 0x54);
            method_01 = extraout_r0_05;
            if (pvVar11 != (void *)0x0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = method_00;
              __this_04 = (UIImage *)0x0;
              UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x168),pvVar11);
              *(undefined4 *)((int)ppuVar20 + -200) = ((UIImage *)((int)ppuVar20 + -0x168))->klass;
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              fVar21 = UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -200));
              iVar8 = *(int *)(iVar5 + 0x3c);
              __this_03 = extraout_r0_06;
              if (iVar8 != 0) {
                pvVar11 = *(void **)(iVar8 + 0x58);
                uVar13 = *(undefined4 *)(iVar8 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar21,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar11);
                method_00 = extraout_r0_07;
                if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
                  UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x178),
                                             *(void **)(iVar5 + 0x54));
                  *(undefined4 *)((int)ppuVar20 + -0xd8) =
                       ((UIImage *)((int)ppuVar20 + -0x178))->klass;
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0xd8));
                  __this_04 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_03 = (UIImage *)((int)ppuVar20 + -0x188);
                    UVar22 = UIImage::get_Rect(__this_03,(void *)*unaff_r8);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *(undefined8 *)__this_03;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar31 = FloatVectorSub(uVar31,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar13),2,0x20);
                    FloatVectorSub(uVar31,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar22.m_XMin =
                         UnityEngine.Rect::get_height(UVar22,(undefined8 *)((int)ppuVar20 + -0xe8));
                    UVar22.m_YMin = (float)extraout_var_03._0_4_;
                    UVar22.m_Width = (float)extraout_var_03._4_4_;
                    UVar22.m_Height = (float)extraout_var_03._8_4_;
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar28._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar28._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = extraout_r0_09;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              (UVar22,left_00,top_00,width_00,height_00,
                               (undefined8 *)((int)ppuVar20 + -0x198));
                    pUVar9 = *(UIImage **)((int)ppuVar20 + -0x1a0);
                    method_00 = extraout_r0_09;
                    if (pUVar9 != (UIImage *)0x0) {
                      puVar19 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_01 = (UIControlVisible *)*unaff_r8;
        __this_03 = pUVar9;
        if (__this_01 != (UIControlVisible *)0x0) {
          pvVar11 = *(void **)(iVar5 + 0x40);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar5 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          UIControlVisible::SetClip(__this_01,UVar22,pvVar11);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pUVar7 = (UIPanelX *)uVar31;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(UIImage **)((int)ppuVar20 + -0x1bc) = __this_04;
  *(UIImage **)((int)ppuVar20 + -0x1c0) = __this_03;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar5;
  *(UIImage **)((int)ppuVar20 + -0x1c8) = method_01;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = method_00;
  *(undefined4 **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (pUVar7[1].klass != (void *)0x0) {
    uVar3 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar13,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar3;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar13;
    touch.position.y = (float)extraout_r3_00;
    touch._12_20_ = *(undefined1 (*) [20])((int)ppuVar20 + -0x1f0);
    UIPanelX::HandleInput(pUVar7,touch,*(void **)((int)ppuVar20 + -0x1dc));
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar13;
  *(UIImage **)((int)ppuVar20 + -0x200) = __this_03;
  *(UIPanelX **)((int)ppuVar20 + -0x204) = pUVar7;
  *(undefined8 **)((int)ppuVar20 + -0x208) = method_00;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar28._0_8_;
  fVar21 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (cRam0141c7ec == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c7ec = '\x01';
    fVar21 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar10 = __this_02->m_scroller;
  if (extraout_r1_02 != pUVar10) {
    return;
  }
  UVar30.y = extraout_r3_01;
  UVar30.x = extraout_r3_01;
  pUVar16 = extraout_r1_02;
  if (extraout_r2_00 == 4) {
    if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar28._0_8_ = FPToFixed(UVar30,0,0,3,0x20);
    pUVar10->m_Moving = true;
    pUVar10->m_destIndex = (int)auVar28._0_8_;
    pvVar11 = (void *)pUVar10->m_ScrollerPos;
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar21,min,max,pvVar11);
    pUVar16 = __this_02->m_scroller;
    if (pUVar16 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar23._8_8_ = extraout_var_04._4_8_;
    auVar23._4_4_ = extraout_r0_10;
    auVar23._0_4_ = extraout_r0_10;
    auVar24._4_12_ = auVar23._4_12_;
    auVar24._0_4_ = extraout_r0_10 / pUVar16->m_Spacing;
    auVar25._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar24._0_8_,0,0,3,0x20);
    auVar25._8_8_ = auVar23._8_8_;
    if ((int)auVar25._0_4_ < auVar28._0_4_) {
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x224));
      auVar27 = auVar25._4_12_;
      UVar30 = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x224);
      pUVar16->m_Velocity = UVar30;
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        pUVar10 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar25._0_4_ <= auVar28._0_4_) {
        return;
      }
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x22c));
      auVar27 = auVar25._4_12_;
      pUVar16->m_Velocity = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x22c);
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar26._0_4_ = (__this_02->m_velocity).x;
    auVar26._4_12_ = auVar27;
    uVar31 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    pUVar10->m_MinSpeed = (int)uVar31;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (pUVar10 != (UIScroller *)0x0) {
        uVar31 = FPToFixed(UVar30,0,0,3,0x20);
        pUVar10->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar31;
        SetSelection(__this_02,(int)uVar31,(void *)0x5);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar29._4_12_ = auVar28._4_12_;
          auVar29._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar29._0_4_;
          (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x21c),__this_02,1,extraout_r3_01);
          return;
        }
      }
UIPanelX__ctor:
      pUVar6 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(UIScroller **)((int)ppuVar20 + -0x240) = pUVar16;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar13 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar13;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar6[1].klass = __this_00;
      UIControl::_ctor(pUVar6,(void *)0x0);
      UIControl::set_Visible(pUVar6,false,(void *)0x0);
      pUVar6->m_Enable = false;
      return;
    }
  }
  return;
}



// void UISliderTab__Draw (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x99370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Draw(UISliderTab *__this,void *method)

{
  undefined4 ******ppppppuVar1;
  UITouchInner touch;
  undefined4 uVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UIPanelX *pUVar7;
  int iVar8;
  undefined8 *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  undefined4 extraout_r0_03;
  UIImage *pUVar9;
  undefined4 extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  undefined8 *extraout_r0_07;
  UIImage *extraout_r0_08;
  undefined8 *extraout_r0_09;
  UIControlVisible *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar10;
  float extraout_r0_10;
  UIControl *__this_03;
  void *extraout_r1;
  void *extraout_r1_00;
  undefined *extraout_r1_01;
  void *pvVar11;
  UIScroller *extraout_r1_02;
  code *pcVar12;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  float extraout_r3_01;
  undefined4 uVar13;
  undefined *puVar14;
  byte *pbVar15;
  UIImage *__this_04;
  UIScroller *pUVar16;
  int unaff_r6;
  uint uVar17;
  UIImage *__this_05;
  undefined4 ******ppppppuVar18;
  undefined4 *unaff_r8;
  undefined4 unaff_r10;
  undefined8 *method_00;
  undefined4 *puVar19;
  undefined4 unaff_r11;
  UIImage *method_01;
  undefined4 **ppuVar20;
  float fVar21;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar22;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar27 [12];
  undefined1 auVar26 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined4 unaff_s16;
  undefined4 unaff_s17;
  undefined4 unaff_s18;
  undefined4 unaff_s19;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d14;
  UnityEngine_Vector2 UVar30;
  undefined8 uVar31;
  undefined1 auStack_1a0 [128];
  undefined4 ******ppppppuStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderTab *pUStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined4 ******ppppppuStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined4 *****apppppuStack_68 [6];
  
  ppppppuVar1 = apppppuStack_68 + 0x18;
  puStack_6c = (undefined1 *)&puStack_d0;
  ppuVar20 = &puStack_d0;
  uVar13 = 0x141c7e4;
  puVar14 = (undefined *)(uint)bRam0141c7e4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258540;
  puStack_70 = &UNK_0009d4fd;
  pUStack_98 = __this;
  ppppppuStack_74 = ppppppuVar1;
  func_0x00e0bfbc(auStack_94);
  if (puVar14 == (undefined *)0x0) {
    puVar14 = (undefined *)0xffffffff;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x8000029c);
    *(undefined4 *)PTR_DAT_0127d16c = uVar4;
    bRam0141c7e4 = 1;
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->backgroundImg == (UIImage *)0x0) {
LAB_0009d5e6:
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d5f0:
    iStack_90 = uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    iStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_a0,5);
    iStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->tabList == (void *)0x0) goto LAB_0009d5f0;
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->tabList);
    puStack_cc = (undefined4 *)PTR_DAT_0127d16c;
    puStack_d0 = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      iStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_cc);
      if (!bVar3) break;
      iStack_90 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_d0);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e97d5c(&uStack_a8,5);
        iStack_90 = 2;
        (*(code *)*puStack_a4)(uStack_a8);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    puVar14 = (undefined *)0x1;
    unaff_r6 = -1;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar6 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uVar13 = 1;
      if (pUStack_98->sliderImg != (UIImage *)0x0) {
        uVar13 = 0xffffffff;
        iStack_90 = 0xffffffff;
        bVar3 = UIControl::get_Visible((UIControl *)pUStack_98->sliderImg,(void *)0x0);
        pvVar11 = extraout_r1;
        if (!bVar3) {
LAB_0009d5ba:
          iStack_90 = 0xffffffff;
          UIPanelX::Draw((UIPanelX *)pUStack_98,pvVar11);
          func_0x00e0bfa4(auStack_94);
          return;
        }
        if (pUStack_98->sliderImg != (UIImage *)0x0) {
          iStack_90 = 0xffffffff;
          func_0x00e97d5c(&uStack_a0,5);
          iStack_90 = 0xffffffff;
          (*(code *)*puStack_9c)(uStack_a0);
          pvVar11 = extraout_r1_00;
          goto LAB_0009d5ba;
        }
      }
      goto LAB_0009d5e6;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_90 = 0xffffffff;
  pUVar7 = (UIPanelX *)func_0x00e0bfa0();
  ppppppuVar18 = ppppppuVar1;
  if (unaff_r6 != 0) {
    pUVar7 = (UIPanelX *)((int)pUVar7 << 5);
    uStack_d4 = 0x9d613;
    ppppppuVar18 = &ppppppuStack_d8;
    ppuVar20 = (undefined4 **)auStack_1a0;
    puVar14 = &UNK_0000f196;
    ppppppuStack_d8 = ppppppuVar1;
  }
  pbVar15 = (byte *)(((uint)puVar14 & 0xffff | 0x1370000) + 0x9d652);
  uVar17 = (uint)*pbVar15;
  *(undefined **)((int)ppuVar20 + 0x54) = PTR____gxx_personality_sj0_0127c070;
  *(undefined **)((int)ppuVar20 + 0x58) = &UNK_01258554;
  *(undefined4 *******)((int)ppuVar20 + 0x5c) = ppppppuVar18;
  *(undefined4 ***)((int)ppuVar20 + 100) = ppuVar20;
  *(undefined **)((int)ppuVar20 + 0x60) = &UNK_0009d7cb;
  func_0x00e0bfbc((undefined1 *)((int)ppuVar20 + 0x3c));
  puVar14 = extraout_r1_01;
  if (uVar17 == 0) {
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar13;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    uVar13 = func_0x00e8e864(0x8000029c);
    puVar14 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar13;
    *pbVar15 = 1;
  }
  uVar13 = 0xffffffff;
  *(undefined4 *)((int)ppuVar20 + 0x1c) = 0;
  *(undefined4 *)((int)ppuVar20 + 0x20) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)((int)ppuVar20 + 0x24) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)((int)ppuVar20 + 0x28) =
       *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  UIPanelX::Destory(pUVar7,puVar14);
  if (pUVar7[1].m_Rect.m_Width == 0.0) {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    if (pUVar7[1].m_Rect.m_Height == 0.0) goto LAB_0009d87a;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x34),7);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
    pvVar11 = (void *)pUVar7[1].m_ClipRect.m_YMin;
    if (pvVar11 == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4((undefined1 *)((int)ppuVar20 + 0x3c));
      return;
    }
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator
              ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
    *(undefined **)((int)ppuVar20 + 8) = PTR_DAT_0127d16c;
    *(undefined **)((int)ppuVar20 + 4) = PTR_DAT_0127d1b8;
    while( true ) {
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 8);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (!bVar3) break;
      pvVar11 = (void *)**(undefined4 **)((int)ppuVar20 + 4);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         ((undefined1 *)((int)ppuVar20 + 0x1c),pvVar11);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        *(undefined4 *)((int)ppuVar20 + 0x40) = 1;
        func_0x00e97d5c((undefined1 *)((int)ppuVar20 + 0x2c),7);
        pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x30);
        *(undefined4 *)((int)ppuVar20 + 0x40) = 2;
        (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x2c));
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar13 = 1;
    uVar17 = 0xffffffff;
    *(undefined4 *)((int)ppuVar20 + 0xc) = *(undefined4 *)((int)ppuVar20 + 0x1c);
    *(undefined4 *)((int)ppuVar20 + 0x10) = *(undefined4 *)((int)ppuVar20 + 0x20);
    *(undefined4 *)((int)ppuVar20 + 0x14) = *(undefined4 *)((int)ppuVar20 + 0x24);
    *(undefined4 *)((int)ppuVar20 + 0x18) = *(undefined4 *)((int)ppuVar20 + 0x28);
    uVar4 = *(undefined4 *)PTR_DAT_0127d204;
    *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
    iVar6 = func_0x00e91990(uVar4);
    if (iVar6 != 0) {
      uVar13 = *(undefined4 *)PTR_DAT_0127c314;
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      func_0x00e97d9c((undefined1 *)((int)ppuVar20 + 0x34),0,uVar13);
      pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + 0x38);
      *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
      (*pcVar12)(*(undefined4 *)((int)ppuVar20 + 0x34));
      goto LAB_0009d850;
    }
  }
  *(uint *)((int)ppuVar20 + 0x40) = uVar17;
  func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  func_0x00085808(unaff_r8);
  *(undefined4 *)((int)ppuVar20 + 0x40) = 0xffffffff;
  iVar6 = func_0x00e0bfa0();
  *(undefined4 *)((int)ppuVar20 + -4) = 0x9d8a1;
  *(undefined4 ***)((int)ppuVar20 + -8) = ppuVar20;
  *(int *)((int)ppuVar20 + -0xc) = extraout_r3 << 9;
  *(undefined4 *)((int)ppuVar20 + -0x10) = uVar13;
  *(UIPanelX **)((int)ppuVar20 + -0x14) = pUVar7;
  *(undefined4 *)((int)ppuVar20 + -0x18) = unaff_r11;
  *(undefined4 *)((int)ppuVar20 + -0x1c) = unaff_r10;
  *(undefined4 **)((int)ppuVar20 + -0x20) = unaff_r8;
  *(undefined8 *)((int)ppuVar20 + -0x28) = unaff_d14;
  *(undefined4 *)((int)ppuVar20 + -0x50) = unaff_s16;
  *(undefined4 *)((int)ppuVar20 + -0x4c) = unaff_s17;
  *(undefined4 *)((int)ppuVar20 + -0x48) = unaff_s18;
  *(undefined4 *)((int)ppuVar20 + -0x44) = unaff_s19;
  *(undefined8 *)((int)ppuVar20 + -0x40) = unaff_d10;
  *(undefined8 *)((int)ppuVar20 + -0x38) = unaff_d11;
  *(undefined8 *)((int)ppuVar20 + -0x30) = unaff_d12;
  auVar28 = (undefined1  [16])0x0;
  method_00 = (undefined8 *)((int)ppuVar20 + -0x68);
  pUVar9 = (UIImage *)((int)ppuVar20 + -0x78);
  __this_05 = (UIImage *)((int)ppuVar20 + -0xa8);
  *(undefined8 *)((int)ppuVar20 + -0x88) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x80) = 0;
  method_01 = (UIImage *)((int)ppuVar20 + -0xb8);
  *(undefined8 *)((int)ppuVar20 + -0x98) = 0;
  *(undefined8 *)((int)ppuVar20 + -0x90) = 0;
  *(undefined8 *)((int)ppuVar20 + -200) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xc0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xd0) = 0;
  *method_00 = 0;
  *(undefined8 *)((int)ppuVar20 + -0x60) = 0;
  pUVar9->klass = (void *)0x0;
  pUVar9->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0x70) = 0;
  __this_05->klass = (void *)0x0;
  __this_05->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xa0) = 0;
  method_01->klass = (void *)0x0;
  method_01->monitor = (void *)0x0;
  *(undefined8 *)((int)ppuVar20 + -0xb0) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe8) = 0;
  *(undefined8 *)((int)ppuVar20 + -0xe0) = 0;
  __this_04 = pUVar9;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x58),6);
    UVar22.m_XMin =
         (float)(*(code *)**(undefined4 **)((int)ppuVar20 + -0x54))
                          (*(undefined4 *)((int)ppuVar20 + -0x58));
    UVar22.m_YMin = (float)extraout_var._0_4_;
    UVar22.m_Width = (float)extraout_var._4_4_;
    UVar22.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar6 + 0x3c) != 0) {
      iVar8 = *(int *)(*(int *)(iVar6 + 0x3c) + 0x4c);
      if (iVar8 == 0) {
        unaff_r8 = (undefined4 *)(iVar6 + 0x58);
        __this_04 = (UIImage *)*unaff_r8;
        method_01 = pUVar9;
        if (*(void **)(iVar6 + 0x54) != (void *)0x0) {
          __this_05 = (UIImage *)((int)ppuVar20 + -0xf8);
          UVar22 = UIImage::get_Rect(__this_05,*(void **)(iVar6 + 0x54));
          *(void **)method_00 = __this_05->klass;
          *(undefined4 *)((int)ppuVar20 + -100) = *(undefined4 *)((int)ppuVar20 + -0xf4);
          *(undefined4 *)((int)ppuVar20 + -0x60) = *(undefined4 *)((int)ppuVar20 + -0xf0);
          *(undefined4 *)((int)ppuVar20 + -0x5c) = *(undefined4 *)((int)ppuVar20 + -0xec);
          fVar21 = UnityEngine.Rect::get_x(UVar22,method_00);
          method_00 = extraout_r0;
          if (*(int *)(iVar6 + 0x3c) != 0) {
            pvVar11 = *(void **)(*(int *)(iVar6 + 0x3c) + 0x58);
            *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
            *(UIImage **)((int)ppuVar20 + -0x19c) = __this_04;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar21,extraout_var_00._0_4_,extraout_var_00._4_4_,pvVar11);
            __this_05 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              __this_04 = (UIImage *)((int)ppuVar20 + -0x108);
              UVar22 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
              uVar13 = *(undefined4 *)((int)ppuVar20 + -0x104);
              uVar4 = *(undefined4 *)((int)ppuVar20 + -0x100);
              uVar2 = *(undefined4 *)((int)ppuVar20 + -0xfc);
              pUVar9->klass = __this_04->klass;
              *(undefined4 *)((int)ppuVar20 + -0x74) = uVar13;
              *(undefined4 *)((int)ppuVar20 + -0x70) = uVar4;
              *(undefined4 *)((int)ppuVar20 + -0x6c) = uVar2;
              UnityEngine.Rect::get_y(UVar22,pUVar9);
              method_01 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x118),(void *)*unaff_r8);
                *(undefined4 *)((int)ppuVar20 + -0x88) =
                     ((UIImage *)((int)ppuVar20 + -0x118))->klass;
                *(undefined4 *)((int)ppuVar20 + -0x84) = *(undefined4 *)((int)ppuVar20 + -0x114);
                *(undefined4 *)((int)ppuVar20 + -0x80) = *(undefined4 *)((int)ppuVar20 + -0x110);
                *(undefined4 *)((int)ppuVar20 + -0x7c) = *(undefined4 *)((int)ppuVar20 + -0x10c);
                UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0x88));
                __this_04 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_05 = (UIImage *)((int)ppuVar20 + -0x128);
                  UVar22 = UIImage::get_Rect(__this_05,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  *(undefined4 *)((int)ppuVar20 + -0x98) = __this_05->klass;
                  *(undefined4 *)((int)ppuVar20 + -0x94) = *(undefined4 *)((int)ppuVar20 + -0x124);
                  *(undefined4 *)((int)ppuVar20 + -0x90) = *(undefined4 *)((int)ppuVar20 + -0x120);
                  *(undefined4 *)((int)ppuVar20 + -0x8c) = *(undefined4 *)((int)ppuVar20 + -0x11c);
                  UVar22.m_XMin =
                       UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -0x98));
                  UVar22.m_YMin = (float)extraout_var_01._0_4_;
                  UVar22.m_Width = (float)extraout_var_01._4_4_;
                  UVar22.m_Height = (float)extraout_var_01._8_4_;
                  *(undefined8 *)((int)ppuVar20 + -0x138) = auVar28._0_8_;
                  *(longlong *)((int)ppuVar20 + -0x130) = auVar28._8_8_;
                  *(undefined4 *)((int)ppuVar20 + -0x1b0) = extraout_r0_03;
                  *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                  UnityEngine.Rect::_ctor
                            (UVar22,left,top,width,height,(undefined8 *)((int)ppuVar20 + -0x138));
                  pUVar9 = *(UIImage **)((int)ppuVar20 + -0x19c);
                  __this_04 = extraout_r0_02;
                  if (pUVar9 != (UIImage *)0x0) {
                    puVar19 = (undefined4 *)((int)ppuVar20 + -0x138);
                    __this_04 = extraout_r0_02;
LAB_0009db36:
                    pvVar11 = (void *)*puVar19;
                    method_00 = (undefined8 *)puVar19[3];
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = method_00;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UIImage::set_Rect(pUVar9,UVar22,pvVar11);
                    pUVar9 = __this_04;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar8 == 1) {
        unaff_r8 = (undefined4 *)(iVar6 + 0x58);
        method_00 = (undefined8 *)*unaff_r8;
        if (*(void **)(iVar6 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)((int)ppuVar20 + -0x148);
          UVar22 = UIImage::get_Rect(__this_04,*(void **)(iVar6 + 0x54));
          uVar13 = *(undefined4 *)((int)ppuVar20 + -0x144);
          uVar4 = *(undefined4 *)((int)ppuVar20 + -0x140);
          uVar2 = *(undefined4 *)((int)ppuVar20 + -0x13c);
          __this_05->klass = __this_04->klass;
          *(undefined4 *)((int)ppuVar20 + -0xa4) = uVar13;
          *(undefined4 *)((int)ppuVar20 + -0xa0) = uVar4;
          *(undefined4 *)((int)ppuVar20 + -0x9c) = uVar2;
          UnityEngine.Rect::get_x(UVar22,__this_05);
          pvVar11 = *(void **)(iVar6 + 0x54);
          if (pvVar11 != (void *)0x0) {
            __this_04 = (UIImage *)((int)ppuVar20 + -0x158);
            *(undefined4 *)((int)ppuVar20 + -0x19c) = extraout_r0_04;
            UVar22 = UIImage::get_Rect(__this_04,pvVar11);
            uVar13 = *(undefined4 *)((int)ppuVar20 + -0x154);
            uVar4 = *(undefined4 *)((int)ppuVar20 + -0x150);
            uVar2 = *(undefined4 *)((int)ppuVar20 + -0x14c);
            method_01->klass = __this_04->klass;
            *(undefined4 *)((int)ppuVar20 + -0xb4) = uVar13;
            *(undefined4 *)((int)ppuVar20 + -0xb0) = uVar4;
            *(undefined4 *)((int)ppuVar20 + -0xac) = uVar2;
            UnityEngine.Rect::get_y(UVar22,method_01);
            pvVar11 = *(void **)(iVar6 + 0x54);
            method_01 = extraout_r0_05;
            if (pvVar11 != (void *)0x0) {
              *(undefined8 **)((int)ppuVar20 + -0x1a0) = method_00;
              __this_05 = (UIImage *)0x0;
              UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x168),pvVar11);
              *(undefined4 *)((int)ppuVar20 + -200) = ((UIImage *)((int)ppuVar20 + -0x168))->klass;
              *(undefined4 *)((int)ppuVar20 + -0xc4) = *(undefined4 *)((int)ppuVar20 + -0x164);
              *(undefined4 *)((int)ppuVar20 + -0xc0) = *(undefined4 *)((int)ppuVar20 + -0x160);
              *(undefined4 *)((int)ppuVar20 + -0xbc) = *(undefined4 *)((int)ppuVar20 + -0x15c);
              fVar21 = UnityEngine.Rect::get_height(UVar22,(undefined4 *)((int)ppuVar20 + -200));
              iVar8 = *(int *)(iVar6 + 0x3c);
              __this_04 = extraout_r0_06;
              if (iVar8 != 0) {
                pvVar11 = *(void **)(iVar8 + 0x58);
                uVar13 = *(undefined4 *)(iVar8 + 0x70);
                *(undefined4 *)((int)ppuVar20 + -0x1b0) = 0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar21,extraout_var_02._0_4_,extraout_var_02._4_4_,pvVar11);
                method_00 = extraout_r0_07;
                if (*(void **)(iVar6 + 0x54) != (void *)0x0) {
                  UVar22 = UIImage::get_Rect((UIImage *)((int)ppuVar20 + -0x178),
                                             *(void **)(iVar6 + 0x54));
                  *(undefined4 *)((int)ppuVar20 + -0xd8) =
                       ((UIImage *)((int)ppuVar20 + -0x178))->klass;
                  *(undefined4 *)((int)ppuVar20 + -0xd4) = *(undefined4 *)((int)ppuVar20 + -0x174);
                  *(undefined4 *)((int)ppuVar20 + -0xd0) = *(undefined4 *)((int)ppuVar20 + -0x170);
                  *(undefined4 *)((int)ppuVar20 + -0xcc) = *(undefined4 *)((int)ppuVar20 + -0x16c);
                  UnityEngine.Rect::get_width(UVar22,(undefined4 *)((int)ppuVar20 + -0xd8));
                  __this_05 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_04 = (UIImage *)((int)ppuVar20 + -0x188);
                    UVar22 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                    uVar31 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    *(undefined8 *)((int)ppuVar20 + -0xe8) = *(undefined8 *)__this_04;
                    *(undefined8 *)((int)ppuVar20 + -0xe0) = *(undefined8 *)((int)ppuVar20 + -0x180)
                    ;
                    uVar31 = FloatVectorSub(uVar31,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar13),2,0x20);
                    FloatVectorSub(uVar31,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar22.m_XMin =
                         UnityEngine.Rect::get_height(UVar22,(undefined8 *)((int)ppuVar20 + -0xe8));
                    UVar22.m_YMin = (float)extraout_var_03._0_4_;
                    UVar22.m_Width = (float)extraout_var_03._4_4_;
                    UVar22.m_Height = (float)extraout_var_03._8_4_;
                    *(undefined8 *)((int)ppuVar20 + -0x198) = auVar28._0_8_;
                    *(longlong *)((int)ppuVar20 + -400) = auVar28._8_8_;
                    *(undefined8 **)((int)ppuVar20 + -0x1b0) = extraout_r0_09;
                    *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
                    UnityEngine.Rect::_ctor
                              (UVar22,left_00,top_00,width_00,height_00,
                               (undefined8 *)((int)ppuVar20 + -0x198));
                    pUVar9 = *(UIImage **)((int)ppuVar20 + -0x1a0);
                    method_00 = extraout_r0_09;
                    if (pUVar9 != (UIImage *)0x0) {
                      puVar19 = (undefined4 *)((int)ppuVar20 + -0x198);
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar6 + 0x58);
        __this_01 = (UIControlVisible *)*unaff_r8;
        __this_04 = pUVar9;
        if (__this_01 != (UIControlVisible *)0x0) {
          pvVar11 = *(void **)(iVar6 + 0x40);
          *(undefined4 *)((int)ppuVar20 + -0x1b0) = *(undefined4 *)(iVar6 + 0x4c);
          *(undefined4 *)((int)ppuVar20 + -0x1ac) = 0;
          UIControlVisible::SetClip(__this_01,UVar22,pvVar11);
          return;
        }
      }
    }
  }
  uVar31 = func_0x00e899f0();
  uVar13 = (undefined4)((ulonglong)uVar31 >> 0x20);
  pUVar7 = (UIPanelX *)uVar31;
  *(undefined4 *)((int)ppuVar20 + -0x1b4) = 0x9db83;
  *(undefined1 **)((int)ppuVar20 + -0x1b8) = (undefined1 *)((int)ppuVar20 + -8);
  *(UIImage **)((int)ppuVar20 + -0x1bc) = __this_05;
  *(UIImage **)((int)ppuVar20 + -0x1c0) = __this_04;
  *(int *)((int)ppuVar20 + -0x1c4) = iVar6;
  *(UIImage **)((int)ppuVar20 + -0x1c8) = method_01;
  *(undefined8 **)((int)ppuVar20 + -0x1cc) = method_00;
  *(undefined4 **)((int)ppuVar20 + -0x1d0) = unaff_r8;
  if (pUVar7[1].klass != (void *)0x0) {
    uVar4 = *(undefined4 *)((int)ppuVar20 + -0x1b0);
    func_0x00e97d5c((undefined1 *)((int)ppuVar20 + -0x1d8),8);
    pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x1d4);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar4;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    *(undefined4 **)((int)ppuVar20 + -0x1dc) = *(undefined4 **)((int)ppuVar20 + -0x1d4);
    (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x1d8),uVar13,extraout_r2,extraout_r3_00);
    *(undefined4 *)((int)ppuVar20 + -0x1f0) = uVar4;
    *(undefined4 *)((int)ppuVar20 + -0x1ec) = *(undefined4 *)((int)ppuVar20 + -0x1ac);
    *(undefined4 *)((int)ppuVar20 + -0x1e8) = *(undefined4 *)((int)ppuVar20 + -0x1a8);
    *(undefined4 *)((int)ppuVar20 + -0x1e4) = *(undefined4 *)((int)ppuVar20 + -0x1a4);
    *(undefined4 *)((int)ppuVar20 + -0x1e0) = *(undefined4 *)((int)ppuVar20 + -0x1a0);
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar13;
    touch.position.y = (float)extraout_r3_00;
    touch._12_20_ = *(undefined1 (*) [20])((int)ppuVar20 + -0x1f0);
    UIPanelX::HandleInput(pUVar7,touch,*(void **)((int)ppuVar20 + -0x1dc));
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  *(undefined4 *)((int)ppuVar20 + -500) = 0x9dbf7;
  *(undefined1 **)((int)ppuVar20 + -0x1f8) = (undefined1 *)((int)ppuVar20 + -0x1b8);
  *(undefined4 *)((int)ppuVar20 + -0x1fc) = uVar13;
  *(UIImage **)((int)ppuVar20 + -0x200) = __this_04;
  *(UIPanelX **)((int)ppuVar20 + -0x204) = pUVar7;
  *(undefined8 **)((int)ppuVar20 + -0x208) = method_00;
  *(undefined4 *)((int)ppuVar20 + -0x20c) = extraout_r3_00;
  *(longlong *)((int)ppuVar20 + -0x214) = auVar28._0_8_;
  fVar21 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  if (cRam0141c7ec == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141c7ec = '\x01';
    fVar21 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  pUVar10 = __this_02->m_scroller;
  if (extraout_r1_02 != pUVar10) {
    return;
  }
  UVar30.y = extraout_r3_01;
  UVar30.x = extraout_r3_01;
  pUVar16 = extraout_r1_02;
  if (extraout_r2_00 == 4) {
    if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar28._0_8_ = FPToFixed(UVar30,0,0,3,0x20);
    pUVar10->m_Moving = true;
    pUVar10->m_destIndex = (int)auVar28._0_8_;
    pvVar11 = (void *)pUVar10->m_ScrollerPos;
    *(undefined4 *)((int)ppuVar20 + -0x234) = 0;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar21,min,max,pvVar11);
    pUVar16 = __this_02->m_scroller;
    if (pUVar16 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar23._8_8_ = extraout_var_04._4_8_;
    auVar23._4_4_ = extraout_r0_10;
    auVar23._0_4_ = extraout_r0_10;
    auVar24._4_12_ = auVar23._4_12_;
    auVar24._0_4_ = extraout_r0_10 / pUVar16->m_Spacing;
    auVar25._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar24._0_8_,0,0,3,0x20);
    auVar25._8_8_ = auVar23._8_8_;
    if ((int)auVar25._0_4_ < auVar28._0_4_) {
      *(undefined4 *)((int)ppuVar20 + -0x220) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x224) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x224));
      auVar27 = auVar25._4_12_;
      UVar30 = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x224);
      pUVar16->m_Velocity = UVar30;
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) {
        pUVar10 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar25._0_4_ <= auVar28._0_4_) {
        return;
      }
      *(undefined4 *)((int)ppuVar20 + -0x228) = 0;
      *(undefined4 *)((int)ppuVar20 + -0x22c) = 0;
      UnityEngine.Vector2::_ctor
                (auVar25._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,
                 (undefined1 *)((int)ppuVar20 + -0x22c));
      auVar27 = auVar25._4_12_;
      pUVar16->m_Velocity = *(UnityEngine_Vector2 *)((int)ppuVar20 + -0x22c);
      pUVar10 = __this_02->m_scroller;
      if (pUVar10 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar26._0_4_ = (__this_02->m_velocity).x;
    auVar26._4_12_ = auVar27;
    uVar31 = FPToFixed(auVar26._0_8_,0,0,3,0x20);
    pUVar10->m_MinSpeed = (int)uVar31;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2_00 == 3) {
      if (pUVar10 != (UIScroller *)0x0) {
        uVar31 = FPToFixed(UVar30,0,0,3,0x20);
        pUVar10->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar31;
        SetSelection(__this_02,(int)uVar31,(void *)0x5);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar29._4_12_ = auVar28._4_12_;
          auVar29._0_4_ = *(undefined4 *)((int)ppuVar20 + -0x1f0);
          func_0x00e97d9c((undefined1 *)((int)ppuVar20 + -0x21c),1,*(undefined4 *)PTR_DAT_0127d394);
          pcVar12 = (code *)**(undefined4 **)((int)ppuVar20 + -0x218);
          *(undefined4 **)((int)ppuVar20 + -0x230) = *(undefined4 **)((int)ppuVar20 + -0x218);
          *(int *)((int)ppuVar20 + -0x234) = auVar29._0_4_;
          (*pcVar12)(*(undefined4 *)((int)ppuVar20 + -0x21c),__this_02,1,extraout_r3_01);
          return;
        }
      }
UIPanelX__ctor:
      __this_03 = (UIControl *)func_0x00e899f0();
      *(undefined4 *)((int)ppuVar20 + -0x238) = 0x9dd69;
      *(undefined1 **)((int)ppuVar20 + -0x23c) = (undefined1 *)((int)ppuVar20 + -0x1f8);
      *(UIScroller **)((int)ppuVar20 + -0x240) = pUVar16;
      *(undefined4 *)((int)ppuVar20 + -0x244) = 0x141c7ec;
      if (cRam0141c68c == '\x01') {
        uVar13 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar13 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar13;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar13);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      __this_03[1].klass = __this_00;
      UIControl::_ctor(__this_03,(void *)0x0);
      UIControl::set_Visible(__this_03,false,(void *)0x0);
      __this_03->m_Enable = false;
      return;
    }
  }
  return;
}



// void UISliderTab__Destory (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x9961c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Destory(UISliderTab *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 UVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  int iVar6;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  UIImage *extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *pUVar7;
  UIPanelX *__this_01;
  UISliderTab *__this_02;
  UIScroller *pUVar8;
  float extraout_r0_10;
  UIControl *__this_03;
  undefined *extraout_r1;
  undefined *method_00;
  UIScroller *extraout_r1_00;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  UIImage *__this_04;
  uint uVar9;
  UIImage *__this_05;
  undefined4 *unaff_r8;
  undefined8 *puVar10;
  UIImage *method_01;
  UIImage *method_02;
  float fVar11;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar12;
  float extraout_s1_00;
  float min;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar17 [12];
  undefined1 auVar16 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 unaff_d10;
  UnityEngine_Vector2 UVar20;
  undefined8 uVar21;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  undefined4 uStack_2ec;
  undefined4 *puStack_2e8;
  undefined8 uStack_2e4;
  UIImage *pUStack_2d8;
  UIPanelX *pUStack_2d4;
  UIImage *pUStack_2d0;
  undefined4 uStack_2cc;
  undefined1 ***pppuStack_2c8;
  undefined4 uStack_2c4;
  undefined4 in_stack_fffffd40;
  undefined4 uStack_2a8;
  undefined4 *puStack_2a4;
  undefined4 *puStack_2a0;
  UIImage *pUStack_29c;
  UIImage *pUStack_298;
  int iStack_294;
  UIImage *pUStack_290;
  UIImage *pUStack_28c;
  undefined1 **ppuStack_288;
  undefined4 uStack_284;
  UIImage *pUStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  UIImage *pUStack_270;
  UIImage *pUStack_26c;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [20];
  void *pvStack_244;
  float fStack_240;
  float fStack_23c;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  void *pvStack_220;
  float fStack_21c;
  undefined1 auStack_218 [32];
  undefined1 auStack_1f8 [20];
  void *pvStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined1 auStack_1d8 [20];
  void *pvStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  undefined1 auStack_1b8 [32];
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [20];
  void *pvStack_174;
  undefined8 uStack_170;
  UnityEngine_Rect UStack_168;
  void *pvStack_158;
  void *pvStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  float fStack_128;
  undefined4 *puStack_124;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 *puStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar9 = (uint)bRam0141c7e8;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258554;
  puStack_70 = &UNK_0009d7cb;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x485);
    *(undefined4 *)PTR_DAT_0127d204 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029a);
    *(undefined4 *)PTR_DAT_0127d2d8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029b);
    *(undefined4 *)PTR_DAT_0127d1b8 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x8000029c);
    method_00 = PTR_DAT_0127d16c;
    *(undefined4 *)PTR_DAT_0127d16c = uVar3;
    bRam0141c7e8 = 1;
  }
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)__this,method_00);
  if (__this->backgroundImg == (UIImage *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
LAB_0009d87a:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (__this->sliderImg == (UIImage *)0x0) goto LAB_0009d87a;
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&uStack_9c,7);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_98)(uStack_9c);
    if (__this->tabList == (void *)0x0) {
LAB_0009d850:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->tabList);
    puStack_c8 = (undefined4 *)PTR_DAT_0127d16c;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1b8;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b4,(void *)*puStack_c8);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b4,(void *)*puStack_cc);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_a4,7);
        uStack_90 = 2;
        (*(code *)*puStack_a0)(uStack_a4);
      }
    }
    unaff_r8 = (undefined4 *)0x0;
    uVar9 = 0xffffffff;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d204);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0009d850;
    }
  }
  uStack_90 = uVar9;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  iVar5 = func_0x00e0bfa0();
  uStack_d4 = 0x9d8a1;
  auVar18 = (undefined1  [16])0x0;
  method_01 = (UIImage *)&uStack_138;
  pUVar7 = (UIImage *)&uStack_148;
  __this_05 = (UIImage *)(auStack_188 + 0x10);
  pvStack_158 = (void *)0x0;
  pvStack_154 = (void *)0x0;
  uStack_150 = 0;
  method_02 = (UIImage *)auStack_188;
  UStack_168.m_XMin = 0.0;
  UStack_168.m_YMin = 0.0;
  UStack_168.m_Width = 0.0;
  UStack_168.m_Height = 0.0;
  uStack_198 = 0;
  uStack_190 = 0;
  auStack_1b8._16_4_ = 0.0;
  auStack_1b8._20_4_ = (void *)0x0;
  auStack_1b8._24_8_ = 0;
  uStack_138._0_4_ = (void *)0x0;
  uStack_138._4_4_ = (void *)0x0;
  uStack_130._0_4_ = (void *)0x0;
  uStack_130._4_4_ = 0;
  uStack_148._0_4_ = (void *)0x0;
  uStack_148._4_4_ = (void *)0x0;
  uStack_140._0_4_ = (void *)0x0;
  uStack_140._4_4_ = 0;
  auStack_188._16_4_ = 0.0;
  pvStack_174 = (void *)0x0;
  uStack_170._0_4_ = 0.0;
  uStack_170._4_4_ = 0.0;
  auStack_188._0_4_ = (void *)0x0;
  auStack_188._4_4_ = (void *)0x0;
  auStack_188._8_4_ = (void *)0x0;
  auStack_188._12_4_ = 0;
  auStack_1b8._0_4_ = (void *)0x0;
  auStack_1b8._4_4_ = (void *)0x0;
  auStack_1b8._8_4_ = 0.0;
  auStack_1b8._12_4_ = 0.0;
  __this_04 = pUVar7;
  puStack_d8 = auStack_d0;
  if (*(int *)(iVar5 + 0x3c) != 0) {
    puStack_d8 = auStack_d0;
    func_0x00e97d5c(&fStack_128,6);
    UVar12.m_XMin = (float)(*(code *)*puStack_124)(fStack_128);
    UVar12.m_YMin = (float)extraout_var._0_4_;
    UVar12.m_Width = (float)extraout_var._4_4_;
    UVar12.m_Height = (float)extraout_var._8_4_;
    if (*(int *)(iVar5 + 0x3c) != 0) {
      iVar6 = *(int *)(*(int *)(iVar5 + 0x3c) + 0x4c);
      if (iVar6 == 0) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_04 = (UIImage *)*unaff_r8;
        method_02 = pUVar7;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_05 = (UIImage *)(auStack_1d8 + 0x10);
          UVar12 = UIImage::get_Rect(__this_05,*(void **)(iVar5 + 0x54));
          uStack_138._4_4_ = pvStack_1c4;
          uStack_138._0_4_ = (void *)auStack_1d8._16_4_;
          uStack_130._4_4_ = (int)fStack_1bc;
          uStack_130._0_4_ = pvStack_1c0;
          fVar11 = UnityEngine.Rect::get_x(UVar12,method_01);
          method_01 = extraout_r0;
          if (*(int *)(iVar5 + 0x3c) != 0) {
            pUStack_280 = (UIImage *)0x0;
            pUStack_26c = __this_04;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar11,extraout_var_00._0_4_,extraout_var_00._4_4_,
                       *(void **)(*(int *)(iVar5 + 0x3c) + 0x58));
            __this_05 = extraout_r0_00;
            if ((void *)*unaff_r8 != (void *)0x0) {
              UVar12 = UIImage::get_Rect((UIImage *)auStack_1d8,(void *)*unaff_r8);
              uStack_148._4_4_ = (void *)auStack_1d8._4_4_;
              uStack_148._0_4_ = (void *)auStack_1d8._0_4_;
              uStack_140._4_4_ = auStack_1d8._12_4_;
              uStack_140._0_4_ = (void *)auStack_1d8._8_4_;
              UnityEngine.Rect::get_y(UVar12,pUVar7);
              __this_04 = (UIImage *)auStack_1d8;
              method_02 = extraout_r0_01;
              if ((void *)*unaff_r8 != (void *)0x0) {
                UVar12 = UIImage::get_Rect((UIImage *)(auStack_1f8 + 0x10),(void *)*unaff_r8);
                pvStack_154 = pvStack_1e4;
                pvStack_158 = (void *)auStack_1f8._16_4_;
                uStack_150 = CONCAT44(fStack_1dc,fStack_1e0);
                UnityEngine.Rect::get_width(UVar12,&pvStack_158);
                __this_04 = extraout_r0_02;
                if ((void *)*unaff_r8 != (void *)0x0) {
                  __this_05 = (UIImage *)auStack_1f8;
                  UVar12 = UIImage::get_Rect(__this_05,(void *)*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  UStack_168.m_YMin = (float)auStack_1f8._4_4_;
                  UStack_168.m_XMin = (float)auStack_1f8._0_4_;
                  UStack_168.m_Height = (float)auStack_1f8._12_4_;
                  UStack_168.m_Width = (float)auStack_1f8._8_4_;
                  UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,&UStack_168);
                  UVar12.m_YMin = (float)extraout_var_01._0_4_;
                  UVar12.m_Width = (float)extraout_var_01._4_4_;
                  UVar12.m_Height = (float)extraout_var_01._8_4_;
                  auStack_218._16_8_ = auVar18._0_8_;
                  auStack_218._24_8_ = auVar18._8_8_;
                  uStack_27c = 0;
                  pUStack_280 = extraout_r0_03;
                  UnityEngine.Rect::_ctor(UVar12,left,top,width,height,auStack_218 + 0x10);
                  __this_04 = extraout_r0_02;
                  if (pUStack_26c != (UIImage *)0x0) {
                    puVar10 = (undefined8 *)(auStack_218 + 0x10);
                    pUVar7 = pUStack_26c;
                    __this_04 = extraout_r0_02;
LAB_0009db36:
                    method_01 = *(UIImage **)((int)puVar10 + 0xc);
                    uStack_27c = 0;
                    pUStack_280 = method_01;
                    UIImage::set_Rect(pUVar7,UVar12,*(void **)puVar10);
                    pUVar7 = __this_04;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar6 == 1) {
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        method_01 = (UIImage *)*unaff_r8;
        if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
          __this_04 = (UIImage *)auStack_218;
          UVar12 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
          pvStack_174 = (void *)auStack_218._4_4_;
          auStack_188._16_4_ = auStack_218._0_4_;
          uStack_170._4_4_ = (float)auStack_218._12_4_;
          uStack_170._0_4_ = (float)auStack_218._8_4_;
          UnityEngine.Rect::get_x(UVar12,__this_05);
          if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
            __this_04 = (UIImage *)(auStack_238 + 0x10);
            pUStack_26c = extraout_r0_04;
            UVar12 = UIImage::get_Rect(__this_04,*(void **)(iVar5 + 0x54));
            auStack_188._4_4_ = pvStack_224;
            auStack_188._0_4_ = auStack_238._16_4_;
            auStack_188._12_4_ = fStack_21c;
            auStack_188._8_4_ = pvStack_220;
            UnityEngine.Rect::get_y(UVar12,method_02);
            method_02 = extraout_r0_05;
            if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
              __this_05 = (UIImage *)0x0;
              pUStack_270 = method_01;
              UVar12 = UIImage::get_Rect((UIImage *)auStack_238,*(void **)(iVar5 + 0x54));
              uStack_198 = CONCAT44(auStack_238._4_4_,auStack_238._0_4_);
              uStack_190 = CONCAT44(auStack_238._12_4_,auStack_238._8_4_);
              fVar11 = UnityEngine.Rect::get_height(UVar12,&uStack_198);
              iVar6 = *(int *)(iVar5 + 0x3c);
              __this_04 = extraout_r0_06;
              if (iVar6 != 0) {
                uVar3 = *(undefined4 *)(iVar6 + 0x70);
                pUStack_280 = (UIImage *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar11,extraout_var_02._0_4_,extraout_var_02._4_4_,
                           *(void **)(iVar6 + 0x58));
                method_01 = extraout_r0_07;
                if (*(void **)(iVar5 + 0x54) != (void *)0x0) {
                  UVar12 = UIImage::get_Rect((UIImage *)(auStack_258 + 0x10),
                                             *(void **)(iVar5 + 0x54));
                  auStack_1b8._20_4_ = pvStack_244;
                  auStack_1b8._16_4_ = auStack_258._16_4_;
                  auStack_1b8._28_4_ = fStack_23c;
                  auStack_1b8._24_4_ = fStack_240;
                  UnityEngine.Rect::get_width(UVar12,auStack_1b8 + 0x10);
                  __this_05 = extraout_r0_08;
                  if ((void *)*unaff_r8 != (void *)0x0) {
                    __this_04 = (UIImage *)auStack_258;
                    UVar12 = UIImage::get_Rect(__this_04,(void *)*unaff_r8);
                    uVar21 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    auStack_1b8._0_8_ = auStack_258._0_8_;
                    auStack_1b8._8_8_ = auStack_258._8_8_;
                    uVar21 = FloatVectorSub(uVar21,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            uVar3),2,0x20);
                    FloatVectorSub(uVar21,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar12.m_XMin = UnityEngine.Rect::get_height(UVar12,auStack_1b8);
                    UVar12.m_YMin = (float)extraout_var_03._0_4_;
                    UVar12.m_Width = (float)extraout_var_03._4_4_;
                    UVar12.m_Height = (float)extraout_var_03._8_4_;
                    uStack_268 = auVar18._0_8_;
                    uStack_260 = auVar18._8_8_;
                    uStack_27c = 0;
                    pUStack_280 = extraout_r0_09;
                    UnityEngine.Rect::_ctor(UVar12,left_00,top_00,width_00,height_00,&uStack_268);
                    method_01 = extraout_r0_09;
                    if (pUStack_270 != (UIImage *)0x0) {
                      puVar10 = &uStack_268;
                      pUVar7 = pUStack_270;
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = (undefined4 *)(iVar5 + 0x58);
        __this_04 = pUVar7;
        if ((UIControlVisible *)*unaff_r8 != (UIControlVisible *)0x0) {
          pUStack_280 = *(UIImage **)(iVar5 + 0x4c);
          uStack_27c = 0;
          UIControlVisible::SetClip((UIControlVisible *)*unaff_r8,UVar12,*(void **)(iVar5 + 0x40));
          return;
        }
      }
    }
  }
  uVar21 = func_0x00e899f0();
  pUVar7 = pUStack_280;
  uVar3 = (undefined4)((ulonglong)uVar21 >> 0x20);
  __this_01 = (UIPanelX *)uVar21;
  uStack_284 = 0x9db83;
  puStack_2a0 = unaff_r8;
  pUStack_29c = method_01;
  pUStack_298 = method_02;
  iStack_294 = iVar5;
  pUStack_290 = __this_04;
  pUStack_28c = __this_05;
  ppuStack_288 = &puStack_d8;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_2a8,8);
    (*(code *)*puStack_2a4)(uStack_2a8,uVar3,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_27c;
    touch.deltaPosition.x = (float)pUVar7;
    touch.deltaTime = (float)uStack_278;
    touch.tapCount = uStack_274;
    touch.phase = (int)pUStack_270;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar3;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_2a4);
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  uStack_2c4 = 0x9dbf7;
  uStack_2e4 = auVar18._0_8_;
  fVar11 = extraout_s0;
  min = extraout_s1;
  max = extraout_s2;
  pUStack_2d8 = method_01;
  pUStack_2d0 = __this_04;
  pppuStack_2c8 = &ppuStack_288;
  if (cRam0141c7ec == '\0') {
    pUStack_2d4 = __this_01;
    uStack_2cc = uVar3;
    uVar3 = func_0x00e8e7f8(0x150);
    uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7ec = '\x01';
    fVar11 = extraout_s0_00;
    min = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
  pUStack_2d4 = (UIPanelX *)uVar21;
  pUVar8 = __this_02->m_scroller;
  if (extraout_r1_00 != pUVar8) {
    return;
  }
  UVar20.y = extraout_r3_00;
  UVar20.x = extraout_r3_00;
  if (extraout_r2_00 == 4) {
    if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar18._0_8_ = FPToFixed(UVar20,0,0,3,0x20);
    pUVar8->m_Moving = true;
    pUVar8->m_destIndex = (int)auVar18._0_8_;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar11,min,max,(void *)pUVar8->m_ScrollerPos);
    uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
    pUVar8 = __this_02->m_scroller;
    if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar13._8_8_ = extraout_var_04._4_8_;
    auVar13._4_4_ = extraout_r0_10;
    auVar13._0_4_ = extraout_r0_10;
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ = extraout_r0_10 / pUVar8->m_Spacing;
    auVar15._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar14._0_8_,0,0,3,0x20);
    auVar15._8_8_ = auVar13._8_8_;
    if ((int)auVar15._0_4_ < auVar18._0_4_) {
      fStack_2f0 = 0.0;
      fStack_2f4 = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar15._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_2f4);
      auVar17 = auVar15._4_12_;
      UVar20.y = fStack_2f0;
      UVar20.x = fStack_2f4;
      pUVar8->m_Velocity = UVar20;
      pUVar8 = __this_02->m_scroller;
      if (pUVar8 == (UIScroller *)0x0) {
        pUVar8 = (UIScroller *)func_0x00e899f0();
        uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar15._0_4_ <= auVar18._0_4_) {
        return;
      }
      fStack_2f8 = 0.0;
      fStack_2fc = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar15._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_2fc);
      uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
      auVar17 = auVar15._4_12_;
      UVar1.y = fStack_2f8;
      UVar1.x = fStack_2fc;
      pUVar8->m_Velocity = UVar1;
      pUVar8 = __this_02->m_scroller;
      if (pUVar8 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar16._0_4_ = (__this_02->m_velocity).x;
    auVar16._4_12_ = auVar17;
    uVar21 = FPToFixed(auVar16._0_8_,0,0,3,0x20);
    pUVar8->m_MinSpeed = (int)uVar21;
  }
  else {
LAB_0009dcbe:
    uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
    pUStack_2d4 = (UIPanelX *)uVar21;
    if (extraout_r2_00 == 3) {
      if (pUVar8 != (UIScroller *)0x0) {
        uVar21 = FPToFixed(UVar20,0,0,3,0x20);
        pUVar8->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar21;
        SetSelection(__this_02,(int)uVar21,(void *)0x5);
        uVar21 = CONCAT44(uStack_2cc,pUStack_2d4);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar19._4_12_ = auVar18._4_12_;
          auVar19._0_4_ = in_stack_fffffd40;
          func_0x00e97d9c(&uStack_2ec,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_2e8)(uStack_2ec,__this_02,1,extraout_r3_00,auVar19._0_4_,puStack_2e8);
          return;
        }
      }
UIPanelX__ctor:
      uStack_2cc = (undefined4)((ulonglong)uVar21 >> 0x20);
      pUStack_2d4 = (UIPanelX *)uVar21;
      __this_03 = (UIControl *)func_0x00e899f0();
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
      __this_03[1].klass = __this_00;
      UIControl::_ctor(__this_03,(void *)0x0);
      UIControl::set_Visible(__this_03,false,(void *)0x0);
      __this_03->m_Enable = false;
      return;
    }
  }
  return;
}



// void UISliderTab__Update (UISliderTab_o* __this, const MethodInfo* method);
// RVA 0x998a8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::Update(UISliderTab *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Vector2 UVar1;
  System_Collections_ArrayList *__this_00;
  int iVar2;
  UIImage *extraout_r0;
  UIImage *extraout_r0_00;
  UIImage *extraout_r0_01;
  UIImage *extraout_r0_02;
  UIImage *extraout_r0_03;
  UIImage *extraout_r0_04;
  UIImage *extraout_r0_05;
  UIImage *extraout_r0_06;
  UIImage *extraout_r0_07;
  UIImage *extraout_r0_08;
  UIImage *extraout_r0_09;
  UIImage *pUVar3;
  UIPanelX *__this_01;
  UISliderTab *__this_02;
  undefined4 uVar4;
  UIScroller *pUVar5;
  float extraout_r0_10;
  UIControl *__this_03;
  UIScroller *extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  float extraout_r3_00;
  UIImage *__this_04;
  UIImage *__this_05;
  UIImage **unaff_r8;
  undefined8 *puVar6;
  UIImage *method_00;
  UIImage *method_01;
  float fVar7;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s1;
  float extraout_s2;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar8;
  float extraout_s1_00;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  float extraout_s2_00;
  float max;
  undefined1 extraout_var_04 [12];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar13 [12];
  undefined1 auVar12 [16];
  float left;
  float left_00;
  float top;
  float top_00;
  float width;
  float width_00;
  float height;
  float height_00;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  undefined8 unaff_d10;
  UnityEngine_Vector2 UVar17;
  undefined8 uVar18;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  undefined4 *puStack_218;
  undefined8 uStack_214;
  UIImage *pUStack_208;
  UIPanelX *pUStack_204;
  UIImage *pUStack_200;
  undefined4 uStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 in_stack_fffffe10;
  undefined4 uStack_1d8;
  undefined4 *puStack_1d4;
  UIImage **ppUStack_1d0;
  UIImage *pUStack_1cc;
  UIImage *pUStack_1c8;
  UISliderTab *pUStack_1c4;
  UIImage *pUStack_1c0;
  UIImage *pUStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  UIImage *pUStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  UIImage *pUStack_1a0;
  UIImage *pUStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [32];
  undefined1 auStack_168 [32];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [24];
  undefined8 uStack_110;
  undefined1 auStack_108 [32];
  undefined1 auStack_e8 [40];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [24];
  undefined8 uStack_a0;
  UnityEngine_Rect UStack_98;
  undefined1 auStack_88 [8];
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  float fStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  auVar14 = (undefined1  [16])0x0;
  method_00 = (UIImage *)&uStack_68;
  pUVar3 = (UIImage *)&uStack_78;
  __this_05 = (UIImage *)(auStack_b8 + 0x10);
  auStack_88._0_4_ = 0.0;
  auStack_88._4_4_ = (void *)0x0;
  uStack_80 = 0;
  method_01 = (UIImage *)auStack_b8;
  UStack_98.m_XMin = 0.0;
  UStack_98.m_YMin = 0.0;
  UStack_98.m_Width = 0.0;
  UStack_98.m_Height = 0.0;
  auStack_e8._32_4_ = (void *)0x0;
  auStack_e8._36_4_ = (void *)0x0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  auStack_e8._16_4_ = 0.0;
  auStack_e8._20_4_ = 0.0;
  auStack_e8._24_4_ = 0.0;
  auStack_e8._28_4_ = 0.0;
  uStack_68._0_4_ = (void *)0x0;
  uStack_68._4_4_ = (void *)0x0;
  uStack_60._0_4_ = (void *)0x0;
  uStack_60._4_4_ = 0;
  uStack_78._0_4_ = (void *)0x0;
  uStack_78._4_4_ = (void *)0x0;
  uStack_70._0_4_ = (void *)0x0;
  uStack_70._4_4_ = 0;
  auStack_b8._16_4_ = (void *)0x0;
  auStack_b8._20_4_ = (void *)0x0;
  uStack_a0._0_4_ = 0.0;
  uStack_a0._4_4_ = 0.0;
  auStack_b8._0_4_ = (void *)0x0;
  auStack_b8._4_4_ = (void *)0x0;
  auStack_b8._8_4_ = (void *)0x0;
  auStack_b8._12_4_ = 0;
  auStack_e8._0_4_ = (void *)0x0;
  auStack_e8._4_4_ = (void *)0x0;
  auStack_e8._8_4_ = 0.0;
  auStack_e8._12_4_ = 0.0;
  __this_04 = pUVar3;
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&fStack_58,6);
    UVar8.m_XMin = (float)(*(code *)*puStack_54)(fStack_58);
    UVar8.m_YMin = (float)extraout_var._0_4_;
    UVar8.m_Width = (float)extraout_var._4_4_;
    UVar8.m_Height = (float)extraout_var._8_4_;
    if (__this->m_scroller != (UIScroller *)0x0) {
      iVar2 = __this->m_scroller->m_Dir;
      if (iVar2 == 0) {
        unaff_r8 = &__this->sliderImg;
        __this_04 = *unaff_r8;
        method_01 = pUVar3;
        if (__this->backgroundImg != (UIImage *)0x0) {
          __this_05 = (UIImage *)(auStack_108 + 0x10);
          UVar8 = UIImage::get_Rect(__this_05,__this->backgroundImg);
          uStack_68._0_4_ = (void *)auStack_108._16_4_;
          uStack_68._4_4_ = (void *)auStack_108._20_4_;
          uStack_60._0_4_ = (void *)auStack_108._24_4_;
          uStack_60._4_4_ = auStack_108._28_4_;
          fVar7 = UnityEngine.Rect::get_x(UVar8,method_00);
          method_00 = extraout_r0;
          if (__this->m_scroller != (UIScroller *)0x0) {
            pUStack_1b0 = (UIImage *)0x0;
            pUStack_19c = __this_04;
            UnityEngine.Mathf::Clamp
                      ((void *)0x0,fVar7,extraout_var_00._0_4_,extraout_var_00._4_4_,
                       (void *)__this->m_scroller->m_ScrollerPos);
            __this_05 = extraout_r0_00;
            if (*unaff_r8 != (UIImage *)0x0) {
              UVar8 = UIImage::get_Rect((UIImage *)auStack_108,*unaff_r8);
              uStack_78._0_4_ = (void *)auStack_108._0_4_;
              uStack_78._4_4_ = (void *)auStack_108._4_4_;
              uStack_70._0_4_ = (void *)auStack_108._8_4_;
              uStack_70._4_4_ = auStack_108._12_4_;
              UnityEngine.Rect::get_y(UVar8,pUVar3);
              __this_04 = (UIImage *)auStack_108;
              method_01 = extraout_r0_01;
              if (*unaff_r8 != (UIImage *)0x0) {
                UVar8 = UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),*unaff_r8);
                auStack_88 = (undefined1  [8])auStack_128._16_8_;
                uStack_80 = uStack_110;
                UnityEngine.Rect::get_width(UVar8,auStack_88);
                __this_04 = extraout_r0_02;
                if (*unaff_r8 != (UIImage *)0x0) {
                  __this_05 = (UIImage *)(auStack_148 + 0x20);
                  UVar8 = UIImage::get_Rect(__this_05,*unaff_r8);
                  FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                 CONCAT44(extraout_r0_00,extraout_r0_00),2);
                  UStack_98.m_XMin = (float)auStack_128._0_4_;
                  UStack_98.m_YMin = (float)auStack_128._4_4_;
                  UStack_98.m_Width = (float)auStack_128._8_4_;
                  UStack_98.m_Height = (float)auStack_128._12_4_;
                  UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,&UStack_98);
                  UVar8.m_YMin = (float)extraout_var_01._0_4_;
                  UVar8.m_Width = (float)extraout_var_01._4_4_;
                  UVar8.m_Height = (float)extraout_var_01._8_4_;
                  auStack_148._16_8_ = auVar14._0_8_;
                  auStack_148._24_8_ = auVar14._8_8_;
                  uStack_1ac = 0;
                  pUStack_1b0 = extraout_r0_03;
                  UnityEngine.Rect::_ctor(UVar8,left,top,width,height,auStack_148 + 0x10);
                  __this_04 = extraout_r0_02;
                  if (pUStack_19c != (UIImage *)0x0) {
                    puVar6 = (undefined8 *)(auStack_148 + 0x10);
                    pUVar3 = pUStack_19c;
                    __this_04 = extraout_r0_02;
LAB_0009db36:
                    method_00 = *(UIImage **)((int)puVar6 + 0xc);
                    uStack_1ac = 0;
                    pUStack_1b0 = method_00;
                    UIImage::set_Rect(pUVar3,UVar8,*(void **)puVar6);
                    pUVar3 = __this_04;
                    goto LAB_0009db50;
                  }
                }
              }
            }
          }
        }
      }
      else if (iVar2 == 1) {
        unaff_r8 = &__this->sliderImg;
        method_00 = *unaff_r8;
        if (__this->backgroundImg != (UIImage *)0x0) {
          __this_04 = (UIImage *)auStack_148;
          UVar8 = UIImage::get_Rect(__this_04,__this->backgroundImg);
          auStack_b8._16_8_ = auStack_148._0_8_;
          uStack_a0._0_4_ = (float)auStack_148._8_4_;
          uStack_a0._4_4_ = (float)auStack_148._12_4_;
          UnityEngine.Rect::get_x(UVar8,__this_05);
          if (__this->backgroundImg != (UIImage *)0x0) {
            __this_04 = (UIImage *)(auStack_168 + 0x10);
            pUStack_19c = extraout_r0_04;
            UVar8 = UIImage::get_Rect(__this_04,__this->backgroundImg);
            auStack_b8._0_8_ = auStack_168._16_8_;
            auStack_b8._8_8_ = auStack_168._24_8_;
            UnityEngine.Rect::get_y(UVar8,method_01);
            method_01 = extraout_r0_05;
            if (__this->backgroundImg != (UIImage *)0x0) {
              __this_05 = (UIImage *)0x0;
              pUStack_1a0 = method_00;
              UVar8 = UIImage::get_Rect((UIImage *)auStack_168,__this->backgroundImg);
              auStack_e8._32_8_ = auStack_168._0_8_;
              uStack_c0._0_4_ = (float)auStack_168._8_4_;
              uStack_c0._4_4_ = (float)auStack_168._12_4_;
              fVar7 = UnityEngine.Rect::get_height(UVar8,auStack_e8 + 0x20);
              pUVar5 = __this->m_scroller;
              __this_04 = extraout_r0_06;
              if (pUVar5 != (UIScroller *)0x0) {
                fVar16 = pUVar5->m_Spacing;
                pUStack_1b0 = (UIImage *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,fVar7,extraout_var_02._0_4_,extraout_var_02._4_4_,
                           (void *)pUVar5->m_ScrollerPos);
                method_00 = extraout_r0_07;
                if (__this->backgroundImg != (UIImage *)0x0) {
                  UVar8 = UIImage::get_Rect((UIImage *)(auStack_188 + 0x10),__this->backgroundImg);
                  auStack_e8._16_8_ = auStack_188._16_8_;
                  auStack_e8._24_8_ = auStack_188._24_8_;
                  UnityEngine.Rect::get_width(UVar8,auStack_e8 + 0x10);
                  __this_05 = extraout_r0_08;
                  if (*unaff_r8 != (UIImage *)0x0) {
                    __this_04 = (UIImage *)auStack_188;
                    UVar8 = UIImage::get_Rect(__this_04,*unaff_r8);
                    uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),
                                            CONCAT44(extraout_r0_06,extraout_r0_06),2);
                    auStack_e8._0_8_ = auStack_188._0_8_;
                    auStack_e8._8_8_ = auStack_188._8_8_;
                    uVar18 = FloatVectorSub(uVar18,CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),
                                                            fVar16),2,0x20);
                    FloatVectorSub(uVar18,CONCAT44(extraout_r0_07,extraout_r0_07),2,0x20);
                    UVar8.m_XMin = UnityEngine.Rect::get_height(UVar8,auStack_e8);
                    UVar8.m_YMin = (float)extraout_var_03._0_4_;
                    UVar8.m_Width = (float)extraout_var_03._4_4_;
                    UVar8.m_Height = (float)extraout_var_03._8_4_;
                    uStack_198 = auVar14._0_8_;
                    uStack_190 = auVar14._8_8_;
                    uStack_1ac = 0;
                    pUStack_1b0 = extraout_r0_09;
                    UnityEngine.Rect::_ctor(UVar8,left_00,top_00,width_00,height_00,&uStack_198);
                    method_00 = extraout_r0_09;
                    if (pUStack_1a0 != (UIImage *)0x0) {
                      puVar6 = &uStack_198;
                      pUVar3 = pUStack_1a0;
                      goto LAB_0009db36;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
LAB_0009db50:
        unaff_r8 = &__this->sliderImg;
        __this_04 = pUVar3;
        if (*unaff_r8 != (UIImage *)0x0) {
          pUStack_1b0 = (UIImage *)(__this->m_showRect).m_Height;
          uStack_1ac = 0;
          UIControlVisible::SetClip
                    ((UIControlVisible *)*unaff_r8,UVar8,(void *)(__this->m_showRect).m_XMin);
          return;
        }
      }
    }
  }
  uVar18 = func_0x00e899f0();
  pUVar3 = pUStack_1b0;
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  __this_01 = (UIPanelX *)uVar18;
  uStack_1b4 = 0x9db83;
  ppUStack_1d0 = unaff_r8;
  pUStack_1cc = method_00;
  pUStack_1c8 = method_01;
  pUStack_1c4 = __this;
  pUStack_1c0 = __this_04;
  pUStack_1bc = __this_05;
  puStack_1b8 = auStack_50 + 0x48;
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStack_1d8,8);
    (*(code *)*puStack_1d4)(uStack_1d8,uVar4,extraout_r2,extraout_r3);
    touch.deltaPosition.y = (float)uStack_1ac;
    touch.deltaPosition.x = (float)pUVar3;
    touch.deltaTime = (float)uStack_1a8;
    touch.tapCount = uStack_1a4;
    touch.phase = (int)pUStack_1a0;
    touch.position.x = (float)extraout_r2;
    touch.fingerId = uVar4;
    touch.position.y = (float)extraout_r3;
    UIPanelX::HandleInput(__this_01,touch,puStack_1d4);
    return;
  }
  __this_02 = (UISliderTab *)func_0x00e899f0();
  uStack_1f4 = 0x9dbf7;
  uStack_214 = auVar14._0_8_;
  fVar7 = extraout_s0;
  fVar16 = extraout_s1;
  max = extraout_s2;
  pUStack_208 = method_00;
  pUStack_200 = __this_04;
  ppuStack_1f8 = &puStack_1b8;
  if (cRam0141c7ec == '\0') {
    pUStack_204 = __this_01;
    uStack_1fc = uVar4;
    uVar4 = func_0x00e8e7f8(0x150);
    uVar18 = CONCAT44(uStack_1fc,pUStack_204);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c7ec = '\x01';
    fVar7 = extraout_s0_00;
    fVar16 = extraout_s1_00;
    max = extraout_s2_00;
  }
  uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
  pUStack_204 = (UIPanelX *)uVar18;
  pUVar5 = __this_02->m_scroller;
  if (extraout_r1 != pUVar5) {
    return;
  }
  UVar17.y = extraout_r3_00;
  UVar17.x = extraout_r3_00;
  if (extraout_r2_00 == 4) {
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar14._0_8_ = FPToFixed(UVar17,0,0,3,0x20);
    pUVar5->m_Moving = true;
    pUVar5->m_destIndex = (int)auVar14._0_8_;
    UnityEngine.Mathf::Clamp((void *)0x0,fVar7,fVar16,max,(void *)pUVar5->m_ScrollerPos);
    uVar18 = CONCAT44(uStack_1fc,pUStack_204);
    pUVar5 = __this_02->m_scroller;
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    auVar9._8_8_ = extraout_var_04._4_8_;
    auVar9._4_4_ = extraout_r0_10;
    auVar9._0_4_ = extraout_r0_10;
    auVar10._4_12_ = auVar9._4_12_;
    auVar10._0_4_ = extraout_r0_10 / pUVar5->m_Spacing;
    auVar11._0_8_ = (UnityEngine_Vector2)FPToFixed(auVar10._0_8_,0,0,3,0x20);
    auVar11._8_8_ = auVar9._8_8_;
    if ((int)auVar11._0_4_ < auVar14._0_4_) {
      fStack_220 = 0.0;
      fStack_224 = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_224);
      auVar13 = auVar11._4_12_;
      UVar17.y = fStack_220;
      UVar17.x = fStack_224;
      pUVar5->m_Velocity = UVar17;
      pUVar5 = __this_02->m_scroller;
      if (pUVar5 == (UIScroller *)0x0) {
        pUVar5 = (UIScroller *)func_0x00e899f0();
        uVar18 = CONCAT44(uStack_1fc,pUStack_204);
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)auVar11._0_4_ <= auVar14._0_4_) {
        return;
      }
      fStack_228 = 0.0;
      fStack_22c = 0.0;
      UnityEngine.Vector2::_ctor
                (auVar11._0_8_,extraout_var_04._4_4_,extraout_var_04._8_4_,&fStack_22c);
      uVar18 = CONCAT44(uStack_1fc,pUStack_204);
      auVar13 = auVar11._4_12_;
      UVar1.y = fStack_228;
      UVar1.x = fStack_22c;
      pUVar5->m_Velocity = UVar1;
      pUVar5 = __this_02->m_scroller;
      if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    auVar12._0_4_ = (__this_02->m_velocity).x;
    auVar12._4_12_ = auVar13;
    uVar18 = FPToFixed(auVar12._0_8_,0,0,3,0x20);
    pUVar5->m_MinSpeed = (int)uVar18;
  }
  else {
LAB_0009dcbe:
    uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
    pUStack_204 = (UIPanelX *)uVar18;
    if (extraout_r2_00 == 3) {
      if (pUVar5 != (UIScroller *)0x0) {
        uVar18 = FPToFixed(UVar17,0,0,3,0x20);
        pUVar5->m_MinSpeed = 5;
        __this_02->m_selectIndex = (byte)uVar18;
        SetSelection(__this_02,(int)uVar18,(void *)0x5);
        uVar18 = CONCAT44(uStack_1fc,pUStack_204);
        if (__this_02->m_Parent != (void *)0x0) {
          auVar15._4_12_ = auVar14._4_12_;
          auVar15._0_4_ = in_stack_fffffe10;
          func_0x00e97d9c(&uStack_21c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_218)(uStack_21c,__this_02,1,extraout_r3_00,auVar15._0_4_,puStack_218);
          return;
        }
      }
UIPanelX__ctor:
      uStack_1fc = (undefined4)((ulonglong)uVar18 >> 0x20);
      pUStack_204 = (UIPanelX *)uVar18;
      __this_03 = (UIControl *)func_0x00e899f0();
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
      __this_03[1].klass = __this_00;
      UIControl::_ctor(__this_03,(void *)0x0);
      UIControl::set_Visible(__this_03,false,(void *)0x0);
      __this_03->m_Enable = false;
      return;
    }
  }
  return;
}



// bool UISliderTab__HandleInput (UISliderTab_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x99b84

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderTab::HandleInput(UISliderTab *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  UnityEngine_Vector2 UVar1;
  bool bVar2;
  System_Collections_ArrayList *__this_00;
  UISliderTab *__this_01;
  undefined4 uVar3;
  UIScroller *pUVar4;
  float extraout_r0;
  UIControl *__this_02;
  UIScroller *extraout_r1;
  int extraout_r2;
  float extraout_r3;
  UIScroller *pUVar5;
  float extraout_s0;
  float extraout_s0_00;
  float value;
  float extraout_s1;
  float extraout_s1_00;
  float min;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  float extraout_s2_00;
  float max;
  float x;
  float y;
  int iVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 UVar8;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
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
  __this_01 = (UISliderTab *)func_0x00e899f0();
  max = extraout_s2;
  value = extraout_s0;
  min = extraout_s1;
  if (cRam0141c7ec == '\0') {
    uVar3 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar3;
    cRam0141c7ec = '\x01';
    max = extraout_s2_00;
    value = extraout_s0_00;
    min = extraout_s1_00;
  }
  pUVar4 = __this_01->m_scroller;
  if (extraout_r1 != pUVar4) goto LAB_0009dd58;
  UVar8.y = extraout_r3;
  UVar8.x = extraout_r3;
  if (extraout_r2 == 4) {
    if (pUVar4 == (UIScroller *)0x0) goto UIPanelX__ctor;
    uVar7 = FPToFixed(UVar8,0,0,3,0x20);
    pUVar4->m_Moving = true;
    iVar6 = (int)uVar7;
    pUVar4->m_destIndex = iVar6;
    UnityEngine.Mathf::Clamp((void *)0x0,value,min,max,(void *)pUVar4->m_ScrollerPos);
    pUVar5 = __this_01->m_scroller;
    if (pUVar5 == (UIScroller *)0x0) goto UIPanelX__ctor;
    UVar8 = (UnityEngine_Vector2)
            FPToFixed(CONCAT44(extraout_r0,extraout_r0 / pUVar5->m_Spacing),0,0,3,0x20);
    pUVar4 = (UIScroller *)UVar8.x;
    if ((int)pUVar4 < iVar6) {
      fStack_70 = 0.0;
      fStack_74 = 0.0;
      UnityEngine.Vector2::_ctor(UVar8,x,y,&fStack_74);
      UVar8.y = fStack_70;
      UVar8.x = fStack_74;
      pUVar5->m_Velocity = UVar8;
      pUVar4 = __this_01->m_scroller;
      uVar3 = extraout_s1_01;
      if (pUVar4 == (UIScroller *)0x0) {
        pUVar4 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)pUVar4 <= iVar6) goto LAB_0009dd58;
      fStack_78 = 0.0;
      fStack_7c = 0.0;
      UnityEngine.Vector2::_ctor(UVar8,x,y,&fStack_7c);
      UVar1.y = fStack_78;
      UVar1.x = fStack_7c;
      pUVar5->m_Velocity = UVar1;
      pUVar4 = __this_01->m_scroller;
      uVar3 = extraout_s1_02;
      if (pUVar4 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    uVar7 = FPToFixed(CONCAT44(uVar3,(__this_01->m_velocity).x),0,0,3,0x20);
    pUVar4->m_MinSpeed = (int)uVar7;
  }
  else {
LAB_0009dcbe:
    if (extraout_r2 == 3) {
      if (pUVar4 != (UIScroller *)0x0) {
        uVar7 = FPToFixed(UVar8,0,0,3,0x20);
        pUVar4->m_MinSpeed = 5;
        __this_01->m_selectIndex = (byte)uVar7;
        SetSelection(__this_01,(int)uVar7,(void *)0x5);
        if (__this_01->m_Parent != (void *)0x0) {
          uVar3 = func_0x00e97d9c(&uStack_6c,1,*(undefined4 *)PTR_DAT_0127d394);
          pUVar4 = (UIScroller *)
                   (*(code *)*puStack_68)
                             (uVar3,uStack_6c,__this_01,1,extraout_r3,in_stack_ffffffc0,puStack_68);
          goto LAB_0009dd58;
        }
      }
UIPanelX__ctor:
      __this_02 = (UIControl *)func_0x00e899f0();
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
      __this_02[1].klass = __this_00;
      UIControl::_ctor(__this_02,(void *)0x0);
      UIControl::set_Visible(__this_02,false,(void *)0x0);
      __this_02->m_Enable = false;
      return SUB41(__this_02,0);
    }
  }
LAB_0009dd58:
  return SUB41(pUVar4,0);
}



// void UISliderTab__HandleEvent (UISliderTab_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x99bf8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderTab::HandleEvent
               (UISliderTab *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  UnityEngine_Vector2 UVar1;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar2;
  UIScroller *pUVar3;
  float extraout_r0;
  UIControl *__this_01;
  float extraout_s0;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  float in_s2;
  float extraout_s2;
  float x;
  float y;
  int iVar4;
  undefined8 uVar5;
  UnityEngine_Vector2 UVar6;
  undefined4 in_stack_00000000;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c7ec == '\0') {
    uVar2 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar2;
    cRam0141c7ec = '\x01';
    in_s2 = extraout_s2;
    wparam = extraout_s0;
    lparam = extraout_s1;
  }
  pUVar3 = __this->m_scroller;
  if ((UIScroller *)control != pUVar3) {
    return;
  }
  UVar6.y = (float)method;
  UVar6.x = (float)method;
  if (command == 4) {
    if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    uVar5 = FPToFixed(UVar6,0,0,3,0x20);
    pUVar3->m_Moving = true;
    iVar4 = (int)uVar5;
    pUVar3->m_destIndex = iVar4;
    UnityEngine.Mathf::Clamp((void *)0x0,wparam,lparam,in_s2,(void *)pUVar3->m_ScrollerPos);
    pUVar3 = __this->m_scroller;
    if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    UVar6 = (UnityEngine_Vector2)
            FPToFixed(CONCAT44(extraout_r0,extraout_r0 / pUVar3->m_Spacing),0,0,3,0x20);
    if ((int)UVar6.x < iVar4) {
      fStack_30 = 0.0;
      fStack_34 = 0.0;
      UnityEngine.Vector2::_ctor(UVar6,x,y,&fStack_34);
      UVar6.y = fStack_30;
      UVar6.x = fStack_34;
      pUVar3->m_Velocity = UVar6;
      pUVar3 = __this->m_scroller;
      uVar2 = extraout_s1_00;
      if (pUVar3 == (UIScroller *)0x0) {
        pUVar3 = (UIScroller *)func_0x00e899f0();
        goto LAB_0009dcbe;
      }
    }
    else {
      if ((int)UVar6.x <= iVar4) {
        return;
      }
      fStack_38 = 0.0;
      fStack_3c = 0.0;
      UnityEngine.Vector2::_ctor(UVar6,x,y,&fStack_3c);
      UVar1.y = fStack_38;
      UVar1.x = fStack_3c;
      pUVar3->m_Velocity = UVar1;
      pUVar3 = __this->m_scroller;
      uVar2 = extraout_s1_01;
      if (pUVar3 == (UIScroller *)0x0) goto UIPanelX__ctor;
    }
    uVar5 = FPToFixed(CONCAT44(uVar2,(__this->m_velocity).x),0,0,3,0x20);
    pUVar3->m_MinSpeed = (int)uVar5;
  }
  else {
LAB_0009dcbe:
    if (command == 3) {
      if (pUVar3 != (UIScroller *)0x0) {
        uVar5 = FPToFixed(UVar6,0,0,3,0x20);
        pUVar3->m_MinSpeed = 5;
        __this->m_selectIndex = (byte)uVar5;
        SetSelection(__this,(int)uVar5,(void *)0x5);
        if (__this->m_Parent != (void *)0x0) {
          uVar2 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394);
          (*(code *)*puStack_28)(uVar2,uStack_2c,__this,1,method,in_stack_00000000,puStack_28);
          return;
        }
      }
UIPanelX__ctor:
      __this_01 = (UIControl *)func_0x00e899f0();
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
      __this_01[1].klass = __this_00;
      UIControl::_ctor(__this_01,(void *)0x0);
      UIControl::set_Visible(__this_01,false,(void *)0x0);
      __this_01->m_Enable = false;
      return;
    }
  }
  return;
}



