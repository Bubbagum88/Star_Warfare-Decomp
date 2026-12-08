// UISliderAds - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderAds___ctor (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214b7c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::_ctor(UISliderAds *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  UIScroller *__this_02;
  
  if (cRam0141e664 == '\0') {
    uVar1 = func_0x00e8e7f8(0x3c9);
    *(undefined4 *)PTR_DAT_0127ee30 = uVar1;
    uVar1 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar1;
    uVar1 = func_0x00e8e864(0x800001e9);
    method = PTR_DAT_0127ee10;
    *(undefined4 *)PTR_DAT_0127ee10 = uVar1;
    cRam0141e664 = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127ee30,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127ee10);
  __this->m_IAPIcons = __this_01;
  __this_02 = (UIScroller *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor(__this_02,(void *)0x0);
  __this->m_scroller = __this_02;
  if (cRam0141c68c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0,0);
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



// void UISliderAds__Create (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214c2c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Create(UISliderAds *__this,void *method)

{
  Res2DManager *pRVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIPanelX *__this_00;
  UISliderAds_UIIAPIcon *__this_01;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  void *unaff_r5;
  int iVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined8 uVar4;
  undefined4 uStackY_9c;
  undefined4 *puStackY_98;
  UIPanelX *pUStackY_94;
  void *pvStackY_90;
  undefined1 **ppuStackY_8c;
  undefined4 uStackY_88;
  undefined4 uStackY_84;
  undefined4 *puStackY_80;
  UISliderAds *pUStackY_7c;
  undefined1 *puStackY_78;
  undefined4 uStackY_74;
  undefined1 auStack_68 [20];
  void *pvStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  pvStack_44 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_40 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_3c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  pvStack_34 = pvStack_44;
  uStack_30 = pAStack_40;
  uStack_2c = pFStack_3c;
  pRVar1 = Res2DManager::GetInstance((void *)0x0,(void *)0x0);
  if (pRVar1 != (Res2DManager *)0x0) {
    unaff_r5 = pRVar1->vUI;
  }
  if (pRVar1 != (Res2DManager *)0x0 && unaff_r5 != (void *)0x0) {
    if (*(uint *)((int)unaff_r5 + 0xc) < 0x1d) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar2 = *(int *)((int)unaff_r5 + 0x80);
    unaff_r5 = (void *)0x0;
    if (iVar2 != 0) {
      UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),iVar2,0,1,(void *)0x1);
      pvStack_38 = (void *)auStack_68._16_4_;
      pvStack_34 = pvStack_54;
      uStack_30 = uStack_50;
      uStack_2c = uStack_4c;
      UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_68,iVar2,0,1,(void *)0x0);
      pvStack_48 = (void *)auStack_68._0_4_;
      pvStack_44 = (void *)auStack_68._4_4_;
      pAStack_40 = (Anim *)auStack_68._8_4_;
      pFStack_3c = (Frame *)auStack_68._12_4_;
      UVar3.m_XMin = UnityEngine.Rect::get_width(UVar3,&pvStack_38);
      UVar3.m_YMin = (float)extraout_var._0_4_;
      UVar3.m_Width = (float)extraout_var._4_4_;
      UVar3.m_Height = (float)extraout_var._8_4_;
      UnityEngine.Rect::get_width(UVar3,&pvStack_48);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      __this_02._8_8_ = extraout_var_00._4_8_;
      __this_02._0_8_ = FPToFixed(uVar4,0,0,3,0x20);
      __this->m_IconWidth = (int)__this_02._0_8_;
      __this_03.m_XMin = UnityEngine.Rect::get_height(__this_02,&pvStack_38);
      __this_03.m_YMin = (float)extraout_var_01._0_4_;
      __this_03.m_Width = (float)extraout_var_01._4_4_;
      __this_03.m_Height = (float)extraout_var_01._8_4_;
      UnityEngine.Rect::get_height(__this_03,&pvStack_48);
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),
                             CONCAT44(extraout_r0_02,extraout_r0_02),2);
      uVar4 = FPToFixed(uVar4,0,0,3,0x20);
      __this->m_IconHeight = (int)uVar4;
      UIPanelX::SetUIHandler((UIPanelX *)__this,__this,(void *)0x0);
      UIPanelX::Show((UIPanelX *)__this,(void *)0x0);
      return;
    }
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStackY_74 = 0x218d29;
  pUStackY_7c = __this;
  puStackY_78 = auStack_68 + 0x60;
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_84,0x17);
    (*(code *)*puStackY_80)(uStackY_84);
    UIPanelX::Clear(__this_00,(void *)0x0);
    return;
  }
  uVar4 = func_0x00e899f0();
  __this_01 = (UISliderAds_UIIAPIcon *)((ulonglong)uVar4 >> 0x20);
  uStackY_88 = 0x218d55;
  pUStackY_94 = __this_00;
  pvStackY_90 = unaff_r5;
  ppuStackY_8c = &puStackY_78;
  if ((__this_01 == (UISliderAds_UIIAPIcon *)0x0) ||
     (UISliderAds.UIIAPIcon::SetParentEx(__this_01,(void *)uVar4,method_00),
     *(int *)((int)(void *)uVar4 + 0x3c) == 0)) {
    uVar4 = func_0x00e899f0();
    iVar2 = (int)uVar4;
    *(int *)(iVar2 + 0x44) = (int)((ulonglong)uVar4 >> 0x20);
    *(undefined4 *)(iVar2 + 0x48) = extraout_r2;
    *(undefined4 *)(iVar2 + 0x4c) = extraout_r3;
    *(undefined4 *)(iVar2 + 0x50) = uStackY_9c;
    return;
  }
  func_0x00e97d5c(&uStackY_9c,0x16);
  (*(code *)*puStackY_98)(uStackY_9c,__this_01);
  return;
}



// void UISliderAds__Clear (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214d28

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Clear(UISliderAds *__this,void *method)

{
  int iVar1;
  UISliderAds_UIIAPIcon *__this_00;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderAds *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_IAPIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,(void *)0x0);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UISliderAds_UIIAPIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_24 = __this;
  if (__this_00 != (UISliderAds_UIIAPIcon *)0x0) {
    UISliderAds.UIIAPIcon::SetParentEx(__this_00,(void *)uVar2,method_00);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_00);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_2c;
  return;
}



// void UISliderAds__Add (UISliderAds_o* __this, UISliderAds_UIIAPIcon_o* icon, const MethodInfo* method);
// RVA 0x214d54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Add(UISliderAds *__this,UISliderAds_UIIAPIcon *icon,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (icon != (UISliderAds_UIIAPIcon *)0x0) {
    UISliderAds.UIIAPIcon::SetParentEx(icon,__this,method);
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,icon);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStack_18;
  return;
}



// void UISliderAds__SetClipRect (UISliderAds_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x214d88

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetClipRect(UISliderAds *__this,UnityEngine_Rect clip,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_showRect).m_XMin = (float)method;
  (__this->m_showRect).m_YMin = in_r2;
  (__this->m_showRect).m_Width = in_r3;
  (__this->m_showRect).m_Height = in_stack_00000000;
  return;
}



// void UISliderAds__SetScroller (UISliderAds_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x214d98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetScroller
               (UISliderAds *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  undefined4 extraout_r0;
  undefined4 uVar1;
  float in_r3;
  UIScroller *__this_00;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float spacing_00;
  undefined4 extraout_s2;
  float extraout_s3;
  undefined8 uVar2;
  void *in_stack_00000000;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    UIScroller::set_Loop(__this->m_scroller,false,(void *)0x0);
    if (__this->m_scroller != (UIScroller *)0x0) {
      UIScroller::set_NegativeDir(__this->m_scroller,false,(void *)0x0);
      if (__this->m_scroller != (UIScroller *)0x0) {
        UIScroller::SetScroller(__this->m_scroller,1,in_r3,in_r3,spacing_00,method);
        if (__this->m_scroller != (UIScroller *)0x0) {
          value.m_YMin = (float)extraout_s1;
          value.m_XMin = (float)extraout_s0;
          value.m_Width = (float)extraout_s2;
          value.m_Height = extraout_s3;
          UIControl::set_Rect((UIControl *)__this->m_scroller,value,in_stack_00000000);
          if (__this->m_scroller != (UIScroller *)0x0) {
            __this->m_scroller->m_Parent = __this;
            return;
          }
        }
      }
    }
  }
  uVar2 = func_0x00e899f0();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  __this_00 = *(UIScroller **)((int)uVar2 + 0x40);
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar2 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
  uVar2 = FloatVectorMult(uVar2,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar2;
  return;
}



// void UISliderAds__SetSelection (UISliderAds_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x214e1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::SetSelection(UISliderAds *__this,int index,void *method)

{
  undefined4 extraout_r0;
  UIScroller *__this_00;
  undefined8 uVar1;
  
  __this_00 = __this->m_scroller;
  if (__this_00 == (UIScroller *)0x0) {
    func_0x00e899f0();
  }
  UIScroller::get_Spacing(__this_00,(void *)0x0);
  uVar1 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar1 = FloatVectorMult(uVar1,CONCAT44(extraout_r0,extraout_r0),2,0x20);
  __this_00->m_ScrollerPos = (float)uVar1;
  return;
}



// bool UISliderAds__GetScrollerState (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214e54

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::GetScrollerState(UISliderAds *__this,void *method)

{
  UIScroller *pUVar1;
  
  pUVar1 = __this->m_scroller;
  if (pUVar1 == (UIScroller *)0x0) {
    pUVar1 = (UIScroller *)func_0x00e899f0();
  }
  return pUVar1->m_Moving;
}



// void UISliderAds__Draw (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x214e6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Draw(UISliderAds *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value;
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  int iVar8;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar9;
  UIControl *__this_04;
  undefined4 *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar10;
  void **method_00;
  undefined4 *puVar11;
  int iVar12;
  undefined4 unaff_r6;
  int iVar13;
  undefined4 *puVar14;
  code *pcVar15;
  undefined4 unaff_r8;
  UISliderAds_UIIAPIcon *__this_05;
  uint uVar16;
  int unaff_r11;
  undefined4 extraout_s0;
  float fVar17;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  void *unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  uint unaff_s31;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined8 uStack_364;
  undefined4 uStack_35c;
  uint uStack_358;
  int iStack_354;
  undefined4 *puStack_350;
  int iStack_34c;
  undefined1 ****ppppuStack_348;
  undefined4 uStack_344;
  uint in_stack_fffffcc0;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 *puStack_2f8;
  undefined4 uStack_2f4;
  undefined4 *puStack_2f0;
  UIPanelX *pUStack_2ec;
  undefined1 auStack_2e8 [4];
  uint uStack_2e4;
  undefined *puStack_2d0;
  undefined *puStack_2cc;
  undefined1 ****ppppuStack_2c8;
  undefined *puStack_2c4;
  undefined1 *puStack_2c0;
  undefined4 uStack_2b4;
  undefined4 *puStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 *puStack_2a4;
  uint uStack_2a0;
  undefined4 uStack_29c;
  uint uStack_298;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  void *pvStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  UISliderAds_UIIAPIcon *pUStack_250;
  int iStack_248;
  int iStack_244;
  void **ppvStack_240;
  int iStack_23c;
  undefined1 ***pppuStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  undefined4 *puStack_22c;
  uint uStack_228;
  undefined4 uStack_224;
  uint uStack_220;
  void **ppvStack_21c;
  void *pvStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  uint uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  undefined1 **ppuStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  undefined4 *puStack_19c;
  undefined8 uStack_198;
  undefined8 uStack_190;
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
  UISliderAds *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar4 = cRam0141e668;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b2c4;
  puStack_70 = &UNK_00218ffb;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar4 == '\0') {
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar6;
    uStack_90 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar6;
    cRam0141e668 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_IAPIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_IAPIcons);
    puStack_d0 = (undefined4 *)PTR_DAT_0127ed2c;
    puStack_cc = (undefined4 *)PTR_DAT_0127ed4c;
    while( true ) {
      uStack_90 = 5;
      bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar5) break;
      uStack_90 = 6;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_cc);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      if (pUVar7[1].minWidth == 0.0) {
        uStack_90 = 2;
        func_0x00e899f0();
      }
      uStack_90 = 3;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 4;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
    if (iVar8 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0x0);
      __Unwind_SjLj_Unregister(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x001c50f0(unaff_r8);
  uStack_90 = 0xffffffff;
  pUStack_168 = (UIPanelX *)__Unwind_SjLj_Resume();
  cVar4 = cRam0141e66c;
  uStack_d4 = 0x2190dd;
  puStack_13c = (undefined1 *)&puStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125b2dc;
  puStack_140 = &UNK_0021925d;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  __Unwind_SjLj_Register(auStack_164);
  if (cVar4 == '\0') {
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar6;
    uStack_160 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar6;
    cRam0141e66c = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(pUStack_168,(void *)0x0);
  if (pUStack_168[1].klass == (void *)0x0) {
LAB_00219300:
    __Unwind_SjLj_Unregister(auStack_164);
    return;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,pUStack_168[1].klass);
  puStack_19c = (undefined4 *)PTR_DAT_0127ed2c;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127ed4c;
  while( true ) {
    uStack_160 = 3;
    bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_188,(void *)*puStack_19c);
    if (!bVar5) break;
    uStack_160 = 4;
    pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_188,(void *)*puStack_1a0);
    if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_160 = 1;
      func_0x00e97d5c(&uStack_178,7);
      uStack_160 = 2;
      (*(code *)*puStack_174)(uStack_178);
    }
  }
  __this_05 = (UISliderAds_UIIAPIcon *)0x0;
  method_00 = (void **)0x1;
  uStack_198 = CONCAT44(uStack_184,uStack_188);
  auVar1._8_4_ = uStack_180;
  auVar1._0_8_ = uStack_198;
  auVar1._12_4_ = uStack_17c;
  iVar13 = -1;
  uStack_190 = auVar1._8_8_;
  uStack_160 = 0xffffffff;
  iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
  if (iVar8 == 0) {
    uStack_160 = 0xffffffff;
    func_0x00e899f0();
    uStack_160 = 0xffffffff;
    func_0x001c50f0(0);
  }
  else {
    uStack_160 = 0xffffffff;
    func_0x00e97d9c(&uStack_170,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_160 = 0xffffffff;
    (*(code *)*puStack_16c)(uStack_170);
    if (pUStack_168[1].klass != (void *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_00219300;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iVar8 = __Unwind_SjLj_Resume();
  uStack_1a4 = 0x21934b;
  ppuStack_1a8 = &puStack_d8;
  if (*(int *)(iVar8 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_208,6);
    (*(code *)*puStack_204)(uStack_208);
    method_00 = (void **)(iVar8 + 0x44);
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    ppvStack_21c = method_00;
    fVar17 = UnityEngine.Rect::get_y(__this_00,method_00);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar17;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_height(__this_01,method_00);
    unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2a00000);
    if (*(int *)(iVar8 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_208,0x14);
      unaff_r11 = (*(code *)*puStack_204)(uStack_208);
      if (0 < unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        method_00 = &pvStack_218;
        unaff_d10 = 0xbf000000bf000000;
        iVar13 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = (void *)0x0;
        unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (*(int *)(iVar8 + 0x3c) == 0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_208,0x1f);
          __this_05 = (UISliderAds_UIIAPIcon *)(*(code *)*puStack_204)(uStack_208,iVar13);
          if (*(UIScroller **)(iVar8 + 0x40) == (UIScroller *)0x0) goto LAB_002194c6;
          UIScroller::get_Spacing(*(UIScroller **)(iVar8 + 0x40),(void *)0x0);
          if ((*(UIScroller **)(iVar8 + 0x40) == (UIScroller *)0x0) ||
             (fVar17 = UIScroller::get_ScrollerPos(*(UIScroller **)(iVar8 + 0x40),(void *)0x0),
             __this_05 == (UISliderAds_UIIAPIcon *)0x0)) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),*(undefined4 *)(iVar8 + 0x58));
          uStack_230 = *(undefined4 *)(iVar8 + 0x50);
          clip_rect.m_YMin = (float)extraout_s1_01;
          clip_rect.m_XMin = fVar17;
          clip_rect.m_Width = (float)extraout_s2_01;
          clip_rect.m_Height = extraout_s3_01;
          UISliderAds.UIIAPIcon::SetClip(__this_05,clip_rect,*(void **)(iVar8 + 0x44));
          uVar19 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
          uVar20 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar19 = FloatVectorMult(uVar19,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          unaff_d9 = FloatVectorMult(uVar20,0xbf000000bf000000,2,0x20);
          uVar19 = FloatVectorSub(unaff_d8,uVar19,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar19,CONCAT44(extraout_r0_02,extraout_r0_02),2);
          __this_02.m_YMin = (float)extraout_s1_02;
          __this_02.m_XMin = (float)extraout_s0_00;
          __this_02.m_Width = (float)extraout_s2_02;
          __this_02.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_x(__this_02,ppvStack_21c);
          uVar20 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar18 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
          FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar8 + 0x54)),0,0,0,0x20);
          puStack_22c = (undefined4 *)0x0;
          uVar19 = FixedToFP(CONCAT44(extraout_s3_03,*(undefined4 *)(iVar8 + 0x58)),0,0,0,0x20);
          uStack_230 = (uint)uVar19;
          __this_03.m_Width = (float)*(undefined4 *)(iVar8 + 0x58);
          __this_03.m_XMin = (float)(int)uVar19;
          __this_03.m_YMin = (float)(int)((ulonglong)uVar19 >> 0x20);
          __this_03.m_Height = extraout_s3_03;
          pvStack_218 = unaff_s28;
          uStack_214 = unaff_s29;
          uStack_210 = unaff_s30;
          uStack_20c = unaff_s31;
          UnityEngine.Rect::_ctor
                    (__this_03,(float)uVar20,(float)((ulonglong)uVar20 >> 0x20),(float)uVar18,
                     (float)((ulonglong)uVar18 >> 0x20),method_00);
          uStack_230 = uStack_20c;
          value.m_YMin = (float)extraout_s1_04;
          value.m_XMin = (float)extraout_s0_01;
          value.m_Width = (float)extraout_s2_03;
          value.m_Height = extraout_s3_04;
          UISliderAds.UIIAPIcon::set_Rect(__this_05,value,pvStack_218);
          iVar13 = iVar13 + 1;
        } while (iVar13 < unaff_r11);
      }
      return;
    }
  }
LAB_002194c6:
  uVar19 = func_0x00e899f0();
  uStack_2b4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  pUStack_2ec = (UIPanelX *)uVar19;
  *extraout_r2 = method_00;
  extraout_r2[1] = &ppuStack_1a8;
  puStack_2b0 = extraout_r2 + 2;
  uStack_234 = 0x2194cb;
  puStack_2c0 = auStack_2e8 + -0x58;
  puVar14 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141e670;
  puVar11 = &uStack_2b4;
  uStack_298 = uStack_220;
  uStack_29c = uStack_224;
  uStack_2a0 = uStack_228;
  uStack_2a8 = uStack_230;
  puStack_2a4 = puStack_22c;
  uVar10 = (uint)bRam0141e670;
  puStack_2d0 = PTR____gxx_personality_sj0_0127c070;
  puStack_2cc = &UNK_0125b2f0;
  puStack_2c4 = &UNK_0021970b;
  ppppuStack_2c8 = &pppuStack_238;
  uStack_2ac = extraout_r3;
  puStack_294 = puVar14;
  uStack_290 = unaff_d8;
  uStack_288 = unaff_d9;
  uStack_280 = unaff_d10;
  uStack_278 = unaff_d11;
  uStack_270 = unaff_d12;
  uStack_268 = unaff_d13;
  pvStack_260 = unaff_s28;
  uStack_25c = unaff_s29;
  uStack_258 = unaff_s30;
  uStack_254 = unaff_s31;
  pUStack_250 = __this_05;
  iStack_248 = unaff_r11;
  iStack_244 = iVar8;
  ppvStack_240 = method_00;
  iStack_23c = iVar13;
  pppuStack_238 = &ppuStack_1a8;
  __Unwind_SjLj_Register(auStack_2e8);
  if (uVar10 == 0) {
    puVar11 = (undefined4 *)0xffffffff;
    uStack_2e4 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar9;
    uStack_2e4 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_2e4 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar9;
    uStack_2e4 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar9;
    uStack_2e4 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar9;
    bRam0141e670 = 1;
  }
  uStack_308 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_304 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_300 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_30c = 0;
  if (pUStack_2ec[1].monitor == (void *)0x0) {
    uStack_2e4 = 0xffffffff;
    func_0x00e899f0();
    uVar16 = uStack_228;
LAB_00219826:
    uStack_2e4 = uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    uStack_2e4 = 0xffffffff;
    func_0x00e97d5c(&uStack_2f4,8);
    uVar16 = uStack_298;
    puVar11 = puStack_2a4;
    uVar10 = uStack_2a8;
    puVar14 = puStack_2f0;
    uStack_2e4 = 0xffffffff;
    in_stack_fffffcc0 = uStack_2a8;
    (*(code *)*puStack_2f0)(uStack_2f4,uStack_2b4,puStack_2b0,uStack_2ac);
    if (pUStack_2ec[1].klass == (void *)0x0) goto LAB_00219826;
    uStack_2e4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_30c,pUStack_2ec[1].klass);
    puVar3 = PTR_DAT_0127ed4c;
    puVar2 = PTR_DAT_0127ed2c;
    do {
      do {
        uStack_2e4 = 5;
        bVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_30c,*(void **)puVar2);
        if (!bVar5) goto LAB_0021973c;
        uStack_2e4 = 6;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_30c,*(void **)puVar3);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_2e4 = 1;
          func_0x00e899f0();
          pUVar7 = extraout_r2_00;
        }
        uStack_2e4 = 2;
        bVar5 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
      } while (!bVar5);
      uStack_2e4 = 3;
      func_0x00e97d5c(&uStack_2fc,8,pUVar7);
      uVar16 = uStack_2a8;
      uStack_2e4 = 4;
      in_stack_fffffcc0 = uStack_2a8;
      iVar8 = (*(code *)*puStack_2f8)(uStack_2fc,uStack_2b4,puStack_2b0,uStack_2ac);
    } while (iVar8 == 0);
    puVar11 = (undefined4 *)0x1;
    puVar14 = (undefined4 *)0x71;
    while( true ) {
      uVar6 = 0;
      uVar10 = 0xffffffff;
      uStack_2e4 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar8 == 0) break;
      uVar16 = 0;
      uStack_2e4 = 0xffffffff;
      func_0x00e97d9c(&uStack_2f4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2e4 = 0xffffffff;
      (*(code *)*puStack_2f0)(uStack_2f4);
      if ((puVar14 == (undefined4 *)0x61) || (puVar14 != (undefined4 *)0x71)) {
        touch.position.x = (float)puStack_2b0;
        touch.fingerId = uStack_2b4;
        touch.position.y = (float)uStack_2ac;
        uStack_2e4 = 0xffffffff;
        touch.deltaPosition.y = (float)puStack_2a4;
        touch.deltaPosition.x = (float)uStack_2a8;
        touch.deltaTime = (float)uStack_2a0;
        touch.tapCount = uStack_29c;
        touch.phase = uStack_298;
        in_stack_fffffcc0 = uStack_2a8;
        UIPanelX::HandleInput(pUStack_2ec,touch,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_2e8);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_294) {
        return;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar14 = (undefined4 *)0x61;
      puVar11 = (undefined4 *)0x0;
    }
  }
  uStack_2e4 = uVar10;
  func_0x00e899f0();
  uStack_2e4 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_2e4 = 0xffffffff;
  uVar19 = func_0x001c50f0(uVar6);
  __this_04 = (UIControl *)((ulonglong)uVar19 >> 0x20);
  iVar8 = (int)uVar19;
  iStack_354 = iVar8 << 4;
  iStack_34c = (int)puVar14 << 6;
  uStack_344 = 0x21984b;
  uStack_364 = unaff_d8;
  uStack_35c = uVar6;
  uStack_358 = uVar16;
  puStack_350 = puVar11;
  ppppuStack_348 = &pppuStack_238;
  if (cRam0141e674 == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141e674 = '\x01';
  }
  if (__this_04 == *(UIControl **)(iVar8 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar8 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_36c,0x14);
      uVar6 = (*(code *)*puStack_368)(uStack_36c);
      iVar13 = *(int *)(iVar8 + 8);
      if (iVar13 != 0) {
        uVar19 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = _fmodf((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r3_00,(int)uVar19);
        uVar19 = func_0x00e97d9c(&uStack_36c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
        uVar9 = 1;
        pcVar15 = (code *)*puStack_368;
        goto LAB_00219950;
      }
    }
  }
  else if (__this_04 != (UIControl *)0x0) {
    iVar12 = *(int *)(iVar8 + 8);
    iVar13 = UIControl::get_Id(__this_04,(void *)0x0);
    if (iVar12 != 0) {
      func_0x00e97d9c(&uStack_36c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
      uVar19 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
      uVar6 = (undefined4)uVar19;
      uVar9 = 0;
      pcVar15 = (code *)*puStack_368;
LAB_00219950:
      (*pcVar15)((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uStack_36c,iVar8,uVar9,uVar6,
                 in_stack_fffffcc0,puStack_368);
      return;
    }
  }
  iVar8 = func_0x00e899f0();
  *(undefined4 *)(iVar8 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar8);
  return;
}



// void UISliderAds__Destory (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x2150e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Destory(UISliderAds *__this,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  UnityEngine_GUILayoutEntry *pUVar8;
  int iVar9;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar10;
  UIControl *__this_04;
  undefined4 *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar11;
  void **method_00;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  code *pcVar16;
  UISliderAds_UIIAPIcon *__this_05;
  uint uVar17;
  int unaff_r11;
  undefined4 extraout_s0;
  float fVar18;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined8 uVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  void *unaff_s28;
  undefined4 unaff_s29;
  undefined4 unaff_s30;
  uint unaff_s31;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 uStack_29c;
  undefined4 *puStack_298;
  undefined8 uStack_294;
  undefined4 uStack_28c;
  uint uStack_288;
  int iStack_284;
  undefined4 *puStack_280;
  int iStack_27c;
  undefined1 ***pppuStack_278;
  undefined4 uStack_274;
  uint in_stack_fffffd90;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  undefined4 uStack_224;
  undefined4 *puStack_220;
  UIPanelX *pUStack_21c;
  undefined1 auStack_218 [4];
  uint uStack_214;
  undefined *puStack_200;
  undefined *puStack_1fc;
  undefined1 ***pppuStack_1f8;
  undefined *puStack_1f4;
  undefined1 *puStack_1f0;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  undefined4 *puStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  uint uStack_1c8;
  undefined4 *puStack_1c4;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  uint uStack_184;
  UISliderAds_UIIAPIcon *pUStack_180;
  int iStack_178;
  int iStack_174;
  void **ppvStack_170;
  int iStack_16c;
  undefined1 **ppuStack_168;
  undefined4 uStack_164;
  uint uStack_160;
  undefined4 *puStack_15c;
  uint uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  void **ppvStack_14c;
  void *pvStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  undefined4 *puStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined4 *puStack_d0;
  undefined4 *puStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 *puStack_9c;
  UISliderAds *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar5 = cRam0141e66c;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125b2dc;
  puStack_70 = &UNK_0021925d;
  pUStack_98 = __this;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar5 == '\0') {
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar7;
    uStack_90 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar7;
    cRam0141e66c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,(void *)0x0);
  if (pUStack_98->m_IAPIcons == (void *)0x0) {
LAB_00219300:
    __Unwind_SjLj_Unregister(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_IAPIcons);
  puStack_cc = (undefined4 *)PTR_DAT_0127ed2c;
  puStack_d0 = (undefined4 *)PTR_DAT_0127ed4c;
  while( true ) {
    uStack_90 = 3;
    bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar6) break;
    uStack_90 = 4;
    pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar8 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  __this_05 = (UISliderAds_UIIAPIcon *)0x0;
  method_00 = (void **)0x1;
  uStack_c8 = CONCAT44(uStack_b4,uStack_b8);
  auVar2._8_4_ = uStack_b0;
  auVar2._0_8_ = uStack_c8;
  auVar2._12_4_ = uStack_ac;
  iVar14 = -1;
  uStack_c0 = auVar2._8_8_;
  uStack_90 = 0xffffffff;
  iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
  if (iVar9 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x001c50f0(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_IAPIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_00219300;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iVar9 = __Unwind_SjLj_Resume();
  uStack_d4 = 0x21934b;
  puStack_d8 = puVar1;
  if (*(int *)(iVar9 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_138,6);
    (*(code *)*puStack_134)(uStack_138);
    method_00 = (void **)(iVar9 + 0x44);
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    ppvStack_14c = method_00;
    fVar18 = UnityEngine.Rect::get_y(__this_00,method_00);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar18;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_height(__this_01,method_00);
    unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2a00000);
    if (*(int *)(iVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_138,0x14);
      unaff_r11 = (*(code *)*puStack_134)(uStack_138);
      if (0 < unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        method_00 = &pvStack_148;
        unaff_d10 = 0xbf000000bf000000;
        iVar14 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = (void *)0x0;
        unaff_s29 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (*(int *)(iVar9 + 0x3c) == 0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_138,0x1f);
          __this_05 = (UISliderAds_UIIAPIcon *)(*(code *)*puStack_134)(uStack_138,iVar14);
          if (*(UIScroller **)(iVar9 + 0x40) == (UIScroller *)0x0) goto LAB_002194c6;
          UIScroller::get_Spacing(*(UIScroller **)(iVar9 + 0x40),(void *)0x0);
          if ((*(UIScroller **)(iVar9 + 0x40) == (UIScroller *)0x0) ||
             (fVar18 = UIScroller::get_ScrollerPos(*(UIScroller **)(iVar9 + 0x40),(void *)0x0),
             __this_05 == (UISliderAds_UIIAPIcon *)0x0)) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),*(undefined4 *)(iVar9 + 0x58));
          uStack_160 = *(undefined4 *)(iVar9 + 0x50);
          clip_rect.m_YMin = (float)extraout_s1_01;
          clip_rect.m_XMin = fVar18;
          clip_rect.m_Width = (float)extraout_s2_01;
          clip_rect.m_Height = extraout_s3_01;
          UISliderAds.UIIAPIcon::SetClip(__this_05,clip_rect,*(void **)(iVar9 + 0x44));
          uVar20 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
          uVar21 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar20 = FloatVectorMult(uVar20,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          unaff_d9 = FloatVectorMult(uVar21,0xbf000000bf000000,2,0x20);
          uVar20 = FloatVectorSub(unaff_d8,uVar20,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar20,CONCAT44(extraout_r0_02,extraout_r0_02),2);
          __this_02.m_YMin = (float)extraout_s1_02;
          __this_02.m_XMin = (float)extraout_s0_00;
          __this_02.m_Width = (float)extraout_s2_02;
          __this_02.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_x(__this_02,ppvStack_14c);
          uVar21 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar19 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
          FixedToFP(CONCAT44(extraout_s1_03,*(undefined4 *)(iVar9 + 0x54)),0,0,0,0x20);
          puStack_15c = (undefined4 *)0x0;
          uVar20 = FixedToFP(CONCAT44(extraout_s3_03,*(undefined4 *)(iVar9 + 0x58)),0,0,0,0x20);
          uStack_160 = (uint)uVar20;
          __this_03.m_Width = (float)*(undefined4 *)(iVar9 + 0x58);
          __this_03.m_XMin = (float)(int)uVar20;
          __this_03.m_YMin = (float)(int)((ulonglong)uVar20 >> 0x20);
          __this_03.m_Height = extraout_s3_03;
          pvStack_148 = unaff_s28;
          uStack_144 = unaff_s29;
          uStack_140 = unaff_s30;
          uStack_13c = unaff_s31;
          UnityEngine.Rect::_ctor
                    (__this_03,(float)uVar21,(float)((ulonglong)uVar21 >> 0x20),(float)uVar19,
                     (float)((ulonglong)uVar19 >> 0x20),method_00);
          uStack_160 = uStack_13c;
          value.m_YMin = (float)extraout_s1_04;
          value.m_XMin = (float)extraout_s0_01;
          value.m_Width = (float)extraout_s2_03;
          value.m_Height = extraout_s3_04;
          UISliderAds.UIIAPIcon::set_Rect(__this_05,value,pvStack_148);
          iVar14 = iVar14 + 1;
        } while (iVar14 < unaff_r11);
      }
      return;
    }
  }
LAB_002194c6:
  uVar20 = func_0x00e899f0();
  uStack_1e4 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pUStack_21c = (UIPanelX *)uVar20;
  *extraout_r2 = method_00;
  extraout_r2[1] = &puStack_d8;
  puStack_1e0 = extraout_r2 + 2;
  uStack_164 = 0x2194cb;
  puStack_1f0 = auStack_218 + -0x58;
  puVar15 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar7 = 0x141e670;
  puVar12 = &uStack_1e4;
  uStack_1c8 = uStack_150;
  uStack_1cc = uStack_154;
  uStack_1d0 = uStack_158;
  uStack_1d8 = uStack_160;
  puStack_1d4 = puStack_15c;
  uVar11 = (uint)bRam0141e670;
  puStack_200 = PTR____gxx_personality_sj0_0127c070;
  puStack_1fc = &UNK_0125b2f0;
  puStack_1f4 = &UNK_0021970b;
  pppuStack_1f8 = &ppuStack_168;
  uStack_1dc = extraout_r3;
  puStack_1c4 = puVar15;
  uStack_1c0 = unaff_d8;
  uStack_1b8 = unaff_d9;
  uStack_1b0 = unaff_d10;
  uStack_1a8 = unaff_d11;
  uStack_1a0 = unaff_d12;
  uStack_198 = unaff_d13;
  pvStack_190 = unaff_s28;
  uStack_18c = unaff_s29;
  uStack_188 = unaff_s30;
  uStack_184 = unaff_s31;
  pUStack_180 = __this_05;
  iStack_178 = unaff_r11;
  iStack_174 = iVar9;
  ppvStack_170 = method_00;
  iStack_16c = iVar14;
  ppuStack_168 = &puStack_d8;
  __Unwind_SjLj_Register(auStack_218);
  if (uVar11 == 0) {
    puVar12 = (undefined4 *)0xffffffff;
    uStack_214 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar10;
    uStack_214 = 0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    uStack_214 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar10;
    uStack_214 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar10;
    uStack_214 = 0xffffffff;
    uVar10 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar10;
    bRam0141e670 = 1;
  }
  uStack_238 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_234 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_230 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_23c = 0;
  if (pUStack_21c[1].monitor == (void *)0x0) {
    uStack_214 = 0xffffffff;
    func_0x00e899f0();
    uVar17 = uStack_158;
LAB_00219826:
    uStack_214 = uVar7;
    func_0x00e899f0();
  }
  else {
    uVar7 = 0xffffffff;
    uStack_214 = 0xffffffff;
    func_0x00e97d5c(&uStack_224,8);
    uVar17 = uStack_1c8;
    puVar12 = puStack_1d4;
    uVar11 = uStack_1d8;
    puVar15 = puStack_220;
    uStack_214 = 0xffffffff;
    in_stack_fffffd90 = uStack_1d8;
    (*(code *)*puStack_220)(uStack_224,uStack_1e4,puStack_1e0,uStack_1dc);
    if (pUStack_21c[1].klass == (void *)0x0) goto LAB_00219826;
    uStack_214 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_23c,pUStack_21c[1].klass);
    puVar4 = PTR_DAT_0127ed4c;
    puVar3 = PTR_DAT_0127ed2c;
    do {
      do {
        uStack_214 = 5;
        bVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_23c,*(void **)puVar3);
        if (!bVar6) goto LAB_0021973c;
        uStack_214 = 6;
        pUVar8 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_23c,*(void **)puVar4);
        if (pUVar8 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_214 = 1;
          func_0x00e899f0();
          pUVar8 = extraout_r2_00;
        }
        uStack_214 = 2;
        bVar6 = UIControl::get_Enable((UIControl *)pUVar8,(void *)0x0);
      } while (!bVar6);
      uStack_214 = 3;
      func_0x00e97d5c(&uStack_22c,8,pUVar8);
      uVar17 = uStack_1d8;
      uStack_214 = 4;
      in_stack_fffffd90 = uStack_1d8;
      iVar9 = (*(code *)*puStack_228)(uStack_22c,uStack_1e4,puStack_1e0,uStack_1dc);
    } while (iVar9 == 0);
    puVar12 = (undefined4 *)0x1;
    puVar15 = (undefined4 *)0x71;
    while( true ) {
      uVar7 = 0;
      uVar11 = 0xffffffff;
      uStack_214 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar9 == 0) break;
      uVar17 = 0;
      uStack_214 = 0xffffffff;
      func_0x00e97d9c(&uStack_224,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_214 = 0xffffffff;
      (*(code *)*puStack_220)(uStack_224);
      if ((puVar15 == (undefined4 *)0x61) || (puVar15 != (undefined4 *)0x71)) {
        touch.position.x = (float)puStack_1e0;
        touch.fingerId = uStack_1e4;
        touch.position.y = (float)uStack_1dc;
        uStack_214 = 0xffffffff;
        touch.deltaPosition.y = (float)puStack_1d4;
        touch.deltaPosition.x = (float)uStack_1d8;
        touch.deltaTime = (float)uStack_1d0;
        touch.tapCount = uStack_1cc;
        touch.phase = uStack_1c8;
        in_stack_fffffd90 = uStack_1d8;
        UIPanelX::HandleInput(pUStack_21c,touch,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_218);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_1c4) {
        return;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar15 = (undefined4 *)0x61;
      puVar12 = (undefined4 *)0x0;
    }
  }
  uStack_214 = uVar11;
  func_0x00e899f0();
  uStack_214 = 0xffffffff;
  __Unwind_SjLj_Resume();
  uStack_214 = 0xffffffff;
  uVar20 = func_0x001c50f0(uVar7);
  __this_04 = (UIControl *)((ulonglong)uVar20 >> 0x20);
  iVar9 = (int)uVar20;
  iStack_284 = iVar9 << 4;
  iStack_27c = (int)puVar15 << 6;
  uStack_274 = 0x21984b;
  uStack_294 = unaff_d8;
  uStack_28c = uVar7;
  uStack_288 = uVar17;
  puStack_280 = puVar12;
  pppuStack_278 = &ppuStack_168;
  if (cRam0141e674 == '\0') {
    uVar7 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar7;
    cRam0141e674 = '\x01';
  }
  if (__this_04 == *(UIControl **)(iVar9 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar9 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_29c,0x14);
      uVar7 = (*(code *)*puStack_298)(uStack_29c);
      iVar14 = *(int *)(iVar9 + 8);
      if (iVar14 != 0) {
        uVar20 = FixedToFP(CONCAT44(uVar7,uVar7),0,0,0,0x20);
        uVar7 = _fmodf((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),extraout_r3_00,(int)uVar20);
        uVar20 = func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar14);
        uVar10 = 1;
        pcVar16 = (code *)*puStack_298;
        goto LAB_00219950;
      }
    }
  }
  else if (__this_04 != (UIControl *)0x0) {
    iVar13 = *(int *)(iVar9 + 8);
    iVar14 = UIControl::get_Id(__this_04,(void *)0x0);
    if (iVar13 != 0) {
      func_0x00e97d9c(&uStack_29c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
      uVar20 = FixedToFP(CONCAT44(iVar14,iVar14),0,0,0,0x20);
      uVar7 = (undefined4)uVar20;
      uVar10 = 0;
      pcVar16 = (code *)*puStack_298;
LAB_00219950:
      (*pcVar16)((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),uStack_29c,iVar9,uVar10,uVar7,
                 in_stack_fffffd90,puStack_298);
      return;
    }
  }
  iVar9 = func_0x00e899f0();
  *(undefined4 *)(iVar9 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar9);
  return;
}



// void UISliderAds__Update (UISliderAds_o* __this, const MethodInfo* method);
// RVA 0x215354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::Update(UISliderAds *__this,void *method)

{
  UITouchInner touch;
  UnityEngine_Rect __this_00;
  UnityEngine_Rect __this_01;
  UnityEngine_Rect clip_rect;
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  UnityEngine_Rect value;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_04;
  int iVar5;
  int iVar6;
  UIControl *__this_05;
  undefined4 *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  UnityEngine_Rect *unaff_r5;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r6;
  undefined4 *puVar9;
  code *pcVar10;
  UISliderAds_UIIAPIcon *unaff_r8;
  undefined4 uVar11;
  float fVar12;
  int unaff_r11;
  undefined4 extraout_s0;
  float fVar13;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  undefined8 uVar14;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  void *unaff_s28;
  float unaff_s29;
  float unaff_s30;
  float unaff_s31;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uStack_1cc;
  undefined4 *puStack_1c8;
  undefined8 uStack_1c4;
  undefined4 uStack_1bc;
  float fStack_1b8;
  int iStack_1b4;
  undefined4 *puStack_1b0;
  int iStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  float in_stack_fffffe60;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 *puStack_158;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  UIPanelX *pUStack_14c;
  undefined1 auStack_148 [4];
  float fStack_144;
  undefined *puStack_130;
  undefined *puStack_12c;
  int *piStack_128;
  undefined *puStack_124;
  undefined1 *puStack_120;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  undefined4 *puStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  float fStack_f8;
  undefined4 *puStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  UISliderAds_UIIAPIcon *pUStack_b0;
  int iStack_a8;
  UISliderAds *pUStack_a4;
  UnityEngine_Rect *pUStack_a0;
  int iStack_9c;
  int aiStack_98 [2];
  float fStack_90;
  undefined4 *puStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  UnityEngine_Rect *pUStack_7c;
  UnityEngine_Rect UStack_78;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    func_0x00e97d5c(&uStack_68,6);
    (*(code *)*puStack_64)(uStack_68);
    unaff_r5 = &__this->m_showRect;
    __this_00.m_YMin = (float)extraout_s1;
    __this_00.m_XMin = (float)extraout_s0;
    __this_00.m_Width = (float)extraout_s2;
    __this_00.m_Height = extraout_s3;
    pUStack_7c = unaff_r5;
    fVar13 = UnityEngine.Rect::get_y(__this_00,unaff_r5);
    __this_01.m_YMin = (float)extraout_s1_00;
    __this_01.m_XMin = fVar13;
    __this_01.m_Width = (float)extraout_s2_00;
    __this_01.m_Height = extraout_s3_00;
    UnityEngine.Rect::get_height(__this_01,unaff_r5);
    unaff_d10 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                               CONCAT44(extraout_r0_00,extraout_r0_00),2);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),0xc2a00000);
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_68,0x14);
      unaff_r11 = (*(code *)*puStack_64)(uStack_68);
      if (0 < unaff_r11) {
        unaff_d8 = FloatVectorAdd(unaff_d10,unaff_d8,2);
        unaff_r5 = &UStack_78;
        unaff_d10 = 0xbf000000bf000000;
        unaff_r6 = 0;
        unaff_d12 = 0x4120000041200000;
        unaff_s28 = (void *)0x0;
        unaff_s29 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        unaff_s30 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        unaff_s31 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        do {
          if (__this->m_IAPIcons == (void *)0x0) goto LAB_002194c6;
          func_0x00e97d5c(&uStack_68,0x1f);
          unaff_r8 = (UISliderAds_UIIAPIcon *)(*(code *)*puStack_64)(uStack_68,unaff_r6);
          if (__this->m_scroller == (UIScroller *)0x0) goto LAB_002194c6;
          UIScroller::get_Spacing(__this->m_scroller,(void *)0x0);
          if ((__this->m_scroller == (UIScroller *)0x0) ||
             (fVar13 = UIScroller::get_ScrollerPos(__this->m_scroller,(void *)0x0),
             unaff_r8 == (UISliderAds_UIIAPIcon *)0x0)) goto LAB_002194c6;
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),__this->m_IconHeight);
          fStack_90 = (__this->m_showRect).m_Height;
          clip_rect.m_YMin = (float)extraout_s1_01;
          clip_rect.m_XMin = fVar13;
          clip_rect.m_Width = (float)extraout_s2_01;
          clip_rect.m_Height = extraout_s3_01;
          UISliderAds.UIIAPIcon::SetClip(unaff_r8,clip_rect,(void *)(__this->m_showRect).m_XMin);
          uVar15 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
          uVar16 = FixedToFP(unaff_d13,0,0,0,0x20);
          uVar15 = FloatVectorMult(uVar15,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
          unaff_d9 = FloatVectorMult(uVar16,0xbf000000bf000000,2,0x20);
          uVar15 = FloatVectorSub(unaff_d8,uVar15,2,0x20);
          unaff_d11 = FloatVectorAdd(uVar15,CONCAT44(extraout_r0_02,extraout_r0_02),2);
          __this_02.m_YMin = (float)extraout_s1_02;
          __this_02.m_XMin = (float)extraout_s0_00;
          __this_02.m_Width = (float)extraout_s2_02;
          __this_02.m_Height = extraout_s3_02;
          UnityEngine.Rect::get_x(__this_02,pUStack_7c);
          uVar16 = FloatVectorAdd(unaff_d11,unaff_d9,2);
          uVar14 = FloatVectorAdd(CONCAT44(extraout_r0_03,extraout_r0_03),0x4120000041200000,2);
          FixedToFP(CONCAT44(extraout_s1_03,__this->m_IconWidth),0,0,0,0x20);
          puStack_8c = (undefined4 *)0x0;
          uVar15 = FixedToFP(CONCAT44(extraout_s3_03,__this->m_IconHeight),0,0,0,0x20);
          fStack_90 = (float)uVar15;
          __this_03.m_Width = (float)__this->m_IconHeight;
          __this_03.m_XMin = (float)(int)uVar15;
          __this_03.m_YMin = (float)(int)((ulonglong)uVar15 >> 0x20);
          __this_03.m_Height = extraout_s3_03;
          UStack_78.m_XMin = (float)unaff_s28;
          UStack_78.m_YMin = unaff_s29;
          UStack_78.m_Width = unaff_s30;
          UStack_78.m_Height = unaff_s31;
          UnityEngine.Rect::_ctor
                    (__this_03,(float)uVar16,(float)((ulonglong)uVar16 >> 0x20),(float)uVar14,
                     (float)((ulonglong)uVar14 >> 0x20),unaff_r5);
          fStack_90 = UStack_78.m_Height;
          value.m_YMin = (float)extraout_s1_04;
          value.m_XMin = (float)extraout_s0_01;
          value.m_Width = (float)extraout_s2_03;
          value.m_Height = extraout_s3_04;
          UISliderAds.UIIAPIcon::set_Rect(unaff_r8,value,(void *)UStack_78.m_XMin);
          unaff_r6 = unaff_r6 + 1;
        } while (unaff_r6 < unaff_r11);
      }
      return;
    }
  }
LAB_002194c6:
  uVar15 = func_0x00e899f0();
  uStack_114 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_14c = (UIPanelX *)uVar15;
  *extraout_r2 = unaff_r5;
  extraout_r2[1] = (int)register0x00000054 + -8;
  puStack_110 = extraout_r2 + 2;
  aiStack_98[1] = 0x2194cb;
  puStack_120 = auStack_148 + -0x58;
  puVar9 = *(undefined4 **)PTR____stack_chk_guard_0127c00c;
  uVar11 = 0x141e670;
  puVar7 = &uStack_114;
  fStack_f8 = fStack_80;
  uStack_fc = uStack_84;
  fStack_100 = fStack_88;
  fStack_108 = fStack_90;
  puStack_104 = puStack_8c;
  fVar13 = (float)(uint)bRam0141e670;
  puStack_130 = PTR____gxx_personality_sj0_0127c070;
  puStack_12c = &UNK_0125b2f0;
  puStack_124 = &UNK_0021970b;
  piStack_128 = aiStack_98;
  uStack_10c = extraout_r3;
  puStack_f4 = puVar9;
  uStack_f0 = unaff_d8;
  uStack_e8 = unaff_d9;
  uStack_e0 = unaff_d10;
  uStack_d8 = unaff_d11;
  uStack_d0 = unaff_d12;
  uStack_c8 = unaff_d13;
  pvStack_c0 = unaff_s28;
  fStack_bc = unaff_s29;
  fStack_b8 = unaff_s30;
  fStack_b4 = unaff_s31;
  pUStack_b0 = unaff_r8;
  iStack_a8 = unaff_r11;
  pUStack_a4 = __this;
  pUStack_a0 = unaff_r5;
  iStack_9c = unaff_r6;
  aiStack_98[0] = (int)register0x00000054 + -8;
  __Unwind_SjLj_Register(auStack_148);
  if (fVar13 == 0.0) {
    puVar7 = (undefined4 *)0xffffffff;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar4;
    fStack_144 = -NAN;
    uVar4 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar4;
    bRam0141e670 = 1;
  }
  uStack_168 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_164 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_160 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_16c = 0;
  if (pUStack_14c[1].monitor == (void *)0x0) {
    fStack_144 = -NAN;
    func_0x00e899f0();
    fVar12 = fStack_88;
LAB_00219826:
    fStack_144 = (float)uVar11;
    func_0x00e899f0();
  }
  else {
    uVar11 = 0xffffffff;
    fStack_144 = -NAN;
    func_0x00e97d5c(&uStack_154,8);
    fVar12 = fStack_f8;
    puVar7 = puStack_104;
    fVar13 = fStack_108;
    puVar9 = puStack_150;
    fStack_144 = -NAN;
    in_stack_fffffe60 = fStack_108;
    (*(code *)*puStack_150)(uStack_154,uStack_114,puStack_110,uStack_10c);
    if (pUStack_14c[1].klass == (void *)0x0) goto LAB_00219826;
    fStack_144 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_16c,pUStack_14c[1].klass);
    puVar2 = PTR_DAT_0127ed4c;
    puVar1 = PTR_DAT_0127ed2c;
    do {
      do {
        fStack_144 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_16c,*(void **)puVar1);
        if (!bVar3) goto LAB_0021973c;
        fStack_144 = 8.40779e-45;
        __this_04 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_16c,*(void **)puVar2);
        if (__this_04 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_144 = 1.4013e-45;
          func_0x00e899f0();
          __this_04 = extraout_r2_00;
        }
        fStack_144 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_04,(void *)0x0);
      } while (!bVar3);
      fStack_144 = 4.2039e-45;
      func_0x00e97d5c(&uStack_15c,8,__this_04);
      fVar12 = fStack_108;
      fStack_144 = 5.60519e-45;
      in_stack_fffffe60 = fStack_108;
      iVar5 = (*(code *)*puStack_158)(uStack_15c,uStack_114,puStack_110,uStack_10c);
    } while (iVar5 == 0);
    puVar7 = (undefined4 *)0x1;
    puVar9 = (undefined4 *)0x71;
    while( true ) {
      uVar11 = 0;
      fVar13 = -NAN;
      fStack_144 = -NAN;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar5 == 0) break;
      fVar12 = 0.0;
      fStack_144 = -NAN;
      func_0x00e97d9c(&uStack_154,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_144 = -NAN;
      (*(code *)*puStack_150)(uStack_154);
      if ((puVar9 == (undefined4 *)0x61) || (puVar9 != (undefined4 *)0x71)) {
        touch.position.x = (float)puStack_110;
        touch.fingerId = uStack_114;
        touch.position.y = (float)uStack_10c;
        fStack_144 = -NAN;
        touch.deltaPosition.y = (float)puStack_104;
        touch.deltaPosition.x = fStack_108;
        touch.deltaTime = fStack_100;
        touch.tapCount = uStack_fc;
        touch.phase = (int)fStack_f8;
        in_stack_fffffe60 = fStack_108;
        UIPanelX::HandleInput(pUStack_14c,touch,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_148);
      if (*(undefined4 **)PTR____stack_chk_guard_0127c00c == puStack_f4) {
        return;
      }
      ___stack_chk_fail();
LAB_0021973c:
      puVar9 = (undefined4 *)0x61;
      puVar7 = (undefined4 *)0x0;
    }
  }
  fStack_144 = fVar13;
  func_0x00e899f0();
  fStack_144 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_144 = -NAN;
  uVar15 = func_0x001c50f0(uVar11);
  __this_05 = (UIControl *)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  iStack_1b4 = iVar5 << 4;
  iStack_1ac = (int)puVar9 << 6;
  uStack_1a4 = 0x21984b;
  uStack_1c4 = unaff_d8;
  uStack_1bc = uVar11;
  fStack_1b8 = fVar12;
  puStack_1b0 = puVar7;
  piStack_1a8 = aiStack_98;
  if (cRam0141e674 == '\0') {
    uVar11 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar11;
    cRam0141e674 = '\x01';
  }
  if (__this_05 == *(UIControl **)(iVar5 + 0x40)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_1cc,0x14);
      uVar11 = (*(code *)*puStack_1c8)(uStack_1cc);
      iVar6 = *(int *)(iVar5 + 8);
      if (iVar6 != 0) {
        uVar15 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
        uVar11 = _fmodf((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),extraout_r3_00,(int)uVar15);
        uVar15 = func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
        uVar4 = 1;
        pcVar10 = (code *)*puStack_1c8;
        goto LAB_00219950;
      }
    }
  }
  else if (__this_05 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(__this_05,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_1cc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar15 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
      uVar11 = (undefined4)uVar15;
      uVar4 = 0;
      pcVar10 = (code *)*puStack_1c8;
LAB_00219950:
      (*pcVar10)((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack_1cc,iVar5,uVar4,uVar11,
                 in_stack_fffffe60,puStack_1c8);
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  *(undefined4 *)(iVar5 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar5);
  return;
}



// bool UISliderAds__HandleInput (UISliderAds_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x2154d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderAds::HandleInput(UISliderAds *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar6;
  int iVar7;
  UIControl *pUVar8;
  UIControl *__this_01;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar9;
  undefined4 extraout_r3;
  float fVar10;
  int iVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  float in_stack_fffffef0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderAds *pUStack_bc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  
  iStack_98 = (int)register0x00000054 + -8;
  puStack_90 = auStack_b8 + -0x58;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  uStack_64 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar13 = 0x141e670;
  fVar10 = (float)(uint)bRam0141e670;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125b2f0;
  puStack_94 = &UNK_0021970b;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  __Unwind_SjLj_Register(auStack_b8);
  if (fVar10 == 0.0) {
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e7f8(0x3ca);
    *(undefined4 *)PTR_DAT_0127ed6c = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001ea);
    *(undefined4 *)PTR_DAT_0127edf0 = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001eb);
    *(undefined4 *)PTR_DAT_0127ed4c = uVar5;
    fStack_b4 = -NAN;
    uVar5 = func_0x00e8e864(0x800001ec);
    *(undefined4 *)PTR_DAT_0127ed2c = uVar5;
    bRam0141e670 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_00219826:
    fStack_b4 = (float)uVar13;
    func_0x00e899f0();
  }
  else {
    uVar13 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar10 = fStack_78;
    fStack_b4 = -NAN;
    in_stack_fffffef0 = fStack_78;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_IAPIcons == (void *)0x0) goto LAB_00219826;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_IAPIcons);
    puVar2 = PTR_DAT_0127ed4c;
    puVar1 = PTR_DAT_0127ed2c;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_0021973c;
        fStack_b4 = 8.40779e-45;
        __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_b4 = 1.4013e-45;
          func_0x00e899f0();
          __this_00 = extraout_r2;
        }
        fStack_b4 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
      } while (!bVar3);
      fStack_b4 = 4.2039e-45;
      func_0x00e97d5c(&uStack_cc,8,__this_00);
      fStack_b4 = 5.60519e-45;
      in_stack_fffffef0 = fStack_78;
      iVar6 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar6 == 0);
    bVar3 = true;
    iVar6 = 0x71;
    while( true ) {
      uVar13 = 0;
      fVar10 = -NAN;
      fStack_b4 = -NAN;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127ed6c);
      if (iVar7 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar6 == 0x61) || (iVar6 != 0x71)) {
        touch_00.position.x = fStack_80;
        touch_00.fingerId = iStack_84;
        touch_00.position.y = fStack_7c;
        fStack_b4 = -NAN;
        touch_00.deltaPosition.y = fStack_74;
        touch_00.deltaPosition.x = fStack_78;
        touch_00.deltaTime = fStack_70;
        touch_00.tapCount = iStack_6c;
        touch_00.phase = iStack_68;
        in_stack_fffffef0 = fStack_78;
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,(void *)0x0);
      }
      __Unwind_SjLj_Unregister(auStack_b8);
      if (*(int *)PTR____stack_chk_guard_0127c00c == uStack_64) {
        return bVar3;
      }
      ___stack_chk_fail();
LAB_0021973c:
      iVar6 = 0x61;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar10;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  __Unwind_SjLj_Resume();
  fStack_b4 = -NAN;
  uVar14 = func_0x001c50f0(uVar13);
  __this_01 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  if (cRam0141e674 == '\0') {
    uVar13 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar13;
    cRam0141e674 = '\x01';
  }
  pUVar8 = *(UIControl **)(iVar6 + 0x40);
  if (__this_01 == pUVar8) {
    if (extraout_r2_00 != 3) goto LAB_00219952;
    if (*(int *)(iVar6 + 0x3c) == 0) goto LAB_0021995e;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar13 = (*(code *)*puStack_138)(uStack_13c);
    iVar7 = *(int *)(iVar6 + 8);
    if (iVar7 == 0) goto LAB_0021995e;
    uVar14 = FixedToFP(CONCAT44(uVar13,uVar13),0,0,0,0x20);
    uVar5 = _fmodf(extraout_r3,(int)uVar14);
    uVar13 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
    uVar9 = 1;
    pcVar12 = (code *)*puStack_138;
  }
  else {
    if (__this_01 == (UIControl *)0x0) {
LAB_0021995e:
      iVar6 = func_0x00e899f0();
      *(undefined4 *)(iVar6 + 0x14) = 0x40000000;
      if (pcRam014249f4 == (code *)0x0) {
        pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
      }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pcRam014249f4)(iVar6);
      return (bool)uVar4;
    }
    iVar11 = *(int *)(iVar6 + 8);
    iVar7 = UIControl::get_Id(__this_01,(void *)0x0);
    if (iVar11 == 0) goto LAB_0021995e;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
    uVar14 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
    uVar9 = 0;
    pcVar12 = (code *)*puStack_138;
    uVar5 = (undefined4)uVar14;
    uVar13 = uVar5;
  }
  pUVar8 = (UIControl *)
           (*pcVar12)(uVar13,uStack_13c,iVar6,uVar9,uVar5,in_stack_fffffef0,puStack_138);
LAB_00219952:
  return SUB41(pUVar8,0);
}



// void UISliderAds__HandleEvent (UISliderAds_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x215854

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderAds::HandleEvent
               (UISliderAds *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141e674 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141e674 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_IAPIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      pvVar5 = __this->m_Parent;
      if (pvVar5 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar3 = _fmodf(method,(int)uVar7);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
        uVar4 = 1;
        pcVar6 = (code *)*puStack_28;
        goto LAB_00219950;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar5 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar5 != (void *)0x0) {
      func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
      uVar7 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      uVar4 = 0;
      pcVar6 = (code *)*puStack_28;
      uVar3 = (undefined4)uVar7;
      uVar1 = uVar3;
LAB_00219950:
      (*pcVar6)(uVar1,uStack_2c,__this,uVar4,uVar3,in_stack_00000000,puStack_28);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  *(undefined4 *)(iVar2 + 0x14) = 0x40000000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



