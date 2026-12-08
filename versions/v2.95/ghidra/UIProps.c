// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIProps___ctor (UIProps_o* __this, const MethodInfo* method);
// RVA 0x86e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::_ctor(UIProps *__this,void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  void *__this_01;
  
  if (cRam0141c6ac == '\0') {
    uVar1 = func_0x00e8e7f8(0x471);
    *(undefined4 *)PTR_DAT_0127d330 = uVar1;
    uVar1 = func_0x00e8e864(0x80000275);
    method = PTR_DAT_0127d2f0;
    *(undefined4 *)PTR_DAT_0127d2f0 = uVar1;
    cRam0141c6ac = '\x01';
  }
  __this_01 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d330,method);
  System.Collections.Generic.List<Cookie>::_ctor(__this_01,*(void **)PTR_DAT_0127d2f0);
  __this->m_propsLst = __this_01;
  __this->m_idleTimer = 3.0;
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



// void UIProps__CreateBG (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x86f04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::CreateBG(UIProps *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined1 extraout_r1;
  int iVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_00;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_04 [12];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar4;
  undefined8 uVar5;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  UnitUI UStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c6b0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141c6b0 = '\x01';
  }
  UStack_68.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pvStack_44 = UStack_68.sDibInfo;
  pAStack_40 = (Anim *)uStack_50;
  pFStack_3c = (Frame *)uStack_4c;
  if (ui == (UnitUI *)0x0) {
    iVar2 = func_0x00e899f0();
    *(undefined1 *)(iVar2 + 0x40) = extraout_r1;
    return;
  }
  UVar3 = UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x10);
  pvStack_48 = UStack_68.klass;
  pvStack_44 = UStack_68.monitor;
  pAStack_40 = UStack_68.vAnim;
  pFStack_3c = UStack_68.vFrame;
  UnityEngine.Rect::get_width(UVar3,&pvStack_48);
  UVar3._8_8_ = extraout_var._4_8_;
  UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
  __this->m_IconWidth = (int)UVar3._0_8_;
  UnityEngine.Rect::get_height(UVar3,&pvStack_48);
  __this_00._8_8_ = extraout_var_00._4_8_;
  __this_00._0_8_ = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
  __this->m_IconHeight = (int)__this_00._0_8_;
  UnityEngine.Rect::get_x(__this_00,&pvStack_48);
  __this_01.m_XMin = (float)__this->m_IconWidth;
  __this_01.m_YMin = (float)extraout_var_01._0_4_;
  __this_01.m_Width = (float)extraout_var_01._4_4_;
  __this_01.m_Height = (float)extraout_var_01._8_4_;
  uVar5 = FixedToFP(__this_01._0_8_,0,0,0,0x20);
  uVar4 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
  uVar5 = FloatVectorMult(uVar5,0xc0200000c0200000,2,0x20);
  uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar4,2);
  UnityEngine.Rect::get_y(__this_01,&pvStack_48);
  __this_02._8_8_ = extraout_var_02._4_8_;
  __this_02._0_8_ = FloatVectorAdd(uVar4,uVar5,2);
  iVar2 = __this->m_IconWidth;
  UnityEngine.Rect::get_height(__this_02,&pvStack_48);
  iVar2 = iVar2 * 5;
  __this_03._8_8_ = extraout_var_03._4_8_;
  __this_03._0_8_ = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
  UnityEngine.Rect::_ctor(__this_03,left,top,width,height,&UStack_68.vModule);
  if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
    __this_03.m_XMin = (float)func_0x00e97f1c();
    __this_03.m_YMin = (float)extraout_var_04._0_4_;
    __this_03.m_Width = (float)extraout_var_04._4_4_;
    __this_03.m_Height = (float)extraout_var_04._8_4_;
  }
  UIConstant::GetRectForScreenAdaptived(&fStack_78,__this_03,(void *)0x0);
  (__this->m_activeRect).m_XMin = fStack_78;
  (__this->m_activeRect).m_YMin = fStack_74;
  (__this->m_activeRect).m_Width = fStack_70;
  (__this->m_activeRect).m_Height = fStack_6c;
  __this->m_idleTimer = 3.0;
  __this->m_UIHandler = __this;
  func_0x00e97d5c(&uStack_38,0xe,__this);
  (*(code *)*puStack_34)(uStack_38);
  __this->m_state = 2;
  return;
}



// void UIProps__SetState (UIProps_o* __this, uint8_t state, const MethodInfo* method);
// RVA 0x87090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetState(UIProps *__this,byte state,void *method)

{
  __this->m_state = state;
  return;
}



// void UIProps__CreateBGForIPad (UIProps_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x87098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::CreateBGForIPad(UIProps *__this,UnitUI *ui,void *method)

{
  undefined4 uVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIPanelX *__this_00;
  UIControl *__this_01;
  void *method_00;
  UIProps_UIPropsIcon *__this_02;
  void *method_01;
  int iVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  float left;
  float top;
  float width;
  float height;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  UIPanelX *pUStackY_a8;
  undefined4 uStackY_a4;
  int **ppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 *puStackY_94;
  UIProps *pUStackY_90;
  int *piStackY_8c;
  undefined4 uStackY_88;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  UnitUI UStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  Anim *pAStack_40;
  Frame *pFStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141c6b4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x123);
    *(undefined4 *)PTR_DAT_0127ccd8 = uVar1;
    cRam0141c6b4 = '\x01';
  }
  UStack_68.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pvStack_44 = UStack_68.sDibInfo;
  pAStack_40 = (Anim *)uStack_50;
  pFStack_3c = (Frame *)uStack_4c;
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,3,(void *)0x10);
    pvStack_48 = UStack_68.klass;
    pvStack_44 = UStack_68.monitor;
    pAStack_40 = UStack_68.vAnim;
    pFStack_3c = UStack_68.vFrame;
    UnityEngine.Rect::get_width(UVar3,&pvStack_48);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,&pvStack_48);
    __this_03._8_8_ = extraout_var_00._4_8_;
    __this_03._0_8_ = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)__this_03._0_8_;
    UnityEngine.Rect::get_x(__this_03,&pvStack_48);
    __this_04.m_XMin = (float)__this->m_IconWidth;
    __this_04.m_YMin = (float)extraout_var_01._0_4_;
    __this_04.m_Width = (float)extraout_var_01._4_4_;
    __this_04.m_Height = (float)extraout_var_01._8_4_;
    uVar5 = FixedToFP(__this_04._0_8_,0,0,0,0x20);
    uVar4 = FloatVectorMult(uVar5,0x3f0000003f000000,2,0x20);
    uVar5 = FloatVectorMult(uVar5,0xc0200000c0200000,2,0x20);
    uVar4 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),uVar4,2);
    UnityEngine.Rect::get_y(__this_04,&pvStack_48);
    __this_05._8_8_ = extraout_var_02._4_8_;
    __this_05._0_8_ = FloatVectorAdd(uVar4,uVar5,2);
    iVar2 = __this->m_IconWidth;
    UnityEngine.Rect::get_height(__this_05,&pvStack_48);
    iVar2 = iVar2 * 5;
    __this_06._8_8_ = extraout_var_03._4_8_;
    __this_06._0_8_ = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
    UnityEngine.Rect::_ctor(__this_06,left,top,width,height,&UStack_68.vModule);
    if (((*(byte *)(*(int *)PTR_DAT_0127ccd8 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127ccd8 + 0x60) == 0)) {
      __this_06.m_XMin = (float)func_0x00e97f1c();
      __this_06.m_YMin = (float)extraout_var_04._0_4_;
      __this_06.m_Width = (float)extraout_var_04._4_4_;
      __this_06.m_Height = (float)extraout_var_04._8_4_;
    }
    UIConstant::GetRectForScreenAdaptived(&fStack_78,__this_06,(void *)0x0);
    (__this->m_activeRect).m_XMin = fStack_78;
    (__this->m_activeRect).m_YMin = fStack_74;
    (__this->m_activeRect).m_Width = fStack_70;
    (__this->m_activeRect).m_Height = fStack_6c;
    __this->m_idleTimer = 3.0;
    __this->m_UIHandler = __this;
    func_0x00e97d5c(&uStack_38,0xe,__this);
    (*(code *)*puStack_34)(uStack_38);
    __this->m_state = 2;
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStackY_88 = 0x8b225;
  ppiStackY_a0 = &piStackY_8c;
  pUStackY_90 = __this;
  piStackY_8c = (int *)((int)register0x00000054 + -8);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_98,0x17);
    (*(code *)*puStackY_94)(uStackY_98);
    UIPanelX::Clear(__this_00,method_00);
    return;
  }
  uVar5 = func_0x00e899f0();
  __this_02 = (UIProps_UIPropsIcon *)((ulonglong)uVar5 >> 0x20);
  uStackY_9c = 0x8b24f;
  uStackY_a4 = 0x141c6b4;
  pUStackY_a8 = __this_00;
  if (__this_02 != (UIProps_UIPropsIcon *)0x0) {
    UIProps.UIPropsIcon::SetParentEx(__this_02,(void *)uVar5,method_01);
    if (*(int *)((int)(void *)uVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_b0,0x16);
      (*(code *)*puStackY_ac)(uStackY_b0,__this_02);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_01,true,(void *)0x0);
  __this_01->m_Enable = true;
  return;
}



// void UIProps__Clear (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87224

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Clear(UIProps *__this,void *method)

{
  UIControl *__this_00;
  void *method_00;
  UIProps_UIPropsIcon *__this_01;
  void *method_01;
  undefined8 uVar1;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UIProps *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    UIPanelX::Clear((UIPanelX *)__this,method_00);
    return;
  }
  uVar1 = func_0x00e899f0();
  __this_01 = (UIProps_UIPropsIcon *)((ulonglong)uVar1 >> 0x20);
  pUStack_24 = __this;
  if (__this_01 != (UIProps_UIPropsIcon *)0x0) {
    UIProps.UIPropsIcon::SetParentEx(__this_01,(void *)uVar1,method_01);
    if (*(int *)((int)(void *)uVar1 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_01);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIProps__Add (UIProps_o* __this, UIProps_UIPropsIcon_o* control, const MethodInfo* method);
// RVA 0x87250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Add(UIProps *__this,UIProps_UIPropsIcon *control,void *method)

{
  UIControl *__this_00;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (control != (UIProps_UIPropsIcon *)0x0) {
    UIProps.UIPropsIcon::SetParentEx(control,__this,method);
    if (__this->m_propsLst != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,control);
      return;
    }
  }
  __this_00 = (UIControl *)func_0x00e899f0();
  UIControl::set_Visible(__this_00,true,(void *)0x0);
  __this_00->m_Enable = true;
  return;
}



// void UIProps__Show (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87284

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Show(UIProps *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
  __this->m_Enable = true;
  return;
}



// void UIProps__Hide (UIProps_o* __this, const MethodInfo* method);
// RVA 0x872a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Hide(UIProps *__this,void *method)

{
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UIProps__Draw (UIProps_o* __this, const MethodInfo* method);
// RVA 0x872bc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Draw(UIProps *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 uVar7;
  UIProps_UIPropsIcon *pUVar8;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  UIImage *pUVar9;
  int iVar10;
  UIControl *pUVar11;
  UIImage *__this_00;
  int iVar12;
  byte bVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  UIProps_UIPropsIcon *extraout_r1_00;
  UIProps_UIPropsIcon *extraout_r1_01;
  undefined4 *extraout_r1_02;
  void *method_00;
  UnitUI *ui;
  void *extraout_r2;
  void *pvVar15;
  int extraout_r2_00;
  int unaff_r6;
  undefined4 unaff_r8;
  float unaff_r10;
  float unaff_r11;
  UnityEngine_Rect UVar16;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  void *pvVar17;
  void *pvVar18;
  float fVar19;
  System_TimeSpan __this_04;
  undefined8 uVar20;
  void *apvStackY_620 [4];
  float fStackY_610;
  undefined4 *puStackY_60c;
  float fStackY_608;
  float fStackY_604;
  undefined4 uStackY_600;
  UIImage *pUStackY_5fc;
  float *pfStackY_5f8;
  float fStackY_5f4;
  void *apvStack_5e8 [4];
  float fStack_5d8;
  undefined4 *puStack_5d4;
  float fStack_5d0;
  float fStack_5cc;
  float fStack_5b8;
  void *pvStack_5b4;
  float in_stack_fffffa50;
  System_DateTime SStack_558;
  float fStack_54c;
  void *pvStack_548;
  void *pvStack_544;
  float fStack_540;
  void *pvStack_53c;
  void *pvStack_538;
  void *pvStack_534;
  float fStack_530;
  undefined1 auStack_52c [20];
  void *pvStack_518;
  void *pvStack_514;
  float fStack_510;
  undefined1 auStack_50c [20];
  void *pvStack_4f8;
  void *pvStack_4f4;
  float fStack_4f0;
  void *pvStack_4ec;
  void *pvStack_4e8;
  void *pvStack_4e4;
  float fStack_4e0;
  undefined1 auStack_4dc [20];
  void *pvStack_4c8;
  void *pvStack_4c4;
  float fStack_4c0;
  undefined1 auStack_4bc [20];
  void *pvStack_4a8;
  void *pvStack_4a4;
  float fStack_4a0;
  undefined1 auStack_49c [36];
  void *pvStack_478;
  void *pvStack_474;
  float fStack_470;
  void *pvStack_46c;
  void *pvStack_468;
  void *pvStack_464;
  float fStack_460;
  undefined1 auStack_45c [20];
  void *pvStack_448;
  void *pvStack_444;
  float fStack_440;
  undefined1 auStack_43c [20];
  void *pvStack_428;
  void *pvStack_424;
  float fStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  undefined1 auStack_40c [20];
  void *pvStack_3f8;
  void *pvStack_3f4;
  float fStack_3f0;
  undefined1 auStack_3ec [20];
  void *pvStack_3d8;
  void *pvStack_3d4;
  float fStack_3d0;
  undefined1 auStack_3cc [32];
  undefined8 uStack_3ac;
  System_DateTime SStack_3a4;
  void *pvStack_398;
  void *pvStack_394;
  void *pvStack_390;
  float fStack_38c;
  void *pvStack_388;
  void *pvStack_384;
  void *pvStack_380;
  float fStack_37c;
  void *pvStack_378;
  void *pvStack_374;
  void *pvStack_370;
  float fStack_36c;
  void *pvStack_368;
  void *pvStack_364;
  void *pvStack_360;
  float fStack_35c;
  void *pvStack_358;
  void *pvStack_354;
  void *pvStack_350;
  float fStack_34c;
  void *pvStack_348;
  void *pvStack_344;
  void *pvStack_340;
  float fStack_33c;
  void *pvStack_338;
  void *pvStack_334;
  void *pvStack_330;
  float fStack_32c;
  void *pvStack_328;
  void *pvStack_324;
  void *pvStack_320;
  float fStack_31c;
  void *pvStack_318;
  void *pvStack_314;
  void *pvStack_310;
  float fStack_30c;
  void *pvStack_308;
  void *pvStack_304;
  void *pvStack_300;
  float fStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  void *pvStack_2f0;
  float fStack_2ec;
  void *pvStack_2e8;
  void *pvStack_2e4;
  void *pvStack_2e0;
  float fStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  void *pvStack_2d0;
  float fStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  float fStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  float fStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  float fStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  float fStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  float fStack_27c;
  float fStack_278;
  void *pvStack_274;
  void *pvStack_270;
  float fStack_26c;
  float fStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 *puStack_24c;
  int iStack_248;
  byte bStack_244;
  byte bStack_240;
  byte bStack_23c;
  byte bStack_238;
  undefined1 auStack_234 [4];
  undefined4 uStack_230;
  undefined *puStack_21c;
  undefined *puStack_218;
  undefined4 **ppuStack_214;
  undefined *puStack_210;
  undefined1 *puStack_20c;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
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
  undefined4 *puStack_144;
  undefined *puStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_d8;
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
  UIProps *pUStack_98;
  undefined1 auStack_94 [4];
  int iStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c6b8;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258190;
  puStack_70 = &UNK_0008b43d;
  pUStack_98 = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar4;
    iStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar4;
    cRam0141c6b8 = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_propsLst == (void *)0x0) {
    iStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    iStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_propsLst);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d148;
    puStack_cc = (undefined4 *)PTR_DAT_0127d194;
    while( true ) {
      iStack_90 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar3) break;
      iStack_90 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_cc);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        iStack_90 = 1;
        func_0x00e899f0();
      }
      iStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      iStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = -1;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    iStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
    if (iVar6 != 0) {
      iStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      iStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      iStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  iStack_90 = unaff_r6;
  func_0x00e899f0();
  iStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  iStack_90 = 0xffffffff;
  pUStack_168 = (UIPanelX *)func_0x00e0bfa0();
  cVar1 = cRam0141c6bc;
  uStack_d8 = *(undefined4 *)(unaff_r6 + 0xc);
  uStack_d4 = 0x8b51d;
  puStack_13c = (undefined1 *)&puStack_1a0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012581a8;
  puStack_140 = &UNK_0008b69b;
  puStack_144 = &uStack_d8;
  func_0x00e0bfbc(auStack_164,&UNK_0008b69b,&UNK_012581a8,*(undefined4 *)(unaff_r6 + 4));
  puVar14 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar4;
    uStack_160 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000278);
    puVar14 = PTR_DAT_0127d148;
    *(undefined4 *)PTR_DAT_0127d148 = uVar4;
    cRam0141c6bc = '\x01';
  }
  uStack_184 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_180 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_17c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_188 = 0;
  uStack_160 = 0xffffffff;
  UIPanelX::Destory(pUStack_168,puVar14);
  if (pUStack_168[1].klass == (void *)0x0) {
LAB_0008b73e:
    func_0x00e0bfa4(auStack_164);
    return;
  }
  uStack_160 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_188,pUStack_168[1].klass);
  puStack_19c = (undefined4 *)PTR_DAT_0127d148;
  puStack_1a0 = (undefined4 *)PTR_DAT_0127d194;
  while( true ) {
    uStack_160 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_188,(void *)*puStack_19c);
    if (!bVar3) break;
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
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
  if (iVar6 == 0) {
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
    if (pUStack_168[1].klass != (void *)0x0) {
      uStack_160 = 0xffffffff;
      func_0x00e97d5c(&uStack_170,0x17);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_16c)(uStack_170);
      goto LAB_0008b73e;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  iStack_248 = func_0x00e0bfa0();
  cVar1 = cRam0141c6c0;
  uStack_1a4 = 0x8b789;
  ppuStack_214 = &puStack_1a8;
  puStack_20c = (undefined1 *)(apvStack_5e8 + 0xe);
  uVar4 = 0x141c6c0;
  puStack_21c = PTR____gxx_personality_sj0_0127c070;
  puStack_218 = &UNK_012581bc;
  puStack_210 = &UNK_0008c073;
  puStack_1a8 = &uStack_d8;
  func_0x00e0bfbc(auStack_234);
  if (cVar1 == '\0') {
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar7;
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar7;
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar7;
    uStack_230 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar7;
    cRam0141c6c0 = '\x01';
  }
  pvVar15 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_254 = 0.0;
  fStack_258 = 0.0;
  fStack_268 = 0.0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2e8 = (void *)0x0;
  pvStack_2f8 = (void *)0x0;
  pvStack_308 = (void *)0x0;
  pvStack_318 = (void *)0x0;
  pvStack_328 = (void *)0x0;
  pvStack_338 = (void *)0x0;
  pvStack_348 = (void *)0x0;
  pvStack_358 = (void *)0x0;
  pvStack_368 = (void *)0x0;
  pvStack_378 = (void *)0x0;
  pvStack_388 = (void *)0x0;
  fStack_278 = 0.0;
  pvStack_398 = (void *)0x0;
  cVar1 = *(char *)(iStack_248 + 0x40);
  pvStack_394 = pvVar17;
  pvStack_390 = pvVar18;
  fStack_38c = fVar19;
  pvStack_384 = pvVar17;
  pvStack_380 = pvVar18;
  fStack_37c = fVar19;
  pvStack_374 = pvVar17;
  pvStack_370 = pvVar18;
  fStack_36c = fVar19;
  pvStack_364 = pvVar17;
  pvStack_360 = pvVar18;
  fStack_35c = fVar19;
  pvStack_354 = pvVar17;
  pvStack_350 = pvVar18;
  fStack_34c = fVar19;
  pvStack_344 = pvVar17;
  pvStack_340 = pvVar18;
  fStack_33c = fVar19;
  pvStack_334 = pvVar17;
  pvStack_330 = pvVar18;
  fStack_32c = fVar19;
  pvStack_324 = pvVar17;
  pvStack_320 = pvVar18;
  fStack_31c = fVar19;
  pvStack_314 = pvVar17;
  pvStack_310 = pvVar18;
  fStack_30c = fVar19;
  pvStack_304 = pvVar17;
  pvStack_300 = pvVar18;
  fStack_2fc = fVar19;
  pvStack_2f4 = pvVar17;
  pvStack_2f0 = pvVar18;
  fStack_2ec = fVar19;
  pvStack_2e4 = pvVar17;
  pvStack_2e0 = pvVar18;
  fStack_2dc = fVar19;
  pvStack_2d4 = pvVar17;
  pvStack_2d0 = pvVar18;
  fStack_2cc = fVar19;
  pvStack_2c4 = pvVar17;
  pvStack_2c0 = pvVar18;
  fStack_2bc = fVar19;
  pvStack_2b4 = pvVar17;
  pvStack_2b0 = pvVar18;
  fStack_2ac = fVar19;
  pvStack_2a4 = pvVar17;
  pvStack_2a0 = pvVar18;
  fStack_29c = fVar19;
  pvStack_294 = pvVar17;
  pvStack_290 = pvVar18;
  fStack_28c = fVar19;
  pvStack_284 = pvVar17;
  pvStack_280 = pvVar18;
  fStack_27c = fVar19;
  pvStack_274 = pvVar17;
  pvStack_270 = pvVar18;
  fStack_26c = fVar19;
  pvStack_264 = pvVar17;
  pvStack_260 = pvVar18;
  fStack_25c = fVar19;
  if (cVar1 == '\0') {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_230 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_230 = 0xffffffff;
    System.DateTime::get_Now(&SStack_3a4,(void *)0x0,(void *)0x0);
    uStack_230 = 0xffffffff;
    d1.kind = SStack_3a4.kind;
    d1.ticks._ticks = SStack_3a4.ticks._ticks;
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_3ac,(void *)0x0,d1,*(System_DateTime *)(iStack_248 + 0x5c)
               ,(void *)0x0);
    fStack_254 = uStack_3ac._4_4_;
    fStack_258 = (float)uStack_3ac;
    uStack_230 = 0xffffffff;
    __this_04._ticks._4_4_ = 0;
    __this_04._ticks._0_4_ = &fStack_258;
    System.TimeSpan::get_TotalSeconds(__this_04,method_00);
    if ((double)*(float *)(iStack_248 + 0x68) <
        (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04)) {
      *(undefined1 *)(iStack_248 + 0x40) = 2;
    }
    goto LAB_0008c228;
  }
  if (cVar1 == '\x01') {
    if (*(void **)(iStack_248 + 0x3c) != (void *)0x0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_49c + 0x10,*(void **)(iStack_248 + 0x3c));
      puVar2 = PTR_DAT_0127d194;
      puVar14 = PTR_DAT_0127d148;
      bVar13 = 1;
      fStack_278 = (float)auStack_49c._16_4_;
      pvStack_274 = (void *)auStack_49c._20_4_;
      pvStack_270 = (void *)auStack_49c._24_4_;
      fStack_26c = (float)auStack_49c._28_4_;
      while( true ) {
        bStack_240 = bVar13 & 1;
        uStack_230 = 0x33;
        bStack_238 = bStack_240;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_278,*(void **)puVar14);
        bVar13 = bStack_240;
        if (!bVar3) break;
        bStack_238 = bStack_240;
        uStack_230 = 0x34;
        pUVar8 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_278,*(void **)puVar2);
        if (pUVar8 == (UIProps_UIPropsIcon *)0x0) {
          uStack_230 = 0x1b;
          func_0x00e899f0();
          pUVar8 = extraout_r1_00;
        }
        bStack_238 = bStack_240;
        uStack_230 = 0x1c;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_49c,pUVar8);
        pvStack_318 = (void *)auStack_49c._0_4_;
        pvStack_314 = (void *)auStack_49c._4_4_;
        pvStack_310 = (void *)auStack_49c._8_4_;
        fStack_30c = (float)auStack_49c._12_4_;
        bStack_238 = bStack_240;
        uStack_230 = 0x1d;
        UnityEngine.Rect::get_y(UVar16,&pvStack_318);
        bVar13 = bStack_240;
        if (extraout_r0 < 0.0) {
          bStack_238 = bStack_240;
          uStack_230 = 0x1e;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_4bc + 0x10),pUVar8);
          pvStack_328 = (void *)auStack_4bc._16_4_;
          pvStack_324 = pvStack_4a8;
          pvStack_320 = pvStack_4a4;
          fStack_31c = fStack_4a0;
          bStack_238 = bStack_240;
          uStack_230 = 0x1f;
          UnityEngine.Rect::get_x(UVar16,&pvStack_328);
          bStack_238 = bStack_240;
          uStack_230 = 0x20;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_4bc,pUVar8);
          pvStack_338 = (void *)auStack_4bc._0_4_;
          pvStack_334 = (void *)auStack_4bc._4_4_;
          pvStack_330 = (void *)auStack_4bc._8_4_;
          fStack_32c = (float)auStack_4bc._12_4_;
          bStack_238 = bStack_240;
          uStack_230 = 0x21;
          UnityEngine.Rect::get_y(UVar16,&pvStack_338);
          bStack_238 = bStack_240;
          uStack_230 = 0x22;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_4dc + 0x10),pUVar8);
          pvStack_348 = (void *)auStack_4dc._16_4_;
          pvStack_344 = pvStack_4c8;
          pvStack_340 = pvStack_4c4;
          fStack_33c = fStack_4c0;
          bStack_238 = bStack_240;
          uStack_230 = 0x23;
          UnityEngine.Rect::get_width(UVar16,&pvStack_348);
          bStack_238 = bStack_240;
          uStack_230 = 0x24;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_4dc,pUVar8);
          pvStack_358 = (void *)auStack_4dc._0_4_;
          pvStack_354 = (void *)auStack_4dc._4_4_;
          pvStack_350 = (void *)auStack_4dc._8_4_;
          fStack_34c = (float)auStack_4dc._12_4_;
          bStack_238 = bStack_240;
          uStack_230 = 0x25;
          UnityEngine.Rect::get_height(UVar16,&pvStack_358);
          __this_01.m_YMin = (float)extraout_r0_01;
          __this_01.m_XMin = (float)extraout_r0_01;
          __this_01._8_8_ =
               FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x4120000041200000,2);
          bStack_238 = bStack_240;
          uStack_230 = 0x26;
          pvStack_4ec = pvVar15;
          pvStack_4e8 = pvVar17;
          pvStack_4e4 = pvVar18;
          fStack_4e0 = fVar19;
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_4ec);
          bStack_238 = bStack_240;
          uStack_230 = 0x27;
          in_stack_fffffa50 = fStack_4e0;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_01,pvStack_4ec);
          bVar13 = 0;
        }
        uStack_230 = 0x28;
        bStack_238 = bVar13;
        UVar16 = UIControl::get_Rect((UIControl *)(auStack_50c + 0x10),pUVar8);
        pvStack_368 = (void *)auStack_50c._16_4_;
        pvStack_364 = pvStack_4f8;
        pvStack_360 = pvStack_4f4;
        fStack_35c = fStack_4f0;
        uStack_230 = 0x29;
        bStack_238 = bVar13;
        UnityEngine.Rect::get_y(UVar16,&pvStack_368);
        if (0.0 <= extraout_r0_02) {
          uStack_230 = 0x2a;
          bStack_238 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_50c,pUVar8);
          pvStack_378 = (void *)auStack_50c._0_4_;
          pvStack_374 = (void *)auStack_50c._4_4_;
          pvStack_370 = (void *)auStack_50c._8_4_;
          fStack_36c = (float)auStack_50c._12_4_;
          uStack_230 = 0x2b;
          bStack_238 = bVar13;
          UnityEngine.Rect::get_x(UVar16,&pvStack_378);
          uStack_230 = 0x2c;
          bStack_238 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_52c + 0x10),pUVar8);
          pvStack_388 = (void *)auStack_52c._16_4_;
          pvStack_384 = pvStack_518;
          pvStack_380 = pvStack_514;
          fStack_37c = fStack_510;
          uStack_230 = 0x2d;
          bStack_238 = bVar13;
          UnityEngine.Rect::get_width(UVar16,&pvStack_388);
          uStack_230 = 0x2e;
          bStack_238 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_52c,pUVar8);
          pvStack_398 = (void *)auStack_52c._0_4_;
          pvStack_394 = (void *)auStack_52c._4_4_;
          pvStack_390 = (void *)auStack_52c._8_4_;
          fStack_38c = (float)auStack_52c._12_4_;
          uStack_230 = 0x2f;
          bStack_238 = bVar13;
          UnityEngine.Rect::get_height(UVar16,&pvStack_398);
          __this_02._8_8_ = extraout_var._4_8_;
          __this_02.m_YMin = (float)extraout_r0_03;
          __this_02.m_XMin = (float)extraout_r0_03;
          uStack_230 = 0x30;
          pvStack_53c = pvVar15;
          pvStack_538 = pvVar17;
          pvStack_534 = pvVar18;
          fStack_530 = fVar19;
          bStack_238 = bVar13;
          UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_53c);
          uStack_230 = 0x31;
          in_stack_fffffa50 = fStack_530;
          bStack_238 = bVar13;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_02,pvStack_53c);
        }
        uStack_230 = 0x32;
        bStack_238 = bVar13;
        UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
      }
      unaff_r10 = 1.4013e-45;
      uVar4 = 0xffffffff;
      fStack_54c = fStack_278;
      pvStack_548 = pvStack_274;
      pvStack_544 = pvStack_270;
      fStack_540 = fStack_26c;
      uStack_230 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar6 != 0) {
        uStack_230 = 0xffffffff;
        func_0x00e97d9c(&uStack_250,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_230 = 0xffffffff;
        (*(code *)*puStack_24c)(uStack_250);
        if (bVar13 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_230 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_230 = 0xffffffff;
          System.DateTime::get_Now(&SStack_558,(void *)0x0,(void *)0x0);
          *(int *)(iStack_248 + 100) = SStack_558.kind;
          *(longlong *)(iStack_248 + 0x5c) = SStack_558.ticks._ticks;
          *(undefined1 *)(iStack_248 + 0x40) = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0008c228:
      func_0x00e0bfa4(auStack_234);
      return;
    }
    if (*(void **)(iStack_248 + 0x3c) != (void *)0x0) {
      uStack_230 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_3cc + 0x10,*(void **)(iStack_248 + 0x3c));
      puVar2 = PTR_DAT_0127d194;
      puVar14 = PTR_DAT_0127d148;
      bVar13 = 1;
      fStack_268 = (float)auStack_3cc._16_4_;
      pvStack_264 = (void *)auStack_3cc._20_4_;
      pvStack_260 = (void *)auStack_3cc._24_4_;
      fStack_25c = (float)auStack_3cc._28_4_;
      while( true ) {
        bStack_244 = bVar13 & 1;
        uStack_230 = 0x19;
        bStack_23c = bStack_244;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_268,*(void **)puVar14);
        bVar13 = bStack_244;
        if (!bVar3) break;
        bStack_23c = bStack_244;
        uStack_230 = 0x1a;
        pUVar8 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_268,*(void **)puVar2);
        if (pUVar8 == (UIProps_UIPropsIcon *)0x0) {
          uStack_230 = 1;
          func_0x00e899f0();
          pUVar8 = extraout_r1_01;
        }
        bStack_23c = bStack_244;
        uStack_230 = 2;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_3cc,pUVar8);
        pvStack_288 = (void *)auStack_3cc._0_4_;
        pvStack_284 = (void *)auStack_3cc._4_4_;
        pvStack_280 = (void *)auStack_3cc._8_4_;
        fStack_27c = (float)auStack_3cc._12_4_;
        bStack_23c = bStack_244;
        uStack_230 = 3;
        UnityEngine.Rect::get_y(UVar16,&pvStack_288);
        iVar6 = 0x1e - *(int *)(iStack_248 + 0x48);
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        bVar13 = bStack_244;
        if ((float)uVar20 < extraout_r0_05) {
          bStack_23c = bStack_244;
          uStack_230 = 4;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_3ec + 0x10),pUVar8);
          pvStack_298 = (void *)auStack_3ec._16_4_;
          pvStack_294 = pvStack_3d8;
          pvStack_290 = pvStack_3d4;
          fStack_28c = fStack_3d0;
          bStack_23c = bStack_244;
          uStack_230 = 5;
          UnityEngine.Rect::get_x(UVar16,&pvStack_298);
          bStack_23c = bStack_244;
          uStack_230 = 6;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_3ec,pUVar8);
          pvStack_2a8 = (void *)auStack_3ec._0_4_;
          pvStack_2a4 = (void *)auStack_3ec._4_4_;
          pvStack_2a0 = (void *)auStack_3ec._8_4_;
          fStack_29c = (float)auStack_3ec._12_4_;
          bStack_23c = bStack_244;
          uStack_230 = 7;
          UnityEngine.Rect::get_y(UVar16,&pvStack_2a8);
          bStack_23c = bStack_244;
          uStack_230 = 8;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_40c + 0x10),pUVar8);
          pvStack_2b8 = (void *)auStack_40c._16_4_;
          pvStack_2b4 = pvStack_3f8;
          pvStack_2b0 = pvStack_3f4;
          fStack_2ac = fStack_3f0;
          bStack_23c = bStack_244;
          uStack_230 = 9;
          UnityEngine.Rect::get_width(UVar16,&pvStack_2b8);
          bStack_23c = bStack_244;
          uStack_230 = 10;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_40c,pUVar8);
          pvStack_2c8 = (void *)auStack_40c._0_4_;
          pvStack_2c4 = (void *)auStack_40c._4_4_;
          pvStack_2c0 = (void *)auStack_40c._8_4_;
          fStack_2bc = (float)auStack_40c._12_4_;
          bStack_23c = bStack_244;
          uStack_230 = 0xb;
          UnityEngine.Rect::get_height(UVar16,&pvStack_2c8);
          UVar16.m_YMin = (float)extraout_r0_07;
          UVar16.m_XMin = (float)extraout_r0_07;
          UVar16._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2
                                       );
          bStack_23c = bStack_244;
          uStack_230 = 0xc;
          pvStack_41c = pvVar15;
          pvStack_418 = pvVar17;
          pvStack_414 = pvVar18;
          fStack_410 = fVar19;
          UnityEngine.Rect::_ctor(UVar16,left_01,top_01,width_01,height_01,&pvStack_41c);
          bStack_23c = bStack_244;
          uStack_230 = 0xd;
          in_stack_fffffa50 = fStack_410;
          UIProps.UIPropsIcon::set_Rect(pUVar8,UVar16,pvStack_41c);
          bVar13 = 0;
        }
        uStack_230 = 0xe;
        bStack_23c = bVar13;
        UVar16 = UIControl::get_Rect((UIControl *)(auStack_43c + 0x10),pUVar8);
        pvStack_2d8 = (void *)auStack_43c._16_4_;
        pvStack_2d4 = pvStack_428;
        pvStack_2d0 = pvStack_424;
        fStack_2cc = fStack_420;
        uStack_230 = 0xf;
        bStack_23c = bVar13;
        UnityEngine.Rect::get_y(UVar16,&pvStack_2d8);
        iVar6 = 0x1e - *(int *)(iStack_248 + 0x48);
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        if (extraout_r0_08 <= (float)uVar20) {
          uStack_230 = 0x10;
          bStack_23c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_43c,pUVar8);
          pvStack_2e8 = (void *)auStack_43c._0_4_;
          pvStack_2e4 = (void *)auStack_43c._4_4_;
          pvStack_2e0 = (void *)auStack_43c._8_4_;
          fStack_2dc = (float)auStack_43c._12_4_;
          uStack_230 = 0x11;
          bStack_23c = bVar13;
          UnityEngine.Rect::get_x(UVar16,&pvStack_2e8);
          iVar6 = *(int *)(iStack_248 + 0x48);
          uStack_230 = 0x12;
          bStack_23c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_45c + 0x10),pUVar8);
          pvStack_2f8 = (void *)auStack_45c._16_4_;
          pvStack_2f4 = pvStack_448;
          pvStack_2f0 = pvStack_444;
          fStack_2ec = fStack_440;
          uStack_230 = 0x13;
          bStack_23c = bVar13;
          UnityEngine.Rect::get_width(UVar16,&pvStack_2f8);
          uStack_230 = 0x14;
          bStack_23c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_45c,pUVar8);
          pvStack_308 = (void *)auStack_45c._0_4_;
          pvStack_304 = (void *)auStack_45c._4_4_;
          pvStack_300 = (void *)auStack_45c._8_4_;
          fStack_2fc = (float)auStack_45c._12_4_;
          uStack_230 = 0x15;
          bStack_23c = bVar13;
          UnityEngine.Rect::get_height(UVar16,&pvStack_308);
          __this_03.m_YMin = (float)extraout_r0_09;
          __this_03.m_XMin = (float)extraout_r0_09;
          iVar6 = 0x1e - iVar6;
          __this_03._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uStack_230 = 0x16;
          pvStack_46c = pvVar15;
          pvStack_468 = pvVar17;
          pvStack_464 = pvVar18;
          fStack_460 = fVar19;
          bStack_23c = bVar13;
          UnityEngine.Rect::_ctor(__this_03,left_02,top_02,width_02,height_02,&pvStack_46c);
          uStack_230 = 0x17;
          in_stack_fffffa50 = fStack_460;
          bStack_23c = bVar13;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_03,pvStack_46c);
        }
        uStack_230 = 0x18;
        bStack_23c = bVar13;
        UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
      }
      unaff_r10 = 1.4013e-45;
      uVar4 = 0xffffffff;
      auStack_49c._32_4_ = fStack_268;
      pvStack_478 = pvStack_264;
      pvStack_474 = pvStack_260;
      fStack_470 = fStack_25c;
      uStack_230 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar6 == 0) goto LAB_0008c26c;
      uStack_230 = 0xffffffff;
      func_0x00e97d9c(&uStack_250,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_230 = 0xffffffff;
      (*(code *)*puStack_24c)(uStack_250);
      if (bVar13 == 1) {
        *(undefined1 *)(iStack_248 + 0x40) = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_230 = 0xffffffff;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_230 = uVar4;
  func_0x00e899f0();
  uStack_230 = 0xffffffff;
  func_0x00085808(0);
  uVar4 = *extraout_r1_02;
  ui = (UnitUI *)extraout_r1_02[1];
  iVar6 = extraout_r1_02[2];
  fStack_5b8 = (float)extraout_r1_02[5];
  pUVar9 = (UIImage *)((uint)ui >> 2);
  pvStack_5b4 = (void *)0x8c27f;
  fStack_5d0 = 0.0;
  fStack_5cc = unaff_r10;
  if (pUVar9[1].klass != (void *)0x0) {
    func_0x00e97d5c(&fStack_5d8,0x1f);
    iVar10 = (*(code *)*puStack_5d4)(fStack_5d8,uVar4);
    pUVar11 = (UIControl *)0x0;
    if (iVar10 != 0) {
      pUVar11 = *(UIControl **)(iVar10 + 0x40);
    }
    if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar11,true,(void *)0x0), pUVar9[1].klass != (void *)0x0)) {
      func_0x00e97d5c(&fStack_5d8,0x1f);
      iVar10 = (*(code *)*puStack_5d4)(fStack_5d8,uVar4);
      __this_00 = (UIImage *)0x0;
      if (iVar10 != 0) {
        __this_00 = *(UIImage **)(iVar10 + 0x40);
      }
      if ((iVar10 != 0 && __this_00 != (UIImage *)0x0) &&
         (UIImage::SetTexture(__this_00,ui,iVar6,(int)in_stack_fffffa50,(void *)0x0),
         pUVar9[1].klass != (void *)0x0)) {
        func_0x00e97d5c(&fStack_5d8,0x1f);
        iVar6 = (*(code *)*puStack_5d4)(fStack_5d8,uVar4);
        pvVar15 = extraout_r2;
        if (iVar6 != 0) {
          pvVar15 = pUVar9[1].klass;
        }
        if (iVar6 != 0 && pvVar15 != (void *)0x0) {
          pUVar9 = *(UIImage **)(iVar6 + 0x40);
          func_0x00e97d5c(&fStack_5d8,0x1f);
          uVar20 = (*(code *)*puStack_5d4)(fStack_5d8,uVar4);
          pvVar15 = (void *)((ulonglong)uVar20 >> 0x20);
          iVar6 = (int)uVar20;
          if (iVar6 != 0) {
            pvVar15 = *(void **)(iVar6 + 0x3c);
          }
          if (iVar6 != 0 && pvVar15 != (void *)0x0) {
            unaff_r11 = 0.0;
            UVar16 = UIImage::get_Rect((UIImage *)apvStack_5e8,pvVar15);
            if (pUVar9 != (UIImage *)0x0) {
              UIImage::set_Rect(pUVar9,UVar16,apvStack_5e8[0]);
              return;
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  fStackY_5f4 = 8.0477e-40;
  fStackY_608 = unaff_r10;
  fStackY_604 = unaff_r11;
  uStackY_600 = uVar4;
  pUStackY_5fc = pUVar9;
  pfStackY_5f8 = &fStack_5b8;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_610,0x1f);
    iVar10 = (*(code *)*puStackY_60c)(fStackY_610,uVar7);
    pUVar11 = (UIControl *)0x0;
    if (iVar10 != 0) {
      pUVar11 = *(UIControl **)(iVar10 + 0x40);
    }
    if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar11,false,(void *)0x0), *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_610,0x1f);
      iVar10 = (*(code *)*puStackY_60c)(fStackY_610,uVar7);
      pUVar9 = (UIImage *)0x0;
      if (iVar10 != 0) {
        pUVar9 = *(UIImage **)(iVar10 + 0x40);
      }
      if ((iVar10 != 0 && pUVar9 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar9,(void *)0x0), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_610,0x1f);
        iVar12 = (*(code *)*puStackY_60c)(fStackY_610,uVar7);
        iVar10 = extraout_r2_00;
        if (iVar12 != 0) {
          iVar10 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar12 != 0 && iVar10 != 0) {
          pUVar9 = *(UIImage **)(iVar12 + 0x40);
          func_0x00e97d5c(&fStackY_610,0x1f);
          uVar20 = (*(code *)*puStackY_60c)(fStackY_610,uVar7);
          pvVar15 = (void *)((ulonglong)uVar20 >> 0x20);
          iVar6 = (int)uVar20;
          if (iVar6 != 0) {
            pvVar15 = *(void **)(iVar6 + 0x3c);
          }
          if ((iVar6 != 0 && pvVar15 != (void *)0x0) &&
             (UVar16 = UIImage::get_Rect((UIImage *)apvStackY_620,pvVar15), pUVar9 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(pUVar9,UVar16,apvStackY_620[0]);
            return;
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  *(int *)((int)uVar20 + 0x68) = (int)((ulonglong)uVar20 >> 0x20);
  return;
}



// void UIProps__Destory (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87524

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Destory(UIProps *__this,void *method)

{
  char cVar1;
  System_DateTime d1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 uVar7;
  UIProps_UIPropsIcon *pUVar8;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  UIImage *pUVar9;
  int iVar10;
  UIControl *pUVar11;
  UIImage *__this_00;
  int iVar12;
  byte bVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  UIProps_UIPropsIcon *extraout_r1_00;
  UIProps_UIPropsIcon *extraout_r1_01;
  undefined4 *extraout_r1_02;
  void *method_00;
  UnitUI *ui;
  void *extraout_r2;
  void *pvVar15;
  int extraout_r2_00;
  float unaff_r10;
  float unaff_r11;
  UnityEngine_Rect UVar16;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  void *pvVar17;
  void *pvVar18;
  float fVar19;
  System_TimeSpan __this_04;
  undefined8 uVar20;
  void *apvStackY_550 [4];
  float fStackY_540;
  undefined4 *puStackY_53c;
  float fStackY_538;
  float fStackY_534;
  undefined4 uStackY_530;
  UIImage *pUStackY_52c;
  float *pfStackY_528;
  float fStackY_524;
  void *apvStack_518 [4];
  float fStack_508;
  undefined4 *puStack_504;
  float fStack_500;
  float fStack_4fc;
  float fStack_4e8;
  void *pvStack_4e4;
  float in_stack_fffffb20;
  System_DateTime SStack_488;
  float fStack_47c;
  void *pvStack_478;
  void *pvStack_474;
  float fStack_470;
  void *pvStack_46c;
  void *pvStack_468;
  void *pvStack_464;
  float fStack_460;
  undefined1 auStack_45c [20];
  void *pvStack_448;
  void *pvStack_444;
  float fStack_440;
  undefined1 auStack_43c [20];
  void *pvStack_428;
  void *pvStack_424;
  float fStack_420;
  void *pvStack_41c;
  void *pvStack_418;
  void *pvStack_414;
  float fStack_410;
  undefined1 auStack_40c [20];
  void *pvStack_3f8;
  void *pvStack_3f4;
  float fStack_3f0;
  undefined1 auStack_3ec [20];
  void *pvStack_3d8;
  void *pvStack_3d4;
  float fStack_3d0;
  undefined1 auStack_3cc [36];
  void *pvStack_3a8;
  void *pvStack_3a4;
  float fStack_3a0;
  void *pvStack_39c;
  void *pvStack_398;
  void *pvStack_394;
  float fStack_390;
  undefined1 auStack_38c [20];
  void *pvStack_378;
  void *pvStack_374;
  float fStack_370;
  undefined1 auStack_36c [20];
  void *pvStack_358;
  void *pvStack_354;
  float fStack_350;
  void *pvStack_34c;
  void *pvStack_348;
  void *pvStack_344;
  float fStack_340;
  undefined1 auStack_33c [20];
  void *pvStack_328;
  void *pvStack_324;
  float fStack_320;
  undefined1 auStack_31c [20];
  void *pvStack_308;
  void *pvStack_304;
  float fStack_300;
  undefined1 auStack_2fc [32];
  undefined8 uStack_2dc;
  System_DateTime SStack_2d4;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  float fStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  float fStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  float fStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  float fStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  float fStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  float fStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  float fStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  float fStack_24c;
  void *pvStack_248;
  void *pvStack_244;
  void *pvStack_240;
  float fStack_23c;
  void *pvStack_238;
  void *pvStack_234;
  void *pvStack_230;
  float fStack_22c;
  void *pvStack_228;
  void *pvStack_224;
  void *pvStack_220;
  float fStack_21c;
  void *pvStack_218;
  void *pvStack_214;
  void *pvStack_210;
  float fStack_20c;
  void *pvStack_208;
  void *pvStack_204;
  void *pvStack_200;
  float fStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  void *pvStack_1f0;
  float fStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  void *pvStack_1e0;
  float fStack_1dc;
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  float fStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  float fStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  float fStack_19c;
  float fStack_198;
  void *pvStack_194;
  void *pvStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 *puStack_17c;
  int iStack_178;
  byte bStack_174;
  byte bStack_170;
  byte bStack_16c;
  byte bStack_168;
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
  UIProps *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar1 = cRam0141c6bc;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012581a8;
  puStack_70 = &UNK_0008b69b;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  puVar14 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000278);
    puVar14 = PTR_DAT_0127d148;
    *(undefined4 *)PTR_DAT_0127d148 = uVar4;
    cRam0141c6bc = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  uStack_90 = 0xffffffff;
  UIPanelX::Destory((UIPanelX *)pUStack_98,puVar14);
  if (pUStack_98->m_propsLst == (void *)0x0) {
LAB_0008b73e:
    func_0x00e0bfa4(auStack_94);
    return;
  }
  uStack_90 = 0xffffffff;
  System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_propsLst);
  puStack_cc = (undefined4 *)PTR_DAT_0127d148;
  puStack_d0 = (undefined4 *)PTR_DAT_0127d194;
  while( true ) {
    uStack_90 = 3;
    bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                      (&uStack_b8,(void *)*puStack_cc);
    if (!bVar3) break;
    uStack_90 = 4;
    pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                       (&uStack_b8,(void *)*puStack_d0);
    if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
      uStack_90 = 1;
      func_0x00e97d5c(&uStack_a8,7);
      uStack_90 = 2;
      (*(code *)*puStack_a4)(uStack_a8);
    }
  }
  uStack_c8 = uStack_b8;
  uStack_c4 = uStack_b4;
  uStack_c0 = uStack_b0;
  uStack_bc = uStack_ac;
  uStack_90 = 0xffffffff;
  iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
  if (iVar6 == 0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
    uStack_90 = 0xffffffff;
    func_0x00085808(0);
  }
  else {
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_9c)(uStack_a0);
    if (pUStack_98->m_propsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a0,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      goto LAB_0008b73e;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  iStack_178 = func_0x00e0bfa0();
  cVar1 = cRam0141c6c0;
  uStack_d4 = 0x8b789;
  ppuStack_144 = &puStack_d8;
  puStack_13c = (undefined1 *)(apvStack_518 + 0xe);
  uVar4 = 0x141c6c0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_012581bc;
  puStack_140 = &UNK_0008c073;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164);
  if (cVar1 == '\0') {
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar7;
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar7;
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar7;
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar7;
    uStack_160 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar7;
    cRam0141c6c0 = '\x01';
  }
  pvVar15 = (void *)0x0;
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar18 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar19 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_184 = 0.0;
  fStack_188 = 0.0;
  fStack_198 = 0.0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1e8 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  pvStack_208 = (void *)0x0;
  pvStack_218 = (void *)0x0;
  pvStack_228 = (void *)0x0;
  pvStack_238 = (void *)0x0;
  pvStack_248 = (void *)0x0;
  pvStack_258 = (void *)0x0;
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  fStack_1a8 = 0.0;
  pvStack_2c8 = (void *)0x0;
  cVar1 = *(char *)(iStack_178 + 0x40);
  pvStack_2c4 = pvVar17;
  pvStack_2c0 = pvVar18;
  fStack_2bc = fVar19;
  pvStack_2b4 = pvVar17;
  pvStack_2b0 = pvVar18;
  fStack_2ac = fVar19;
  pvStack_2a4 = pvVar17;
  pvStack_2a0 = pvVar18;
  fStack_29c = fVar19;
  pvStack_294 = pvVar17;
  pvStack_290 = pvVar18;
  fStack_28c = fVar19;
  pvStack_284 = pvVar17;
  pvStack_280 = pvVar18;
  fStack_27c = fVar19;
  pvStack_274 = pvVar17;
  pvStack_270 = pvVar18;
  fStack_26c = fVar19;
  pvStack_264 = pvVar17;
  pvStack_260 = pvVar18;
  fStack_25c = fVar19;
  pvStack_254 = pvVar17;
  pvStack_250 = pvVar18;
  fStack_24c = fVar19;
  pvStack_244 = pvVar17;
  pvStack_240 = pvVar18;
  fStack_23c = fVar19;
  pvStack_234 = pvVar17;
  pvStack_230 = pvVar18;
  fStack_22c = fVar19;
  pvStack_224 = pvVar17;
  pvStack_220 = pvVar18;
  fStack_21c = fVar19;
  pvStack_214 = pvVar17;
  pvStack_210 = pvVar18;
  fStack_20c = fVar19;
  pvStack_204 = pvVar17;
  pvStack_200 = pvVar18;
  fStack_1fc = fVar19;
  pvStack_1f4 = pvVar17;
  pvStack_1f0 = pvVar18;
  fStack_1ec = fVar19;
  pvStack_1e4 = pvVar17;
  pvStack_1e0 = pvVar18;
  fStack_1dc = fVar19;
  pvStack_1d4 = pvVar17;
  pvStack_1d0 = pvVar18;
  fStack_1cc = fVar19;
  pvStack_1c4 = pvVar17;
  pvStack_1c0 = pvVar18;
  fStack_1bc = fVar19;
  pvStack_1b4 = pvVar17;
  pvStack_1b0 = pvVar18;
  fStack_1ac = fVar19;
  pvStack_1a4 = pvVar17;
  pvStack_1a0 = pvVar18;
  fStack_19c = fVar19;
  pvStack_194 = pvVar17;
  pvStack_190 = pvVar18;
  fStack_18c = fVar19;
  if (cVar1 == '\0') {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_160 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_160 = 0xffffffff;
    System.DateTime::get_Now(&SStack_2d4,(void *)0x0,(void *)0x0);
    uStack_160 = 0xffffffff;
    d1.kind = SStack_2d4.kind;
    d1.ticks._ticks = SStack_2d4.ticks._ticks;
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_2dc,(void *)0x0,d1,*(System_DateTime *)(iStack_178 + 0x5c)
               ,(void *)0x0);
    fStack_184 = uStack_2dc._4_4_;
    fStack_188 = (float)uStack_2dc;
    uStack_160 = 0xffffffff;
    __this_04._ticks._4_4_ = 0;
    __this_04._ticks._0_4_ = &fStack_188;
    System.TimeSpan::get_TotalSeconds(__this_04,method_00);
    if ((double)*(float *)(iStack_178 + 0x68) <
        (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04)) {
      *(undefined1 *)(iStack_178 + 0x40) = 2;
    }
    goto LAB_0008c228;
  }
  if (cVar1 == '\x01') {
    if (*(void **)(iStack_178 + 0x3c) != (void *)0x0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_3cc + 0x10,*(void **)(iStack_178 + 0x3c));
      puVar2 = PTR_DAT_0127d194;
      puVar14 = PTR_DAT_0127d148;
      bVar13 = 1;
      fStack_1a8 = (float)auStack_3cc._16_4_;
      pvStack_1a4 = (void *)auStack_3cc._20_4_;
      pvStack_1a0 = (void *)auStack_3cc._24_4_;
      fStack_19c = (float)auStack_3cc._28_4_;
      while( true ) {
        bStack_170 = bVar13 & 1;
        uStack_160 = 0x33;
        bStack_168 = bStack_170;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_1a8,*(void **)puVar14);
        bVar13 = bStack_170;
        if (!bVar3) break;
        bStack_168 = bStack_170;
        uStack_160 = 0x34;
        pUVar8 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_1a8,*(void **)puVar2);
        if (pUVar8 == (UIProps_UIPropsIcon *)0x0) {
          uStack_160 = 0x1b;
          func_0x00e899f0();
          pUVar8 = extraout_r1_00;
        }
        bStack_168 = bStack_170;
        uStack_160 = 0x1c;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_3cc,pUVar8);
        pvStack_248 = (void *)auStack_3cc._0_4_;
        pvStack_244 = (void *)auStack_3cc._4_4_;
        pvStack_240 = (void *)auStack_3cc._8_4_;
        fStack_23c = (float)auStack_3cc._12_4_;
        bStack_168 = bStack_170;
        uStack_160 = 0x1d;
        UnityEngine.Rect::get_y(UVar16,&pvStack_248);
        bVar13 = bStack_170;
        if (extraout_r0 < 0.0) {
          bStack_168 = bStack_170;
          uStack_160 = 0x1e;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_3ec + 0x10),pUVar8);
          pvStack_258 = (void *)auStack_3ec._16_4_;
          pvStack_254 = pvStack_3d8;
          pvStack_250 = pvStack_3d4;
          fStack_24c = fStack_3d0;
          bStack_168 = bStack_170;
          uStack_160 = 0x1f;
          UnityEngine.Rect::get_x(UVar16,&pvStack_258);
          bStack_168 = bStack_170;
          uStack_160 = 0x20;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_3ec,pUVar8);
          pvStack_268 = (void *)auStack_3ec._0_4_;
          pvStack_264 = (void *)auStack_3ec._4_4_;
          pvStack_260 = (void *)auStack_3ec._8_4_;
          fStack_25c = (float)auStack_3ec._12_4_;
          bStack_168 = bStack_170;
          uStack_160 = 0x21;
          UnityEngine.Rect::get_y(UVar16,&pvStack_268);
          bStack_168 = bStack_170;
          uStack_160 = 0x22;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_40c + 0x10),pUVar8);
          pvStack_278 = (void *)auStack_40c._16_4_;
          pvStack_274 = pvStack_3f8;
          pvStack_270 = pvStack_3f4;
          fStack_26c = fStack_3f0;
          bStack_168 = bStack_170;
          uStack_160 = 0x23;
          UnityEngine.Rect::get_width(UVar16,&pvStack_278);
          bStack_168 = bStack_170;
          uStack_160 = 0x24;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_40c,pUVar8);
          pvStack_288 = (void *)auStack_40c._0_4_;
          pvStack_284 = (void *)auStack_40c._4_4_;
          pvStack_280 = (void *)auStack_40c._8_4_;
          fStack_27c = (float)auStack_40c._12_4_;
          bStack_168 = bStack_170;
          uStack_160 = 0x25;
          UnityEngine.Rect::get_height(UVar16,&pvStack_288);
          __this_01.m_YMin = (float)extraout_r0_01;
          __this_01.m_XMin = (float)extraout_r0_01;
          __this_01._8_8_ =
               FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x4120000041200000,2);
          bStack_168 = bStack_170;
          uStack_160 = 0x26;
          pvStack_41c = pvVar15;
          pvStack_418 = pvVar17;
          pvStack_414 = pvVar18;
          fStack_410 = fVar19;
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_41c);
          bStack_168 = bStack_170;
          uStack_160 = 0x27;
          in_stack_fffffb20 = fStack_410;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_01,pvStack_41c);
          bVar13 = 0;
        }
        uStack_160 = 0x28;
        bStack_168 = bVar13;
        UVar16 = UIControl::get_Rect((UIControl *)(auStack_43c + 0x10),pUVar8);
        pvStack_298 = (void *)auStack_43c._16_4_;
        pvStack_294 = pvStack_428;
        pvStack_290 = pvStack_424;
        fStack_28c = fStack_420;
        uStack_160 = 0x29;
        bStack_168 = bVar13;
        UnityEngine.Rect::get_y(UVar16,&pvStack_298);
        if (0.0 <= extraout_r0_02) {
          uStack_160 = 0x2a;
          bStack_168 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_43c,pUVar8);
          pvStack_2a8 = (void *)auStack_43c._0_4_;
          pvStack_2a4 = (void *)auStack_43c._4_4_;
          pvStack_2a0 = (void *)auStack_43c._8_4_;
          fStack_29c = (float)auStack_43c._12_4_;
          uStack_160 = 0x2b;
          bStack_168 = bVar13;
          UnityEngine.Rect::get_x(UVar16,&pvStack_2a8);
          uStack_160 = 0x2c;
          bStack_168 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_45c + 0x10),pUVar8);
          pvStack_2b8 = (void *)auStack_45c._16_4_;
          pvStack_2b4 = pvStack_448;
          pvStack_2b0 = pvStack_444;
          fStack_2ac = fStack_440;
          uStack_160 = 0x2d;
          bStack_168 = bVar13;
          UnityEngine.Rect::get_width(UVar16,&pvStack_2b8);
          uStack_160 = 0x2e;
          bStack_168 = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_45c,pUVar8);
          pvStack_2c8 = (void *)auStack_45c._0_4_;
          pvStack_2c4 = (void *)auStack_45c._4_4_;
          pvStack_2c0 = (void *)auStack_45c._8_4_;
          fStack_2bc = (float)auStack_45c._12_4_;
          uStack_160 = 0x2f;
          bStack_168 = bVar13;
          UnityEngine.Rect::get_height(UVar16,&pvStack_2c8);
          __this_02._8_8_ = extraout_var._4_8_;
          __this_02.m_YMin = (float)extraout_r0_03;
          __this_02.m_XMin = (float)extraout_r0_03;
          uStack_160 = 0x30;
          pvStack_46c = pvVar15;
          pvStack_468 = pvVar17;
          pvStack_464 = pvVar18;
          fStack_460 = fVar19;
          bStack_168 = bVar13;
          UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_46c);
          uStack_160 = 0x31;
          in_stack_fffffb20 = fStack_460;
          bStack_168 = bVar13;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_02,pvStack_46c);
        }
        uStack_160 = 0x32;
        bStack_168 = bVar13;
        UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
      }
      unaff_r10 = 1.4013e-45;
      uVar4 = 0xffffffff;
      fStack_47c = fStack_1a8;
      pvStack_478 = pvStack_1a4;
      pvStack_474 = pvStack_1a0;
      fStack_470 = fStack_19c;
      uStack_160 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar6 != 0) {
        uStack_160 = 0xffffffff;
        func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_160 = 0xffffffff;
        (*(code *)*puStack_17c)(uStack_180);
        if (bVar13 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_160 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_160 = 0xffffffff;
          System.DateTime::get_Now(&SStack_488,(void *)0x0,(void *)0x0);
          *(int *)(iStack_178 + 100) = SStack_488.kind;
          *(longlong *)(iStack_178 + 0x5c) = SStack_488.ticks._ticks;
          *(undefined1 *)(iStack_178 + 0x40) = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (cVar1 != '\x02') {
LAB_0008c228:
      func_0x00e0bfa4(auStack_164);
      return;
    }
    if (*(void **)(iStack_178 + 0x3c) != (void *)0x0) {
      uStack_160 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_2fc + 0x10,*(void **)(iStack_178 + 0x3c));
      puVar2 = PTR_DAT_0127d194;
      puVar14 = PTR_DAT_0127d148;
      bVar13 = 1;
      fStack_198 = (float)auStack_2fc._16_4_;
      pvStack_194 = (void *)auStack_2fc._20_4_;
      pvStack_190 = (void *)auStack_2fc._24_4_;
      fStack_18c = (float)auStack_2fc._28_4_;
      while( true ) {
        bStack_174 = bVar13 & 1;
        uStack_160 = 0x19;
        bStack_16c = bStack_174;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&fStack_198,*(void **)puVar14);
        bVar13 = bStack_174;
        if (!bVar3) break;
        bStack_16c = bStack_174;
        uStack_160 = 0x1a;
        pUVar8 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&fStack_198,*(void **)puVar2);
        if (pUVar8 == (UIProps_UIPropsIcon *)0x0) {
          uStack_160 = 1;
          func_0x00e899f0();
          pUVar8 = extraout_r1_01;
        }
        bStack_16c = bStack_174;
        uStack_160 = 2;
        UVar16 = UIControl::get_Rect((UIControl *)auStack_2fc,pUVar8);
        pvStack_1b8 = (void *)auStack_2fc._0_4_;
        pvStack_1b4 = (void *)auStack_2fc._4_4_;
        pvStack_1b0 = (void *)auStack_2fc._8_4_;
        fStack_1ac = (float)auStack_2fc._12_4_;
        bStack_16c = bStack_174;
        uStack_160 = 3;
        UnityEngine.Rect::get_y(UVar16,&pvStack_1b8);
        iVar6 = 0x1e - *(int *)(iStack_178 + 0x48);
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        bVar13 = bStack_174;
        if ((float)uVar20 < extraout_r0_05) {
          bStack_16c = bStack_174;
          uStack_160 = 4;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_31c + 0x10),pUVar8);
          pvStack_1c8 = (void *)auStack_31c._16_4_;
          pvStack_1c4 = pvStack_308;
          pvStack_1c0 = pvStack_304;
          fStack_1bc = fStack_300;
          bStack_16c = bStack_174;
          uStack_160 = 5;
          UnityEngine.Rect::get_x(UVar16,&pvStack_1c8);
          bStack_16c = bStack_174;
          uStack_160 = 6;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_31c,pUVar8);
          pvStack_1d8 = (void *)auStack_31c._0_4_;
          pvStack_1d4 = (void *)auStack_31c._4_4_;
          pvStack_1d0 = (void *)auStack_31c._8_4_;
          fStack_1cc = (float)auStack_31c._12_4_;
          bStack_16c = bStack_174;
          uStack_160 = 7;
          UnityEngine.Rect::get_y(UVar16,&pvStack_1d8);
          bStack_16c = bStack_174;
          uStack_160 = 8;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_33c + 0x10),pUVar8);
          pvStack_1e8 = (void *)auStack_33c._16_4_;
          pvStack_1e4 = pvStack_328;
          pvStack_1e0 = pvStack_324;
          fStack_1dc = fStack_320;
          bStack_16c = bStack_174;
          uStack_160 = 9;
          UnityEngine.Rect::get_width(UVar16,&pvStack_1e8);
          bStack_16c = bStack_174;
          uStack_160 = 10;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_33c,pUVar8);
          pvStack_1f8 = (void *)auStack_33c._0_4_;
          pvStack_1f4 = (void *)auStack_33c._4_4_;
          pvStack_1f0 = (void *)auStack_33c._8_4_;
          fStack_1ec = (float)auStack_33c._12_4_;
          bStack_16c = bStack_174;
          uStack_160 = 0xb;
          UnityEngine.Rect::get_height(UVar16,&pvStack_1f8);
          UVar16.m_YMin = (float)extraout_r0_07;
          UVar16.m_XMin = (float)extraout_r0_07;
          UVar16._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2
                                       );
          bStack_16c = bStack_174;
          uStack_160 = 0xc;
          pvStack_34c = pvVar15;
          pvStack_348 = pvVar17;
          pvStack_344 = pvVar18;
          fStack_340 = fVar19;
          UnityEngine.Rect::_ctor(UVar16,left_01,top_01,width_01,height_01,&pvStack_34c);
          bStack_16c = bStack_174;
          uStack_160 = 0xd;
          in_stack_fffffb20 = fStack_340;
          UIProps.UIPropsIcon::set_Rect(pUVar8,UVar16,pvStack_34c);
          bVar13 = 0;
        }
        uStack_160 = 0xe;
        bStack_16c = bVar13;
        UVar16 = UIControl::get_Rect((UIControl *)(auStack_36c + 0x10),pUVar8);
        pvStack_208 = (void *)auStack_36c._16_4_;
        pvStack_204 = pvStack_358;
        pvStack_200 = pvStack_354;
        fStack_1fc = fStack_350;
        uStack_160 = 0xf;
        bStack_16c = bVar13;
        UnityEngine.Rect::get_y(UVar16,&pvStack_208);
        iVar6 = 0x1e - *(int *)(iStack_178 + 0x48);
        uVar20 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
        if (extraout_r0_08 <= (float)uVar20) {
          uStack_160 = 0x10;
          bStack_16c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_36c,pUVar8);
          pvStack_218 = (void *)auStack_36c._0_4_;
          pvStack_214 = (void *)auStack_36c._4_4_;
          pvStack_210 = (void *)auStack_36c._8_4_;
          fStack_20c = (float)auStack_36c._12_4_;
          uStack_160 = 0x11;
          bStack_16c = bVar13;
          UnityEngine.Rect::get_x(UVar16,&pvStack_218);
          iVar6 = *(int *)(iStack_178 + 0x48);
          uStack_160 = 0x12;
          bStack_16c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)(auStack_38c + 0x10),pUVar8);
          pvStack_228 = (void *)auStack_38c._16_4_;
          pvStack_224 = pvStack_378;
          pvStack_220 = pvStack_374;
          fStack_21c = fStack_370;
          uStack_160 = 0x13;
          bStack_16c = bVar13;
          UnityEngine.Rect::get_width(UVar16,&pvStack_228);
          uStack_160 = 0x14;
          bStack_16c = bVar13;
          UVar16 = UIControl::get_Rect((UIControl *)auStack_38c,pUVar8);
          pvStack_238 = (void *)auStack_38c._0_4_;
          pvStack_234 = (void *)auStack_38c._4_4_;
          pvStack_230 = (void *)auStack_38c._8_4_;
          fStack_22c = (float)auStack_38c._12_4_;
          uStack_160 = 0x15;
          bStack_16c = bVar13;
          UnityEngine.Rect::get_height(UVar16,&pvStack_238);
          __this_03.m_YMin = (float)extraout_r0_09;
          __this_03.m_XMin = (float)extraout_r0_09;
          iVar6 = 0x1e - iVar6;
          __this_03._8_8_ = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
          uStack_160 = 0x16;
          pvStack_39c = pvVar15;
          pvStack_398 = pvVar17;
          pvStack_394 = pvVar18;
          fStack_390 = fVar19;
          bStack_16c = bVar13;
          UnityEngine.Rect::_ctor(__this_03,left_02,top_02,width_02,height_02,&pvStack_39c);
          uStack_160 = 0x17;
          in_stack_fffffb20 = fStack_390;
          bStack_16c = bVar13;
          UIProps.UIPropsIcon::set_Rect(pUVar8,__this_03,pvStack_39c);
        }
        uStack_160 = 0x18;
        bStack_16c = bVar13;
        UIControl::set_Visible((UIControl *)pUVar8,true,(void *)0x0);
      }
      unaff_r10 = 1.4013e-45;
      uVar4 = 0xffffffff;
      auStack_3cc._32_4_ = fStack_198;
      pvStack_3a8 = pvStack_194;
      pvStack_3a4 = pvStack_190;
      fStack_3a0 = fStack_18c;
      uStack_160 = 0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar6 == 0) goto LAB_0008c26c;
      uStack_160 = 0xffffffff;
      func_0x00e97d9c(&uStack_180,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_160 = 0xffffffff;
      (*(code *)*puStack_17c)(uStack_180);
      if (bVar13 == 1) {
        *(undefined1 *)(iStack_178 + 0x40) = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_160 = 0xffffffff;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_160 = uVar4;
  func_0x00e899f0();
  uStack_160 = 0xffffffff;
  func_0x00085808(0);
  uVar4 = *extraout_r1_02;
  ui = (UnitUI *)extraout_r1_02[1];
  iVar6 = extraout_r1_02[2];
  fStack_4e8 = (float)extraout_r1_02[5];
  pUVar9 = (UIImage *)((uint)ui >> 2);
  pvStack_4e4 = (void *)0x8c27f;
  fStack_500 = 0.0;
  fStack_4fc = unaff_r10;
  if (pUVar9[1].klass != (void *)0x0) {
    func_0x00e97d5c(&fStack_508,0x1f);
    iVar10 = (*(code *)*puStack_504)(fStack_508,uVar4);
    pUVar11 = (UIControl *)0x0;
    if (iVar10 != 0) {
      pUVar11 = *(UIControl **)(iVar10 + 0x40);
    }
    if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar11,true,(void *)0x0), pUVar9[1].klass != (void *)0x0)) {
      func_0x00e97d5c(&fStack_508,0x1f);
      iVar10 = (*(code *)*puStack_504)(fStack_508,uVar4);
      __this_00 = (UIImage *)0x0;
      if (iVar10 != 0) {
        __this_00 = *(UIImage **)(iVar10 + 0x40);
      }
      if ((iVar10 != 0 && __this_00 != (UIImage *)0x0) &&
         (UIImage::SetTexture(__this_00,ui,iVar6,(int)in_stack_fffffb20,(void *)0x0),
         pUVar9[1].klass != (void *)0x0)) {
        func_0x00e97d5c(&fStack_508,0x1f);
        iVar6 = (*(code *)*puStack_504)(fStack_508,uVar4);
        pvVar15 = extraout_r2;
        if (iVar6 != 0) {
          pvVar15 = pUVar9[1].klass;
        }
        if (iVar6 != 0 && pvVar15 != (void *)0x0) {
          pUVar9 = *(UIImage **)(iVar6 + 0x40);
          func_0x00e97d5c(&fStack_508,0x1f);
          uVar20 = (*(code *)*puStack_504)(fStack_508,uVar4);
          pvVar15 = (void *)((ulonglong)uVar20 >> 0x20);
          iVar6 = (int)uVar20;
          if (iVar6 != 0) {
            pvVar15 = *(void **)(iVar6 + 0x3c);
          }
          if (iVar6 != 0 && pvVar15 != (void *)0x0) {
            unaff_r11 = 0.0;
            UVar16 = UIImage::get_Rect((UIImage *)apvStack_518,pvVar15);
            if (pUVar9 != (UIImage *)0x0) {
              UIImage::set_Rect(pUVar9,UVar16,apvStack_518[0]);
              return;
            }
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  fStackY_524 = 8.0477e-40;
  fStackY_538 = unaff_r10;
  fStackY_534 = unaff_r11;
  uStackY_530 = uVar4;
  pUStackY_52c = pUVar9;
  pfStackY_528 = &fStack_4e8;
  if (*(int *)(iVar6 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_540,0x1f);
    iVar10 = (*(code *)*puStackY_53c)(fStackY_540,uVar7);
    pUVar11 = (UIControl *)0x0;
    if (iVar10 != 0) {
      pUVar11 = *(UIControl **)(iVar10 + 0x40);
    }
    if ((iVar10 != 0 && pUVar11 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar11,false,(void *)0x0), *(int *)(iVar6 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_540,0x1f);
      iVar10 = (*(code *)*puStackY_53c)(fStackY_540,uVar7);
      pUVar9 = (UIImage *)0x0;
      if (iVar10 != 0) {
        pUVar9 = *(UIImage **)(iVar10 + 0x40);
      }
      if ((iVar10 != 0 && pUVar9 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar9,(void *)0x0), *(int *)(iVar6 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_540,0x1f);
        iVar12 = (*(code *)*puStackY_53c)(fStackY_540,uVar7);
        iVar10 = extraout_r2_00;
        if (iVar12 != 0) {
          iVar10 = *(int *)(iVar6 + 0x3c);
        }
        if (iVar12 != 0 && iVar10 != 0) {
          pUVar9 = *(UIImage **)(iVar12 + 0x40);
          func_0x00e97d5c(&fStackY_540,0x1f);
          uVar20 = (*(code *)*puStackY_53c)(fStackY_540,uVar7);
          pvVar15 = (void *)((ulonglong)uVar20 >> 0x20);
          iVar6 = (int)uVar20;
          if (iVar6 != 0) {
            pvVar15 = *(void **)(iVar6 + 0x3c);
          }
          if ((iVar6 != 0 && pvVar15 != (void *)0x0) &&
             (UVar16 = UIImage::get_Rect((UIImage *)apvStackY_550,pvVar15), pUVar9 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(pUVar9,UVar16,apvStackY_550[0]);
            return;
          }
        }
      }
    }
  }
  uVar20 = func_0x00e899f0();
  *(int *)((int)uVar20 + 0x68) = (int)((ulonglong)uVar20 >> 0x20);
  return;
}



// void UIProps__Update (UIProps_o* __this, const MethodInfo* method);
// RVA 0x87790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::Update(UIProps *__this,void *method)

{
  System_DateTime d1;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  UIProps_UIPropsIcon *pUVar6;
  float extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  float extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  undefined4 extraout_r0_09;
  int iVar7;
  UIImage *pUVar8;
  int iVar9;
  UIControl *pUVar10;
  UIImage *__this_00;
  int iVar11;
  byte bVar12;
  UIProps_UIPropsIcon *extraout_r1;
  UIProps_UIPropsIcon *extraout_r1_00;
  undefined4 *extraout_r1_01;
  void *method_00;
  UnitUI *ui;
  void *extraout_r2;
  void *pvVar13;
  int extraout_r2_00;
  undefined4 uVar14;
  float unaff_r8;
  float unaff_r10;
  float unaff_r11;
  UnityEngine_Rect UVar15;
  UnityEngine_Rect __this_01;
  undefined1 extraout_var [12];
  UnityEngine_Rect __this_02;
  UnityEngine_Rect __this_03;
  float left;
  float left_00;
  float left_01;
  float left_02;
  float top;
  float top_00;
  float top_01;
  float top_02;
  float width;
  float width_00;
  float width_01;
  float width_02;
  float height;
  float height_00;
  float height_01;
  float height_02;
  float fVar16;
  void *pvVar17;
  float fVar18;
  System_TimeSpan __this_04;
  undefined8 uVar19;
  void *apvStackY_480 [4];
  float fStackY_470;
  undefined4 *puStackY_46c;
  float fStackY_468;
  float fStackY_464;
  undefined4 uStackY_460;
  UIImage *pUStackY_45c;
  float *pfStackY_458;
  float fStackY_454;
  void *apvStack_448 [4];
  float fStack_438;
  undefined4 *puStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_418;
  void *pvStack_414;
  float in_stack_fffffbf0;
  System_DateTime SStack_3b8;
  longlong lStack_3ac;
  float fStack_3a4;
  float fStack_3a0;
  void *pvStack_39c;
  float fStack_398;
  void *pvStack_394;
  float fStack_390;
  undefined1 auStack_38c [32];
  undefined1 auStack_36c [32];
  void *pvStack_34c;
  float fStack_348;
  void *pvStack_344;
  float fStack_340;
  undefined1 auStack_33c [32];
  undefined1 auStack_31c [32];
  UIControl UStack_2fc;
  float fStack_2c8;
  void *pvStack_2c4;
  float fStack_2c0;
  undefined1 auStack_2bc [32];
  undefined1 auStack_29c [32];
  void *pvStack_27c;
  float fStack_278;
  void *pvStack_274;
  float fStack_270;
  undefined1 auStack_26c [32];
  undefined1 auStack_24c [32];
  undefined1 auStack_22c [32];
  undefined8 uStack_20c;
  System_DateTime SStack_204;
  longlong lStack_1f8;
  void *pvStack_1f0;
  float fStack_1ec;
  longlong lStack_1e8;
  void *pvStack_1e0;
  float fStack_1dc;
  longlong lStack_1d8;
  void *pvStack_1d0;
  float fStack_1cc;
  longlong lStack_1c8;
  void *pvStack_1c0;
  float fStack_1bc;
  longlong lStack_1b8;
  void *pvStack_1b0;
  float fStack_1ac;
  longlong lStack_1a8;
  void *pvStack_1a0;
  float fStack_19c;
  longlong lStack_198;
  void *pvStack_190;
  float fStack_18c;
  longlong lStack_188;
  void *pvStack_180;
  float fStack_17c;
  longlong lStack_178;
  void *pvStack_170;
  float fStack_16c;
  longlong lStack_168;
  void *pvStack_160;
  float fStack_15c;
  longlong lStack_158;
  void *pvStack_150;
  float fStack_14c;
  longlong lStack_148;
  void *pvStack_140;
  float fStack_13c;
  longlong lStack_138;
  void *pvStack_130;
  float fStack_12c;
  longlong lStack_128;
  void *pvStack_120;
  float fStack_11c;
  longlong lStack_118;
  void *pvStack_110;
  float fStack_10c;
  longlong lStack_108;
  void *pvStack_100;
  float fStack_fc;
  longlong lStack_f8;
  void *pvStack_f0;
  float fStack_ec;
  longlong lStack_e8;
  void *pvStack_e0;
  float fStack_dc;
  longlong lStack_d8;
  void *pvStack_d0;
  float fStack_cc;
  longlong lStack_c8;
  void *pvStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIProps *pUStack_a8;
  byte bStack_a4;
  byte bStack_a0;
  byte bStack_9c;
  byte bStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141c6c0;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)(apvStack_448 + 0xe);
  uVar14 = 0x141c6c0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_012581bc;
  puStack_70 = &UNK_0008c073;
  pUStack_a8 = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(10);
    *(undefined4 *)PTR_DAT_0127c1ec = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar5;
    uStack_90 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000278);
    *(undefined4 *)PTR_DAT_0127d148 = uVar5;
    cRam0141c6c0 = '\x01';
  }
  pvVar13 = (void *)0x0;
  fVar16 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar17 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  fVar18 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  fStack_b4 = 0.0;
  fStack_b8 = 0.0;
  lStack_c8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_bc = fVar18;
  pvStack_c0 = pvVar17;
  lStack_e8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_dc = fVar18;
  pvStack_e0 = pvVar17;
  lStack_f8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_ec = fVar18;
  pvStack_f0 = pvVar17;
  lStack_108 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_fc = fVar18;
  pvStack_100 = pvVar17;
  lStack_118 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_10c = fVar18;
  pvStack_110 = pvVar17;
  lStack_128 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_11c = fVar18;
  pvStack_120 = pvVar17;
  lStack_138 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_12c = fVar18;
  pvStack_130 = pvVar17;
  lStack_148 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_13c = fVar18;
  pvStack_140 = pvVar17;
  lStack_158 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_14c = fVar18;
  pvStack_150 = pvVar17;
  lStack_168 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_15c = fVar18;
  pvStack_160 = pvVar17;
  lStack_178 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_16c = fVar18;
  pvStack_170 = pvVar17;
  lStack_188 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_17c = fVar18;
  pvStack_180 = pvVar17;
  lStack_198 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_18c = fVar18;
  pvStack_190 = pvVar17;
  lStack_1a8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_19c = fVar18;
  pvStack_1a0 = pvVar17;
  lStack_1b8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1ac = fVar18;
  pvStack_1b0 = pvVar17;
  lStack_1c8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1bc = fVar18;
  pvStack_1c0 = pvVar17;
  lStack_1d8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1cc = fVar18;
  pvStack_1d0 = pvVar17;
  lStack_1e8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1dc = fVar18;
  pvStack_1e0 = pvVar17;
  lStack_d8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_cc = fVar18;
  pvStack_d0 = pvVar17;
  lStack_1f8 = (ulonglong)(uint)fVar16 << 0x20;
  fStack_1ec = fVar18;
  pvStack_1f0 = pvVar17;
  bVar12 = pUStack_a8->m_state;
  if (bVar12 == 0) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
    }
    uStack_90 = 0xffffffff;
    System.DateTime::get_Now(&SStack_204,(void *)0x0,(void *)0x0);
    uStack_90 = 0xffffffff;
    d1.kind = SStack_204.kind;
    d1.ticks._ticks = SStack_204.ticks._ticks;
    System.DateTime::op_Subtraction
              ((System_TimeSpan *)&uStack_20c,(void *)0x0,d1,pUStack_a8->time,(void *)0x0);
    fStack_b4 = uStack_20c._4_4_;
    fStack_b8 = (float)uStack_20c;
    uStack_90 = 0xffffffff;
    __this_04._ticks._4_4_ = 0;
    __this_04._ticks._0_4_ = &fStack_b8;
    System.TimeSpan::get_TotalSeconds(__this_04,method_00);
    if ((double)pUStack_a8->m_idleTimer < (double)CONCAT44(__this_04._ticks._4_4_,extraout_r0_04)) {
      pUStack_a8->m_state = 2;
    }
    goto LAB_0008c228;
  }
  if (bVar12 == 1) {
    if (pUStack_a8->m_propsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (&UStack_2fc.m_Rect,pUStack_a8->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      bVar12 = 1;
      lStack_d8._0_4_ = UStack_2fc.m_Rect.m_XMin;
      lStack_d8._4_4_ = UStack_2fc.m_Rect.m_YMin;
      pvStack_d0 = (void *)UStack_2fc.m_Rect.m_Width;
      fStack_cc = UStack_2fc.m_Rect.m_Height;
      while( true ) {
        bStack_a0 = bVar12 & 1;
        uStack_90 = 0x33;
        bStack_98 = bStack_a0;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_d8,*(void **)puVar1);
        bVar12 = bStack_a0;
        if (!bVar4) break;
        bStack_98 = bStack_a0;
        uStack_90 = 0x34;
        pUVar6 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&lStack_d8,*(void **)puVar2);
        if (pUVar6 == (UIProps_UIPropsIcon *)0x0) {
          uStack_90 = 0x1b;
          func_0x00e899f0();
          pUVar6 = extraout_r1;
        }
        bStack_98 = bStack_a0;
        uStack_90 = 0x1c;
        UVar15 = UIControl::get_Rect(&UStack_2fc,pUVar6);
        lStack_178._0_4_ = UStack_2fc.klass;
        lStack_178._4_4_ = UStack_2fc.monitor;
        pvStack_170 = UStack_2fc.m_Parent;
        fStack_16c = (float)UStack_2fc.m_Id;
        bStack_98 = bStack_a0;
        uStack_90 = 0x1d;
        UnityEngine.Rect::get_y(UVar15,&lStack_178);
        bVar12 = bStack_a0;
        if (extraout_r0 < 0.0) {
          bStack_98 = bStack_a0;
          uStack_90 = 0x1e;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_31c + 0x10),pUVar6);
          lStack_188 = auStack_31c._16_8_;
          pvStack_180 = (void *)auStack_31c._24_4_;
          fStack_17c = (float)auStack_31c._28_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x1f;
          UnityEngine.Rect::get_x(UVar15,&lStack_188);
          bStack_98 = bStack_a0;
          uStack_90 = 0x20;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_31c,pUVar6);
          lStack_198 = auStack_31c._0_8_;
          pvStack_190 = (void *)auStack_31c._8_4_;
          fStack_18c = (float)auStack_31c._12_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x21;
          UnityEngine.Rect::get_y(UVar15,&lStack_198);
          bStack_98 = bStack_a0;
          uStack_90 = 0x22;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_33c + 0x10),pUVar6);
          lStack_1a8 = auStack_33c._16_8_;
          pvStack_1a0 = (void *)auStack_33c._24_4_;
          fStack_19c = (float)auStack_33c._28_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x23;
          UnityEngine.Rect::get_width(UVar15,&lStack_1a8);
          bStack_98 = bStack_a0;
          uStack_90 = 0x24;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_33c,pUVar6);
          lStack_1b8 = auStack_33c._0_8_;
          pvStack_1b0 = (void *)auStack_33c._8_4_;
          fStack_1ac = (float)auStack_33c._12_4_;
          bStack_98 = bStack_a0;
          uStack_90 = 0x25;
          UnityEngine.Rect::get_height(UVar15,&lStack_1b8);
          __this_01.m_YMin = (float)extraout_r0_01;
          __this_01.m_XMin = (float)extraout_r0_01;
          __this_01._8_8_ =
               FloatVectorAdd(CONCAT44(extraout_r0_00,extraout_r0_00),0x4120000041200000,2);
          bStack_98 = bStack_a0;
          uStack_90 = 0x26;
          pvStack_34c = pvVar13;
          fStack_348 = fVar16;
          pvStack_344 = pvVar17;
          fStack_340 = fVar18;
          UnityEngine.Rect::_ctor(__this_01,left,top,width,height,&pvStack_34c);
          bStack_98 = bStack_a0;
          uStack_90 = 0x27;
          in_stack_fffffbf0 = fStack_340;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_01,pvStack_34c);
          bVar12 = 0;
        }
        uStack_90 = 0x28;
        bStack_98 = bVar12;
        UVar15 = UIControl::get_Rect((UIControl *)(auStack_36c + 0x10),pUVar6);
        lStack_1c8 = auStack_36c._16_8_;
        pvStack_1c0 = (void *)auStack_36c._24_4_;
        fStack_1bc = (float)auStack_36c._28_4_;
        uStack_90 = 0x29;
        bStack_98 = bVar12;
        UnityEngine.Rect::get_y(UVar15,&lStack_1c8);
        if (0.0 <= extraout_r0_02) {
          uStack_90 = 0x2a;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_36c,pUVar6);
          lStack_1d8 = auStack_36c._0_8_;
          pvStack_1d0 = (void *)auStack_36c._8_4_;
          fStack_1cc = (float)auStack_36c._12_4_;
          uStack_90 = 0x2b;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_x(UVar15,&lStack_1d8);
          uStack_90 = 0x2c;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_38c + 0x10),pUVar6);
          lStack_1e8 = auStack_38c._16_8_;
          pvStack_1e0 = (void *)auStack_38c._24_4_;
          fStack_1dc = (float)auStack_38c._28_4_;
          uStack_90 = 0x2d;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_width(UVar15,&lStack_1e8);
          uStack_90 = 0x2e;
          bStack_98 = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_38c,pUVar6);
          lStack_1f8 = auStack_38c._0_8_;
          pvStack_1f0 = (void *)auStack_38c._8_4_;
          fStack_1ec = (float)auStack_38c._12_4_;
          uStack_90 = 0x2f;
          bStack_98 = bVar12;
          UnityEngine.Rect::get_height(UVar15,&lStack_1f8);
          __this_02._8_8_ = extraout_var._4_8_;
          __this_02.m_YMin = (float)extraout_r0_03;
          __this_02.m_XMin = (float)extraout_r0_03;
          uStack_90 = 0x30;
          pvStack_39c = pvVar13;
          fStack_398 = fVar16;
          pvStack_394 = pvVar17;
          fStack_390 = fVar18;
          bStack_98 = bVar12;
          UnityEngine.Rect::_ctor(__this_02,left_00,top_00,width_00,height_00,&pvStack_39c);
          uStack_90 = 0x31;
          in_stack_fffffbf0 = fStack_390;
          bStack_98 = bVar12;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_02,pvStack_39c);
        }
        uStack_90 = 0x32;
        bStack_98 = bVar12;
        UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
      }
      unaff_r8 = 0.0;
      unaff_r10 = 1.4013e-45;
      uVar14 = 0xffffffff;
      lStack_3ac = lStack_d8;
      fStack_3a4 = (float)pvStack_d0;
      fStack_3a0 = fStack_cc;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 != 0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_ac)(uStack_b0);
        if (bVar12 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c1ec + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c1ec + 0x60) == 0)) {
            uStack_90 = 0xffffffff;
            func_0x00e97f1c();
          }
          uStack_90 = 0xffffffff;
          System.DateTime::get_Now(&SStack_3b8,(void *)0x0,(void *)0x0);
          (pUStack_a8->time).kind = SStack_3b8.kind;
          (pUStack_a8->time).ticks._ticks = SStack_3b8.ticks._ticks;
          pUStack_a8->m_state = 0;
        }
        goto LAB_0008c228;
      }
      goto LAB_0008c26c;
    }
  }
  else {
    if (bVar12 != 2) {
LAB_0008c228:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    if (pUStack_a8->m_propsLst != (void *)0x0) {
      uStack_90 = 0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator
                (auStack_22c + 0x10,pUStack_a8->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      bVar12 = 1;
      lStack_c8 = auStack_22c._16_8_;
      pvStack_c0 = (void *)auStack_22c._24_4_;
      fStack_bc = (float)auStack_22c._28_4_;
      while( true ) {
        bStack_a4 = bVar12 & 1;
        uStack_90 = 0x19;
        bStack_9c = bStack_a4;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&lStack_c8,*(void **)puVar1);
        bVar12 = bStack_a4;
        if (!bVar4) break;
        bStack_9c = bStack_a4;
        uStack_90 = 0x1a;
        pUVar6 = (UIProps_UIPropsIcon *)
                 System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&lStack_c8,*(void **)puVar2);
        if (pUVar6 == (UIProps_UIPropsIcon *)0x0) {
          uStack_90 = 1;
          func_0x00e899f0();
          pUVar6 = extraout_r1_00;
        }
        bStack_9c = bStack_a4;
        uStack_90 = 2;
        UVar15 = UIControl::get_Rect((UIControl *)auStack_22c,pUVar6);
        lStack_e8 = auStack_22c._0_8_;
        pvStack_e0 = (void *)auStack_22c._8_4_;
        fStack_dc = (float)auStack_22c._12_4_;
        bStack_9c = bStack_a4;
        uStack_90 = 3;
        UnityEngine.Rect::get_y(UVar15,&lStack_e8);
        iVar7 = 0x1e - pUStack_a8->m_IconHeight;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        bVar12 = bStack_a4;
        if ((float)uVar19 < extraout_r0_05) {
          bStack_9c = bStack_a4;
          uStack_90 = 4;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_24c + 0x10),pUVar6);
          lStack_f8 = auStack_24c._16_8_;
          pvStack_f0 = (void *)auStack_24c._24_4_;
          fStack_ec = (float)auStack_24c._28_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 5;
          UnityEngine.Rect::get_x(UVar15,&lStack_f8);
          bStack_9c = bStack_a4;
          uStack_90 = 6;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_24c,pUVar6);
          lStack_108 = auStack_24c._0_8_;
          pvStack_100 = (void *)auStack_24c._8_4_;
          fStack_fc = (float)auStack_24c._12_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 7;
          UnityEngine.Rect::get_y(UVar15,&lStack_108);
          bStack_9c = bStack_a4;
          uStack_90 = 8;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_26c + 0x10),pUVar6);
          lStack_118 = auStack_26c._16_8_;
          pvStack_110 = (void *)auStack_26c._24_4_;
          fStack_10c = (float)auStack_26c._28_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 9;
          UnityEngine.Rect::get_width(UVar15,&lStack_118);
          bStack_9c = bStack_a4;
          uStack_90 = 10;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_26c,pUVar6);
          lStack_128 = auStack_26c._0_8_;
          pvStack_120 = (void *)auStack_26c._8_4_;
          fStack_11c = (float)auStack_26c._12_4_;
          bStack_9c = bStack_a4;
          uStack_90 = 0xb;
          UnityEngine.Rect::get_height(UVar15,&lStack_128);
          UVar15.m_YMin = (float)extraout_r0_07;
          UVar15.m_XMin = (float)extraout_r0_07;
          UVar15._8_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),0xc1200000c1200000,2
                                       );
          bStack_9c = bStack_a4;
          uStack_90 = 0xc;
          pvStack_27c = pvVar13;
          fStack_278 = fVar16;
          pvStack_274 = pvVar17;
          fStack_270 = fVar18;
          UnityEngine.Rect::_ctor(UVar15,left_01,top_01,width_01,height_01,&pvStack_27c);
          bStack_9c = bStack_a4;
          uStack_90 = 0xd;
          in_stack_fffffbf0 = fStack_270;
          UIProps.UIPropsIcon::set_Rect(pUVar6,UVar15,pvStack_27c);
          bVar12 = 0;
        }
        uStack_90 = 0xe;
        bStack_9c = bVar12;
        UVar15 = UIControl::get_Rect((UIControl *)(auStack_29c + 0x10),pUVar6);
        lStack_138 = auStack_29c._16_8_;
        pvStack_130 = (void *)auStack_29c._24_4_;
        fStack_12c = (float)auStack_29c._28_4_;
        uStack_90 = 0xf;
        bStack_9c = bVar12;
        UnityEngine.Rect::get_y(UVar15,&lStack_138);
        iVar7 = 0x1e - pUStack_a8->m_IconHeight;
        uVar19 = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
        if (extraout_r0_08 <= (float)uVar19) {
          uStack_90 = 0x10;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_29c,pUVar6);
          lStack_148 = auStack_29c._0_8_;
          pvStack_140 = (void *)auStack_29c._8_4_;
          fStack_13c = (float)auStack_29c._12_4_;
          uStack_90 = 0x11;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_x(UVar15,&lStack_148);
          iVar7 = pUStack_a8->m_IconHeight;
          uStack_90 = 0x12;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)(auStack_2bc + 0x10),pUVar6);
          lStack_158 = auStack_2bc._16_8_;
          pvStack_150 = (void *)auStack_2bc._24_4_;
          fStack_14c = (float)auStack_2bc._28_4_;
          uStack_90 = 0x13;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_width(UVar15,&lStack_158);
          uStack_90 = 0x14;
          bStack_9c = bVar12;
          UVar15 = UIControl::get_Rect((UIControl *)auStack_2bc,pUVar6);
          lStack_168 = auStack_2bc._0_8_;
          pvStack_160 = (void *)auStack_2bc._8_4_;
          fStack_15c = (float)auStack_2bc._12_4_;
          uStack_90 = 0x15;
          bStack_9c = bVar12;
          UnityEngine.Rect::get_height(UVar15,&lStack_168);
          __this_03.m_YMin = (float)extraout_r0_09;
          __this_03.m_XMin = (float)extraout_r0_09;
          iVar7 = 0x1e - iVar7;
          __this_03._8_8_ = FixedToFP(CONCAT44(iVar7,iVar7),0,0,0,0x20);
          uStack_90 = 0x16;
          UStack_2fc.m_ClipRect.m_Height = (float)pvVar13;
          fStack_2c8 = fVar16;
          pvStack_2c4 = pvVar17;
          fStack_2c0 = fVar18;
          bStack_9c = bVar12;
          UnityEngine.Rect::_ctor
                    (__this_03,left_02,top_02,width_02,height_02,&UStack_2fc.m_ClipRect.m_Height);
          uStack_90 = 0x17;
          in_stack_fffffbf0 = fStack_2c0;
          bStack_9c = bVar12;
          UIProps.UIPropsIcon::set_Rect(pUVar6,__this_03,(void *)UStack_2fc.m_ClipRect.m_Height);
        }
        uStack_90 = 0x18;
        bStack_9c = bVar12;
        UIControl::set_Visible((UIControl *)pUVar6,true,(void *)0x0);
      }
      unaff_r8 = 0.0;
      unaff_r10 = 1.4013e-45;
      uVar14 = 0xffffffff;
      UStack_2fc.m_Visible = (bool)(undefined1)lStack_c8;
      UStack_2fc.m_Enable = (bool)lStack_c8._1_1_;
      UStack_2fc.m_Clip = (bool)lStack_c8._2_1_;
      UStack_2fc._35_1_ = lStack_c8._3_1_;
      UStack_2fc.m_ClipRect.m_XMin = (float)lStack_c8._4_4_;
      UStack_2fc.m_ClipRect.m_YMin = (float)pvStack_c0;
      UStack_2fc.m_ClipRect.m_Width = fStack_bc;
      uStack_90 = 0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 == 0) goto LAB_0008c26c;
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      if (bVar12 == 1) {
        pUStack_a8->m_state = 3;
      }
      goto LAB_0008c228;
    }
  }
  uStack_90 = 0xffffffff;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_0008c26c:
  uStack_90 = uVar14;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uVar14 = *extraout_r1_01;
  ui = (UnitUI *)extraout_r1_01[1];
  iVar7 = extraout_r1_01[2];
  fStack_418 = (float)extraout_r1_01[5];
  pUVar8 = (UIImage *)((uint)ui >> 2);
  pvStack_414 = (void *)0x8c27f;
  fStack_430 = unaff_r8;
  fStack_42c = unaff_r10;
  if (pUVar8[1].klass != (void *)0x0) {
    func_0x00e97d5c(&fStack_438,0x1f);
    iVar9 = (*(code *)*puStack_434)(fStack_438,uVar14);
    pUVar10 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIControl **)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && pUVar10 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar10,true,(void *)0x0), pUVar8[1].klass != (void *)0x0)) {
      func_0x00e97d5c(&fStack_438,0x1f);
      iVar9 = (*(code *)*puStack_434)(fStack_438,uVar14);
      __this_00 = (UIImage *)0x0;
      if (iVar9 != 0) {
        __this_00 = *(UIImage **)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && __this_00 != (UIImage *)0x0) &&
         (UIImage::SetTexture(__this_00,ui,iVar7,(int)in_stack_fffffbf0,(void *)0x0),
         pUVar8[1].klass != (void *)0x0)) {
        func_0x00e97d5c(&fStack_438,0x1f);
        iVar7 = (*(code *)*puStack_434)(fStack_438,uVar14);
        pvVar13 = extraout_r2;
        if (iVar7 != 0) {
          pvVar13 = pUVar8[1].klass;
        }
        if (iVar7 != 0 && pvVar13 != (void *)0x0) {
          pUVar8 = *(UIImage **)(iVar7 + 0x40);
          func_0x00e97d5c(&fStack_438,0x1f);
          uVar19 = (*(code *)*puStack_434)(fStack_438,uVar14);
          pvVar13 = (void *)((ulonglong)uVar19 >> 0x20);
          iVar7 = (int)uVar19;
          if (iVar7 != 0) {
            pvVar13 = *(void **)(iVar7 + 0x3c);
          }
          if (iVar7 != 0 && pvVar13 != (void *)0x0) {
            unaff_r11 = 0.0;
            UVar15 = UIImage::get_Rect((UIImage *)apvStack_448,pvVar13);
            if (pUVar8 != (UIImage *)0x0) {
              UIImage::set_Rect(pUVar8,UVar15,apvStack_448[0]);
              return;
            }
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar19 >> 0x20);
  iVar7 = (int)uVar19;
  fStackY_454 = 8.0477e-40;
  fStackY_468 = unaff_r10;
  fStackY_464 = unaff_r11;
  uStackY_460 = uVar14;
  pUStackY_45c = pUVar8;
  pfStackY_458 = &fStack_418;
  if (*(int *)(iVar7 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_470,0x1f);
    iVar9 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
    pUVar10 = (UIControl *)0x0;
    if (iVar9 != 0) {
      pUVar10 = *(UIControl **)(iVar9 + 0x40);
    }
    if ((iVar9 != 0 && pUVar10 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar10,false,(void *)0x0), *(int *)(iVar7 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_470,0x1f);
      iVar9 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
      pUVar8 = (UIImage *)0x0;
      if (iVar9 != 0) {
        pUVar8 = *(UIImage **)(iVar9 + 0x40);
      }
      if ((iVar9 != 0 && pUVar8 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar8,(void *)0x0), *(int *)(iVar7 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_470,0x1f);
        iVar11 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
        iVar9 = extraout_r2_00;
        if (iVar11 != 0) {
          iVar9 = *(int *)(iVar7 + 0x3c);
        }
        if (iVar11 != 0 && iVar9 != 0) {
          pUVar8 = *(UIImage **)(iVar11 + 0x40);
          func_0x00e97d5c(&fStackY_470,0x1f);
          uVar19 = (*(code *)*puStackY_46c)(fStackY_470,uVar5);
          pvVar13 = (void *)((ulonglong)uVar19 >> 0x20);
          iVar7 = (int)uVar19;
          if (iVar7 != 0) {
            pvVar13 = *(void **)(iVar7 + 0x3c);
          }
          if ((iVar7 != 0 && pvVar13 != (void *)0x0) &&
             (UVar15 = UIImage::get_Rect((UIImage *)apvStackY_480,pvVar13), pUVar8 != (UIImage *)0x0
             )) {
            UIImage::set_Rect(pUVar8,UVar15,apvStackY_480[0]);
            return;
          }
        }
      }
    }
  }
  uVar19 = func_0x00e899f0();
  *(int *)((int)uVar19 + 0x68) = (int)((ulonglong)uVar19 >> 0x20);
  return;
}



// void UIProps__SetGridTexture (UIProps_o* __this, int32_t gridID, UnitUI_o* ui, int32_t frame, int32_t module, const MethodInfo* method);
// RVA 0x88288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetGridTexture
               (UIProps *__this,int gridID,UnitUI *ui,int frame,int module,void *method)

{
  int iVar1;
  UIControl *pUVar2;
  UIImage *pUVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  void *extraout_r2;
  void *pvVar7;
  int extraout_r2_00;
  UnityEngine_Rect UVar8;
  undefined8 uVar9;
  void *apvStackY_70 [4];
  float fStackY_60;
  undefined4 *puStackY_5c;
  void *apvStack_38 [4];
  float fStack_28;
  undefined4 *puStack_24;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&fStack_28,0x1f);
    iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
    pUVar2 = (UIControl *)0x0;
    if (iVar1 != 0) {
      pUVar2 = *(UIControl **)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && pUVar2 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar2,true,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
      func_0x00e97d5c(&fStack_28,0x1f);
      iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
      pUVar3 = (UIImage *)0x0;
      if (iVar1 != 0) {
        pUVar3 = *(UIImage **)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && pUVar3 != (UIImage *)0x0) &&
         (UIImage::SetTexture(pUVar3,ui,frame,module,(void *)0x0), __this->m_propsLst != (void *)0x0
         )) {
        func_0x00e97d5c(&fStack_28,0x1f);
        iVar1 = (*(code *)*puStack_24)(fStack_28,gridID);
        pvVar7 = extraout_r2;
        if (iVar1 != 0) {
          pvVar7 = __this->m_propsLst;
        }
        if (iVar1 != 0 && pvVar7 != (void *)0x0) {
          pUVar3 = *(UIImage **)(iVar1 + 0x40);
          func_0x00e97d5c(&fStack_28,0x1f);
          uVar9 = (*(code *)*puStack_24)(fStack_28,gridID);
          pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
          iVar1 = (int)uVar9;
          if (iVar1 != 0) {
            pvVar7 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar7 != (void *)0x0) &&
             (UVar8 = UIImage::get_Rect((UIImage *)apvStack_38,pvVar7), pUVar3 != (UIImage *)0x0)) {
            UIImage::set_Rect(pUVar3,UVar8,apvStack_38[0]);
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (*(int *)(iVar1 + 0x3c) != 0) {
    func_0x00e97d5c(&fStackY_60,0x1f);
    iVar4 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
    pUVar2 = (UIControl *)0x0;
    if (iVar4 != 0) {
      pUVar2 = *(UIControl **)(iVar4 + 0x40);
    }
    if ((iVar4 != 0 && pUVar2 != (UIControl *)0x0) &&
       (UIControl::set_Visible(pUVar2,false,(void *)0x0), *(int *)(iVar1 + 0x3c) != 0)) {
      func_0x00e97d5c(&fStackY_60,0x1f);
      iVar4 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
      pUVar3 = (UIImage *)0x0;
      if (iVar4 != 0) {
        pUVar3 = *(UIImage **)(iVar4 + 0x40);
      }
      if ((iVar4 != 0 && pUVar3 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar3,(void *)0x0), *(int *)(iVar1 + 0x3c) != 0)) {
        func_0x00e97d5c(&fStackY_60,0x1f);
        iVar5 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
        iVar4 = extraout_r2_00;
        if (iVar5 != 0) {
          iVar4 = *(int *)(iVar1 + 0x3c);
        }
        if (iVar5 != 0 && iVar4 != 0) {
          pUVar3 = *(UIImage **)(iVar5 + 0x40);
          func_0x00e97d5c(&fStackY_60,0x1f);
          uVar9 = (*(code *)*puStackY_5c)(fStackY_60,uVar6);
          pvVar7 = (void *)((ulonglong)uVar9 >> 0x20);
          iVar1 = (int)uVar9;
          if (iVar1 != 0) {
            pvVar7 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar7 != (void *)0x0) &&
             (UVar8 = UIImage::get_Rect((UIImage *)apvStackY_70,pvVar7), pUVar3 != (UIImage *)0x0))
          {
            UIImage::set_Rect(pUVar3,UVar8,apvStackY_70[0]);
            return;
          }
        }
      }
    }
  }
  uVar9 = func_0x00e899f0();
  *(int *)((int)uVar9 + 0x68) = (int)((ulonglong)uVar9 >> 0x20);
  return;
}



// void UIProps__ClearGridTexture (UIProps_o* __this, int32_t gridID, const MethodInfo* method);
// RVA 0x88360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::ClearGridTexture(UIProps *__this,int gridID,void *method)

{
  int iVar1;
  UIControl *__this_00;
  UIImage *pUVar2;
  void *extraout_r2;
  void *pvVar3;
  UnityEngine_Rect value;
  undefined8 uVar4;
  void *apvStack_30 [4];
  float fStack_20;
  undefined4 *puStack_1c;
  
  if (__this->m_propsLst != (void *)0x0) {
    func_0x00e97d5c(&fStack_20,0x1f);
    iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
    __this_00 = (UIControl *)0x0;
    if (iVar1 != 0) {
      __this_00 = *(UIControl **)(iVar1 + 0x40);
    }
    if ((iVar1 != 0 && __this_00 != (UIControl *)0x0) &&
       (UIControl::set_Visible(__this_00,false,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
      func_0x00e97d5c(&fStack_20,0x1f);
      iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
      pUVar2 = (UIImage *)0x0;
      if (iVar1 != 0) {
        pUVar2 = *(UIImage **)(iVar1 + 0x40);
      }
      if ((iVar1 != 0 && pUVar2 != (UIImage *)0x0) &&
         (UIImage::Free(pUVar2,(void *)0x0), __this->m_propsLst != (void *)0x0)) {
        func_0x00e97d5c(&fStack_20,0x1f);
        iVar1 = (*(code *)*puStack_1c)(fStack_20,gridID);
        pvVar3 = extraout_r2;
        if (iVar1 != 0) {
          pvVar3 = __this->m_propsLst;
        }
        if (iVar1 != 0 && pvVar3 != (void *)0x0) {
          pUVar2 = *(UIImage **)(iVar1 + 0x40);
          func_0x00e97d5c(&fStack_20,0x1f);
          uVar4 = (*(code *)*puStack_1c)(fStack_20,gridID);
          pvVar3 = (void *)((ulonglong)uVar4 >> 0x20);
          iVar1 = (int)uVar4;
          if (iVar1 != 0) {
            pvVar3 = *(void **)(iVar1 + 0x3c);
          }
          if ((iVar1 != 0 && pvVar3 != (void *)0x0) &&
             (value = UIImage::get_Rect((UIImage *)apvStack_30,pvVar3), pUVar2 != (UIImage *)0x0)) {
            UIImage::set_Rect(pUVar2,value,apvStack_30[0]);
            return;
          }
        }
      }
    }
  }
  uVar4 = func_0x00e899f0();
  *(int *)((int)uVar4 + 0x68) = (int)((ulonglong)uVar4 >> 0x20);
  return;
}



// void UIProps__SetIdleTimer (UIProps_o* __this, float timer, const MethodInfo* method);
// RVA 0x8842c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::SetIdleTimer(UIProps *__this,float timer,void *method)

{
  __this->m_idleTimer = (float)method;
  return;
}



// bool UIProps__HandleInput (UIProps_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x88430

/* WARNING: Removing unreachable block (ram,0x0008c746) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIProps::HandleInput(UIProps *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  UIProps_UIPropsIcon *__this_00;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar7;
  int iVar8;
  UIProps_UIPropsIcon *extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  undefined1 *puVar9;
  undefined4 unaff_r8;
  float extraout_s0;
  undefined1 extraout_var [12];
  UnityEngine_Rect active;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Vector2 UStack00000000;
  float fStack00000008;
  int iStack0000000c;
  int iStack00000010;
  undefined1 auStackY_1b0 [128];
  undefined1 auStack_116 [82];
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
  UIProps *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141c6c4;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStackY_1b0 + 0x80;
  puVar9 = (undefined1 *)0x141c6c4;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258230;
  puStack_70 = &UNK_0008c6b1;
  active.m_XMin = (float)func_0x00e0bfbc(auStack_94);
  active.m_YMin = (float)extraout_var._0_4_;
  active.m_Width = (float)extraout_var._4_4_;
  active.m_Height = (float)extraout_var._8_4_;
  if (cVar3 == '\0') {
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x472);
    *(undefined4 *)PTR_DAT_0127d1e0 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000276);
    *(undefined4 *)PTR_DAT_0127d2b4 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000277);
    *(undefined4 *)PTR_DAT_0127d194 = uVar6;
    pUStack_90 = (UIProps *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000278);
    active.m_YMin = (float)extraout_var_00._0_4_;
    active.m_Width = (float)extraout_var_00._4_4_;
    active.m_Height = (float)extraout_var_00._8_4_;
    active.m_XMin = extraout_s0;
    *(undefined4 *)PTR_DAT_0127d148 = uVar6;
    cRam0141c6c4 = '\x01';
  }
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b4 = 0;
  uStack_c4 = 0;
  uStack_b0 = uStack_c0;
  uStack_ac = uStack_bc;
  uStack_a8 = uStack_b8;
  if (__this->m_state != 3) {
    if (__this->m_state == 0) {
      if (__this->m_propsLst == (void *)0x0) goto LAB_0008c80a;
      pUStack_90 = (UIProps *)0xffffffff;
      System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b4,__this->m_propsLst);
      puVar2 = PTR_DAT_0127d194;
      puVar1 = PTR_DAT_0127d148;
      do {
        do {
          pUStack_90 = (UIProps *)0x5;
          bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                            (&uStack_b4,*(void **)puVar1);
          if (!bVar4) {
            iVar8 = 0x60;
            bVar4 = false;
            goto LAB_0008c6ea;
          }
          pUStack_90 = (UIProps *)0x6;
          __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                (&uStack_b4,*(void **)puVar2);
          if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
            pUStack_90 = (UIProps *)0x1;
            func_0x00e899f0();
            __this_01 = extraout_r2_00;
          }
          pUStack_90 = (UIProps *)0x2;
          bVar4 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
        } while (!bVar4);
        pUStack_90 = (UIProps *)0x3;
        func_0x00e97d5c(&uStack_a4,8,__this_01);
        pUStack_90 = (UIProps *)0x4;
        iVar8 = (*(code *)*puStack_a0)(uStack_a4,touch.fingerId,touch.position.x,touch.position.y);
      } while (iVar8 == 0);
      bVar4 = true;
      iVar8 = 0xd2;
LAB_0008c6ea:
      puVar9 = (undefined1 *)0xffffffff;
      pUStack_90 = (UIProps *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
      if (iVar7 == 0) goto LAB_0008c830;
      pUStack_90 = (UIProps *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIProps *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      if ((iVar8 != 0x60) && (iVar8 == 0xd2)) goto LAB_0008c7e2;
    }
LAB_0008c7e0:
    bVar4 = false;
LAB_0008c7e2:
    func_0x00e0bfa4(auStack_94);
    return bVar4;
  }
  if (__this->m_propsLst == (void *)0x0) {
LAB_0008c80a:
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00e899f0();
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00e0bfa0();
    puVar9 = (undefined1 *)0x141c6c4;
    pUStack_90 = (UIProps *)0xffffffff;
    func_0x00085808(unaff_r8);
  }
  else {
    pUStack_90 = (UIProps *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c4,__this->m_propsLst);
    puVar2 = PTR_DAT_0127d194;
    puVar1 = PTR_DAT_0127d148;
    do {
      do {
        pUStack_90 = (UIProps *)0xa;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_c4,*(void **)puVar1);
        if (!bVar4) goto LAB_0008c784;
        pUStack_90 = (UIProps *)0xb;
        __this_00 = (UIProps_UIPropsIcon *)
                    System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_c4,*(void **)puVar2);
        if (__this_00 == (UIProps_UIPropsIcon *)0x0) {
          pUStack_90 = (UIProps *)0x7;
          active.m_XMin = (float)func_0x00e899f0();
          active.m_YMin = (float)extraout_var_01._0_4_;
          active.m_Width = (float)extraout_var_01._4_4_;
          active.m_Height = (float)extraout_var_01._8_4_;
          __this_00 = extraout_r2;
        }
        pUStack_90 = (UIProps *)0x8;
        bVar4 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
      } while (!bVar4);
      pUStack_90 = (UIProps *)0x9;
      puVar9 = auStack_116 + -6;
      touch_00.position.x = touch.position.x;
      touch_00.fingerId = touch.fingerId;
      touch_00.position.y = touch.position.y;
      UStack00000000 = touch.deltaPosition;
      fStack00000008 = touch.deltaTime;
      iStack0000000c = touch.tapCount;
      iStack00000010 = touch.phase;
      touch_00.deltaPosition = UStack00000000;
      touch_00.deltaTime = fStack00000008;
      touch_00.tapCount = iStack0000000c;
      touch_00.phase = iStack00000010;
      bVar4 = UIProps.UIPropsIcon::TouchActive
                        (__this_00,touch_00,active,(void *)(__this->m_activeRect).m_XMin);
    } while (!bVar4);
    __this->m_state = 1;
LAB_0008c784:
    __this = (UIProps *)0xffffffff;
    pUStack_90 = (UIProps *)0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1e0);
    if (iVar8 != 0) {
      pUStack_90 = (UIProps *)0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UIProps *)0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      goto LAB_0008c7e0;
    }
  }
  pUStack_90 = __this;
  func_0x00e899f0();
LAB_0008c830:
  pUStack_90 = (UIProps *)puVar9;
  uVar5 = func_0x00e899f0();
  return (bool)uVar5;
}



// void UIProps__HandleEvent (UIProps_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x88840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIProps::HandleEvent
               (UIProps *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  undefined4 uVar1;
  int iVar2;
  UIControl *pUVar3;
  int iVar4;
  undefined4 *unaff_r6;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector2 __this_00;
  UnityEngine_Vector2 __this_01;
  float x;
  float x_00;
  float y;
  float y_00;
  float fStack_4c;
  float fStack_48;
  void *pvStack_44;
  void *pvStack_40;
  UIProps *pUStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = 0x141c6c8;
  if (cRam0141c6c8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c6c8 = '\x01';
  }
  if (__this->m_state != 0) {
    return;
  }
  if (__this->m_propsLst != (void *)0x0) {
    iVar4 = 0;
    unaff_r6 = &uStack_20;
    do {
      func_0x00e97d5c(unaff_r6,0x14);
      iVar2 = (*(code *)*uStack_1c)(uStack_20);
      if (iVar2 <= iVar4) {
        return;
      }
      if (__this->m_propsLst == (void *)0x0) break;
      func_0x00e97d5c(unaff_r6,0x1f);
      pUVar3 = (UIControl *)(*(code *)*uStack_1c)(uStack_20,iVar4);
      if (pUVar3 == control) {
        if (__this->m_propsLst != (void *)0x0) {
          pvVar5 = __this->m_Parent;
          func_0x00e97d5c(&uStack_20,0x1f);
          pUVar3 = (UIControl *)(*(code *)*uStack_1c)(uStack_20,iVar4);
          if ((pUVar3 != (UIControl *)0x0) &&
             (unaff_r6 = (undefined4 *)UIControl::get_Id(pUVar3,(void *)0x0), pvVar5 != (void *)0x0)
             ) {
            func_0x00e97d9c(&uStack_20,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
            uVar6 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
            puStack_24 = uStack_1c;
            uVar7 = FixedToFP(CONCAT44(iVar4,iVar4),0,0,0,0x20);
            uStack_28 = (undefined4)uVar7;
            (*(code *)*uStack_1c)(uStack_28,uStack_20,__this,1,(int)uVar6);
            return;
          }
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (__this->m_propsLst != (void *)0x0);
  }
  pUVar3 = (UIControl *)func_0x00e899f0();
  uStack_2c = 0x8c93b;
  pUStack_3c = __this;
  iStack_38 = iVar4;
  puStack_34 = unaff_r6;
  iStack_30 = (int)register0x00000054 + -8;
  UIControl::_ctor(pUVar3,(void *)0x0);
  pUVar3[1].klass = (void *)0xffffffff;
  pvStack_40 = (void *)0x0;
  pvStack_44 = (void *)0x0;
  UnityEngine.Vector2::_ctor(__this_00,x,y,&pvStack_44);
  pUVar3[1].m_Parent = pvStack_40;
  pUVar3[1].monitor = pvStack_44;
  *(undefined1 *)&pUVar3[1].m_Id = 0;
  *(undefined1 *)&pUVar3[2].monitor = 1;
  *(undefined1 *)&pUVar3[2].m_Id = 0;
  *(undefined1 *)((int)&pUVar3[1].m_Id + 1) = 0;
  *(undefined1 *)&pUVar3[2].m_Rect.m_YMin = 1;
  pUVar3[2].m_Rect.m_Width = 7.00649e-45;
  pUVar3[2].m_Rect.m_Height = 0.0;
  pUVar3[2].m_Rect.m_XMin = 0.0;
  pUVar3[2].m_Visible = false;
  pUVar3[2].m_ClipRect.m_Width = -NAN;
  fStack_48 = 0.0;
  fStack_4c = 0.0;
  UnityEngine.Vector2::_ctor(__this_01,x_00,y_00,&fStack_4c);
  pUVar3[2].m_ClipRect.m_XMin = fStack_4c;
  pUVar3[2].m_ClipRect.m_YMin = fStack_48;
  return;
}



