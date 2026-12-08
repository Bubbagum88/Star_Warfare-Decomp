// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderNetStage___ctor (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f33c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_ctor(UISliderNetStage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c734 == '\0') {
    uVar3 = func_0x00e8e7f8(0x47a);
    *(undefined4 *)PTR_DAT_0127d340 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000285);
    method = PTR_DAT_0127d300;
    *(undefined4 *)PTR_DAT_0127d300 = uVar3;
    cRam0141c734 = '\x01';
  }
  puVar2 = PTR_DAT_0127d340;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d340,method);
  puVar1 = PTR_DAT_0127d300;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d300);
  __this->m_StageIcons = pvVar4;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)puVar2);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)puVar1);
  __this->m_drawStageIcons = pvVar4;
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d3b0);
  UIScroller::_ctor((UIScroller *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->m_scroller = (UIScroller *)uVar5;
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
  __this->m_Controls = __this_00;
  UIControl::_ctor((UIControl *)__this,(void *)0x0);
  UIControl::set_Visible((UIControl *)__this,false,(void *)0x0);
  __this->m_Enable = false;
  return;
}



// void UISliderNetStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x8f408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::_cctor(void *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  UIControl *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIPanelX *__this_01;
  UISliderNetStage_UIStageIcon *__this_02;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_03;
  undefined8 uVar7;
  undefined4 uStackY_b0;
  undefined4 *puStackY_ac;
  UIPanelX *pUStackY_a8;
  undefined *puStackY_a4;
  int ***pppiStackY_a0;
  undefined4 uStackY_9c;
  undefined4 uStackY_98;
  undefined4 *puStackY_94;
  UIControl *pUStackY_90;
  int **ppiStackY_8c;
  undefined4 uStackY_88;
  undefined1 auStack_7c [20];
  void *pvStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  Anim *pAStack_54;
  Frame *pFStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141c738 == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x382);
    method = PTR_DAT_0127d3b8;
    *(undefined4 *)PTR_DAT_0127d3b8 = uVar3;
    cRam0141c738 = '\x01';
  }
  puVar1 = PTR_DAT_0127ca38;
  uVar3 = *(undefined4 *)PTR_DAT_0127ca38;
  func_0x00e87108(uVar3,method);
  iVar4 = func_0x00e860a0(uVar3,2);
  if (iVar4 != 0) {
    uVar5 = *(uint *)(iVar4 + 0xc);
    if (uVar5 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(uint *)(iVar4 + 0xc);
    }
    *(undefined1 *)(iVar4 + 0x10) = 0x10;
    if (uVar5 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    puVar2 = PTR_DAT_0127d3b8;
    *(undefined1 *)(iVar4 + 0x11) = 0x11;
    **(int **)(*(int *)puVar2 + 0x50) = iVar4;
    uVar3 = *(undefined4 *)puVar1;
    func_0x00e87108(uVar3);
    iVar4 = func_0x00e860a0(uVar3,2);
    if (iVar4 != 0) {
      uVar5 = *(uint *)(iVar4 + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)(iVar4 + 0xc);
      }
      *(undefined1 *)(iVar4 + 0x10) = 0x12;
      if (uVar5 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined1 *)(iVar4 + 0x11) = 0x13;
      *(int *)(*(int *)(*(int *)puVar2 + 0x50) + 4) = iVar4;
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  __this_00 = (UIControl *)uVar7;
  iStack_18 = 0x934e3;
  ppiStackY_8c = &piStack_1c;
  pvStack_58 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_54 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_50 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4c = (void *)0x0;
  pvStack_5c = (void *)0x0;
  pvStack_48 = pvStack_58;
  uStack_44 = pAStack_54;
  uStack_40 = pFStack_50;
  piStack_1c = (int *)(auStack_7c + 0x74);
  if (iVar4 != 0) {
    UVar6 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_7c + 0x10),iVar4,0,0,(void *)0x2d);
    pvStack_4c = (void *)auStack_7c._16_4_;
    pvStack_48 = pvStack_68;
    uStack_44 = uStack_64;
    uStack_40 = uStack_60;
    UnityEngine.Rect::get_width(UVar6,&pvStack_4c);
    UVar6._8_8_ = extraout_var._4_8_;
    UVar6._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_XMin = (float)UVar6._0_8_;
    UnityEngine.Rect::get_height(UVar6,&pvStack_4c);
    uVar7 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_YMin = (float)uVar7;
    UVar6 = UnitUI::GetModulePositionRect((UnitUI *)auStack_7c,iVar4,0,0,(void *)0x60);
    pvStack_5c = (void *)auStack_7c._0_4_;
    pvStack_58 = (void *)auStack_7c._4_4_;
    pAStack_54 = (Anim *)auStack_7c._8_4_;
    pFStack_50 = (Frame *)auStack_7c._12_4_;
    UnityEngine.Rect::get_width(UVar6,&pvStack_5c);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0xc1c80000c1c80000,2);
    __this_03._8_8_ = extraout_var_00._4_8_;
    __this_03._0_8_ = FPToFixed(uVar7,0,0,3,0x20);
    __this_00[1].m_ClipRect.m_Width = (float)__this_03._0_8_;
    UnityEngine.Rect::get_height(__this_03,&pvStack_5c);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1c80000c1c80000,2);
    uVar7 = FPToFixed(uVar7,0,0,3,0x20);
    __this_00[1].m_ClipRect.m_Height = (float)uVar7;
    __this_00[1].monitor = __this_00;
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    UIControl::set_Enable(__this_00,true,(void *)0x0);
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar7;
  uStackY_88 = 0x935df;
  pUStackY_90 = __this_00;
  UIPanelX::Clear(__this_01,(void *)((ulonglong)uVar7 >> 0x20));
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_98,0x17);
    (*(code *)*puStackY_94)(uStackY_98);
    if (__this_01[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStackY_98,0x17);
      (*(code *)*puStackY_94)(uStackY_98);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  __this_02 = (UISliderNetStage_UIStageIcon *)((ulonglong)uVar7 >> 0x20);
  uStackY_9c = 0x9361d;
  puStackY_a4 = puVar1;
  pUStackY_a8 = __this_01;
  pppiStackY_a0 = &ppiStackY_8c;
  if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
    UISliderNetStage.UIStageIcon::SetParentEx(__this_02,(void *)uVar7,method_00);
    if (*(int *)((int)(void *)uVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_b0,0x16);
      (*(code *)*puStackY_ac)(uStackY_b0,__this_02);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)uVar7;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStackY_b0;
  return;
}



// void UISliderNetStage__Create (UISliderNetStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8f4e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Create(UISliderNetStage *__this,UnitUI *ui,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  UIPanelX *__this_00;
  int iVar1;
  UISliderNetStage_UIStageIcon *__this_01;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined4 uStackY_9c;
  undefined4 *puStackY_98;
  UIPanelX *pUStackY_94;
  undefined4 uStackY_84;
  undefined4 *puStackY_80;
  UISliderNetStage *pUStackY_7c;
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
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_68 + 0x10),(int)ui,0,0,(void *)0x2d);
    pvStack_38 = (void *)auStack_68._16_4_;
    pvStack_34 = pvStack_54;
    uStack_30 = uStack_50;
    uStack_2c = uStack_4c;
    UnityEngine.Rect::get_width(UVar3,&pvStack_38);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,&pvStack_38);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_68,(int)ui,0,0,(void *)0x60);
    pvStack_48 = (void *)auStack_68._0_4_;
    pvStack_44 = (void *)auStack_68._4_4_;
    pAStack_40 = (Anim *)auStack_68._8_4_;
    pFStack_3c = (Frame *)auStack_68._12_4_;
    UnityEngine.Rect::get_width(UVar3,&pvStack_48);
    uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_01,extraout_r0_01),0xc1c80000c1c80000,2);
    __this_02._8_8_ = extraout_var_00._4_8_;
    __this_02._0_8_ = FPToFixed(uVar2,0,0,3,0x20);
    __this->m_LockIconWidth = (int)__this_02._0_8_;
    UnityEngine.Rect::get_height(__this_02,&pvStack_48);
    uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_02,extraout_r0_02),0xc1c80000c1c80000,2);
    uVar2 = FPToFixed(uVar2,0,0,3,0x20);
    __this->m_LockIconHeight = (int)uVar2;
    __this->m_UIHandler = __this;
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStackY_74 = 0x935df;
  pUStackY_7c = __this;
  puStackY_78 = auStack_68 + 0x60;
  UIPanelX::Clear(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_84,0x17);
    (*(code *)*puStackY_80)(uStackY_84);
    if (__this_00[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStackY_84,0x17);
      (*(code *)*puStackY_80)(uStackY_84);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UISliderNetStage_UIStageIcon *)((ulonglong)uVar2 >> 0x20);
  pUStackY_94 = __this_00;
  if (__this_01 != (UISliderNetStage_UIStageIcon *)0x0) {
    UISliderNetStage.UIStageIcon::SetParentEx(__this_01,(void *)uVar2,method_00);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_9c,0x16);
      (*(code *)*puStackY_98)(uStackY_9c,__this_01);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStackY_9c;
  return;
}



// void UISliderNetStage__Clear (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Clear(UISliderNetStage *__this,void *method)

{
  int iVar1;
  UISliderNetStage_UIStageIcon *__this_00;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderNetStage *pUStack_24;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  UIPanelX::Clear((UIPanelX *)__this,method);
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_14,0x17);
    (*(code *)*puStack_10)(uStack_14);
    if (__this->m_drawStageIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_14,0x17);
      (*(code *)*puStack_10)(uStack_14);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UISliderNetStage_UIStageIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_24 = __this;
  if (__this_00 != (UISliderNetStage_UIStageIcon *)0x0) {
    UISliderNetStage.UIStageIcon::SetParentEx(__this_00,(void *)uVar2,method_00);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_2c,0x16);
      (*(code *)*puStack_28)(uStack_2c,__this_00);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_2c;
  return;
}



// void UISliderNetStage__Add (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x8f61c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Add
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *stage,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (stage != (UISliderNetStage_UIStageIcon *)0x0) {
    UISliderNetStage.UIStageIcon::SetParentEx(stage,__this,method);
    if (__this->m_StageIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_18,0x16);
      (*(code *)*puStack_14)(uStack_18,stage);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStack_18;
  return;
}



// void UISliderNetStage__SetClipRect (UISliderNetStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x8f650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetClipRect(UISliderNetStage *__this,UnityEngine_Rect clip,void *method)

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



// void UISliderNetStage__SetScroller (UISliderNetStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x8f660

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetScroller
               (UISliderNetStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  char cVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UIScroller *pUVar4;
  int iVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  UISliderNetStage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar7;
  int iVar8;
  UIControl *pUVar9;
  int iVar10;
  undefined4 extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar11;
  void *method_01;
  bool value;
  float in_r2;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  float in_r3;
  int extraout_r3;
  undefined4 extraout_r3_00;
  UISliderNetStage_UIStageIcon *__this_02;
  undefined4 *puVar12;
  UISliderNetStage_UIStageIcon *pUVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r6;
  UISliderNetStage_UIStageIcon *pUVar16;
  code *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  undefined4 unaff_r8;
  UISliderNetStage_UIStageIcon *__this_03;
  undefined4 *puVar20;
  float unaff_r11;
  undefined4 extraout_s0;
  undefined1 extraout_var [12];
  undefined1 auVar23 [16];
  undefined4 uVar21;
  float fVar22;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_07;
  float value_00;
  undefined1 extraout_var_05 [12];
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_10 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect UVar26;
  undefined1 extraout_var_11 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_13;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Rect clip_rect;
  undefined8 extraout_d2;
  undefined8 extraout_d2_00;
  undefined8 extraout_d2_01;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  UISliderNetStage_UIStageIcon *pUVar37;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar38;
  undefined1 in_q8 [16];
  undefined8 uVar39;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStackY_62c;
  undefined4 *puStackY_628;
  void *pvStackY_624;
  void *pvStackY_620;
  undefined4 uStackY_61c;
  undefined4 *puStackY_618;
  int iStackY_614;
  undefined4 *puStackY_610;
  undefined4 *puStackY_60c;
  int *piStackY_608;
  undefined4 uStackY_604;
  undefined4 *method_03;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 *puStack_5b8;
  undefined4 uStack_5b4;
  undefined4 *puStack_5b0;
  UIPanelX *pUStack_5ac;
  undefined1 auStack_5a8 [4];
  undefined4 *puStack_5a4;
  undefined *puStack_590;
  undefined *puStack_58c;
  int *piStack_588;
  undefined *puStack_584;
  undefined1 *puStack_580;
  undefined4 uStack_574;
  int iStack_570;
  int iStack_56c;
  undefined4 *puStack_568;
  undefined4 *puStack_564;
  undefined4 *puStack_560;
  undefined4 *puStack_55c;
  undefined4 *puStack_558;
  int iStack_554;
  void *pvStack_550;
  void *pvStack_54c;
  void *pvStack_548;
  UISliderNetStage_UIStageIcon *pUStack_544;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  UISliderNetStage_UIStageIcon *pUStack_510;
  int iStack_50c;
  int iStack_508;
  int iStack_504;
  undefined4 uStack_500;
  int iStack_4fc;
  int aiStack_4f8 [2];
  undefined4 *puStack_4f0;
  undefined4 *puStack_4ec;
  undefined4 *puStack_4e8;
  undefined4 *puStack_4e4;
  undefined4 *puStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined1 auStack_4b4 [4];
  uint uStack_4b0;
  undefined *puStack_49c;
  undefined *puStack_498;
  undefined4 *******pppppppuStack_494;
  undefined *puStack_490;
  undefined1 *puStack_48c;
  void *pvStack_480;
  void *pvStack_47c;
  void *pvStack_478;
  UISliderNetStage_UIStageIcon *pUStack_474;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  UISliderNetStage_UIStageIcon *pUStack_438;
  int iStack_434;
  int iStack_430;
  undefined4 uStack_428;
  UISliderNetStage_UIStageIcon *pUStack_424;
  undefined4 *******pppppppuStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined4 *puStack_414;
  UISliderNetStage_UIStageIcon *pUStack_410;
  UISliderNetStage_UIStageIcon *pUStack_40c;
  int ******ppppppiStack_408;
  undefined4 uStack_404;
  undefined4 uStack_400;
  undefined4 *puStack_3fc;
  void *pvStack_3f8;
  void *pvStack_3f4;
  UISliderNetStage_UIStageIcon *pUStack_3f0;
  UISliderNetStage *pUStack_3ec;
  float fStack_3e8;
  UISliderNetStage_UIStageIcon *pUStack_3e4;
  UISliderNetStage_UIStageIcon *pUStack_3e0;
  UISliderNetStage_UIStageIcon *pUStack_3dc;
  int ******ppppppiStack_3d8;
  undefined4 uStack_3d4;
  UISliderNetStage_UIStageIcon *pUStack_3d0;
  undefined4 uStack_3cc;
  int iStack_394;
  undefined8 uStack_390;
  undefined8 uStack_388;
  UIImage *pUStack_380;
  UnityEngine_Rect *pUStack_37c;
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  void *pvStack_348;
  undefined4 uStack_344;
  void *pvStack_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [20];
  void *pvStack_324;
  void *pvStack_320;
  UISliderNetStage_UIStageIcon *pUStack_31c;
  undefined1 auStack_318 [20];
  void *pvStack_304;
  void *pvStack_300;
  UISliderNetStage_UIStageIcon *pUStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  undefined1 auStack_2f0 [24];
  void *pvStack_2d8;
  void *pvStack_2d4;
  void *pvStack_2d0;
  UISliderNetStage_UIStageIcon *pUStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  void *pvStack_2c0;
  UISliderNetStage_UIStageIcon *pUStack_2bc;
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  UISliderNetStage_UIStageIcon *pUStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  UISliderNetStage_UIStageIcon *pUStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  UISliderNetStage_UIStageIcon *pUStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  UISliderNetStage_UIStageIcon *pUStack_27c;
  undefined4 uStack_278;
  undefined4 *puStack_274;
  int *****pppppiStack_218;
  UIImage *pUStack_214;
  UISliderNetStage_UIStageIcon *pUStack_210;
  UIImage *pUStack_20c;
  undefined4 *puStack_208;
  int iStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  undefined4 uStack_1ac;
  undefined4 *puStack_1a8;
  undefined4 uStack_1a4;
  undefined4 *puStack_1a0;
  UIPanelX *pUStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_194 [4];
  UISliderNetStage_UIStageIcon *pUStack_190;
  undefined *puStack_17c;
  undefined *puStack_178;
  int *****pppppiStack_174;
  undefined *puStack_170;
  undefined1 *puStack_16c;
  int ****ppppiStack_108;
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
  undefined4 uStack_c0;
  undefined *puStack_ac;
  undefined *puStack_a8;
  int ****ppppiStack_a4;
  undefined *puStack_a0;
  undefined1 *puStack_9c;
  int ***pppiStack_30;
  undefined4 uStack_2c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar4 = __this->m_scroller;
  if (pUVar4 != (UIScroller *)0x0) {
    UVar26.m_YMin = in_r3;
    UVar26.m_XMin = in_r3;
    UVar26.m_Height = in_r2;
    UVar26.m_Width = in_r2;
    pUVar4->m_Loop = true;
    pUVar4->m_Dir = 1;
    pUVar4->m_ScrollerPos = 0.0;
    pUVar4->m_minPos = (float)method;
    pUVar4->m_maxPos = in_r2;
    pUVar4->m_Spacing = in_r3;
    iStack_14 = 0;
    UIControl::set_Rect((UIControl *)pUVar4,UVar26,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  iVar5 = func_0x00e899f0();
  uVar38 = in_q8._0_8_;
  uStack_1c = 0x936d7;
  ppiStack_28 = &piStack_20;
  iVar5 = *(int *)(iVar5 + 0x44);
  uVar21 = extraout_s0;
  if (iVar5 != 0) {
    uVar38 = CONCAT44(extraout_r1,extraout_r1);
    uVar21 = *(undefined4 *)(iVar5 + 0x70);
  }
  auVar23._4_12_ = extraout_var;
  auVar23._0_4_ = uVar21;
  uVar38 = FixedToFP(uVar38,0,0,0,0x20);
  uVar38 = FloatVectorMult(uVar38,auVar23._0_8_,2,0x20);
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x58) = (int)uVar38;
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  iVar5 = func_0x00e899f0();
  uStack_24 = 0x93703;
  pppiStack_30 = &ppiStack_28;
  if (*(int *)(iVar5 + 0x44) != 0) {
    return;
  }
  pUStack_c8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c73c;
  uStack_2c = 0x93719;
  puStack_9c = (undefined1 *)&puStack_100;
  puStack_ac = PTR____gxx_personality_sj0_0127c070;
  puStack_a8 = &UNK_01258314;
  puStack_a0 = &UNK_00093899;
  ppppiStack_a4 = &pppiStack_30;
  func_0x00e0bfbc(auStack_c4);
  if (cVar2 == '\0') {
    uStack_c0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar21;
    uStack_c0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_c0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar21;
    uStack_c0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar21;
    uStack_c0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar21;
    cRam0141c73c = '\x01';
  }
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_e8 = 0;
  if (pUStack_c8[1].monitor == (void *)0x0) {
    uStack_c0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_c0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e8,pUStack_c8[1].monitor);
    puStack_100 = (undefined4 *)PTR_DAT_0127d158;
    puStack_fc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_c0 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_e8,(void *)*puStack_100);
      if (!bVar3) break;
      uStack_c0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_e8,(void *)*puStack_fc);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_c0 = 1;
        func_0x00e899f0();
      }
      uStack_c0 = 2;
      func_0x00e97d5c(&uStack_d8,5);
      uStack_c0 = 3;
      (*(code *)*puStack_d4)(uStack_d8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_f8 = uStack_e8;
    uStack_f4 = uStack_e4;
    uStack_f0 = uStack_e0;
    uStack_ec = uStack_dc;
    uStack_c0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_c0 = 0xffffffff;
      func_0x00e97d9c(&uStack_d0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_c0 = 0xffffffff;
      (*(code *)*puStack_cc)(uStack_d0);
      uStack_c0 = 0xffffffff;
      UIPanelX::Draw(pUStack_c8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_c4);
      return;
    }
  }
  uStack_c0 = unaff_r6;
  func_0x00e899f0();
  uStack_c0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_c0 = 0xffffffff;
  pUStack_19c = (UIPanelX *)func_0x00e0bfa0();
  cVar2 = cRam0141c740;
  uStack_104 = 0x93979;
  puStack_16c = (undefined1 *)&pUStack_210;
  puStack_17c = PTR____gxx_personality_sj0_0127c070;
  puStack_178 = &UNK_0125832c;
  puStack_170 = &UNK_00093c37;
  pppppiStack_174 = &ppppiStack_108;
  ppppiStack_108 = &pppiStack_30;
  func_0x00e0bfbc(auStack_194,&UNK_00093c37,&UNK_0125832c,0xf9416800);
  puVar11 = extraout_r1_00;
  if (cVar2 == '\0') {
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar21 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar21;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar21;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar21;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar21 = func_0x00e8e864(0x80000288);
    puVar11 = PTR_DAT_0127d158;
    *(undefined4 *)PTR_DAT_0127d158 = uVar21;
    cRam0141c740 = '\x01';
  }
  uStack_1d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1c4 = 0;
  iStack_1d4 = 0;
  pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  uStack_1c0 = uStack_1d0;
  uStack_1bc = uStack_1cc;
  uStack_1b8 = uStack_1c8;
  UIPanelX::Destory(pUStack_19c,puVar11);
  if (pUStack_19c[1].klass == (void *)0x0) {
LAB_00093bb0:
    uStack_198 = 0;
    if (pUStack_19c[1].monitor == (void *)0x0) {
LAB_00093ce0:
      func_0x00e0bfa4(auStack_194);
      return;
    }
    pUStack_210 = (UISliderNetStage_UIStageIcon *)0x0;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1d4,pUStack_19c[1].monitor);
    puStack_208 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_20c = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0x7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1d4,(void *)*puStack_208);
      pUVar16 = pUStack_210;
      if (!bVar3) break;
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0x8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&iStack_1d4,pUStack_20c->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0x5;
        func_0x00e97d5c(&uStack_1ac,7);
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0x6;
        (*(code *)*puStack_1a8)(uStack_1ac);
      }
    }
    pUVar13 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iStack_204 = iStack_1d4;
    uStack_200 = uStack_1d0;
    uStack_1fc = uStack_1cc;
    uStack_1f8 = uStack_1c8;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (pUStack_19c[1].monitor != (void *)0x0) {
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1e4,pUStack_19c[1].klass);
    uStack_1c4 = uStack_1e4;
    uStack_1c0 = uStack_1e0;
    uStack_1bc = uStack_1dc;
    uStack_1b8 = uStack_1d8;
    puStack_208 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_20c = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0x3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1c4,(void *)*puStack_208);
      if (!bVar3) break;
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0x4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1c4,pUStack_20c->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0x1;
        func_0x00e97d5c(&uStack_1b4,7);
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0x2;
        (*(code *)*puStack_1b0)(uStack_1b4);
      }
    }
    pUVar13 = (UISliderNetStage_UIStageIcon *)0x53;
    pUVar16 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uStack_1f4 = uStack_1c4;
    uStack_1f0 = uStack_1c0;
    uStack_1ec = uStack_1bc;
    uStack_1e8 = uStack_1b8;
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_1a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_1a0)(uStack_1a4);
      if (pUStack_19c[1].klass != (void *)0x0) {
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_1a4,0x17);
        pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_1a0)(uStack_1a4);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_190 = pUVar16;
    func_0x00e899f0();
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00085808(0);
    pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00e0bfa0();
  }
  pUStack_190 = pUVar13;
  func_0x00e899f0();
  __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
  pUStack_190 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  __this_01 = (UISliderNetStage *)func_0x00085808(pUVar16);
  pUStack_214 = (UIImage *)0x93d35;
  __this_02 = (UISliderNetStage_UIStageIcon *)((int)register0x00000054 + -0x250);
  pvVar34 = (void *)0x0;
  pvVar35 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar36 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar37 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2c8 = (void *)0x0;
  pvStack_2d8 = (void *)0x0;
  pvStack_2d4 = pvVar35;
  pvStack_2d0 = pvVar36;
  pUStack_2cc = pUVar37;
  pvStack_2c4 = pvVar35;
  pvStack_2c0 = pvVar36;
  pUStack_2bc = pUVar37;
  pvStack_2b4 = pvVar35;
  pvStack_2b0 = pvVar36;
  pUStack_2ac = pUVar37;
  pvStack_2a4 = pvVar35;
  pvStack_2a0 = pvVar36;
  pUStack_29c = pUVar37;
  pvStack_294 = pvVar35;
  pvStack_290 = pvVar36;
  pUStack_28c = pUVar37;
  pvStack_284 = pvVar35;
  pvStack_280 = pvVar36;
  pUStack_27c = pUVar37;
  pppppiStack_218 = &ppppiStack_108;
  if (__this_01->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_278,0x17);
    (*(code *)*puStack_274)(uStack_278);
    if (__this_01->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_278,6);
      fVar22 = (float)(*(code *)*puStack_274)(uStack_278);
      if (__this_01->m_scroller != (UIScroller *)0x0) {
        pUStack_3d0 = (UISliderNetStage_UIStageIcon *)0x0;
        __this_04.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar22,extraout_var_00._0_4_,extraout_var_00._4_4_,
                        (void *)__this_01->m_scroller->m_ScrollerPos);
        __this_04.m_YMin = (float)extraout_var_01._0_4_;
        __this_04.m_Width = (float)extraout_var_01._4_4_;
        __this_04.m_Height = (float)extraout_var_01._8_4_;
        if (__this_01->m_scroller != (UIScroller *)0x0) {
          __this_02 = (UISliderNetStage_UIStageIcon *)&__this_01->m_showRect;
          pUStack_37c = (UnityEngine_Rect *)__this_02;
          __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,__this_02);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_width(__this_05,__this_02);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          __this_07.m_XMin = UnityEngine.Rect::get_y(__this_06,__this_02);
          __this_07.m_YMin = (float)extraout_var_04._0_4_;
          __this_07.m_Width = (float)extraout_var_04._4_4_;
          __this_07.m_Height = (float)extraout_var_04._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_07,__this_02);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this_01->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_278,0x14);
            iStack_394 = (*(code *)*puStack_274)(uStack_278);
            if (0 < iStack_394) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              pUVar16 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_390 = FixedToFP(CONCAT44(iStack_394,iStack_394),0,0,0,0x20);
              do {
                if (__this_01->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_278,0x1f);
                __this_02 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_274)(uStack_278,pUVar16);
                pUVar4 = (UIScroller *)0x0;
                if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar4 = __this_01->m_scroller;
                }
                if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar4 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_380 = __this_02->m_Lock;
                fVar22 = pUVar4->m_Spacing;
                __this_03 = (UISliderNetStage_UIStageIcon *)__this_02->m_background;
                pUStack_3d0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_05._0_4_,extraout_var_05._4_4_,
                           (void *)pUVar4->m_ScrollerPos);
                __this_08.m_XMin = (float)__this_01->m_IconHeight;
                __this_08.m_YMin = (float)extraout_var_06._0_4_;
                __this_08.m_Width = (float)extraout_var_06._4_4_;
                __this_08.m_Height = (float)extraout_var_06._8_4_;
                uVar38 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
                uVar38 = FloatVectorMult(uVar38,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_08._0_8_,0,0,0,0x20);
                uVar38 = FloatVectorAdd(unaff_d10,uVar38,2);
                uVar38 = FloatVectorSub(uVar38,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar39 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar38,uVar39,2);
                UnityEngine.Rect::get_y(__this_08,pUStack_37c);
                __this_09._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_09.m_YMin = extraout_r0_02;
                __this_09.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_09._8_8_) {
                  pUVar13 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_09,pUStack_37c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar24._0_4_ = __this_01->m_scroller->m_Spacing;
                  auVar24._4_12_ = extraout_var_08;
                  uVar38 = FixedToFP(CONCAT44(pUVar13,pUVar13),0,0,0,0x20);
                  uVar39 = FloatVectorMult(uStack_390,auVar24._0_8_,2,0x20);
                  __this_11._8_8_ = FloatVectorAdd(unaff_d14,uVar38,2);
                  __this_11._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2)
                  ;
                  if ((float)__this_11._0_8_ < (float)__this_11._8_8_) {
                    pUVar13 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_11,pUStack_37c);
                    if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_12.m_XMin = __this_01->m_scroller->m_Spacing;
                    __this_12.m_YMin = (float)extraout_var_09._0_4_;
                    __this_12.m_Width = (float)extraout_var_09._4_4_;
                    __this_12.m_Height = (float)extraout_var_09._8_4_;
                    uVar38 = FixedToFP(CONCAT44(pUVar13,pUVar13),0,0,0,0x20);
                    uVar39 = FloatVectorMult(uStack_390,__this_12._0_8_,2,0x20);
                    uVar38 = FloatVectorAdd(unaff_d14,uVar38,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar39,2);
                    UnityEngine.Rect::get_y(__this_12,pUStack_37c);
                    auVar25._0_4_ = __this_01->m_IconHeight;
                    auVar25._4_12_ = extraout_var_10;
                    uVar39 = FloatVectorSub(uVar38,unaff_d11,2,0x20);
                    uVar38 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
                    uVar38 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar38,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar39,uVar38,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_09,pUStack_37c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_388 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_10.m_XMin = __this_01->m_scroller->m_Spacing;
                  __this_10.m_YMin = (float)extraout_var_07._0_4_;
                  __this_10.m_Width = (float)extraout_var_07._4_4_;
                  __this_10.m_Height = (float)extraout_var_07._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_390,__this_10._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_10,pUStack_37c);
                  uVar39 = FloatVectorAdd(uStack_388,unaff_d11,2);
                  uVar38 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar39,uVar38,2,0x20);
                }
                uStack_388 = CONCAT44(uStack_388._4_4_,pUVar16);
                if (__this_03 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_2f0 + 8),__this_03);
                method_00 = pUStack_37c;
                UnityEngine.Rect::get_x(UVar26,pUStack_37c);
                auVar27._0_4_ = __this_01->m_IconWidth;
                auVar27._4_12_ = extraout_var_11;
                auVar28._12_4_ = extraout_var_11._8_4_;
                auVar28._0_8_ = auVar27._0_8_;
                auVar28._8_4_ = __this_01->m_IconHeight;
                __this_13._8_8_ = auVar28._8_8_;
                FixedToFP(auVar28._0_8_,0,0,0,0x20);
                pUVar16 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_3cc = 0;
                __this_13._0_8_ = FixedToFP(__this_13._8_8_,0,0,0,0x20);
                pUStack_3d0 = (UISliderNetStage_UIStageIcon *)__this_13._0_8_;
                pvStack_2f8 = pvVar34;
                pvStack_2f4 = pvVar35;
                auStack_2f0._0_4_ = pvVar36;
                auStack_2f0._4_4_ = pUVar37;
                UnityEngine.Rect::_ctor
                          (__this_13,(float)extraout_d2,(float)((ulonglong)extraout_d2 >> 0x20),
                           width,height,&pvStack_2f8);
                pUStack_3d0 = (UISliderNetStage_UIStageIcon *)auStack_2f0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_02,__this_13,pvStack_2f8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this_01->m_IconHeight);
                UnityEngine.Rect::get_height(__this_13,method_00);
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),__this_03);
                pvStack_2a8 = (void *)auStack_318._16_4_;
                pvStack_2a4 = pvStack_304;
                pvStack_2a0 = pvStack_300;
                pUStack_29c = pUStack_2fc;
                UnityEngine.Rect::get_x(UVar26,&pvStack_2a8);
                UVar26 = UIImage::get_Rect((UIImage *)auStack_318,__this_03);
                pvStack_2b8 = (void *)auStack_318._0_4_;
                pvStack_2b4 = (void *)auStack_318._4_4_;
                pvStack_2b0 = (void *)auStack_318._8_4_;
                pUStack_2ac = (UISliderNetStage_UIStageIcon *)auStack_318._12_4_;
                UnityEngine.Rect::get_width(UVar26,&pvStack_2b8);
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_338 + 0x10),__this_03);
                pvStack_2c8 = (void *)auStack_338._16_4_;
                pvStack_2c4 = pvStack_324;
                pvStack_2c0 = pvStack_320;
                pUStack_2bc = pUStack_31c;
                UnityEngine.Rect::get_y(UVar26,&pvStack_2c8);
                UVar26 = UIImage::get_Rect((UIImage *)auStack_338,__this_03);
                pvStack_2d8 = (void *)auStack_338._0_4_;
                pvStack_2d4 = (void *)auStack_338._4_4_;
                pvStack_2d0 = (void *)auStack_338._8_4_;
                pUStack_2cc = (UISliderNetStage_UIStageIcon *)auStack_338._12_4_;
                UnityEngine.Rect::get_height(UVar26,&pvStack_2d8);
                uVar38 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar29._4_4_ = extraout_r0_08;
                auVar29._0_4_ = extraout_r0_08;
                uVar38 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
                uVar38 = FloatVectorAdd(unaff_d14,uVar38,2);
                uVar38 = FloatVectorSub(unaff_d10,uVar38,2,0x20);
                auVar29._8_8_ = FloatVectorAbsolute(uVar38,4);
                clip_rect._4_12_ = auVar29._4_12_;
                clip_rect.m_XMin = (float)auVar29._8_8_ / extraout_r0_08;
                uVar38 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar38,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_3d0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3cc = 0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,(float)extraout_d2_00,
                             (float)((ulonglong)extraout_d2_00 >> 0x20),b,a,&pvStack_288);
                  pUStack_3d0 = pUStack_27c;
                  uStack_3cc = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_288);
                  auVar30._4_12_ = clip_rect._4_12_;
                  auVar30._0_4_ = __this_01->m_IconWidth;
                  auVar31._12_4_ = clip_rect.m_Height;
                  auVar31._0_8_ = auVar30._0_8_;
                  auVar31._8_4_ = __this_01->m_IconHeight;
                  uVar38 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
                  uStack_33c = 0;
                  uVar39 = FixedToFP(auVar31._8_8_,0,0,0,0x20);
                  pvStack_340 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar38,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_340);
                  UIImage::SetSize((UIImage *)__this_03,clip_rect._0_8_,pvStack_340);
                  pUVar13 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                  if (*(bool *)pUVar13 != false) {
                    auVar32._4_12_ = clip_rect._4_12_;
                    auVar32._0_4_ = __this_01->m_LockIconWidth;
                    auVar33._12_4_ = clip_rect.m_Height;
                    auVar33._0_8_ = auVar32._0_8_;
                    auVar33._8_4_ = __this_01->m_LockIconHeight;
                    uVar38 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
                    uStack_344 = 0;
                    uVar39 = FixedToFP(auVar33._8_8_,0,0,0,0x20);
                    pvStack_348 = (void *)0x0;
                    uVar38 = FloatVectorMult(unaff_d14,uVar38,2,0x20);
                    uVar39 = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                    uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar38,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar39,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_348);
                    if (pUStack_380 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_380,clip_rect._0_8_,pvStack_348);
                  }
                }
                pUVar13 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                if (*(bool *)pUVar13 != false) {
                  UnityEngine.Color::get_gray(auStack_358,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_368,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_378,(void *)0x0)
                  ;
                  pUStack_3d0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3cc = 0;
                  pUVar13 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,(float)extraout_d2_01,
                             (float)((ulonglong)extraout_d2_01 >> 0x20),b_00,a_00,&pvStack_298);
                  pUStack_3d0 = pUStack_28c;
                  uStack_3cc = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_298);
                }
                pUVar16 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_3d0 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3cc = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)__this_03,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                if (pUStack_380 == (UIImage *)0x0) goto LAB_00094238;
                __this_03 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3cc = 0;
                pUStack_3d0 = __this_03;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_380,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                __this_02->m_size = (float)unaff_d14;
                Sort(__this_01,__this_02,method_02);
                pUVar16 = (UISliderNetStage_UIStageIcon *)((int)uStack_388 + 1);
              } while ((int)pUVar16 < iStack_394);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar38 = func_0x00e899f0();
  iVar10 = (int)((ulonglong)uVar38 >> 0x20);
  iVar5 = (int)uVar38;
  uStack_3d4 = 0x9423d;
  pvStack_3f8 = pvVar34;
  pvStack_3f4 = pvVar35;
  pUStack_3f0 = __this_03;
  pUStack_3ec = __this_01;
  fStack_3e8 = unaff_r11;
  pUStack_3e4 = __this_02;
  pUStack_3e0 = pUVar13;
  pUStack_3dc = pUVar16;
  ppppppiStack_3d8 = &pppppiStack_218;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_400,0x14);
    iVar7 = (*(code *)*puStack_3fc)(uStack_400);
    if (iVar7 == 0) {
      if (*(int *)(iVar5 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_400,0x16);
        (*(code *)*puStack_3fc)(uStack_400,iVar10);
        return;
      }
    }
    else {
      iVar7 = extraout_r2;
      if (iVar10 != 0) {
        iVar7 = *(int *)(iVar5 + 0x40);
      }
      if (iVar10 != 0 && iVar7 != 0) {
        pvVar34 = *(void **)(iVar10 + 0x48);
        func_0x00e97d5c(&uStack_400,0x14);
        __this_02 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_3fc)(uStack_400);
        if (*(int *)(iVar5 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_400,0x1f);
          iVar8 = (*(code *)*puStack_3fc)(uStack_400,0);
          iVar7 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar7 = *(int *)(iVar5 + 0x40);
          }
          if (iVar8 != 0 && iVar7 != 0) {
            if ((float)pvVar34 <= *(float *)(iVar8 + 0x48)) {
              func_0x00e97d5c(&uStack_400,0x1d);
              __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar17 = (code *)*puStack_3fc;
              goto LAB_0009439e;
            }
            __this_03 = (UISliderNetStage_UIStageIcon *)((int)&__this_02[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_400,0x1f);
            iVar7 = (*(code *)*puStack_3fc)(uStack_400,__this_03);
            if (iVar7 != 0) {
              if (*(float *)(iVar7 + 0x48) <= (float)pvVar34) {
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_400,0x1d);
                  pcVar17 = (code *)*puStack_3fc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)__this_03 < 2) {
                  __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  pUVar13 = (UISliderNetStage_UIStageIcon *)0x0;
                  pUVar16 = __this_03;
                  do {
                    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000943b0;
                    __this_02 = (UISliderNetStage_UIStageIcon *)((int)__this_03 / 2);
                    func_0x00e97d5c(&uStack_400,0x1f);
                    iVar7 = (*(code *)*puStack_3fc)(uStack_400,__this_02);
                    if (iVar7 == 0) goto LAB_000943b0;
                    if ((float)pvVar34 == *(float *)(iVar7 + 0x48)) break;
                    if (NAN((float)pvVar34) || NAN(*(float *)(iVar7 + 0x48))) {
                      pUVar16 = __this_02;
                    }
                    else {
                      pUVar13 = __this_02;
                    }
                    __this_02 = pUVar13;
                    __this_03 = (UISliderNetStage_UIStageIcon *)
                                ((int)&pUVar16->klass + (int)&__this_02->klass);
                    pUVar13 = __this_02;
                  } while (1 < (int)pUVar16 - (int)__this_02);
                }
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_400,0x1d);
                  __this_02 = (UISliderNetStage_UIStageIcon *)((int)&__this_02->klass + 1);
                  pcVar17 = (code *)*puStack_3fc;
LAB_0009439e:
                  (*pcVar17)(uStack_400,__this_02,iVar10);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar38 = func_0x00e899f0();
  uVar21 = (undefined4)((ulonglong)uVar38 >> 0x20);
  uStack_404 = 0x943b5;
  pUStack_410 = __this_02;
  pUStack_40c = pUVar13;
  ppppppiStack_408 = (int ******)&ppppppiStack_3d8;
  if (*(int *)((int)uVar38 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_418,0x1f);
    pUVar9 = (UIControl *)(*(code *)*puStack_414)(uStack_418,uVar21);
    if (pUVar9 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar9,value,(void *)0x0);
      return;
    }
  }
  uVar38 = func_0x00e899f0();
  puStack_4e8 = (undefined4 *)((ulonglong)uVar38 >> 0x20);
  uStack_41c = 0x943e7;
  pppppppuStack_494 = &pppppppuStack_420;
  puStack_48c = (undefined1 *)&puStack_4f0;
  uVar14 = 0x141c744;
  uVar18 = (uint)bRam0141c744;
  puStack_49c = PTR____gxx_personality_sj0_0127c070;
  puStack_498 = &UNK_01258348;
  puStack_490 = &UNK_00094551;
  pvStack_480 = pvVar34;
  pvStack_47c = pvVar35;
  pvStack_478 = pvVar36;
  pUStack_474 = pUVar37;
  uStack_470 = unaff_d10;
  uStack_468 = unaff_d11;
  uStack_460 = unaff_d12;
  uStack_458 = unaff_d13;
  uStack_450 = unaff_d14;
  uStack_448 = unaff_d15;
  pUStack_438 = __this_03;
  iStack_434 = iVar10;
  iStack_430 = iVar5;
  uStack_428 = uVar21;
  pUStack_424 = pUVar16;
  pppppppuStack_420 = &ppppppiStack_408;
  func_0x00e0bfbc(auStack_4b4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStack_4b0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar21;
    uStack_4b0 = 0xffffffff;
    uVar21 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar21;
    uStack_4b0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar21;
    uStack_4b0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar21;
    uStack_4b0 = 0xffffffff;
    uVar21 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar21;
    bRam0141c744 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  method_01 = *(void **)((int)uVar38 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_4b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_4b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4cc,method_01);
    puStack_4e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_4b0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4cc,(void *)*puStack_4e0);
      if (!bVar3) break;
      uStack_4b0 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4cc,(void *)*puStack_4e4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_4b0 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_4b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(puStack_4e8,0),(void *)0x0);
    }
    __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar14 = 1;
    uVar18 = 0xffffffff;
    uStack_4dc = uStack_4cc;
    uStack_4d8 = uStack_4c8;
    uStack_4d4 = uStack_4c4;
    uStack_4d0 = uStack_4c0;
    uStack_4b0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      uStack_4b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_4bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_4b0 = 0xffffffff;
      (*(code *)*puStack_4b8)(uStack_4bc);
      func_0x00e0bfa4(auStack_4b4);
      return;
    }
  }
  uStack_4b0 = uVar18;
  func_0x00e899f0();
  uStack_4b0 = 0xffffffff;
  func_0x00085808(__this_03);
  uStack_4b0 = 0xffffffff;
  uVar38 = func_0x00e0bfa0();
  puVar19 = puStack_4e4;
  puVar20 = puStack_4e8;
  uStack_574 = (undefined4)((ulonglong)uVar38 >> 0x20);
  pUStack_5ac = (UIPanelX *)uVar38;
  aiStack_4f8[0] = (int)&uStack_448 + 2;
  iStack_504 = extraout_r3 << 4;
  iStack_4fc = extraout_r2_01 << 4;
  aiStack_4f8[1] = 0x94623;
  puStack_580 = auStack_5a8 + -0x58;
  iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar21 = 0x141c748;
  puVar15 = &uStack_574;
  puStack_558 = puStack_4e0;
  puStack_55c = puStack_4e4;
  puStack_560 = puStack_4e8;
  puStack_568 = puStack_4f0;
  puStack_564 = puStack_4ec;
  puVar12 = (undefined4 *)(uint)bRam0141c748;
  puStack_590 = PTR____gxx_personality_sj0_0127c070;
  puStack_58c = &UNK_0125835c;
  puStack_584 = &UNK_0009487f;
  piStack_588 = aiStack_4f8;
  iStack_570 = extraout_r2_01;
  iStack_56c = extraout_r3;
  iStack_554 = iVar7;
  pvStack_550 = pvVar34;
  pvStack_54c = pvVar35;
  pvStack_548 = pvVar36;
  pUStack_544 = pUVar37;
  uStack_540 = unaff_d10;
  uStack_538 = unaff_d11;
  uStack_530 = unaff_d12;
  uStack_528 = unaff_d13;
  uStack_520 = unaff_d14;
  uStack_518 = unaff_d15;
  pUStack_510 = __this_03;
  iStack_50c = iVar10;
  iStack_508 = iVar5;
  uStack_500 = uVar14;
  func_0x00e0bfbc(auStack_5a8);
  if (puVar12 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0xffffffff;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar14;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar14;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar14;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar14;
    puStack_5a4 = (undefined4 *)0xffffffff;
    uVar14 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar14;
    bRam0141c748 = 1;
  }
  uStack_5c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5cc = 0;
  if (pUStack_5ac[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_5a4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_5a4 = (undefined4 *)uVar21;
    func_0x00e899f0();
  }
  else {
    uVar21 = 0xffffffff;
    puStack_5a4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_5b4,8);
    puVar20 = puStack_558;
    puVar15 = puStack_564;
    puVar12 = puStack_568;
    puVar19 = puStack_5b0;
    puStack_5a4 = (undefined4 *)0xffffffff;
    method_03 = puStack_5b0;
    (*(code *)*puStack_5b0)(uStack_5b4,uStack_574,iStack_570,iStack_56c);
    if (pUStack_5ac[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_5ac[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_5ac[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_5a4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5cc,pUStack_5ac[1].klass);
    puVar1 = PTR_DAT_0127d1a4;
    puVar11 = PTR_DAT_0127d158;
    do {
      do {
        puStack_5a4 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5cc,*(void **)puVar11);
        if (!bVar3) goto LAB_0009497c;
        puStack_5a4 = (undefined4 *)0x6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_5cc,*(void **)puVar1);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_5a4 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_02;
        }
        puStack_5a4 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar3);
      puStack_5a4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_5bc,8,pUVar6);
      puVar20 = puStack_568;
      puStack_5a4 = (undefined4 *)0x4;
      method_03 = puStack_5b8;
      iVar5 = (*(code *)*puStack_5b8)(uStack_5bc,uStack_574,iStack_570,iStack_56c);
    } while (iVar5 == 0);
    puVar15 = (undefined4 *)0x1;
    puVar19 = (undefined4 *)0x81;
    while( true ) {
      uVar21 = 0;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar12 = (undefined4 *)0xffffffff;
      puStack_5a4 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      puStack_5a4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_5b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_5a4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_5b0)(uStack_5b4);
      if ((puVar19 == (undefined4 *)0x71) || (puVar19 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_570;
        touch.fingerId = uStack_574;
        touch.position.y = (float)iStack_56c;
        puStack_5a4 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_564;
        touch.deltaPosition.x = (float)puStack_568;
        touch.deltaTime = (float)puStack_560;
        touch.tapCount = (int)puStack_55c;
        touch.phase = (int)puStack_558;
        UIPanelX::HandleInput(pUStack_5ac,touch,method_03);
      }
      func_0x00e0bfa4(auStack_5a8);
      if (iVar7 == iStack_554) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar19 = (undefined4 *)0x71;
      puVar15 = (undefined4 *)0x0;
    }
  }
  puStack_5a4 = puVar12;
  func_0x00e899f0();
  puStack_5a4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_5a4 = (undefined4 *)0xffffffff;
  uVar38 = func_0x00085808(uVar21);
  pUVar9 = (UIControl *)((ulonglong)uVar38 >> 0x20);
  iVar5 = (int)uVar38;
  iStackY_614 = (int)pUVar9 << 7;
  uStackY_604 = 0x949db;
  pvStackY_624 = pvVar34;
  pvStackY_620 = pvVar35;
  uStackY_61c = uVar21;
  puStackY_618 = puVar20;
  puStackY_610 = puVar15;
  puStackY_60c = puVar19;
  piStackY_608 = aiStack_4f8;
  if (cRam0141c74c == '\0') {
    uVar21 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar21;
    cRam0141c74c = '\x01';
  }
  if (pUVar9 == *(UIControl **)(iVar5 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_62c,0x14);
      uVar21 = (*(code *)*puStackY_628)(uStackY_62c);
      iVar10 = *(int *)(iVar5 + 8);
      if (iVar10 != 0) {
        uVar38 = FixedToFP(CONCAT44(uVar21,uVar21),0,0,0,0x20);
        uVar21 = func_0x00e0bf50(extraout_r3_00,(int)uVar38);
        func_0x00e97d9c(&uStackY_62c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
        uVar14 = 1;
        pcVar17 = (code *)*puStackY_628;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar9 != (UIControl *)0x0) {
    iVar7 = *(int *)(iVar5 + 8);
    iVar10 = UIControl::get_Id(pUVar9,(void *)0x0);
    if (iVar7 != 0) {
      func_0x00e97d9c(&uStackY_62c,1,*(undefined4 *)PTR_DAT_0127d394,iVar7);
      uVar38 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
      uVar14 = 0;
      pcVar17 = (code *)*puStackY_628;
      uVar21 = (undefined4)uVar38;
LAB_00094ae0:
      (*pcVar17)(uStackY_62c,iVar5,uVar14,uVar21);
      return;
    }
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  pUVar9[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar21 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar21 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar21;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar21);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar9[1].klass = __this_00;
  UIControl::_ctor(pUVar9,(void *)0x0);
  UIControl::set_Visible(pUVar9,false,(void *)0x0);
  pUVar9->m_Enable = false;
  return;
}



// void UISliderNetStage__SetSelection (UISliderNetStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x8f6d8

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetSelection(UISliderNetStage *__this,int index,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  char cVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UIScroller *pUVar4;
  int iVar5;
  undefined4 uVar6;
  UnityEngine_GUILayoutEntry *pUVar7;
  UISliderNetStage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar8;
  int iVar9;
  UIControl *pUVar10;
  int iVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  UISliderNetStage_UIStageIcon *__this_02;
  undefined4 *puVar13;
  UISliderNetStage_UIStageIcon *pUVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r6;
  UISliderNetStage_UIStageIcon *pUVar17;
  code *pcVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 unaff_r8;
  UISliderNetStage_UIStageIcon *__this_03;
  undefined4 *puVar21;
  float unaff_r11;
  float fVar22;
  undefined8 uVar23;
  undefined1 in_q0 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect UVar27;
  undefined1 extraout_var_10 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_12;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar35;
  void *pvVar36;
  void *pvVar37;
  UISliderNetStage_UIStageIcon *pUVar38;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 uVar39;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  void *pvStack_604;
  void *pvStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  int *piStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *in_stack_fffffa20;
  undefined4 *method_03;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  UIPanelX *pUStack_58c;
  undefined1 auStack_588 [4];
  undefined4 *puStack_584;
  undefined *puStack_570;
  undefined *puStack_56c;
  int *piStack_568;
  undefined *puStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  int iStack_534;
  void *pvStack_530;
  void *pvStack_52c;
  void *pvStack_528;
  UISliderNetStage_UIStageIcon *pUStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  UISliderNetStage_UIStageIcon *pUStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int iStack_4dc;
  int aiStack_4d8 [2];
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  undefined1 auStack_494 [4];
  uint uStack_490;
  undefined *puStack_47c;
  undefined *puStack_478;
  undefined4 *******pppppppuStack_474;
  undefined *puStack_470;
  undefined1 *puStack_46c;
  void *pvStack_460;
  void *pvStack_45c;
  void *pvStack_458;
  UISliderNetStage_UIStageIcon *pUStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  UISliderNetStage_UIStageIcon *pUStack_418;
  int iStack_414;
  int iStack_410;
  undefined4 uStack_408;
  UISliderNetStage_UIStageIcon *pUStack_404;
  int ******ppppppiStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  UISliderNetStage_UIStageIcon *pUStack_3f0;
  UISliderNetStage_UIStageIcon *pUStack_3ec;
  int ******ppppppiStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  UISliderNetStage_UIStageIcon *pUStack_3d0;
  UISliderNetStage *pUStack_3cc;
  float fStack_3c8;
  UISliderNetStage_UIStageIcon *pUStack_3c4;
  UISliderNetStage_UIStageIcon *pUStack_3c0;
  UISliderNetStage_UIStageIcon *pUStack_3bc;
  int *****pppppiStack_3b8;
  undefined4 uStack_3b4;
  UISliderNetStage_UIStageIcon *pUStack_3b0;
  undefined4 uStack_3ac;
  int iStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  UIImage *pUStack_360;
  UnityEngine_Rect *pUStack_35c;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  void *pvStack_328;
  undefined4 uStack_324;
  void *pvStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [20];
  void *pvStack_304;
  void *pvStack_300;
  UISliderNetStage_UIStageIcon *pUStack_2fc;
  undefined1 auStack_2f8 [20];
  void *pvStack_2e4;
  void *pvStack_2e0;
  UISliderNetStage_UIStageIcon *pUStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  undefined1 auStack_2d0 [24];
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  UISliderNetStage_UIStageIcon *pUStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  UISliderNetStage_UIStageIcon *pUStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  UISliderNetStage_UIStageIcon *pUStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  UISliderNetStage_UIStageIcon *pUStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  UISliderNetStage_UIStageIcon *pUStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  UISliderNetStage_UIStageIcon *pUStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  int ****ppppiStack_1f8;
  UIImage *pUStack_1f4;
  UISliderNetStage_UIStageIcon *pUStack_1f0;
  UIImage *pUStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  UIPanelX *pUStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  UISliderNetStage_UIStageIcon *pUStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ****ppppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int ***pppiStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIPanelX *pUStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int ***pppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int **ppiStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  
  uVar23 = in_q0._0_8_;
  pUVar4 = __this->m_scroller;
  if (pUVar4 != (UIScroller *)0x0) {
    in_d16 = CONCAT44(index,index);
    auVar24._4_12_ = in_q0._4_12_;
    auVar24._0_4_ = pUVar4->m_Spacing;
    uVar23 = auVar24._0_8_;
  }
  uVar39 = FixedToFP(in_d16,0,0,0,0x20);
  uVar23 = FloatVectorMult(uVar39,uVar23,2,0x20);
  if (pUVar4 != (UIScroller *)0x0) {
    pUVar4->m_ScrollerPos = (float)uVar23;
    return;
  }
  iVar5 = func_0x00e899f0();
  iStack_c = 0x93703;
  ppiStack_18 = &piStack_10;
  if (*(int *)(iVar5 + 0x44) != 0) {
    return;
  }
  piStack_10 = (int *)((int)register0x00000054 + -8);
  pUStack_a8 = (UIPanelX *)func_0x00e899f0(0);
  cVar2 = cRam0141c73c;
  uStack_14 = 0x93719;
  puStack_7c = (undefined1 *)&puStack_e0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258314;
  puStack_80 = &UNK_00093899;
  pppiStack_84 = &ppiStack_18;
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    uStack_a0 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    cRam0141c73c = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  if (pUStack_a8[1].monitor == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pUStack_a8[1].monitor);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_a0 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_e0);
      if (!bVar3) break;
      uStack_a0 = 5;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c8,(void *)*puStack_dc);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_a0 = 1;
        func_0x00e899f0();
      }
      uStack_a0 = 2;
      func_0x00e97d5c(&uStack_b8,5);
      uStack_a0 = 3;
      (*(code *)*puStack_b4)(uStack_b8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(pUStack_a8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_a4);
      return;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  pUStack_17c = (UIPanelX *)func_0x00e0bfa0();
  cVar2 = cRam0141c740;
  uStack_e4 = 0x93979;
  puStack_14c = (undefined1 *)&pUStack_1f0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125832c;
  puStack_150 = &UNK_00093c37;
  ppppiStack_154 = &pppiStack_e8;
  pppiStack_e8 = &ppiStack_18;
  func_0x00e0bfbc(auStack_174,&UNK_00093c37,&UNK_0125832c,0xf9416800);
  puVar12 = extraout_r1;
  if (cVar2 == '\0') {
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    puVar12 = PTR_DAT_0127d158;
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    cRam0141c740 = '\x01';
  }
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a4 = 0;
  iStack_1b4 = 0;
  pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1ac;
  uStack_198 = uStack_1a8;
  UIPanelX::Destory(pUStack_17c,puVar12);
  if (pUStack_17c[1].klass == (void *)0x0) {
LAB_00093bb0:
    uStack_178 = 0;
    if (pUStack_17c[1].monitor == (void *)0x0) {
LAB_00093ce0:
      func_0x00e0bfa4(auStack_174);
      return;
    }
    pUStack_1f0 = (UISliderNetStage_UIStageIcon *)0x0;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1b4,pUStack_17c[1].monitor);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1ec = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1b4,(void *)*puStack_1e8);
      pUVar17 = pUStack_1f0;
      if (!bVar3) break;
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x8;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&iStack_1b4,pUStack_1ec->klass);
      if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x5;
        func_0x00e97d5c(&uStack_18c,7);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    pUVar14 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iStack_1e4 = iStack_1b4;
    uStack_1e0 = uStack_1b0;
    uStack_1dc = uStack_1ac;
    uStack_1d8 = uStack_1a8;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (pUStack_17c[1].monitor != (void *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pUStack_17c[1].klass);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1ec = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,(void *)*puStack_1e8);
      if (!bVar3) break;
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1a4,pUStack_1ec->klass);
      if (pUVar7 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x1;
        func_0x00e97d5c(&uStack_194,7);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    pUVar14 = (UISliderNetStage_UIStageIcon *)0x53;
    pUVar17 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uStack_1d4 = uStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (pUStack_17c[1].klass != (void *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_170 = pUVar17;
    func_0x00e899f0();
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00085808(0);
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00e0bfa0();
  }
  pUStack_170 = pUVar14;
  func_0x00e899f0();
  __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
  pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  __this_01 = (UISliderNetStage *)func_0x00085808(pUVar17);
  pUStack_1f4 = (UIImage *)0x93d35;
  __this_02 = (UISliderNetStage_UIStageIcon *)((int)register0x00000054 + -0x230);
  pvVar35 = (void *)0x0;
  pvVar36 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar37 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar38 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2b4 = pvVar36;
  pvStack_2b0 = pvVar37;
  pUStack_2ac = pUVar38;
  pvStack_2a4 = pvVar36;
  pvStack_2a0 = pvVar37;
  pUStack_29c = pUVar38;
  pvStack_294 = pvVar36;
  pvStack_290 = pvVar37;
  pUStack_28c = pUVar38;
  pvStack_284 = pvVar36;
  pvStack_280 = pvVar37;
  pUStack_27c = pUVar38;
  pvStack_274 = pvVar36;
  pvStack_270 = pvVar37;
  pUStack_26c = pUVar38;
  pvStack_264 = pvVar36;
  pvStack_260 = pvVar37;
  pUStack_25c = pUVar38;
  ppppiStack_1f8 = &pppiStack_e8;
  if (__this_01->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_258,0x17);
    (*(code *)*puStack_254)(uStack_258);
    if (__this_01->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_258,6);
      fVar22 = (float)(*(code *)*puStack_254)(uStack_258);
      if (__this_01->m_scroller != (UIScroller *)0x0) {
        pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar27.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar22,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this_01->m_scroller->m_ScrollerPos);
        UVar27.m_YMin = (float)extraout_var_00._0_4_;
        UVar27.m_Width = (float)extraout_var_00._4_4_;
        UVar27.m_Height = (float)extraout_var_00._8_4_;
        if (__this_01->m_scroller != (UIScroller *)0x0) {
          __this_02 = (UISliderNetStage_UIStageIcon *)&__this_01->m_showRect;
          pUStack_35c = (UnityEngine_Rect *)__this_02;
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar27,__this_02);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,__this_02);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,__this_02);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_06,__this_02);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this_01->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_258,0x14);
            iStack_374 = (*(code *)*puStack_254)(uStack_258);
            if (0 < iStack_374) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_370 = FixedToFP(CONCAT44(iStack_374,iStack_374),0,0,0,0x20);
              do {
                if (__this_01->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_258,0x1f);
                __this_02 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_254)(uStack_258,pUVar17);
                pUVar4 = (UIScroller *)0x0;
                if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar4 = __this_01->m_scroller;
                }
                if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar4 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_360 = __this_02->m_Lock;
                fVar22 = pUVar4->m_Spacing;
                __this_03 = (UISliderNetStage_UIStageIcon *)__this_02->m_background;
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar4->m_ScrollerPos);
                __this_07.m_XMin = (float)__this_01->m_IconHeight;
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                uVar23 = FixedToFP(CONCAT44(pUVar17,pUVar17),0,0,0,0x20);
                uVar23 = FloatVectorMult(uVar23,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
                uVar23 = FloatVectorAdd(unaff_d10,uVar23,2);
                uVar23 = FloatVectorSub(uVar23,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar39 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar23,uVar39,2);
                UnityEngine.Rect::get_y(__this_07,pUStack_35c);
                __this_08._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_08.m_YMin = extraout_r0_02;
                __this_08.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_08._8_8_) {
                  pUVar14 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_08,pUStack_35c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar25._0_4_ = __this_01->m_scroller->m_Spacing;
                  auVar25._4_12_ = extraout_var_07;
                  uVar23 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
                  uVar39 = FloatVectorMult(uStack_370,auVar25._0_8_,2,0x20);
                  __this_10._8_8_ = FloatVectorAdd(unaff_d14,uVar23,2);
                  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2)
                  ;
                  if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                    pUVar14 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_10,pUStack_35c);
                    if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_11.m_XMin = __this_01->m_scroller->m_Spacing;
                    __this_11.m_YMin = (float)extraout_var_08._0_4_;
                    __this_11.m_Width = (float)extraout_var_08._4_4_;
                    __this_11.m_Height = (float)extraout_var_08._8_4_;
                    uVar23 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
                    uVar39 = FloatVectorMult(uStack_370,__this_11._0_8_,2,0x20);
                    uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar39,2);
                    UnityEngine.Rect::get_y(__this_11,pUStack_35c);
                    auVar26._0_4_ = __this_01->m_IconHeight;
                    auVar26._4_12_ = extraout_var_09;
                    uVar39 = FloatVectorSub(uVar23,unaff_d11,2,0x20);
                    uVar23 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
                    uVar23 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar23,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar39,uVar23,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_08,pUStack_35c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_368 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_09.m_XMin = __this_01->m_scroller->m_Spacing;
                  __this_09.m_YMin = (float)extraout_var_06._0_4_;
                  __this_09.m_Width = (float)extraout_var_06._4_4_;
                  __this_09.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_370,__this_09._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_09,pUStack_35c);
                  uVar39 = FloatVectorAdd(uStack_368,unaff_d11,2);
                  uVar23 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar39,uVar23,2,0x20);
                }
                uStack_368 = CONCAT44(uStack_368._4_4_,pUVar17);
                if (__this_03 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_2d0 + 8),__this_03);
                method_00 = pUStack_35c;
                UnityEngine.Rect::get_x(UVar27,pUStack_35c);
                auVar28._0_4_ = __this_01->m_IconWidth;
                auVar28._4_12_ = extraout_var_10;
                auVar29._12_4_ = extraout_var_10._8_4_;
                auVar29._0_8_ = auVar28._0_8_;
                auVar29._8_4_ = __this_01->m_IconHeight;
                __this_12._8_8_ = auVar29._8_8_;
                FixedToFP(auVar29._0_8_,0,0,0,0x20);
                pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_3ac = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)__this_12._0_8_;
                pvStack_2d8 = pvVar35;
                pvStack_2d4 = pvVar36;
                auStack_2d0._0_4_ = pvVar37;
                auStack_2d0._4_4_ = pUVar38;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&pvStack_2d8);
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)auStack_2d0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_02,__this_12,pvStack_2d8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this_01->m_IconHeight);
                UnityEngine.Rect::get_height(__this_12,method_00);
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),__this_03);
                pvStack_288 = (void *)auStack_2f8._16_4_;
                pvStack_284 = pvStack_2e4;
                pvStack_280 = pvStack_2e0;
                pUStack_27c = pUStack_2dc;
                UnityEngine.Rect::get_x(UVar27,&pvStack_288);
                UVar27 = UIImage::get_Rect((UIImage *)auStack_2f8,__this_03);
                pvStack_298 = (void *)auStack_2f8._0_4_;
                pvStack_294 = (void *)auStack_2f8._4_4_;
                pvStack_290 = (void *)auStack_2f8._8_4_;
                pUStack_28c = (UISliderNetStage_UIStageIcon *)auStack_2f8._12_4_;
                UnityEngine.Rect::get_width(UVar27,&pvStack_298);
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),__this_03);
                pvStack_2a8 = (void *)auStack_318._16_4_;
                pvStack_2a4 = pvStack_304;
                pvStack_2a0 = pvStack_300;
                pUStack_29c = pUStack_2fc;
                UnityEngine.Rect::get_y(UVar27,&pvStack_2a8);
                UVar27 = UIImage::get_Rect((UIImage *)auStack_318,__this_03);
                pvStack_2b8 = (void *)auStack_318._0_4_;
                pvStack_2b4 = (void *)auStack_318._4_4_;
                pvStack_2b0 = (void *)auStack_318._8_4_;
                pUStack_2ac = (UISliderNetStage_UIStageIcon *)auStack_318._12_4_;
                UnityEngine.Rect::get_height(UVar27,&pvStack_2b8);
                uVar23 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar30._4_4_ = extraout_r0_08;
                auVar30._0_4_ = extraout_r0_08;
                uVar23 = FloatVectorMult(uVar23,0x3f0000003f000000,2,0x20);
                uVar23 = FloatVectorAdd(unaff_d14,uVar23,2);
                uVar23 = FloatVectorSub(unaff_d10,uVar23,2,0x20);
                auVar30._8_8_ = FloatVectorAbsolute(uVar23,4);
                clip_rect._4_12_ = auVar30._4_12_;
                clip_rect.m_XMin = (float)auVar30._8_8_ / extraout_r0_08;
                uVar23 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar23,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3ac = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_268);
                  pUStack_3b0 = pUStack_25c;
                  uStack_3ac = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_268);
                  auVar31._4_12_ = clip_rect._4_12_;
                  auVar31._0_4_ = __this_01->m_IconWidth;
                  auVar32._12_4_ = clip_rect.m_Height;
                  auVar32._0_8_ = auVar31._0_8_;
                  auVar32._8_4_ = __this_01->m_IconHeight;
                  uVar23 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
                  uStack_31c = 0;
                  uVar39 = FixedToFP(auVar32._8_8_,0,0,0,0x20);
                  pvStack_320 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar23,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_320);
                  UIImage::SetSize((UIImage *)__this_03,clip_rect._0_8_,pvStack_320);
                  pUVar14 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                  if (*(bool *)pUVar14 != false) {
                    auVar33._4_12_ = clip_rect._4_12_;
                    auVar33._0_4_ = __this_01->m_LockIconWidth;
                    auVar34._12_4_ = clip_rect.m_Height;
                    auVar34._0_8_ = auVar33._0_8_;
                    auVar34._8_4_ = __this_01->m_LockIconHeight;
                    uVar23 = FixedToFP(auVar34._0_8_,0,0,0,0x20);
                    uStack_324 = 0;
                    uVar39 = FixedToFP(auVar34._8_8_,0,0,0,0x20);
                    pvStack_328 = (void *)0x0;
                    uVar23 = FloatVectorMult(unaff_d14,uVar23,2,0x20);
                    uVar39 = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                    uVar23 = FPToFixed(uVar23,0,0,3,0x20);
                    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar23,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar39,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_328);
                    if (pUStack_360 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_360,clip_rect._0_8_,pvStack_328);
                  }
                }
                pUVar14 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                if (*(bool *)pUVar14 != false) {
                  UnityEngine.Color::get_gray(auStack_338,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_348,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_358,(void *)0x0)
                  ;
                  pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3ac = 0;
                  pUVar14 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_278);
                  pUStack_3b0 = pUStack_26c;
                  uStack_3ac = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_278);
                }
                pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3ac = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)__this_03,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                if (pUStack_360 == (UIImage *)0x0) goto LAB_00094238;
                __this_03 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3ac = 0;
                pUStack_3b0 = __this_03;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_360,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                __this_02->m_size = (float)unaff_d14;
                Sort(__this_01,__this_02,method_02);
                pUVar17 = (UISliderNetStage_UIStageIcon *)((int)uStack_368 + 1);
              } while ((int)pUVar17 < iStack_374);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar23 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar23 >> 0x20);
  iVar5 = (int)uVar23;
  uStack_3b4 = 0x9423d;
  pvStack_3d8 = pvVar35;
  pvStack_3d4 = pvVar36;
  pUStack_3d0 = __this_03;
  pUStack_3cc = __this_01;
  fStack_3c8 = unaff_r11;
  pUStack_3c4 = __this_02;
  pUStack_3c0 = pUVar14;
  pUStack_3bc = pUVar17;
  pppppiStack_3b8 = &ppppiStack_1f8;
  if (*(int *)(iVar5 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3e0,0x14);
    iVar8 = (*(code *)*puStack_3dc)(uStack_3e0);
    if (iVar8 == 0) {
      if (*(int *)(iVar5 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3e0,0x16);
        (*(code *)*puStack_3dc)(uStack_3e0,iVar11);
        return;
      }
    }
    else {
      iVar8 = extraout_r2;
      if (iVar11 != 0) {
        iVar8 = *(int *)(iVar5 + 0x40);
      }
      if (iVar11 != 0 && iVar8 != 0) {
        pvVar35 = *(void **)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_3e0,0x14);
        __this_02 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (*(int *)(iVar5 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3e0,0x1f);
          iVar9 = (*(code *)*puStack_3dc)(uStack_3e0,0);
          iVar8 = extraout_r2_00;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar5 + 0x40);
          }
          if (iVar9 != 0 && iVar8 != 0) {
            if ((float)pvVar35 <= *(float *)(iVar9 + 0x48)) {
              func_0x00e97d5c(&uStack_3e0,0x1d);
              __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar18 = (code *)*puStack_3dc;
              goto LAB_0009439e;
            }
            __this_03 = (UISliderNetStage_UIStageIcon *)((int)&__this_02[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_3e0,0x1f);
            iVar8 = (*(code *)*puStack_3dc)(uStack_3e0,__this_03);
            if (iVar8 != 0) {
              if (*(float *)(iVar8 + 0x48) <= (float)pvVar35) {
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar18 = (code *)*puStack_3dc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)__this_03 < 2) {
                  __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  pUVar14 = (UISliderNetStage_UIStageIcon *)0x0;
                  pUVar17 = __this_03;
                  do {
                    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_000943b0;
                    __this_02 = (UISliderNetStage_UIStageIcon *)((int)__this_03 / 2);
                    func_0x00e97d5c(&uStack_3e0,0x1f);
                    iVar8 = (*(code *)*puStack_3dc)(uStack_3e0,__this_02);
                    if (iVar8 == 0) goto LAB_000943b0;
                    if ((float)pvVar35 == *(float *)(iVar8 + 0x48)) break;
                    if (NAN((float)pvVar35) || NAN(*(float *)(iVar8 + 0x48))) {
                      pUVar17 = __this_02;
                    }
                    else {
                      pUVar14 = __this_02;
                    }
                    __this_02 = pUVar14;
                    __this_03 = (UISliderNetStage_UIStageIcon *)
                                ((int)&pUVar17->klass + (int)&__this_02->klass);
                    pUVar14 = __this_02;
                  } while (1 < (int)pUVar17 - (int)__this_02);
                }
                if (*(int *)(iVar5 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  __this_02 = (UISliderNetStage_UIStageIcon *)((int)&__this_02->klass + 1);
                  pcVar18 = (code *)*puStack_3dc;
LAB_0009439e:
                  (*pcVar18)(uStack_3e0,__this_02,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar23 = func_0x00e899f0();
  uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack_3e4 = 0x943b5;
  pUStack_3f0 = __this_02;
  pUStack_3ec = pUVar14;
  ppppppiStack_3e8 = &pppppiStack_3b8;
  if (*(int *)((int)uVar23 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3f8,0x1f);
    pUVar10 = (UIControl *)(*(code *)*puStack_3f4)(uStack_3f8,uVar6);
    if (pUVar10 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar10,value,(void *)0x0);
      return;
    }
  }
  uVar23 = func_0x00e899f0();
  puStack_4c8 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  uStack_3fc = 0x943e7;
  pppppppuStack_474 = &ppppppiStack_400;
  puStack_46c = (undefined1 *)&puStack_4d0;
  uVar15 = 0x141c744;
  uVar19 = (uint)bRam0141c744;
  puStack_47c = PTR____gxx_personality_sj0_0127c070;
  puStack_478 = &UNK_01258348;
  puStack_470 = &UNK_00094551;
  pvStack_460 = pvVar35;
  pvStack_45c = pvVar36;
  pvStack_458 = pvVar37;
  pUStack_454 = pUVar38;
  uStack_450 = unaff_d10;
  uStack_448 = unaff_d11;
  uStack_440 = unaff_d12;
  uStack_438 = unaff_d13;
  uStack_430 = unaff_d14;
  uStack_428 = unaff_d15;
  pUStack_418 = __this_03;
  iStack_414 = iVar11;
  iStack_410 = iVar5;
  uStack_408 = uVar6;
  pUStack_404 = pUVar17;
  ppppppiStack_400 = (int ******)&ppppppiStack_3e8;
  func_0x00e0bfbc(auStack_494);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar6;
    uStack_490 = 0xffffffff;
    uVar6 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar6;
    bRam0141c744 = 1;
  }
  uStack_4a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4ac = 0;
  method_01 = *(void **)((int)uVar23 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_490 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_490 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4ac,method_01);
    puStack_4c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_490 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4ac,(void *)*puStack_4c0);
      if (!bVar3) break;
      uStack_490 = 4;
      pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4ac,(void *)*puStack_4c4);
      if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_490 = 1;
        pUVar7 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_490 = 2;
      UIControl::set_Enable((UIControl *)pUVar7,SUB41(puStack_4c8,0),(void *)0x0);
    }
    __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar15 = 1;
    uVar19 = 0xffffffff;
    uStack_4bc = uStack_4ac;
    uStack_4b8 = uStack_4a8;
    uStack_4b4 = uStack_4a4;
    uStack_4b0 = uStack_4a0;
    uStack_490 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar8 != 0) {
      uStack_490 = 0xffffffff;
      func_0x00e97d9c(&uStack_49c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_490 = 0xffffffff;
      (*(code *)*puStack_498)(uStack_49c);
      func_0x00e0bfa4(auStack_494);
      return;
    }
  }
  uStack_490 = uVar19;
  func_0x00e899f0();
  uStack_490 = 0xffffffff;
  func_0x00085808(__this_03);
  uStack_490 = 0xffffffff;
  uVar23 = func_0x00e0bfa0();
  puVar20 = puStack_4c4;
  puVar21 = puStack_4c8;
  uStack_554 = (undefined4)((ulonglong)uVar23 >> 0x20);
  pUStack_58c = (UIPanelX *)uVar23;
  aiStack_4d8[0] = (int)&uStack_428 + 2;
  iStack_4e4 = extraout_r3 << 4;
  iStack_4dc = extraout_r2_01 << 4;
  aiStack_4d8[1] = 0x94623;
  puStack_560 = auStack_588 + -0x58;
  iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar6 = 0x141c748;
  puVar16 = &uStack_554;
  puStack_538 = puStack_4c0;
  puStack_53c = puStack_4c4;
  puStack_540 = puStack_4c8;
  puStack_548 = puStack_4d0;
  puStack_544 = puStack_4cc;
  puVar13 = (undefined4 *)(uint)bRam0141c748;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  puStack_56c = &UNK_0125835c;
  puStack_564 = &UNK_0009487f;
  piStack_568 = aiStack_4d8;
  iStack_550 = extraout_r2_01;
  iStack_54c = extraout_r3;
  iStack_534 = iVar8;
  pvStack_530 = pvVar35;
  pvStack_52c = pvVar36;
  pvStack_528 = pvVar37;
  pUStack_524 = pUVar38;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  uStack_4f8 = unaff_d15;
  pUStack_4f0 = __this_03;
  iStack_4ec = iVar11;
  iStack_4e8 = iVar5;
  uStack_4e0 = uVar15;
  func_0x00e0bfbc(auStack_588);
  if (puVar13 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar15;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar15;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar15;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar15;
    bRam0141c748 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (pUStack_58c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_584 = (undefined4 *)uVar6;
    func_0x00e899f0();
  }
  else {
    uVar6 = 0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    puVar21 = puStack_538;
    puVar16 = puStack_544;
    puVar13 = puStack_548;
    puVar20 = puStack_590;
    puStack_584 = (undefined4 *)0xffffffff;
    in_stack_fffffa20 = puStack_548;
    method_03 = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,iStack_550,iStack_54c);
    if (pUStack_58c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_58c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_58c[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_584 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5ac,pUStack_58c[1].klass);
    puVar1 = PTR_DAT_0127d1a4;
    puVar12 = PTR_DAT_0127d158;
    do {
      do {
        puStack_584 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*(void **)puVar12);
        if (!bVar3) goto LAB_0009497c;
        puStack_584 = (undefined4 *)0x6;
        pUVar7 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_5ac,*(void **)puVar1);
        if (pUVar7 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_584 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar7 = extraout_r2_02;
        }
        puStack_584 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar7,(void *)0x0);
      } while (!bVar3);
      puStack_584 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_59c,8,pUVar7);
      puVar21 = puStack_548;
      puStack_584 = (undefined4 *)0x4;
      in_stack_fffffa20 = puStack_548;
      method_03 = puStack_598;
      iVar5 = (*(code *)*puStack_598)(uStack_59c,uStack_554,iStack_550,iStack_54c);
    } while (iVar5 == 0);
    puVar16 = (undefined4 *)0x1;
    puVar20 = (undefined4 *)0x81;
    while( true ) {
      uVar6 = 0;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar13 = (undefined4 *)0xffffffff;
      puStack_584 = (undefined4 *)0xffffffff;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      puStack_584 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_584 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar20 == (undefined4 *)0x71) || (puVar20 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_550;
        touch.fingerId = uStack_554;
        touch.position.y = (float)iStack_54c;
        puStack_584 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_544;
        touch.deltaPosition.x = (float)puStack_548;
        touch.deltaTime = (float)puStack_540;
        touch.tapCount = (int)puStack_53c;
        touch.phase = (int)puStack_538;
        in_stack_fffffa20 = puStack_548;
        UIPanelX::HandleInput(pUStack_58c,touch,method_03);
      }
      func_0x00e0bfa4(auStack_588);
      if (iVar8 == iStack_534) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar20 = (undefined4 *)0x71;
      puVar16 = (undefined4 *)0x0;
    }
  }
  puStack_584 = puVar13;
  func_0x00e899f0();
  puStack_584 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_584 = (undefined4 *)0xffffffff;
  uVar23 = func_0x00085808(uVar6);
  pUVar10 = (UIControl *)((ulonglong)uVar23 >> 0x20);
  iVar5 = (int)uVar23;
  iStack_5f4 = (int)pUVar10 << 7;
  uStack_5e4 = 0x949db;
  pvStack_604 = pvVar35;
  pvStack_600 = pvVar36;
  uStack_5fc = uVar6;
  puStack_5f8 = puVar21;
  puStack_5f0 = puVar16;
  puStack_5ec = puVar20;
  piStack_5e8 = aiStack_4d8;
  if (cRam0141c74c == '\0') {
    uVar6 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar6;
    cRam0141c74c = '\x01';
  }
  if (pUVar10 == *(UIControl **)(iVar5 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar5 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_60c,0x14);
      uVar6 = (*(code *)*puStack_608)(uStack_60c);
      iVar11 = *(int *)(iVar5 + 8);
      if (iVar11 != 0) {
        uVar23 = FixedToFP(CONCAT44(uVar6,uVar6),0,0,0,0x20);
        uVar6 = func_0x00e0bf50(extraout_r3_00,(int)uVar23);
        func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
        uVar15 = 1;
        pcVar18 = (code *)*puStack_608;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar10 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar5 + 8);
    iVar11 = UIControl::get_Id(pUVar10,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar23 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar15 = 0;
      pcVar18 = (code *)*puStack_608;
      uVar6 = (undefined4)uVar23;
LAB_00094ae0:
      (*pcVar18)(uStack_60c,iVar5,uVar15,uVar6,in_stack_fffffa20,puStack_608);
      return;
    }
  }
  pUVar10 = (UIControl *)func_0x00e899f0();
  pUVar10[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar6 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar6;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar6);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar10[1].klass = __this_00;
  UIControl::_ctor(pUVar10,(void *)0x0);
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  pUVar10->m_Enable = false;
  return;
}



// bool UISliderNetStage__GetScrollerState (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f704

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::GetScrollerState(UISliderNetStage *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  char cVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  undefined1 uVar4;
  undefined1 extraout_r0;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UISliderNetStage *__this_01;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  UIScroller *pUVar8;
  undefined4 extraout_r0_02;
  float extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  float extraout_r0_09;
  int iVar9;
  int iVar10;
  UIControl *pUVar11;
  UIControl *pUVar12;
  int iVar13;
  undefined *extraout_r1;
  undefined *puVar14;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  UISliderNetStage_UIStageIcon *__this_02;
  undefined4 *puVar15;
  UISliderNetStage_UIStageIcon *pUVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  undefined4 unaff_r6;
  UISliderNetStage_UIStageIcon *pUVar19;
  code *pcVar20;
  uint uVar21;
  undefined4 *puVar22;
  undefined4 unaff_r8;
  UISliderNetStage_UIStageIcon *__this_03;
  undefined4 *puVar23;
  float unaff_r11;
  float fVar24;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar26 [16];
  UnityEngine_Rect UVar27;
  undefined1 extraout_var_10 [12];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect __this_12;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar35;
  void *pvVar36;
  void *pvVar37;
  UISliderNetStage_UIStageIcon *pUVar38;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined4 uStack_60c;
  undefined4 *puStack_608;
  void *pvStack_604;
  void *pvStack_600;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  int iStack_5f4;
  undefined4 *puStack_5f0;
  undefined4 *puStack_5ec;
  int *piStack_5e8;
  undefined4 uStack_5e4;
  undefined4 *in_stack_fffffa20;
  undefined4 *method_03;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 *puStack_598;
  undefined4 uStack_594;
  undefined4 *puStack_590;
  UIPanelX *pUStack_58c;
  undefined1 auStack_588 [4];
  undefined4 *puStack_584;
  undefined *puStack_570;
  undefined *puStack_56c;
  int *piStack_568;
  undefined *puStack_564;
  undefined1 *puStack_560;
  undefined4 uStack_554;
  int iStack_550;
  int iStack_54c;
  undefined4 *puStack_548;
  undefined4 *puStack_544;
  undefined4 *puStack_540;
  undefined4 *puStack_53c;
  undefined4 *puStack_538;
  int iStack_534;
  void *pvStack_530;
  void *pvStack_52c;
  void *pvStack_528;
  UISliderNetStage_UIStageIcon *pUStack_524;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  UISliderNetStage_UIStageIcon *pUStack_4f0;
  int iStack_4ec;
  int iStack_4e8;
  int iStack_4e4;
  undefined4 uStack_4e0;
  int iStack_4dc;
  int aiStack_4d8 [2];
  undefined4 *puStack_4d0;
  undefined4 *puStack_4cc;
  undefined4 *puStack_4c8;
  undefined4 *puStack_4c4;
  undefined4 *puStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 *puStack_498;
  undefined1 auStack_494 [4];
  uint uStack_490;
  undefined *puStack_47c;
  undefined *puStack_478;
  undefined4 ******ppppppuStack_474;
  undefined *puStack_470;
  undefined1 *puStack_46c;
  void *pvStack_460;
  void *pvStack_45c;
  void *pvStack_458;
  UISliderNetStage_UIStageIcon *pUStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  UISliderNetStage_UIStageIcon *pUStack_418;
  int iStack_414;
  int iStack_410;
  undefined4 uStack_408;
  UISliderNetStage_UIStageIcon *pUStack_404;
  int *****pppppiStack_400;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined4 *puStack_3f4;
  UISliderNetStage_UIStageIcon *pUStack_3f0;
  UISliderNetStage_UIStageIcon *pUStack_3ec;
  int *****pppppiStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 *puStack_3dc;
  void *pvStack_3d8;
  void *pvStack_3d4;
  UISliderNetStage_UIStageIcon *pUStack_3d0;
  UISliderNetStage *pUStack_3cc;
  float fStack_3c8;
  UISliderNetStage_UIStageIcon *pUStack_3c4;
  UISliderNetStage_UIStageIcon *pUStack_3c0;
  UISliderNetStage_UIStageIcon *pUStack_3bc;
  int ****ppppiStack_3b8;
  undefined4 uStack_3b4;
  UISliderNetStage_UIStageIcon *pUStack_3b0;
  undefined4 uStack_3ac;
  int iStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  UIImage *pUStack_360;
  UnityEngine_Rect *pUStack_35c;
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  void *pvStack_328;
  undefined4 uStack_324;
  void *pvStack_320;
  undefined4 uStack_31c;
  undefined1 auStack_318 [20];
  void *pvStack_304;
  void *pvStack_300;
  UISliderNetStage_UIStageIcon *pUStack_2fc;
  undefined1 auStack_2f8 [20];
  void *pvStack_2e4;
  void *pvStack_2e0;
  UISliderNetStage_UIStageIcon *pUStack_2dc;
  void *pvStack_2d8;
  void *pvStack_2d4;
  undefined1 auStack_2d0 [24];
  void *pvStack_2b8;
  void *pvStack_2b4;
  void *pvStack_2b0;
  UISliderNetStage_UIStageIcon *pUStack_2ac;
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  UISliderNetStage_UIStageIcon *pUStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  UISliderNetStage_UIStageIcon *pUStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  UISliderNetStage_UIStageIcon *pUStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  UISliderNetStage_UIStageIcon *pUStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  UISliderNetStage_UIStageIcon *pUStack_25c;
  undefined4 uStack_258;
  undefined4 *puStack_254;
  int ***pppiStack_1f8;
  UIImage *pUStack_1f4;
  UISliderNetStage_UIStageIcon *pUStack_1f0;
  UIImage *pUStack_1ec;
  undefined4 *puStack_1e8;
  int iStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  UIPanelX *pUStack_17c;
  undefined4 uStack_178;
  undefined1 auStack_174 [4];
  UISliderNetStage_UIStageIcon *pUStack_170;
  undefined *puStack_15c;
  undefined *puStack_158;
  int ***pppiStack_154;
  undefined *puStack_150;
  undefined1 *puStack_14c;
  int **ppiStack_e8;
  undefined4 uStack_e4;
  undefined4 *puStack_e0;
  undefined4 *puStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  UIPanelX *pUStack_a8;
  undefined1 auStack_a4 [4];
  undefined4 uStack_a0;
  undefined *puStack_8c;
  undefined *puStack_88;
  int **ppiStack_84;
  undefined *puStack_80;
  undefined1 *puStack_7c;
  int *piStack_10;
  int iStack_c;
  
  if (__this->m_scroller != (UIScroller *)0x0) {
    return __this->m_scroller->m_Moving;
  }
  pUStack_a8 = (UIPanelX *)func_0x00e899f0();
  cVar2 = cRam0141c73c;
  iStack_c = 0x93719;
  puStack_7c = (undefined1 *)&puStack_e0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258314;
  puStack_80 = &UNK_00093899;
  ppiStack_84 = &piStack_10;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar2 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_a0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    cRam0141c73c = '\x01';
  }
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_bc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c8 = 0;
  if (pUStack_a8[1].monitor == (void *)0x0) {
    uStack_a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_c8,pUStack_a8[1].monitor);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_a0 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_e0);
      if (!bVar3) break;
      uStack_a0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c8,(void *)*puStack_dc);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_a0 = 1;
        func_0x00e899f0();
      }
      uStack_a0 = 2;
      func_0x00e97d5c(&uStack_b8,5);
      uStack_a0 = 3;
      (*(code *)*puStack_b4)(uStack_b8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_cc = uStack_bc;
    uStack_a0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(pUStack_a8,(void *)0xffffffff);
      uVar4 = func_0x00e0bfa4(auStack_a4);
      return (bool)uVar4;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  pUStack_17c = (UIPanelX *)func_0x00e0bfa0();
  cVar2 = cRam0141c740;
  uStack_e4 = 0x93979;
  puStack_14c = (undefined1 *)&pUStack_1f0;
  puStack_15c = PTR____gxx_personality_sj0_0127c070;
  puStack_158 = &UNK_0125832c;
  puStack_150 = &UNK_00093c37;
  pppiStack_154 = &ppiStack_e8;
  ppiStack_e8 = &piStack_10;
  func_0x00e0bfbc(auStack_174,&UNK_00093c37,&UNK_0125832c,0xf9416800);
  puVar14 = extraout_r1;
  if (cVar2 == '\0') {
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    puVar14 = PTR_DAT_0127d158;
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    cRam0141c740 = '\x01';
  }
  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1a4 = 0;
  iStack_1b4 = 0;
  pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  uStack_1a0 = uStack_1b0;
  uStack_19c = uStack_1ac;
  uStack_198 = uStack_1a8;
  UIPanelX::Destory(pUStack_17c,puVar14);
  if (pUStack_17c[1].klass == (void *)0x0) {
LAB_00093bb0:
    uStack_178 = 0;
    if (pUStack_17c[1].monitor == (void *)0x0) {
LAB_00093ce0:
      uVar4 = func_0x00e0bfa4(auStack_174);
      return (bool)uVar4;
    }
    pUStack_1f0 = (UISliderNetStage_UIStageIcon *)0x0;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1b4,pUStack_17c[1].monitor);
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1ec = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1b4,(void *)*puStack_1e8);
      pUVar19 = pUStack_1f0;
      if (!bVar3) break;
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&iStack_1b4,pUStack_1ec->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x5;
        func_0x00e97d5c(&uStack_18c,7);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x6;
        (*(code *)*puStack_188)(uStack_18c);
      }
    }
    pUVar16 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iStack_1e4 = iStack_1b4;
    uStack_1e0 = uStack_1b0;
    uStack_1dc = uStack_1ac;
    uStack_1d8 = uStack_1a8;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (pUStack_17c[1].monitor != (void *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1c4,pUStack_17c[1].klass);
    uStack_1a4 = uStack_1c4;
    uStack_1a0 = uStack_1c0;
    uStack_19c = uStack_1bc;
    uStack_198 = uStack_1b8;
    puStack_1e8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1ec = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_1a4,(void *)*puStack_1e8);
      if (!bVar3) break;
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0x4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_1a4,pUStack_1ec->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x1;
        func_0x00e97d5c(&uStack_194,7);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0x2;
        (*(code *)*puStack_190)(uStack_194);
      }
    }
    pUVar16 = (UISliderNetStage_UIStageIcon *)0x53;
    pUVar19 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uStack_1d4 = uStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_184,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_180)(uStack_184);
      if (pUStack_17c[1].klass != (void *)0x0) {
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_184,0x17);
        pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_180)(uStack_184);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_170 = pUVar19;
    func_0x00e899f0();
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00085808(0);
    pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00e0bfa0();
  }
  pUStack_170 = pUVar16;
  func_0x00e899f0();
  __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
  pUStack_170 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  __this_01 = (UISliderNetStage *)func_0x00085808(pUVar19);
  pUStack_1f4 = (UIImage *)0x93d35;
  __this_02 = (UISliderNetStage_UIStageIcon *)((int)register0x00000054 + -0x230);
  pvVar35 = (void *)0x0;
  pvVar36 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar37 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar38 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2b8 = (void *)0x0;
  pvStack_2b4 = pvVar36;
  pvStack_2b0 = pvVar37;
  pUStack_2ac = pUVar38;
  pvStack_2a4 = pvVar36;
  pvStack_2a0 = pvVar37;
  pUStack_29c = pUVar38;
  pvStack_294 = pvVar36;
  pvStack_290 = pvVar37;
  pUStack_28c = pUVar38;
  pvStack_284 = pvVar36;
  pvStack_280 = pvVar37;
  pUStack_27c = pUVar38;
  pvStack_274 = pvVar36;
  pvStack_270 = pvVar37;
  pUStack_26c = pUVar38;
  pvStack_264 = pvVar36;
  pvStack_260 = pvVar37;
  pUStack_25c = pUVar38;
  pppiStack_1f8 = &ppiStack_e8;
  if (__this_01->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_258,0x17);
    (*(code *)*puStack_254)(uStack_258);
    if (__this_01->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_258,6);
      fVar24 = (float)(*(code *)*puStack_254)(uStack_258);
      if (__this_01->m_scroller != (UIScroller *)0x0) {
        pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar27.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar24,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this_01->m_scroller->m_ScrollerPos);
        UVar27.m_YMin = (float)extraout_var_00._0_4_;
        UVar27.m_Width = (float)extraout_var_00._4_4_;
        UVar27.m_Height = (float)extraout_var_00._8_4_;
        if (__this_01->m_scroller != (UIScroller *)0x0) {
          __this_02 = (UISliderNetStage_UIStageIcon *)&__this_01->m_showRect;
          pUStack_35c = (UnityEngine_Rect *)__this_02;
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar27,__this_02);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,__this_02);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,__this_02);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0_00,extraout_r0_00);
          UnityEngine.Rect::get_height(__this_06,__this_02);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_01,extraout_r0_01),0x3f0000003f000000,2,
                                      0x20);
          if (__this_01->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_258,0x14);
            iStack_374 = (*(code *)*puStack_254)(uStack_258);
            if (0 < iStack_374) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              pUVar19 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_370 = FixedToFP(CONCAT44(iStack_374,iStack_374),0,0,0,0x20);
              do {
                if (__this_01->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_258,0x1f);
                __this_02 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_254)(uStack_258,pUVar19);
                pUVar8 = (UIScroller *)0x0;
                if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar8 = __this_01->m_scroller;
                }
                if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar8 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_360 = __this_02->m_Lock;
                fVar24 = pUVar8->m_Spacing;
                __this_03 = (UISliderNetStage_UIStageIcon *)__this_02->m_background;
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar8->m_ScrollerPos);
                __this_07.m_XMin = (float)__this_01->m_IconHeight;
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                uVar39 = FixedToFP(CONCAT44(pUVar19,pUVar19),0,0,0,0x20);
                uVar39 = FloatVectorMult(uVar39,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar24)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
                uVar39 = FloatVectorAdd(unaff_d10,uVar39,2);
                uVar39 = FloatVectorSub(uVar39,CONCAT44(extraout_r0_02,extraout_r0_02),2,0x20);
                uVar40 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar39,uVar40,2);
                UnityEngine.Rect::get_y(__this_07,pUStack_35c);
                __this_08._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_08.m_YMin = extraout_r0_03;
                __this_08.m_XMin = extraout_r0_03;
                if (extraout_r0_03 <= (float)__this_08._8_8_) {
                  pUVar16 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_08,pUStack_35c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar25._0_4_ = __this_01->m_scroller->m_Spacing;
                  auVar25._4_12_ = extraout_var_07;
                  uVar39 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
                  uVar40 = FloatVectorMult(uStack_370,auVar25._0_8_,2,0x20);
                  __this_10._8_8_ = FloatVectorAdd(unaff_d14,uVar39,2);
                  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar40,2)
                  ;
                  if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                    pUVar16 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_10,pUStack_35c);
                    if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_11.m_XMin = __this_01->m_scroller->m_Spacing;
                    __this_11.m_YMin = (float)extraout_var_08._0_4_;
                    __this_11.m_Width = (float)extraout_var_08._4_4_;
                    __this_11.m_Height = (float)extraout_var_08._8_4_;
                    uVar39 = FixedToFP(CONCAT44(pUVar16,pUVar16),0,0,0,0x20);
                    uVar40 = FloatVectorMult(uStack_370,__this_11._0_8_,2,0x20);
                    uVar39 = FloatVectorAdd(unaff_d14,uVar39,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_07,extraout_r0_07),uVar40,2);
                    UnityEngine.Rect::get_y(__this_11,pUStack_35c);
                    auVar26._0_4_ = __this_01->m_IconHeight;
                    auVar26._4_12_ = extraout_var_09;
                    uVar40 = FloatVectorSub(uVar39,unaff_d11,2,0x20);
                    uVar39 = FixedToFP(auVar26._0_8_,0,0,0,0x20);
                    uVar39 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar39,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar40,uVar39,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_08,pUStack_35c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_368 = CONCAT44(extraout_r0_04,extraout_r0_04);
                  __this_09.m_XMin = __this_01->m_scroller->m_Spacing;
                  __this_09.m_YMin = (float)extraout_var_06._0_4_;
                  __this_09.m_Width = (float)extraout_var_06._4_4_;
                  __this_09.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_370,__this_09._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_09,pUStack_35c);
                  uVar40 = FloatVectorAdd(uStack_368,unaff_d11,2);
                  uVar39 = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar40,uVar39,2,0x20);
                }
                uStack_368 = CONCAT44(uStack_368._4_4_,pUVar19);
                if (__this_03 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_2d0 + 8),__this_03);
                method_00 = pUStack_35c;
                UnityEngine.Rect::get_x(UVar27,pUStack_35c);
                auVar28._0_4_ = __this_01->m_IconWidth;
                auVar28._4_12_ = extraout_var_10;
                auVar29._12_4_ = extraout_var_10._8_4_;
                auVar29._0_8_ = auVar28._0_8_;
                auVar29._8_4_ = __this_01->m_IconHeight;
                __this_12._8_8_ = auVar29._8_8_;
                FixedToFP(auVar29._0_8_,0,0,0,0x20);
                pUVar19 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_3ac = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)__this_12._0_8_;
                pvStack_2d8 = pvVar35;
                pvStack_2d4 = pvVar36;
                auStack_2d0._0_4_ = pvVar37;
                auStack_2d0._4_4_ = pUVar38;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&pvStack_2d8);
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)auStack_2d0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_02,__this_12,pvStack_2d8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this_01->m_IconHeight);
                UnityEngine.Rect::get_height(__this_12,method_00);
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_2f8 + 0x10),__this_03);
                pvStack_288 = (void *)auStack_2f8._16_4_;
                pvStack_284 = pvStack_2e4;
                pvStack_280 = pvStack_2e0;
                pUStack_27c = pUStack_2dc;
                UnityEngine.Rect::get_x(UVar27,&pvStack_288);
                UVar27 = UIImage::get_Rect((UIImage *)auStack_2f8,__this_03);
                pvStack_298 = (void *)auStack_2f8._0_4_;
                pvStack_294 = (void *)auStack_2f8._4_4_;
                pvStack_290 = (void *)auStack_2f8._8_4_;
                pUStack_28c = (UISliderNetStage_UIStageIcon *)auStack_2f8._12_4_;
                UnityEngine.Rect::get_width(UVar27,&pvStack_298);
                UVar27 = UIImage::get_Rect((UIImage *)(auStack_318 + 0x10),__this_03);
                pvStack_2a8 = (void *)auStack_318._16_4_;
                pvStack_2a4 = pvStack_304;
                pvStack_2a0 = pvStack_300;
                pUStack_29c = pUStack_2fc;
                UnityEngine.Rect::get_y(UVar27,&pvStack_2a8);
                UVar27 = UIImage::get_Rect((UIImage *)auStack_318,__this_03);
                pvStack_2b8 = (void *)auStack_318._0_4_;
                pvStack_2b4 = (void *)auStack_318._4_4_;
                pvStack_2b0 = (void *)auStack_318._8_4_;
                pUStack_2ac = (UISliderNetStage_UIStageIcon *)auStack_318._12_4_;
                UnityEngine.Rect::get_height(UVar27,&pvStack_2b8);
                uVar39 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar30._4_4_ = extraout_r0_09;
                auVar30._0_4_ = extraout_r0_09;
                uVar39 = FloatVectorMult(uVar39,0x3f0000003f000000,2,0x20);
                uVar39 = FloatVectorAdd(unaff_d14,uVar39,2);
                uVar39 = FloatVectorSub(unaff_d10,uVar39,2,0x20);
                auVar30._8_8_ = FloatVectorAbsolute(uVar39,4);
                clip_rect._4_12_ = auVar30._4_12_;
                clip_rect.m_XMin = (float)auVar30._8_8_ / extraout_r0_09;
                uVar39 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar39,2,0x20);
                unaff_r11 = extraout_r0_09;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3ac = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_268);
                  pUStack_3b0 = pUStack_25c;
                  uStack_3ac = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_268);
                  auVar31._4_12_ = clip_rect._4_12_;
                  auVar31._0_4_ = __this_01->m_IconWidth;
                  auVar32._12_4_ = clip_rect.m_Height;
                  auVar32._0_8_ = auVar31._0_8_;
                  auVar32._8_4_ = __this_01->m_IconHeight;
                  uVar39 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
                  uStack_31c = 0;
                  uVar40 = FixedToFP(auVar32._8_8_,0,0,0,0x20);
                  pvStack_320 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar39,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar40,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_320);
                  UIImage::SetSize((UIImage *)__this_03,clip_rect._0_8_,pvStack_320);
                  pUVar16 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                  if (*(bool *)pUVar16 != false) {
                    auVar33._4_12_ = clip_rect._4_12_;
                    auVar33._0_4_ = __this_01->m_LockIconWidth;
                    auVar34._12_4_ = clip_rect.m_Height;
                    auVar34._0_8_ = auVar33._0_8_;
                    auVar34._8_4_ = __this_01->m_LockIconHeight;
                    uVar39 = FixedToFP(auVar34._0_8_,0,0,0,0x20);
                    uStack_324 = 0;
                    uVar40 = FixedToFP(auVar34._8_8_,0,0,0,0x20);
                    pvStack_328 = (void *)0x0;
                    uVar39 = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                    uVar40 = FloatVectorMult(unaff_d14,uVar40,2,0x20);
                    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
                    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar39,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar40,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_328);
                    if (pUStack_360 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_360,clip_rect._0_8_,pvStack_328);
                  }
                }
                pUVar16 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                if (*(bool *)pUVar16 != false) {
                  UnityEngine.Color::get_gray(auStack_338,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_348,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_358,(void *)0x0)
                  ;
                  pUStack_3b0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_3ac = 0;
                  pUVar16 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_278);
                  pUStack_3b0 = pUStack_26c;
                  uStack_3ac = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_278);
                }
                pUVar19 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_3b0 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3ac = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)__this_03,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                if (pUStack_360 == (UIImage *)0x0) goto LAB_00094238;
                __this_03 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_3ac = 0;
                pUStack_3b0 = __this_03;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_360,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                __this_02->m_size = (float)unaff_d14;
                Sort(__this_01,__this_02,method_02);
                pUVar19 = (UISliderNetStage_UIStageIcon *)((int)uStack_368 + 1);
              } while ((int)pUVar19 < iStack_374);
            }
            return SUB41(iStack_374,0);
          }
        }
      }
    }
  }
LAB_00094238:
  uVar39 = func_0x00e899f0();
  iVar13 = (int)((ulonglong)uVar39 >> 0x20);
  iVar7 = (int)uVar39;
  uStack_3b4 = 0x9423d;
  pvStack_3d8 = pvVar35;
  pvStack_3d4 = pvVar36;
  pUStack_3d0 = __this_03;
  pUStack_3cc = __this_01;
  fStack_3c8 = unaff_r11;
  pUStack_3c4 = __this_02;
  pUStack_3c0 = pUVar16;
  pUStack_3bc = pUVar19;
  ppppiStack_3b8 = &pppiStack_1f8;
  if (*(int *)(iVar7 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3e0,0x14);
    iVar9 = (*(code *)*puStack_3dc)(uStack_3e0);
    if (iVar9 == 0) {
      if (*(int *)(iVar7 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3e0,0x16);
        (*(code *)*puStack_3dc)(uStack_3e0,iVar13);
        return true;
      }
    }
    else {
      iVar9 = extraout_r2;
      if (iVar13 != 0) {
        iVar9 = *(int *)(iVar7 + 0x40);
      }
      if (iVar13 != 0 && iVar9 != 0) {
        pvVar35 = *(void **)(iVar13 + 0x48);
        func_0x00e97d5c(&uStack_3e0,0x14);
        __this_02 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_3dc)(uStack_3e0);
        if (*(int *)(iVar7 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3e0,0x1f);
          iVar10 = (*(code *)*puStack_3dc)(uStack_3e0,0);
          iVar9 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar9 = *(int *)(iVar7 + 0x40);
          }
          if (iVar10 != 0 && iVar9 != 0) {
            if ((float)pvVar35 <= *(float *)(iVar10 + 0x48)) {
              func_0x00e97d5c(&uStack_3e0,0x1d);
              __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar20 = (code *)*puStack_3dc;
              goto LAB_0009439e;
            }
            __this_03 = (UISliderNetStage_UIStageIcon *)((int)&__this_02[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_3e0,0x1f);
            iVar9 = (*(code *)*puStack_3dc)(uStack_3e0,__this_03);
            if (iVar9 != 0) {
              if (*(float *)(iVar9 + 0x48) <= (float)pvVar35) {
                if (*(int *)(iVar7 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  pcVar20 = (code *)*puStack_3dc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)__this_03 < 2) {
                  __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  pUVar16 = (UISliderNetStage_UIStageIcon *)0x0;
                  pUVar19 = __this_03;
                  do {
                    if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000943b0;
                    __this_02 = (UISliderNetStage_UIStageIcon *)((int)__this_03 / 2);
                    func_0x00e97d5c(&uStack_3e0,0x1f);
                    iVar9 = (*(code *)*puStack_3dc)(uStack_3e0,__this_02);
                    if (iVar9 == 0) goto LAB_000943b0;
                    if ((float)pvVar35 == *(float *)(iVar9 + 0x48)) break;
                    if (NAN((float)pvVar35) || NAN(*(float *)(iVar9 + 0x48))) {
                      pUVar19 = __this_02;
                    }
                    else {
                      pUVar16 = __this_02;
                    }
                    __this_02 = pUVar16;
                    __this_03 = (UISliderNetStage_UIStageIcon *)
                                ((int)&pUVar19->klass + (int)&__this_02->klass);
                    pUVar16 = __this_02;
                  } while (1 < (int)pUVar19 - (int)__this_02);
                }
                if (*(int *)(iVar7 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3e0,0x1d);
                  __this_02 = (UISliderNetStage_UIStageIcon *)((int)&__this_02->klass + 1);
                  pcVar20 = (code *)*puStack_3dc;
LAB_0009439e:
                  (*pcVar20)(uStack_3e0,__this_02,iVar13);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar39 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uStack_3e4 = 0x943b5;
  pUStack_3f0 = __this_02;
  pUStack_3ec = pUVar16;
  pppppiStack_3e8 = &ppppiStack_3b8;
  if (*(int *)((int)uVar39 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3f8,0x1f);
    pUVar11 = (UIControl *)(*(code *)*puStack_3f4)(uStack_3f8,uVar5);
    if (pUVar11 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar11,value,(void *)0x0);
      return (bool)extraout_r0;
    }
  }
  uVar39 = func_0x00e899f0();
  puStack_4c8 = (undefined4 *)((ulonglong)uVar39 >> 0x20);
  uStack_3fc = 0x943e7;
  ppppppuStack_474 = &pppppiStack_400;
  puStack_46c = (undefined1 *)&puStack_4d0;
  uVar17 = 0x141c744;
  uVar21 = (uint)bRam0141c744;
  puStack_47c = PTR____gxx_personality_sj0_0127c070;
  puStack_478 = &UNK_01258348;
  puStack_470 = &UNK_00094551;
  pvStack_460 = pvVar35;
  pvStack_45c = pvVar36;
  pvStack_458 = pvVar37;
  pUStack_454 = pUVar38;
  uStack_450 = unaff_d10;
  uStack_448 = unaff_d11;
  uStack_440 = unaff_d12;
  uStack_438 = unaff_d13;
  uStack_430 = unaff_d14;
  uStack_428 = unaff_d15;
  pUStack_418 = __this_03;
  iStack_414 = iVar13;
  iStack_410 = iVar7;
  uStack_408 = uVar5;
  pUStack_404 = pUVar19;
  pppppiStack_400 = (int *****)&pppppiStack_3e8;
  func_0x00e0bfbc(auStack_494);
  if (uVar21 == 0) {
    uVar21 = 0xffffffff;
    uStack_490 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_490 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_490 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_490 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_490 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c744 = 1;
  }
  uStack_4a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4ac = 0;
  method_01 = *(void **)((int)uVar39 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_490 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_490 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4ac,method_01);
    puStack_4c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_490 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_4ac,(void *)*puStack_4c0);
      if (!bVar3) break;
      uStack_490 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_4ac,(void *)*puStack_4c4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_490 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_490 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(puStack_4c8,0),(void *)0x0);
    }
    __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar17 = 1;
    uVar21 = 0xffffffff;
    uStack_4bc = uStack_4ac;
    uStack_4b8 = uStack_4a8;
    uStack_4b4 = uStack_4a4;
    uStack_4b0 = uStack_4a0;
    uStack_490 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar9 != 0) {
      uStack_490 = 0xffffffff;
      func_0x00e97d9c(&uStack_49c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_490 = 0xffffffff;
      (*(code *)*puStack_498)(uStack_49c);
      uVar4 = func_0x00e0bfa4(auStack_494);
      return (bool)uVar4;
    }
  }
  uStack_490 = uVar21;
  func_0x00e899f0();
  uStack_490 = 0xffffffff;
  func_0x00085808(__this_03);
  uStack_490 = 0xffffffff;
  uVar39 = func_0x00e0bfa0();
  puVar22 = puStack_4c4;
  puVar23 = puStack_4c8;
  uStack_554 = (undefined4)((ulonglong)uVar39 >> 0x20);
  pUStack_58c = (UIPanelX *)uVar39;
  aiStack_4d8[0] = (int)&uStack_428 + 2;
  iStack_4e4 = extraout_r3 << 4;
  iStack_4dc = extraout_r2_01 << 4;
  aiStack_4d8[1] = 0x94623;
  puStack_560 = auStack_588 + -0x58;
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c748;
  puVar18 = &uStack_554;
  puStack_538 = puStack_4c0;
  puStack_53c = puStack_4c4;
  puStack_540 = puStack_4c8;
  puStack_548 = puStack_4d0;
  puStack_544 = puStack_4cc;
  puVar15 = (undefined4 *)(uint)bRam0141c748;
  puStack_570 = PTR____gxx_personality_sj0_0127c070;
  puStack_56c = &UNK_0125835c;
  puStack_564 = &UNK_0009487f;
  piStack_568 = aiStack_4d8;
  iStack_550 = extraout_r2_01;
  iStack_54c = extraout_r3;
  iStack_534 = iVar9;
  pvStack_530 = pvVar35;
  pvStack_52c = pvVar36;
  pvStack_528 = pvVar37;
  pUStack_524 = pUVar38;
  uStack_520 = unaff_d10;
  uStack_518 = unaff_d11;
  uStack_510 = unaff_d12;
  uStack_508 = unaff_d13;
  uStack_500 = unaff_d14;
  uStack_4f8 = unaff_d15;
  pUStack_4f0 = __this_03;
  iStack_4ec = iVar13;
  iStack_4e8 = iVar7;
  uStack_4e0 = uVar17;
  func_0x00e0bfbc(auStack_588);
  if (puVar15 == (undefined4 *)0x0) {
    puVar18 = (undefined4 *)0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar17;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar17;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar17;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar17;
    puStack_584 = (undefined4 *)0xffffffff;
    uVar17 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar17;
    bRam0141c748 = 1;
  }
  uStack_5a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_5a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_5ac = 0;
  if (pUStack_58c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_584 = (undefined4 *)uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    puStack_584 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_594,8);
    puVar23 = puStack_538;
    puVar18 = puStack_544;
    puVar15 = puStack_548;
    puVar22 = puStack_590;
    puStack_584 = (undefined4 *)0xffffffff;
    in_stack_fffffa20 = puStack_548;
    method_03 = puStack_590;
    (*(code *)*puStack_590)(uStack_594,uStack_554,iStack_550,iStack_54c);
    if (pUStack_58c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_58c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_58c[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_584 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_5ac,pUStack_58c[1].klass);
    puVar1 = PTR_DAT_0127d1a4;
    puVar14 = PTR_DAT_0127d158;
    do {
      do {
        puStack_584 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_5ac,*(void **)puVar14);
        if (!bVar3) goto LAB_0009497c;
        puStack_584 = (undefined4 *)0x6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_5ac,*(void **)puVar1);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_584 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_02;
        }
        puStack_584 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar3);
      puStack_584 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_59c,8,pUVar6);
      puVar23 = puStack_548;
      puStack_584 = (undefined4 *)0x4;
      in_stack_fffffa20 = puStack_548;
      method_03 = puStack_598;
      iVar7 = (*(code *)*puStack_598)(uStack_59c,uStack_554,iStack_550,iStack_54c);
    } while (iVar7 == 0);
    puVar18 = (undefined4 *)0x1;
    puVar22 = (undefined4 *)0x81;
    while( true ) {
      uVar5 = 0;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar15 = (undefined4 *)0xffffffff;
      puStack_584 = (undefined4 *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar7 == 0) break;
      puStack_584 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_594,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_584 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_590)(uStack_594);
      if ((puVar22 == (undefined4 *)0x71) || (puVar22 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_550;
        touch.fingerId = uStack_554;
        touch.position.y = (float)iStack_54c;
        puStack_584 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_544;
        touch.deltaPosition.x = (float)puStack_548;
        touch.deltaTime = (float)puStack_540;
        touch.tapCount = (int)puStack_53c;
        touch.phase = (int)puStack_538;
        in_stack_fffffa20 = puStack_548;
        bVar3 = UIPanelX::HandleInput(pUStack_58c,touch,method_03);
        puVar18 = (undefined4 *)(uint)bVar3;
      }
      func_0x00e0bfa4(auStack_588);
      if (iVar9 == iStack_534) {
        return SUB41(puVar18,0);
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar22 = (undefined4 *)0x71;
      puVar18 = (undefined4 *)0x0;
    }
  }
  puStack_584 = puVar15;
  func_0x00e899f0();
  puStack_584 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_584 = (undefined4 *)0xffffffff;
  uVar39 = func_0x00085808(uVar5);
  pUVar11 = (UIControl *)((ulonglong)uVar39 >> 0x20);
  iVar7 = (int)uVar39;
  iStack_5f4 = (int)pUVar11 << 7;
  uStack_5e4 = 0x949db;
  pvStack_604 = pvVar35;
  pvStack_600 = pvVar36;
  uStack_5fc = uVar5;
  puStack_5f8 = puVar23;
  puStack_5f0 = puVar18;
  puStack_5ec = puVar22;
  piStack_5e8 = aiStack_4d8;
  if (cRam0141c74c == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c74c = '\x01';
  }
  pUVar12 = *(UIControl **)(iVar7 + 0x44);
  if (pUVar11 == pUVar12) {
    if (extraout_r2_03 != 3) goto LAB_00094ae2;
    if (*(int *)(iVar7 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_60c,0x14);
    uVar5 = (*(code *)*puStack_608)(uStack_60c);
    iVar13 = *(int *)(iVar7 + 8);
    if (iVar13 == 0) goto UIPanelX__ctor;
    uVar39 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
    uVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar39);
    func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar13);
    uVar17 = 1;
    pcVar20 = (code *)*puStack_608;
  }
  else {
    if (pUVar11 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar11 = (UIControl *)func_0x00e899f0();
      pUVar11[1].m_Id = -1;
      if (cRam0141c68c == '\x01') {
        uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar5 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar5;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar11[1].klass = __this_00;
      UIControl::_ctor(pUVar11,(void *)0x0);
      UIControl::set_Visible(pUVar11,false,(void *)0x0);
      pUVar11->m_Enable = false;
      return SUB41(pUVar11,0);
    }
    iVar9 = *(int *)(iVar7 + 8);
    iVar13 = UIControl::get_Id(pUVar11,(void *)0x0);
    if (iVar9 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_60c,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
    uVar39 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
    uVar17 = 0;
    pcVar20 = (code *)*puStack_608;
    uVar5 = (undefined4)uVar39;
  }
  pUVar12 = (UIControl *)(*pcVar20)(uStack_60c,iVar7,uVar17,uVar5,in_stack_fffffa20,puStack_608);
LAB_00094ae2:
  return SUB41(pUVar12,0);
}



// void UISliderNetStage__Draw (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f718

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Draw(UISliderNetStage *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  char cVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  UISliderNetStage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *pUVar7;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar8;
  int iVar9;
  UIControl *pUVar10;
  int iVar11;
  undefined *extraout_r1;
  undefined *puVar12;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  UISliderNetStage_UIStageIcon *__this_02;
  undefined4 *puVar13;
  UISliderNetStage_UIStageIcon *pUVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined4 unaff_r6;
  UISliderNetStage_UIStageIcon *pUVar17;
  code *pcVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined4 unaff_r8;
  UISliderNetStage_UIStageIcon *__this_03;
  undefined4 *puVar21;
  float unaff_r11;
  float fVar22;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  undefined1 auVar23 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect UVar25;
  undefined1 extraout_var_10 [12];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  UnityEngine_Rect __this_12;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  UISliderNetStage_UIStageIcon *pUVar36;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined4 uStack_5fc;
  undefined4 *puStack_5f8;
  void *pvStack_5f4;
  void *pvStack_5f0;
  undefined4 uStack_5ec;
  undefined4 *puStack_5e8;
  int iStack_5e4;
  undefined4 *puStack_5e0;
  undefined4 *puStack_5dc;
  int *piStack_5d8;
  undefined4 uStack_5d4;
  undefined4 *in_stack_fffffa30;
  undefined4 *method_03;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 *puStack_588;
  undefined4 uStack_584;
  undefined4 *puStack_580;
  UIPanelX *pUStack_57c;
  undefined1 auStack_578 [4];
  undefined4 *puStack_574;
  undefined *puStack_560;
  undefined *puStack_55c;
  int *piStack_558;
  undefined *puStack_554;
  undefined1 *puStack_550;
  undefined4 uStack_544;
  int iStack_540;
  int iStack_53c;
  undefined4 *puStack_538;
  undefined4 *puStack_534;
  undefined4 *puStack_530;
  undefined4 *puStack_52c;
  undefined4 *puStack_528;
  int iStack_524;
  void *pvStack_520;
  void *pvStack_51c;
  void *pvStack_518;
  UISliderNetStage_UIStageIcon *pUStack_514;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  UISliderNetStage_UIStageIcon *pUStack_4e0;
  int iStack_4dc;
  int iStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  int iStack_4cc;
  int aiStack_4c8 [2];
  undefined4 *puStack_4c0;
  undefined4 *puStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 *puStack_4b4;
  undefined4 *puStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 uStack_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 *puStack_488;
  undefined1 auStack_484 [4];
  uint uStack_480;
  undefined *puStack_46c;
  undefined *puStack_468;
  undefined1 ******ppppppuStack_464;
  undefined *puStack_460;
  undefined1 *puStack_45c;
  void *pvStack_450;
  void *pvStack_44c;
  void *pvStack_448;
  UISliderNetStage_UIStageIcon *pUStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  UISliderNetStage_UIStageIcon *pUStack_408;
  int iStack_404;
  int iStack_400;
  undefined4 uStack_3f8;
  UISliderNetStage_UIStageIcon *pUStack_3f4;
  undefined1 *****pppppuStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 *puStack_3e4;
  UISliderNetStage_UIStageIcon *pUStack_3e0;
  UISliderNetStage_UIStageIcon *pUStack_3dc;
  undefined1 ****ppppuStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 *puStack_3cc;
  void *pvStack_3c8;
  void *pvStack_3c4;
  UISliderNetStage_UIStageIcon *pUStack_3c0;
  UISliderNetStage *pUStack_3bc;
  float fStack_3b8;
  UISliderNetStage_UIStageIcon *pUStack_3b4;
  UISliderNetStage_UIStageIcon *pUStack_3b0;
  UISliderNetStage_UIStageIcon *pUStack_3ac;
  undefined1 ***pppuStack_3a8;
  undefined4 uStack_3a4;
  UISliderNetStage_UIStageIcon *pUStack_3a0;
  undefined4 uStack_39c;
  int iStack_364;
  undefined8 uStack_360;
  undefined8 uStack_358;
  UIImage *pUStack_350;
  UnityEngine_Rect *pUStack_34c;
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  void *pvStack_318;
  undefined4 uStack_314;
  void *pvStack_310;
  undefined4 uStack_30c;
  undefined1 auStack_308 [20];
  void *pvStack_2f4;
  void *pvStack_2f0;
  UISliderNetStage_UIStageIcon *pUStack_2ec;
  undefined1 auStack_2e8 [20];
  void *pvStack_2d4;
  void *pvStack_2d0;
  UISliderNetStage_UIStageIcon *pUStack_2cc;
  void *pvStack_2c8;
  void *pvStack_2c4;
  undefined1 auStack_2c0 [24];
  void *pvStack_2a8;
  void *pvStack_2a4;
  void *pvStack_2a0;
  UISliderNetStage_UIStageIcon *pUStack_29c;
  void *pvStack_298;
  void *pvStack_294;
  void *pvStack_290;
  UISliderNetStage_UIStageIcon *pUStack_28c;
  void *pvStack_288;
  void *pvStack_284;
  void *pvStack_280;
  UISliderNetStage_UIStageIcon *pUStack_27c;
  void *pvStack_278;
  void *pvStack_274;
  void *pvStack_270;
  UISliderNetStage_UIStageIcon *pUStack_26c;
  void *pvStack_268;
  void *pvStack_264;
  void *pvStack_260;
  UISliderNetStage_UIStageIcon *pUStack_25c;
  void *pvStack_258;
  void *pvStack_254;
  void *pvStack_250;
  UISliderNetStage_UIStageIcon *pUStack_24c;
  undefined4 uStack_248;
  undefined4 *puStack_244;
  undefined1 **ppuStack_1e8;
  UIImage *pUStack_1e4;
  UISliderNetStage_UIStageIcon *pUStack_1e0;
  UIImage *pUStack_1dc;
  undefined4 *puStack_1d8;
  int iStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int iStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  undefined4 uStack_17c;
  undefined4 *puStack_178;
  undefined4 uStack_174;
  undefined4 *puStack_170;
  UIPanelX *pUStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_164 [4];
  UISliderNetStage_UIStageIcon *pUStack_160;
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
  UISliderNetStage *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar2 = cRam0141c73c;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258314;
  puStack_70 = &UNK_00093899;
  pUStack_98 = __this;
  puStack_74 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_94);
  if (cVar2 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    cRam0141c73c = '\x01';
  }
  uStack_b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_b8 = 0;
  if (pUStack_98->m_drawStageIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_b8,pUStack_98->m_drawStageIcons);
    puStack_d0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_90 = 4;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar3) break;
      uStack_90 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_cc);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e899f0();
      }
      uStack_90 = 2;
      func_0x00e97d5c(&uStack_a8,5);
      uStack_90 = 3;
      (*(code *)*puStack_a4)(uStack_a8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_c8 = uStack_b8;
    uStack_c4 = uStack_b4;
    uStack_c0 = uStack_b0;
    uStack_bc = uStack_ac;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_9c)(uStack_a0);
      uStack_90 = 0xffffffff;
      UIPanelX::Draw((UIPanelX *)pUStack_98,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = unaff_r6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  pUStack_16c = (UIPanelX *)func_0x00e0bfa0();
  cVar2 = cRam0141c740;
  uStack_d4 = 0x93979;
  puStack_13c = (undefined1 *)&pUStack_1e0;
  puStack_14c = PTR____gxx_personality_sj0_0127c070;
  puStack_148 = &UNK_0125832c;
  puStack_140 = &UNK_00093c37;
  ppuStack_144 = &puStack_d8;
  puStack_d8 = auStack_68 + 0x60;
  func_0x00e0bfbc(auStack_164,&UNK_00093c37,&UNK_0125832c,0xf9416800);
  puVar12 = extraout_r1;
  if (cVar2 == '\0') {
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    puVar12 = PTR_DAT_0127d158;
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    cRam0141c740 = '\x01';
  }
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_19c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_198 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_194 = 0;
  iStack_1a4 = 0;
  pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  uStack_190 = uStack_1a0;
  uStack_18c = uStack_19c;
  uStack_188 = uStack_198;
  UIPanelX::Destory(pUStack_16c,puVar12);
  if (pUStack_16c[1].klass == (void *)0x0) {
LAB_00093bb0:
    uStack_168 = 0;
    if (pUStack_16c[1].monitor == (void *)0x0) {
LAB_00093ce0:
      func_0x00e0bfa4(auStack_164);
      return;
    }
    pUStack_1e0 = (UISliderNetStage_UIStageIcon *)0x0;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_1a4,pUStack_16c[1].monitor);
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1dc = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0x7;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_1a4,(void *)*puStack_1d8);
      pUVar17 = pUStack_1e0;
      if (!bVar3) break;
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0x8;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&iStack_1a4,pUStack_1dc->klass);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0x5;
        func_0x00e97d5c(&uStack_17c,7);
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0x6;
        (*(code *)*puStack_178)(uStack_17c);
      }
    }
    pUVar14 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iStack_1d4 = iStack_1a4;
    uStack_1d0 = uStack_1a0;
    uStack_1cc = uStack_19c;
    uStack_1c8 = uStack_198;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar6 != 0) {
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      if (pUStack_16c[1].monitor != (void *)0x0) {
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1b4,pUStack_16c[1].klass);
    uStack_194 = uStack_1b4;
    uStack_190 = uStack_1b0;
    uStack_18c = uStack_1ac;
    uStack_188 = uStack_1a8;
    puStack_1d8 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_1dc = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0x3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_194,(void *)*puStack_1d8);
      if (!bVar3) break;
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0x4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_194,pUStack_1dc->klass);
      if (pUVar5 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0x1;
        func_0x00e97d5c(&uStack_184,7);
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0x2;
        (*(code *)*puStack_180)(uStack_184);
      }
    }
    pUVar14 = (UISliderNetStage_UIStageIcon *)0x53;
    pUVar17 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uStack_1c4 = uStack_194;
    uStack_1c0 = uStack_190;
    uStack_1bc = uStack_18c;
    uStack_1b8 = uStack_188;
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar6 != 0) {
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_174,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_170)(uStack_174);
      if (pUStack_16c[1].klass != (void *)0x0) {
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_174,0x17);
        pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_170)(uStack_174);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_160 = pUVar17;
    func_0x00e899f0();
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00085808(0);
    pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00e0bfa0();
  }
  pUStack_160 = pUVar14;
  func_0x00e899f0();
  __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
  pUStack_160 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  __this_01 = (UISliderNetStage *)func_0x00085808(pUVar17);
  pUStack_1e4 = (UIImage *)0x93d35;
  __this_02 = (UISliderNetStage_UIStageIcon *)((int)register0x00000054 + -0x220);
  pvVar33 = (void *)0x0;
  pvVar34 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar35 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar36 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_258 = (void *)0x0;
  pvStack_268 = (void *)0x0;
  pvStack_278 = (void *)0x0;
  pvStack_288 = (void *)0x0;
  pvStack_298 = (void *)0x0;
  pvStack_2a8 = (void *)0x0;
  pvStack_2a4 = pvVar34;
  pvStack_2a0 = pvVar35;
  pUStack_29c = pUVar36;
  pvStack_294 = pvVar34;
  pvStack_290 = pvVar35;
  pUStack_28c = pUVar36;
  pvStack_284 = pvVar34;
  pvStack_280 = pvVar35;
  pUStack_27c = pUVar36;
  pvStack_274 = pvVar34;
  pvStack_270 = pvVar35;
  pUStack_26c = pUVar36;
  pvStack_264 = pvVar34;
  pvStack_260 = pvVar35;
  pUStack_25c = pUVar36;
  pvStack_254 = pvVar34;
  pvStack_250 = pvVar35;
  pUStack_24c = pUVar36;
  ppuStack_1e8 = &puStack_d8;
  if (__this_01->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_248,0x17);
    (*(code *)*puStack_244)(uStack_248);
    if (__this_01->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_248,6);
      fVar22 = (float)(*(code *)*puStack_244)(uStack_248);
      if (__this_01->m_scroller != (UIScroller *)0x0) {
        pUStack_3a0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar25.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar22,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this_01->m_scroller->m_ScrollerPos);
        UVar25.m_YMin = (float)extraout_var_00._0_4_;
        UVar25.m_Width = (float)extraout_var_00._4_4_;
        UVar25.m_Height = (float)extraout_var_00._8_4_;
        if (__this_01->m_scroller != (UIScroller *)0x0) {
          __this_02 = (UISliderNetStage_UIStageIcon *)&__this_01->m_showRect;
          pUStack_34c = (UnityEngine_Rect *)__this_02;
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar25,__this_02);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,__this_02);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,__this_02);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_06,__this_02);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this_01->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_248,0x14);
            iStack_364 = (*(code *)*puStack_244)(uStack_248);
            if (0 < iStack_364) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_360 = FixedToFP(CONCAT44(iStack_364,iStack_364),0,0,0,0x20);
              do {
                if (__this_01->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_248,0x1f);
                __this_02 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_244)(uStack_248,pUVar17);
                pUVar7 = (UIScroller *)0x0;
                if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar7 = __this_01->m_scroller;
                }
                if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar7 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_350 = __this_02->m_Lock;
                fVar22 = pUVar7->m_Spacing;
                __this_03 = (UISliderNetStage_UIStageIcon *)__this_02->m_background;
                pUStack_3a0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar7->m_ScrollerPos);
                __this_07.m_XMin = (float)__this_01->m_IconHeight;
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                uVar37 = FixedToFP(CONCAT44(pUVar17,pUVar17),0,0,0,0x20);
                uVar37 = FloatVectorMult(uVar37,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar22)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
                uVar37 = FloatVectorAdd(unaff_d10,uVar37,2);
                uVar37 = FloatVectorSub(uVar37,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar38 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar37,uVar38,2);
                UnityEngine.Rect::get_y(__this_07,pUStack_34c);
                __this_08._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_08.m_YMin = extraout_r0_02;
                __this_08.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_08._8_8_) {
                  pUVar14 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_08,pUStack_34c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar23._0_4_ = __this_01->m_scroller->m_Spacing;
                  auVar23._4_12_ = extraout_var_07;
                  uVar37 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
                  uVar38 = FloatVectorMult(uStack_360,auVar23._0_8_,2,0x20);
                  __this_10._8_8_ = FloatVectorAdd(unaff_d14,uVar37,2);
                  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar38,2)
                  ;
                  if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                    pUVar14 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_10,pUStack_34c);
                    if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_11.m_XMin = __this_01->m_scroller->m_Spacing;
                    __this_11.m_YMin = (float)extraout_var_08._0_4_;
                    __this_11.m_Width = (float)extraout_var_08._4_4_;
                    __this_11.m_Height = (float)extraout_var_08._8_4_;
                    uVar37 = FixedToFP(CONCAT44(pUVar14,pUVar14),0,0,0,0x20);
                    uVar38 = FloatVectorMult(uStack_360,__this_11._0_8_,2,0x20);
                    uVar37 = FloatVectorAdd(unaff_d14,uVar37,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar38,2);
                    UnityEngine.Rect::get_y(__this_11,pUStack_34c);
                    auVar24._0_4_ = __this_01->m_IconHeight;
                    auVar24._4_12_ = extraout_var_09;
                    uVar38 = FloatVectorSub(uVar37,unaff_d11,2,0x20);
                    uVar37 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                    uVar37 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar37,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar38,uVar37,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_08,pUStack_34c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_358 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_09.m_XMin = __this_01->m_scroller->m_Spacing;
                  __this_09.m_YMin = (float)extraout_var_06._0_4_;
                  __this_09.m_Width = (float)extraout_var_06._4_4_;
                  __this_09.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_360,__this_09._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_09,pUStack_34c);
                  uVar38 = FloatVectorAdd(uStack_358,unaff_d11,2);
                  uVar37 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar38,uVar37,2,0x20);
                }
                uStack_358 = CONCAT44(uStack_358._4_4_,pUVar17);
                if (__this_03 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar25 = UIImage::get_Rect((UIImage *)(auStack_2c0 + 8),__this_03);
                method_00 = pUStack_34c;
                UnityEngine.Rect::get_x(UVar25,pUStack_34c);
                auVar26._0_4_ = __this_01->m_IconWidth;
                auVar26._4_12_ = extraout_var_10;
                auVar27._12_4_ = extraout_var_10._8_4_;
                auVar27._0_8_ = auVar26._0_8_;
                auVar27._8_4_ = __this_01->m_IconHeight;
                __this_12._8_8_ = auVar27._8_8_;
                FixedToFP(auVar27._0_8_,0,0,0,0x20);
                pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_39c = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                pUStack_3a0 = (UISliderNetStage_UIStageIcon *)__this_12._0_8_;
                pvStack_2c8 = pvVar33;
                pvStack_2c4 = pvVar34;
                auStack_2c0._0_4_ = pvVar35;
                auStack_2c0._4_4_ = pUVar36;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&pvStack_2c8);
                pUStack_3a0 = (UISliderNetStage_UIStageIcon *)auStack_2c0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_02,__this_12,pvStack_2c8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this_01->m_IconHeight);
                UnityEngine.Rect::get_height(__this_12,method_00);
                UVar25 = UIImage::get_Rect((UIImage *)(auStack_2e8 + 0x10),__this_03);
                pvStack_278 = (void *)auStack_2e8._16_4_;
                pvStack_274 = pvStack_2d4;
                pvStack_270 = pvStack_2d0;
                pUStack_26c = pUStack_2cc;
                UnityEngine.Rect::get_x(UVar25,&pvStack_278);
                UVar25 = UIImage::get_Rect((UIImage *)auStack_2e8,__this_03);
                pvStack_288 = (void *)auStack_2e8._0_4_;
                pvStack_284 = (void *)auStack_2e8._4_4_;
                pvStack_280 = (void *)auStack_2e8._8_4_;
                pUStack_27c = (UISliderNetStage_UIStageIcon *)auStack_2e8._12_4_;
                UnityEngine.Rect::get_width(UVar25,&pvStack_288);
                UVar25 = UIImage::get_Rect((UIImage *)(auStack_308 + 0x10),__this_03);
                pvStack_298 = (void *)auStack_308._16_4_;
                pvStack_294 = pvStack_2f4;
                pvStack_290 = pvStack_2f0;
                pUStack_28c = pUStack_2ec;
                UnityEngine.Rect::get_y(UVar25,&pvStack_298);
                UVar25 = UIImage::get_Rect((UIImage *)auStack_308,__this_03);
                pvStack_2a8 = (void *)auStack_308._0_4_;
                pvStack_2a4 = (void *)auStack_308._4_4_;
                pvStack_2a0 = (void *)auStack_308._8_4_;
                pUStack_29c = (UISliderNetStage_UIStageIcon *)auStack_308._12_4_;
                UnityEngine.Rect::get_height(UVar25,&pvStack_2a8);
                uVar37 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar28._4_4_ = extraout_r0_08;
                auVar28._0_4_ = extraout_r0_08;
                uVar37 = FloatVectorMult(uVar37,0x3f0000003f000000,2,0x20);
                uVar37 = FloatVectorAdd(unaff_d14,uVar37,2);
                uVar37 = FloatVectorSub(unaff_d10,uVar37,2,0x20);
                auVar28._8_8_ = FloatVectorAbsolute(uVar37,4);
                clip_rect._4_12_ = auVar28._4_12_;
                clip_rect.m_XMin = (float)auVar28._8_8_ / extraout_r0_08;
                uVar37 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar37,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_3a0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_39c = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_258);
                  pUStack_3a0 = pUStack_24c;
                  uStack_39c = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_258);
                  auVar29._4_12_ = clip_rect._4_12_;
                  auVar29._0_4_ = __this_01->m_IconWidth;
                  auVar30._12_4_ = clip_rect.m_Height;
                  auVar30._0_8_ = auVar29._0_8_;
                  auVar30._8_4_ = __this_01->m_IconHeight;
                  uVar37 = FixedToFP(auVar30._0_8_,0,0,0,0x20);
                  uStack_30c = 0;
                  uVar38 = FixedToFP(auVar30._8_8_,0,0,0,0x20);
                  pvStack_310 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar37,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar38,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_310);
                  UIImage::SetSize((UIImage *)__this_03,clip_rect._0_8_,pvStack_310);
                  pUVar14 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                  if (*(bool *)pUVar14 != false) {
                    auVar31._4_12_ = clip_rect._4_12_;
                    auVar31._0_4_ = __this_01->m_LockIconWidth;
                    auVar32._12_4_ = clip_rect.m_Height;
                    auVar32._0_8_ = auVar31._0_8_;
                    auVar32._8_4_ = __this_01->m_LockIconHeight;
                    uVar37 = FixedToFP(auVar32._0_8_,0,0,0,0x20);
                    uStack_314 = 0;
                    uVar38 = FixedToFP(auVar32._8_8_,0,0,0,0x20);
                    pvStack_318 = (void *)0x0;
                    uVar37 = FloatVectorMult(unaff_d14,uVar37,2,0x20);
                    uVar38 = FloatVectorMult(unaff_d14,uVar38,2,0x20);
                    uVar37 = FPToFixed(uVar37,0,0,3,0x20);
                    uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar37,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar38,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_318);
                    if (pUStack_350 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_350,clip_rect._0_8_,pvStack_318);
                  }
                }
                pUVar14 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                if (*(bool *)pUVar14 != false) {
                  UnityEngine.Color::get_gray(auStack_328,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_338,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_348,(void *)0x0)
                  ;
                  pUStack_3a0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_39c = 0;
                  pUVar14 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_268);
                  pUStack_3a0 = pUStack_25c;
                  uStack_39c = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_268);
                }
                pUVar17 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_3a0 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_39c = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)__this_03,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                if (pUStack_350 == (UIImage *)0x0) goto LAB_00094238;
                __this_03 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_39c = 0;
                pUStack_3a0 = __this_03;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_350,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                __this_02->m_size = (float)unaff_d14;
                Sort(__this_01,__this_02,method_02);
                pUVar17 = (UISliderNetStage_UIStageIcon *)((int)uStack_358 + 1);
              } while ((int)pUVar17 < iStack_364);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar37 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar37 >> 0x20);
  iVar6 = (int)uVar37;
  uStack_3a4 = 0x9423d;
  pvStack_3c8 = pvVar33;
  pvStack_3c4 = pvVar34;
  pUStack_3c0 = __this_03;
  pUStack_3bc = __this_01;
  fStack_3b8 = unaff_r11;
  pUStack_3b4 = __this_02;
  pUStack_3b0 = pUVar14;
  pUStack_3ac = pUVar17;
  pppuStack_3a8 = &ppuStack_1e8;
  if (*(int *)(iVar6 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_3d0,0x14);
    iVar8 = (*(code *)*puStack_3cc)(uStack_3d0);
    if (iVar8 == 0) {
      if (*(int *)(iVar6 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_3d0,0x16);
        (*(code *)*puStack_3cc)(uStack_3d0,iVar11);
        return;
      }
    }
    else {
      iVar8 = extraout_r2;
      if (iVar11 != 0) {
        iVar8 = *(int *)(iVar6 + 0x40);
      }
      if (iVar11 != 0 && iVar8 != 0) {
        pvVar33 = *(void **)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_3d0,0x14);
        __this_02 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_3cc)(uStack_3d0);
        if (*(int *)(iVar6 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_3d0,0x1f);
          iVar9 = (*(code *)*puStack_3cc)(uStack_3d0,0);
          iVar8 = extraout_r2_00;
          if (iVar9 != 0) {
            iVar8 = *(int *)(iVar6 + 0x40);
          }
          if (iVar9 != 0 && iVar8 != 0) {
            if ((float)pvVar33 <= *(float *)(iVar9 + 0x48)) {
              func_0x00e97d5c(&uStack_3d0,0x1d);
              __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar18 = (code *)*puStack_3cc;
              goto LAB_0009439e;
            }
            __this_03 = (UISliderNetStage_UIStageIcon *)((int)&__this_02[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_3d0,0x1f);
            iVar8 = (*(code *)*puStack_3cc)(uStack_3d0,__this_03);
            if (iVar8 != 0) {
              if (*(float *)(iVar8 + 0x48) <= (float)pvVar33) {
                if (*(int *)(iVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3d0,0x1d);
                  pcVar18 = (code *)*puStack_3cc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)__this_03 < 2) {
                  __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  pUVar14 = (UISliderNetStage_UIStageIcon *)0x0;
                  pUVar17 = __this_03;
                  do {
                    if (*(int *)(iVar6 + 0x40) == 0) goto LAB_000943b0;
                    __this_02 = (UISliderNetStage_UIStageIcon *)((int)__this_03 / 2);
                    func_0x00e97d5c(&uStack_3d0,0x1f);
                    iVar8 = (*(code *)*puStack_3cc)(uStack_3d0,__this_02);
                    if (iVar8 == 0) goto LAB_000943b0;
                    if ((float)pvVar33 == *(float *)(iVar8 + 0x48)) break;
                    if (NAN((float)pvVar33) || NAN(*(float *)(iVar8 + 0x48))) {
                      pUVar17 = __this_02;
                    }
                    else {
                      pUVar14 = __this_02;
                    }
                    __this_02 = pUVar14;
                    __this_03 = (UISliderNetStage_UIStageIcon *)
                                ((int)&pUVar17->klass + (int)&__this_02->klass);
                    pUVar14 = __this_02;
                  } while (1 < (int)pUVar17 - (int)__this_02);
                }
                if (*(int *)(iVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_3d0,0x1d);
                  __this_02 = (UISliderNetStage_UIStageIcon *)((int)&__this_02->klass + 1);
                  pcVar18 = (code *)*puStack_3cc;
LAB_0009439e:
                  (*pcVar18)(uStack_3d0,__this_02,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar37 = func_0x00e899f0();
  uVar4 = (undefined4)((ulonglong)uVar37 >> 0x20);
  uStack_3d4 = 0x943b5;
  pUStack_3e0 = __this_02;
  pUStack_3dc = pUVar14;
  ppppuStack_3d8 = &pppuStack_3a8;
  if (*(int *)((int)uVar37 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_3e8,0x1f);
    pUVar10 = (UIControl *)(*(code *)*puStack_3e4)(uStack_3e8,uVar4);
    if (pUVar10 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar10,value,(void *)0x0);
      return;
    }
  }
  uVar37 = func_0x00e899f0();
  puStack_4b8 = (undefined4 *)((ulonglong)uVar37 >> 0x20);
  uStack_3ec = 0x943e7;
  ppppppuStack_464 = &pppppuStack_3f0;
  puStack_45c = (undefined1 *)&puStack_4c0;
  uVar15 = 0x141c744;
  uVar19 = (uint)bRam0141c744;
  puStack_46c = PTR____gxx_personality_sj0_0127c070;
  puStack_468 = &UNK_01258348;
  puStack_460 = &UNK_00094551;
  pvStack_450 = pvVar33;
  pvStack_44c = pvVar34;
  pvStack_448 = pvVar35;
  pUStack_444 = pUVar36;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_430 = unaff_d12;
  uStack_428 = unaff_d13;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  pUStack_408 = __this_03;
  iStack_404 = iVar11;
  iStack_400 = iVar6;
  uStack_3f8 = uVar4;
  pUStack_3f4 = pUVar17;
  pppppuStack_3f0 = &ppppuStack_3d8;
  func_0x00e0bfbc(auStack_484);
  if (uVar19 == 0) {
    uVar19 = 0xffffffff;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_480 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c744 = 1;
  }
  uStack_498 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_494 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_490 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_49c = 0;
  method_01 = *(void **)((int)uVar37 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_480 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_480 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_49c,method_01);
    puStack_4b0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_4b4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_480 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_49c,(void *)*puStack_4b0);
      if (!bVar3) break;
      uStack_480 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_49c,(void *)*puStack_4b4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_480 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_480 = 2;
      UIControl::set_Enable((UIControl *)pUVar5,SUB41(puStack_4b8,0),(void *)0x0);
    }
    __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar15 = 1;
    uVar19 = 0xffffffff;
    uStack_4ac = uStack_49c;
    uStack_4a8 = uStack_498;
    uStack_4a4 = uStack_494;
    uStack_4a0 = uStack_490;
    uStack_480 = 0xffffffff;
    iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar8 != 0) {
      uStack_480 = 0xffffffff;
      func_0x00e97d9c(&uStack_48c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_480 = 0xffffffff;
      (*(code *)*puStack_488)(uStack_48c);
      func_0x00e0bfa4(auStack_484);
      return;
    }
  }
  uStack_480 = uVar19;
  func_0x00e899f0();
  uStack_480 = 0xffffffff;
  func_0x00085808(__this_03);
  uStack_480 = 0xffffffff;
  uVar37 = func_0x00e0bfa0();
  puVar20 = puStack_4b4;
  puVar21 = puStack_4b8;
  uStack_544 = (undefined4)((ulonglong)uVar37 >> 0x20);
  pUStack_57c = (UIPanelX *)uVar37;
  aiStack_4c8[0] = (int)&uStack_418 + 2;
  iStack_4d4 = extraout_r3 << 4;
  iStack_4cc = extraout_r2_01 << 4;
  aiStack_4c8[1] = 0x94623;
  puStack_550 = auStack_578 + -0x58;
  iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c748;
  puVar16 = &uStack_544;
  puStack_528 = puStack_4b0;
  puStack_52c = puStack_4b4;
  puStack_530 = puStack_4b8;
  puStack_538 = puStack_4c0;
  puStack_534 = puStack_4bc;
  puVar13 = (undefined4 *)(uint)bRam0141c748;
  puStack_560 = PTR____gxx_personality_sj0_0127c070;
  puStack_55c = &UNK_0125835c;
  puStack_554 = &UNK_0009487f;
  piStack_558 = aiStack_4c8;
  iStack_540 = extraout_r2_01;
  iStack_53c = extraout_r3;
  iStack_524 = iVar8;
  pvStack_520 = pvVar33;
  pvStack_51c = pvVar34;
  pvStack_518 = pvVar35;
  pUStack_514 = pUVar36;
  uStack_510 = unaff_d10;
  uStack_508 = unaff_d11;
  uStack_500 = unaff_d12;
  uStack_4f8 = unaff_d13;
  uStack_4f0 = unaff_d14;
  uStack_4e8 = unaff_d15;
  pUStack_4e0 = __this_03;
  iStack_4dc = iVar11;
  iStack_4d8 = iVar6;
  uStack_4d0 = uVar15;
  func_0x00e0bfbc(auStack_578);
  if (puVar13 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0xffffffff;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar15;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar15;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar15;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar15;
    puStack_574 = (undefined4 *)0xffffffff;
    uVar15 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar15;
    bRam0141c748 = 1;
  }
  uStack_598 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_594 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_590 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_59c = 0;
  if (pUStack_57c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_574 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_574 = (undefined4 *)uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    puStack_574 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_584,8);
    puVar21 = puStack_528;
    puVar16 = puStack_534;
    puVar13 = puStack_538;
    puVar20 = puStack_580;
    puStack_574 = (undefined4 *)0xffffffff;
    in_stack_fffffa30 = puStack_538;
    method_03 = puStack_580;
    (*(code *)*puStack_580)(uStack_584,uStack_544,iStack_540,iStack_53c);
    if (pUStack_57c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_57c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_57c[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_574 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_59c,pUStack_57c[1].klass);
    puVar1 = PTR_DAT_0127d1a4;
    puVar12 = PTR_DAT_0127d158;
    do {
      do {
        puStack_574 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_59c,*(void **)puVar12);
        if (!bVar3) goto LAB_0009497c;
        puStack_574 = (undefined4 *)0x6;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_59c,*(void **)puVar1);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_574 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar5 = extraout_r2_02;
        }
        puStack_574 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
      } while (!bVar3);
      puStack_574 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_58c,8,pUVar5);
      puVar21 = puStack_538;
      puStack_574 = (undefined4 *)0x4;
      in_stack_fffffa30 = puStack_538;
      method_03 = puStack_588;
      iVar6 = (*(code *)*puStack_588)(uStack_58c,uStack_544,iStack_540,iStack_53c);
    } while (iVar6 == 0);
    puVar16 = (undefined4 *)0x1;
    puVar20 = (undefined4 *)0x81;
    while( true ) {
      uVar4 = 0;
      iVar8 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar13 = (undefined4 *)0xffffffff;
      puStack_574 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar6 == 0) break;
      puStack_574 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_584,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_574 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_580)(uStack_584);
      if ((puVar20 == (undefined4 *)0x71) || (puVar20 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_540;
        touch.fingerId = uStack_544;
        touch.position.y = (float)iStack_53c;
        puStack_574 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_534;
        touch.deltaPosition.x = (float)puStack_538;
        touch.deltaTime = (float)puStack_530;
        touch.tapCount = (int)puStack_52c;
        touch.phase = (int)puStack_528;
        in_stack_fffffa30 = puStack_538;
        UIPanelX::HandleInput(pUStack_57c,touch,method_03);
      }
      func_0x00e0bfa4(auStack_578);
      if (iVar8 == iStack_524) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar20 = (undefined4 *)0x71;
      puVar16 = (undefined4 *)0x0;
    }
  }
  puStack_574 = puVar13;
  func_0x00e899f0();
  puStack_574 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_574 = (undefined4 *)0xffffffff;
  uVar37 = func_0x00085808(uVar4);
  pUVar10 = (UIControl *)((ulonglong)uVar37 >> 0x20);
  iVar6 = (int)uVar37;
  iStack_5e4 = (int)pUVar10 << 7;
  uStack_5d4 = 0x949db;
  pvStack_5f4 = pvVar33;
  pvStack_5f0 = pvVar34;
  uStack_5ec = uVar4;
  puStack_5e8 = puVar21;
  puStack_5e0 = puVar16;
  puStack_5dc = puVar20;
  piStack_5d8 = aiStack_4c8;
  if (cRam0141c74c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c74c = '\x01';
  }
  if (pUVar10 == *(UIControl **)(iVar6 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_5fc,0x14);
      uVar4 = (*(code *)*puStack_5f8)(uStack_5fc);
      iVar11 = *(int *)(iVar6 + 8);
      if (iVar11 != 0) {
        uVar37 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar4 = func_0x00e0bf50(extraout_r3_00,(int)uVar37);
        func_0x00e97d9c(&uStack_5fc,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
        uVar15 = 1;
        pcVar18 = (code *)*puStack_5f8;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar10 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar6 + 8);
    iVar11 = UIControl::get_Id(pUVar10,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_5fc,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar37 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar15 = 0;
      pcVar18 = (code *)*puStack_5f8;
      uVar4 = (undefined4)uVar37;
LAB_00094ae0:
      (*pcVar18)(uStack_5fc,iVar6,uVar15,uVar4,in_stack_fffffa30,puStack_5f8);
      return;
    }
  }
  pUVar10 = (UIControl *)func_0x00e899f0();
  pUVar10[1].m_Id = -1;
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
  pUVar10[1].klass = __this_00;
  UIControl::_ctor(pUVar10,(void *)0x0);
  UIControl::set_Visible(pUVar10,false,(void *)0x0);
  pUVar10->m_Enable = false;
  return;
}



// void UISliderNetStage__Destory (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8f980

/* WARNING: Removing unreachable block (ram,0x00093b84) */
/* WARNING: Removing unreachable block (ram,0x00093cbe) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Destory(UISliderNetStage *__this,void *method)

{
  undefined1 *puVar1;
  UITouchInner touch;
  undefined *puVar2;
  char cVar3;
  UnityEngine_Rect *method_00;
  bool bVar4;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  UISliderNetStage *__this_01;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *pUVar8;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar9;
  int iVar10;
  UIControl *pUVar11;
  int iVar12;
  undefined *extraout_r1;
  undefined *puVar13;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  UISliderNetStage_UIStageIcon *__this_02;
  undefined4 *puVar14;
  UISliderNetStage_UIStageIcon *pUVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  UISliderNetStage_UIStageIcon *pUVar18;
  code *pcVar19;
  uint uVar20;
  undefined4 *puVar21;
  UISliderNetStage_UIStageIcon *__this_03;
  undefined4 *puVar22;
  float unaff_r11;
  float fVar23;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_06;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_09 [12];
  undefined1 auVar25 [16];
  UnityEngine_Rect UVar26;
  undefined1 extraout_var_10 [12];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  UnityEngine_Rect __this_12;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  UISliderNetStage_UIStageIcon *pUVar37;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined4 uStack_52c;
  undefined4 *puStack_528;
  void *pvStack_524;
  void *pvStack_520;
  undefined4 uStack_51c;
  undefined4 *puStack_518;
  int iStack_514;
  undefined4 *puStack_510;
  undefined4 *puStack_50c;
  int *piStack_508;
  undefined4 uStack_504;
  undefined4 *in_stack_fffffb00;
  undefined4 *method_03;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 *puStack_4b8;
  undefined4 uStack_4b4;
  undefined4 *puStack_4b0;
  UIPanelX *pUStack_4ac;
  undefined1 auStack_4a8 [4];
  undefined4 *puStack_4a4;
  undefined *puStack_490;
  undefined *puStack_48c;
  int *piStack_488;
  undefined *puStack_484;
  undefined1 *puStack_480;
  undefined4 uStack_474;
  int iStack_470;
  int iStack_46c;
  undefined4 *puStack_468;
  undefined4 *puStack_464;
  undefined4 *puStack_460;
  undefined4 *puStack_45c;
  undefined4 *puStack_458;
  int iStack_454;
  void *pvStack_450;
  void *pvStack_44c;
  void *pvStack_448;
  UISliderNetStage_UIStageIcon *pUStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  UISliderNetStage_UIStageIcon *pUStack_410;
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined4 uStack_400;
  int iStack_3fc;
  int aiStack_3f8 [2];
  undefined4 *puStack_3f0;
  undefined4 *puStack_3ec;
  undefined4 *puStack_3e8;
  undefined4 *puStack_3e4;
  undefined4 *puStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 *puStack_3b8;
  undefined1 auStack_3b4 [4];
  uint uStack_3b0;
  undefined *puStack_39c;
  undefined *puStack_398;
  undefined1 *****pppppuStack_394;
  undefined *puStack_390;
  undefined1 *puStack_38c;
  void *pvStack_380;
  void *pvStack_37c;
  void *pvStack_378;
  UISliderNetStage_UIStageIcon *pUStack_374;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  UISliderNetStage_UIStageIcon *pUStack_338;
  int iStack_334;
  int iStack_330;
  undefined4 uStack_328;
  UISliderNetStage_UIStageIcon *pUStack_324;
  undefined1 ****ppppuStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 *puStack_314;
  UISliderNetStage_UIStageIcon *pUStack_310;
  UISliderNetStage_UIStageIcon *pUStack_30c;
  undefined1 ***pppuStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  undefined4 *puStack_2fc;
  void *pvStack_2f8;
  void *pvStack_2f4;
  UISliderNetStage_UIStageIcon *pUStack_2f0;
  UISliderNetStage *pUStack_2ec;
  float fStack_2e8;
  UISliderNetStage_UIStageIcon *pUStack_2e4;
  UISliderNetStage_UIStageIcon *pUStack_2e0;
  UISliderNetStage_UIStageIcon *pUStack_2dc;
  undefined1 **ppuStack_2d8;
  undefined4 uStack_2d4;
  UISliderNetStage_UIStageIcon *pUStack_2d0;
  undefined4 uStack_2cc;
  int iStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  UIImage *pUStack_280;
  UnityEngine_Rect *pUStack_27c;
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  void *pvStack_248;
  undefined4 uStack_244;
  void *pvStack_240;
  undefined4 uStack_23c;
  undefined1 auStack_238 [20];
  void *pvStack_224;
  void *pvStack_220;
  UISliderNetStage_UIStageIcon *pUStack_21c;
  undefined1 auStack_218 [20];
  void *pvStack_204;
  void *pvStack_200;
  UISliderNetStage_UIStageIcon *pUStack_1fc;
  void *pvStack_1f8;
  void *pvStack_1f4;
  undefined1 auStack_1f0 [24];
  void *pvStack_1d8;
  void *pvStack_1d4;
  void *pvStack_1d0;
  UISliderNetStage_UIStageIcon *pUStack_1cc;
  void *pvStack_1c8;
  void *pvStack_1c4;
  void *pvStack_1c0;
  UISliderNetStage_UIStageIcon *pUStack_1bc;
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  UISliderNetStage_UIStageIcon *pUStack_1ac;
  void *pvStack_1a8;
  void *pvStack_1a4;
  void *pvStack_1a0;
  UISliderNetStage_UIStageIcon *pUStack_19c;
  void *pvStack_198;
  void *pvStack_194;
  void *pvStack_190;
  UISliderNetStage_UIStageIcon *pUStack_18c;
  void *pvStack_188;
  void *pvStack_184;
  void *pvStack_180;
  UISliderNetStage_UIStageIcon *pUStack_17c;
  undefined4 uStack_178;
  undefined4 *puStack_174;
  undefined1 *puStack_118;
  UIImage *pUStack_114;
  UISliderNetStage_UIStageIcon *pUStack_110;
  UIImage *pUStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  UISliderNetStage *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  UISliderNetStage_UIStageIcon *pUStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [24];
  
  cVar3 = cRam0141c740;
  puVar1 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&pUStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_0125832c;
  puStack_70 = &UNK_00093c37;
  pUStack_9c = __this;
  puStack_74 = puVar1;
  func_0x00e0bfbc(auStack_94);
  puVar13 = extraout_r1;
  if (cVar3 == '\0') {
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    puVar13 = PTR_DAT_0127d158;
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    cRam0141c740 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  iStack_d4 = 0;
  pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,puVar13);
  if (pUStack_9c->m_StageIcons == (void *)0x0) {
LAB_00093bb0:
    uStack_98 = 0;
    if (pUStack_9c->m_drawStageIcons == (void *)0x0) {
LAB_00093ce0:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    pUStack_110 = (UISliderNetStage_UIStageIcon *)0x0;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&iStack_d4,pUStack_9c->m_drawStageIcons);
    puStack_108 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_10c = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0x7;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&iStack_d4,(void *)*puStack_108);
      pUVar18 = pUStack_110;
      if (!bVar4) break;
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0x8;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&iStack_d4,pUStack_10c->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0x5;
        func_0x00e97d5c(&uStack_ac,7);
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0x6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    pUVar15 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iStack_104 = iStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_drawStageIcons != (void *)0x0) {
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00093ce0;
      }
      goto LAB_00093cfc;
    }
  }
  else {
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pUStack_9c->m_StageIcons);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d158;
    pUStack_10c = (UIImage *)PTR_DAT_0127d1a4;
    while( true ) {
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0x3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar4) break;
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0x4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,pUStack_10c->klass);
      if (pUVar6 != (UnityEngine_GUILayoutEntry *)0x0) {
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0x1;
        func_0x00e97d5c(&uStack_b4,7);
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0x2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    pUVar15 = (UISliderNetStage_UIStageIcon *)0x53;
    pUVar18 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_StageIcons != (void *)0x0) {
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00093bb0;
      }
LAB_00093cfc:
      pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
      func_0x00e899f0();
    }
    pUStack_90 = pUVar18;
    func_0x00e899f0();
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00085808(0);
    pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
    func_0x00e0bfa0();
  }
  pUStack_90 = pUVar15;
  func_0x00e899f0();
  __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
  pUStack_90 = (UISliderNetStage_UIStageIcon *)0xffffffff;
  __this_01 = (UISliderNetStage *)func_0x00085808(pUVar18);
  pUStack_114 = (UIImage *)0x93d35;
  __this_02 = (UISliderNetStage_UIStageIcon *)((int)register0x00000054 + -0x150);
  pvVar34 = (void *)0x0;
  pvVar35 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar36 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar37 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_188 = (void *)0x0;
  pvStack_198 = (void *)0x0;
  pvStack_1a8 = (void *)0x0;
  pvStack_1b8 = (void *)0x0;
  pvStack_1c8 = (void *)0x0;
  pvStack_1d8 = (void *)0x0;
  pvStack_1d4 = pvVar35;
  pvStack_1d0 = pvVar36;
  pUStack_1cc = pUVar37;
  pvStack_1c4 = pvVar35;
  pvStack_1c0 = pvVar36;
  pUStack_1bc = pUVar37;
  pvStack_1b4 = pvVar35;
  pvStack_1b0 = pvVar36;
  pUStack_1ac = pUVar37;
  pvStack_1a4 = pvVar35;
  pvStack_1a0 = pvVar36;
  pUStack_19c = pUVar37;
  pvStack_194 = pvVar35;
  pvStack_190 = pvVar36;
  pUStack_18c = pUVar37;
  pvStack_184 = pvVar35;
  pvStack_180 = pvVar36;
  pUStack_17c = pUVar37;
  puStack_118 = puVar1;
  if (__this_01->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_178,0x17);
    (*(code *)*puStack_174)(uStack_178);
    if (__this_01->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_178,6);
      fVar23 = (float)(*(code *)*puStack_174)(uStack_178);
      if (__this_01->m_scroller != (UIScroller *)0x0) {
        pUStack_2d0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar26.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar23,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this_01->m_scroller->m_ScrollerPos);
        UVar26.m_YMin = (float)extraout_var_00._0_4_;
        UVar26.m_Width = (float)extraout_var_00._4_4_;
        UVar26.m_Height = (float)extraout_var_00._8_4_;
        if (__this_01->m_scroller != (UIScroller *)0x0) {
          __this_02 = (UISliderNetStage_UIStageIcon *)&__this_01->m_showRect;
          pUStack_27c = (UnityEngine_Rect *)__this_02;
          __this_04.m_XMin = UnityEngine.Rect::get_x(UVar26,__this_02);
          __this_04.m_YMin = (float)extraout_var_01._0_4_;
          __this_04.m_Width = (float)extraout_var_01._4_4_;
          __this_04.m_Height = (float)extraout_var_01._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_width(__this_04,__this_02);
          __this_05.m_YMin = (float)extraout_var_02._0_4_;
          __this_05.m_Width = (float)extraout_var_02._4_4_;
          __this_05.m_Height = (float)extraout_var_02._8_4_;
          __this_06.m_XMin = UnityEngine.Rect::get_y(__this_05,__this_02);
          __this_06.m_YMin = (float)extraout_var_03._0_4_;
          __this_06.m_Width = (float)extraout_var_03._4_4_;
          __this_06.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_06,__this_02);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this_01->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_178,0x14);
            iStack_294 = (*(code *)*puStack_174)(uStack_178);
            if (0 < iStack_294) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              pUVar18 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_290 = FixedToFP(CONCAT44(iStack_294,iStack_294),0,0,0,0x20);
              do {
                if (__this_01->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_178,0x1f);
                __this_02 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_174)(uStack_178,pUVar18);
                pUVar8 = (UIScroller *)0x0;
                if (__this_02 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar8 = __this_01->m_scroller;
                }
                if (__this_02 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar8 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_280 = __this_02->m_Lock;
                fVar23 = pUVar8->m_Spacing;
                __this_03 = (UISliderNetStage_UIStageIcon *)__this_02->m_background;
                pUStack_2d0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar8->m_ScrollerPos);
                __this_07.m_XMin = (float)__this_01->m_IconHeight;
                __this_07.m_YMin = (float)extraout_var_05._0_4_;
                __this_07.m_Width = (float)extraout_var_05._4_4_;
                __this_07.m_Height = (float)extraout_var_05._8_4_;
                uVar38 = FixedToFP(CONCAT44(pUVar18,pUVar18),0,0,0,0x20);
                uVar38 = FloatVectorMult(uVar38,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar23)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_07._0_8_,0,0,0,0x20);
                uVar38 = FloatVectorAdd(unaff_d10,uVar38,2);
                uVar38 = FloatVectorSub(uVar38,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar39 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar38,uVar39,2);
                UnityEngine.Rect::get_y(__this_07,pUStack_27c);
                __this_08._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_08.m_YMin = extraout_r0_02;
                __this_08.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_08._8_8_) {
                  pUVar15 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_08,pUStack_27c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar24._0_4_ = __this_01->m_scroller->m_Spacing;
                  auVar24._4_12_ = extraout_var_07;
                  uVar38 = FixedToFP(CONCAT44(pUVar15,pUVar15),0,0,0,0x20);
                  uVar39 = FloatVectorMult(uStack_290,auVar24._0_8_,2,0x20);
                  __this_10._8_8_ = FloatVectorAdd(unaff_d14,uVar38,2);
                  __this_10._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar39,2)
                  ;
                  if ((float)__this_10._0_8_ < (float)__this_10._8_8_) {
                    pUVar15 = (UISliderNetStage_UIStageIcon *)__this_01->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_10,pUStack_27c);
                    if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_11.m_XMin = __this_01->m_scroller->m_Spacing;
                    __this_11.m_YMin = (float)extraout_var_08._0_4_;
                    __this_11.m_Width = (float)extraout_var_08._4_4_;
                    __this_11.m_Height = (float)extraout_var_08._8_4_;
                    uVar38 = FixedToFP(CONCAT44(pUVar15,pUVar15),0,0,0,0x20);
                    uVar39 = FloatVectorMult(uStack_290,__this_11._0_8_,2,0x20);
                    uVar38 = FloatVectorAdd(unaff_d14,uVar38,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar39,2);
                    UnityEngine.Rect::get_y(__this_11,pUStack_27c);
                    auVar25._0_4_ = __this_01->m_IconHeight;
                    auVar25._4_12_ = extraout_var_09;
                    uVar39 = FloatVectorSub(uVar38,unaff_d11,2,0x20);
                    uVar38 = FixedToFP(auVar25._0_8_,0,0,0,0x20);
                    uVar38 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar38,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar39,uVar38,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_08,pUStack_27c);
                  if (__this_01->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_288 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_09.m_XMin = __this_01->m_scroller->m_Spacing;
                  __this_09.m_YMin = (float)extraout_var_06._0_4_;
                  __this_09.m_Width = (float)extraout_var_06._4_4_;
                  __this_09.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_290,__this_09._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_09,pUStack_27c);
                  uVar39 = FloatVectorAdd(uStack_288,unaff_d11,2);
                  uVar38 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar39,uVar38,2,0x20);
                }
                uStack_288 = CONCAT44(uStack_288._4_4_,pUVar18);
                if (__this_03 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_1f0 + 8),__this_03);
                method_00 = pUStack_27c;
                UnityEngine.Rect::get_x(UVar26,pUStack_27c);
                auVar27._0_4_ = __this_01->m_IconWidth;
                auVar27._4_12_ = extraout_var_10;
                auVar28._12_4_ = extraout_var_10._8_4_;
                auVar28._0_8_ = auVar27._0_8_;
                auVar28._8_4_ = __this_01->m_IconHeight;
                __this_12._8_8_ = auVar28._8_8_;
                FixedToFP(auVar28._0_8_,0,0,0,0x20);
                pUVar18 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_2cc = 0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                pUStack_2d0 = (UISliderNetStage_UIStageIcon *)__this_12._0_8_;
                pvStack_1f8 = pvVar34;
                pvStack_1f4 = pvVar35;
                auStack_1f0._0_4_ = pvVar36;
                auStack_1f0._4_4_ = pUVar37;
                UnityEngine.Rect::_ctor(__this_12,left,top,width,height,&pvStack_1f8);
                pUStack_2d0 = (UISliderNetStage_UIStageIcon *)auStack_1f0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_02,__this_12,pvStack_1f8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this_01->m_IconHeight);
                UnityEngine.Rect::get_height(__this_12,method_00);
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_218 + 0x10),__this_03);
                pvStack_1a8 = (void *)auStack_218._16_4_;
                pvStack_1a4 = pvStack_204;
                pvStack_1a0 = pvStack_200;
                pUStack_19c = pUStack_1fc;
                UnityEngine.Rect::get_x(UVar26,&pvStack_1a8);
                UVar26 = UIImage::get_Rect((UIImage *)auStack_218,__this_03);
                pvStack_1b8 = (void *)auStack_218._0_4_;
                pvStack_1b4 = (void *)auStack_218._4_4_;
                pvStack_1b0 = (void *)auStack_218._8_4_;
                pUStack_1ac = (UISliderNetStage_UIStageIcon *)auStack_218._12_4_;
                UnityEngine.Rect::get_width(UVar26,&pvStack_1b8);
                UVar26 = UIImage::get_Rect((UIImage *)(auStack_238 + 0x10),__this_03);
                pvStack_1c8 = (void *)auStack_238._16_4_;
                pvStack_1c4 = pvStack_224;
                pvStack_1c0 = pvStack_220;
                pUStack_1bc = pUStack_21c;
                UnityEngine.Rect::get_y(UVar26,&pvStack_1c8);
                UVar26 = UIImage::get_Rect((UIImage *)auStack_238,__this_03);
                pvStack_1d8 = (void *)auStack_238._0_4_;
                pvStack_1d4 = (void *)auStack_238._4_4_;
                pvStack_1d0 = (void *)auStack_238._8_4_;
                pUStack_1cc = (UISliderNetStage_UIStageIcon *)auStack_238._12_4_;
                UnityEngine.Rect::get_height(UVar26,&pvStack_1d8);
                uVar38 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar29._4_4_ = extraout_r0_08;
                auVar29._0_4_ = extraout_r0_08;
                uVar38 = FloatVectorMult(uVar38,0x3f0000003f000000,2,0x20);
                uVar38 = FloatVectorAdd(unaff_d14,uVar38,2);
                uVar38 = FloatVectorSub(unaff_d10,uVar38,2,0x20);
                auVar29._8_8_ = FloatVectorAbsolute(uVar38,4);
                clip_rect._4_12_ = auVar29._4_12_;
                clip_rect.m_XMin = (float)auVar29._8_8_ / extraout_r0_08;
                uVar38 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar38,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_2d0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_2cc = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_188);
                  pUStack_2d0 = pUStack_17c;
                  uStack_2cc = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_188);
                  auVar30._4_12_ = clip_rect._4_12_;
                  auVar30._0_4_ = __this_01->m_IconWidth;
                  auVar31._12_4_ = clip_rect.m_Height;
                  auVar31._0_8_ = auVar30._0_8_;
                  auVar31._8_4_ = __this_01->m_IconHeight;
                  uVar38 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
                  uStack_23c = 0;
                  uVar39 = FixedToFP(auVar31._8_8_,0,0,0,0x20);
                  pvStack_240 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar38,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_240);
                  UIImage::SetSize((UIImage *)__this_03,clip_rect._0_8_,pvStack_240);
                  pUVar15 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                  if (*(bool *)pUVar15 != false) {
                    auVar32._4_12_ = clip_rect._4_12_;
                    auVar32._0_4_ = __this_01->m_LockIconWidth;
                    auVar33._12_4_ = clip_rect.m_Height;
                    auVar33._0_8_ = auVar32._0_8_;
                    auVar33._8_4_ = __this_01->m_LockIconHeight;
                    uVar38 = FixedToFP(auVar33._0_8_,0,0,0,0x20);
                    uStack_244 = 0;
                    uVar39 = FixedToFP(auVar33._8_8_,0,0,0,0x20);
                    pvStack_248 = (void *)0x0;
                    uVar38 = FloatVectorMult(unaff_d14,uVar38,2,0x20);
                    uVar39 = FloatVectorMult(unaff_d14,uVar39,2,0x20);
                    uVar38 = FPToFixed(uVar38,0,0,3,0x20);
                    uVar39 = FPToFixed(uVar39,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar38,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar39,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_248);
                    if (pUStack_280 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_280,clip_rect._0_8_,pvStack_248);
                  }
                }
                pUVar15 = (UISliderNetStage_UIStageIcon *)&__this_02->m_bLock;
                if (*(bool *)pUVar15 != false) {
                  UnityEngine.Color::get_gray(auStack_258,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_268,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_278,(void *)0x0)
                  ;
                  pUStack_2d0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_2cc = 0;
                  pUVar15 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_198);
                  pUStack_2d0 = pUStack_18c;
                  uStack_2cc = 0;
                  UIImage::SetColor((UIImage *)__this_03,(UnityEngine_Color)clip_rect,pvStack_198);
                }
                pUVar18 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_2d0 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_2cc = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)__this_03,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                if (pUStack_280 == (UIImage *)0x0) goto LAB_00094238;
                __this_03 = (UISliderNetStage_UIStageIcon *)(__this_01->m_showRect).m_Height;
                uStack_2cc = 0;
                pUStack_2d0 = __this_03;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_280,clip_rect,
                           (void *)(__this_01->m_showRect).m_XMin);
                __this_02->m_size = (float)unaff_d14;
                Sort(__this_01,__this_02,method_02);
                pUVar18 = (UISliderNetStage_UIStageIcon *)((int)uStack_288 + 1);
              } while ((int)pUVar18 < iStack_294);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar38 = func_0x00e899f0();
  iVar12 = (int)((ulonglong)uVar38 >> 0x20);
  iVar7 = (int)uVar38;
  uStack_2d4 = 0x9423d;
  pvStack_2f8 = pvVar34;
  pvStack_2f4 = pvVar35;
  pUStack_2f0 = __this_03;
  pUStack_2ec = __this_01;
  fStack_2e8 = unaff_r11;
  pUStack_2e4 = __this_02;
  pUStack_2e0 = pUVar15;
  pUStack_2dc = pUVar18;
  ppuStack_2d8 = &puStack_118;
  if (*(int *)(iVar7 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_300,0x14);
    iVar9 = (*(code *)*puStack_2fc)(uStack_300);
    if (iVar9 == 0) {
      if (*(int *)(iVar7 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_300,0x16);
        (*(code *)*puStack_2fc)(uStack_300,iVar12);
        return;
      }
    }
    else {
      iVar9 = extraout_r2;
      if (iVar12 != 0) {
        iVar9 = *(int *)(iVar7 + 0x40);
      }
      if (iVar12 != 0 && iVar9 != 0) {
        pvVar34 = *(void **)(iVar12 + 0x48);
        func_0x00e97d5c(&uStack_300,0x14);
        __this_02 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_2fc)(uStack_300);
        if (*(int *)(iVar7 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_300,0x1f);
          iVar10 = (*(code *)*puStack_2fc)(uStack_300,0);
          iVar9 = extraout_r2_00;
          if (iVar10 != 0) {
            iVar9 = *(int *)(iVar7 + 0x40);
          }
          if (iVar10 != 0 && iVar9 != 0) {
            if ((float)pvVar34 <= *(float *)(iVar10 + 0x48)) {
              func_0x00e97d5c(&uStack_300,0x1d);
              __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar19 = (code *)*puStack_2fc;
              goto LAB_0009439e;
            }
            __this_03 = (UISliderNetStage_UIStageIcon *)((int)&__this_02[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_300,0x1f);
            iVar9 = (*(code *)*puStack_2fc)(uStack_300,__this_03);
            if (iVar9 != 0) {
              if (*(float *)(iVar9 + 0x48) <= (float)pvVar34) {
                if (*(int *)(iVar7 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_300,0x1d);
                  pcVar19 = (code *)*puStack_2fc;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)__this_03 < 2) {
                  __this_02 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  pUVar15 = (UISliderNetStage_UIStageIcon *)0x0;
                  pUVar18 = __this_03;
                  do {
                    if (*(int *)(iVar7 + 0x40) == 0) goto LAB_000943b0;
                    __this_02 = (UISliderNetStage_UIStageIcon *)((int)__this_03 / 2);
                    func_0x00e97d5c(&uStack_300,0x1f);
                    iVar9 = (*(code *)*puStack_2fc)(uStack_300,__this_02);
                    if (iVar9 == 0) goto LAB_000943b0;
                    if ((float)pvVar34 == *(float *)(iVar9 + 0x48)) break;
                    if (NAN((float)pvVar34) || NAN(*(float *)(iVar9 + 0x48))) {
                      pUVar18 = __this_02;
                    }
                    else {
                      pUVar15 = __this_02;
                    }
                    __this_02 = pUVar15;
                    __this_03 = (UISliderNetStage_UIStageIcon *)
                                ((int)&pUVar18->klass + (int)&__this_02->klass);
                    pUVar15 = __this_02;
                  } while (1 < (int)pUVar18 - (int)__this_02);
                }
                if (*(int *)(iVar7 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_300,0x1d);
                  __this_02 = (UISliderNetStage_UIStageIcon *)((int)&__this_02->klass + 1);
                  pcVar19 = (code *)*puStack_2fc;
LAB_0009439e:
                  (*pcVar19)(uStack_300,__this_02,iVar12);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar38 = func_0x00e899f0();
  uVar5 = (undefined4)((ulonglong)uVar38 >> 0x20);
  uStack_304 = 0x943b5;
  pUStack_310 = __this_02;
  pUStack_30c = pUVar15;
  pppuStack_308 = &ppuStack_2d8;
  if (*(int *)((int)uVar38 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_318,0x1f);
    pUVar11 = (UIControl *)(*(code *)*puStack_314)(uStack_318,uVar5);
    if (pUVar11 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar11,value,(void *)0x0);
      return;
    }
  }
  uVar38 = func_0x00e899f0();
  puStack_3e8 = (undefined4 *)((ulonglong)uVar38 >> 0x20);
  uStack_31c = 0x943e7;
  pppppuStack_394 = &ppppuStack_320;
  puStack_38c = (undefined1 *)&puStack_3f0;
  uVar16 = 0x141c744;
  uVar20 = (uint)bRam0141c744;
  puStack_39c = PTR____gxx_personality_sj0_0127c070;
  puStack_398 = &UNK_01258348;
  puStack_390 = &UNK_00094551;
  pvStack_380 = pvVar34;
  pvStack_37c = pvVar35;
  pvStack_378 = pvVar36;
  pUStack_374 = pUVar37;
  uStack_370 = unaff_d10;
  uStack_368 = unaff_d11;
  uStack_360 = unaff_d12;
  uStack_358 = unaff_d13;
  uStack_350 = unaff_d14;
  uStack_348 = unaff_d15;
  pUStack_338 = __this_03;
  iStack_334 = iVar12;
  iStack_330 = iVar7;
  uStack_328 = uVar5;
  pUStack_324 = pUVar18;
  ppppuStack_320 = &pppuStack_308;
  func_0x00e0bfbc(auStack_3b4);
  if (uVar20 == 0) {
    uVar20 = 0xffffffff;
    uStack_3b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_3b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_3b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_3b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_3b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c744 = 1;
  }
  uStack_3c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3cc = 0;
  method_01 = *(void **)((int)uVar38 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_3b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_3b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3cc,method_01);
    puStack_3e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_3e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_3b0 = 3;
      bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_3cc,(void *)*puStack_3e0);
      if (!bVar4) break;
      uStack_3b0 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_3cc,(void *)*puStack_3e4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_3b0 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_3b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(puStack_3e8,0),(void *)0x0);
    }
    __this_03 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar16 = 1;
    uVar20 = 0xffffffff;
    uStack_3dc = uStack_3cc;
    uStack_3d8 = uStack_3c8;
    uStack_3d4 = uStack_3c4;
    uStack_3d0 = uStack_3c0;
    uStack_3b0 = 0xffffffff;
    iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar9 != 0) {
      uStack_3b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_3bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_3b0 = 0xffffffff;
      (*(code *)*puStack_3b8)(uStack_3bc);
      func_0x00e0bfa4(auStack_3b4);
      return;
    }
  }
  uStack_3b0 = uVar20;
  func_0x00e899f0();
  uStack_3b0 = 0xffffffff;
  func_0x00085808(__this_03);
  uStack_3b0 = 0xffffffff;
  uVar38 = func_0x00e0bfa0();
  puVar21 = puStack_3e4;
  puVar22 = puStack_3e8;
  uStack_474 = (undefined4)((ulonglong)uVar38 >> 0x20);
  pUStack_4ac = (UIPanelX *)uVar38;
  aiStack_3f8[0] = (int)&uStack_348 + 2;
  iStack_404 = extraout_r3 << 4;
  iStack_3fc = extraout_r2_01 << 4;
  aiStack_3f8[1] = 0x94623;
  puStack_480 = auStack_4a8 + -0x58;
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c748;
  puVar17 = &uStack_474;
  puStack_458 = puStack_3e0;
  puStack_45c = puStack_3e4;
  puStack_460 = puStack_3e8;
  puStack_468 = puStack_3f0;
  puStack_464 = puStack_3ec;
  puVar14 = (undefined4 *)(uint)bRam0141c748;
  puStack_490 = PTR____gxx_personality_sj0_0127c070;
  puStack_48c = &UNK_0125835c;
  puStack_484 = &UNK_0009487f;
  piStack_488 = aiStack_3f8;
  iStack_470 = extraout_r2_01;
  iStack_46c = extraout_r3;
  iStack_454 = iVar9;
  pvStack_450 = pvVar34;
  pvStack_44c = pvVar35;
  pvStack_448 = pvVar36;
  pUStack_444 = pUVar37;
  uStack_440 = unaff_d10;
  uStack_438 = unaff_d11;
  uStack_430 = unaff_d12;
  uStack_428 = unaff_d13;
  uStack_420 = unaff_d14;
  uStack_418 = unaff_d15;
  pUStack_410 = __this_03;
  iStack_40c = iVar12;
  iStack_408 = iVar7;
  uStack_400 = uVar16;
  func_0x00e0bfbc(auStack_4a8);
  if (puVar14 == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0xffffffff;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar16;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar16;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar16;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar16;
    puStack_4a4 = (undefined4 *)0xffffffff;
    uVar16 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar16;
    bRam0141c748 = 1;
  }
  uStack_4c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_4c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4cc = 0;
  if (pUStack_4ac[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_4a4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_4a4 = (undefined4 *)uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    puStack_4a4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_4b4,8);
    puVar22 = puStack_458;
    puVar17 = puStack_464;
    puVar14 = puStack_468;
    puVar21 = puStack_4b0;
    puStack_4a4 = (undefined4 *)0xffffffff;
    in_stack_fffffb00 = puStack_468;
    method_03 = puStack_4b0;
    (*(code *)*puStack_4b0)(uStack_4b4,uStack_474,iStack_470,iStack_46c);
    if (pUStack_4ac[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_4ac[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_4ac[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_4a4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_4cc,pUStack_4ac[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar13 = PTR_DAT_0127d158;
    do {
      do {
        puStack_4a4 = (undefined4 *)0x5;
        bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_4cc,*(void **)puVar13);
        if (!bVar4) goto LAB_0009497c;
        puStack_4a4 = (undefined4 *)0x6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_4cc,*(void **)puVar2);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_4a4 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_02;
        }
        puStack_4a4 = (undefined4 *)0x2;
        bVar4 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar4);
      puStack_4a4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_4bc,8,pUVar6);
      puVar22 = puStack_468;
      puStack_4a4 = (undefined4 *)0x4;
      in_stack_fffffb00 = puStack_468;
      method_03 = puStack_4b8;
      iVar7 = (*(code *)*puStack_4b8)(uStack_4bc,uStack_474,iStack_470,iStack_46c);
    } while (iVar7 == 0);
    puVar17 = (undefined4 *)0x1;
    puVar21 = (undefined4 *)0x81;
    while( true ) {
      uVar5 = 0;
      iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar14 = (undefined4 *)0xffffffff;
      puStack_4a4 = (undefined4 *)0xffffffff;
      iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar7 == 0) break;
      puStack_4a4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_4b4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_4a4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_4b0)(uStack_4b4);
      if ((puVar21 == (undefined4 *)0x71) || (puVar21 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_470;
        touch.fingerId = uStack_474;
        touch.position.y = (float)iStack_46c;
        puStack_4a4 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_464;
        touch.deltaPosition.x = (float)puStack_468;
        touch.deltaTime = (float)puStack_460;
        touch.tapCount = (int)puStack_45c;
        touch.phase = (int)puStack_458;
        in_stack_fffffb00 = puStack_468;
        UIPanelX::HandleInput(pUStack_4ac,touch,method_03);
      }
      func_0x00e0bfa4(auStack_4a8);
      if (iVar9 == iStack_454) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar21 = (undefined4 *)0x71;
      puVar17 = (undefined4 *)0x0;
    }
  }
  puStack_4a4 = puVar14;
  func_0x00e899f0();
  puStack_4a4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_4a4 = (undefined4 *)0xffffffff;
  uVar38 = func_0x00085808(uVar5);
  pUVar11 = (UIControl *)((ulonglong)uVar38 >> 0x20);
  iVar7 = (int)uVar38;
  iStack_514 = (int)pUVar11 << 7;
  uStack_504 = 0x949db;
  pvStack_524 = pvVar34;
  pvStack_520 = pvVar35;
  uStack_51c = uVar5;
  puStack_518 = puVar22;
  puStack_510 = puVar17;
  puStack_50c = puVar21;
  piStack_508 = aiStack_3f8;
  if (cRam0141c74c == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c74c = '\x01';
  }
  if (pUVar11 == *(UIControl **)(iVar7 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_52c,0x14);
      uVar5 = (*(code *)*puStack_528)(uStack_52c);
      iVar12 = *(int *)(iVar7 + 8);
      if (iVar12 != 0) {
        uVar38 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar5 = func_0x00e0bf50(extraout_r3_00,(int)uVar38);
        func_0x00e97d9c(&uStack_52c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar16 = 1;
        pcVar19 = (code *)*puStack_528;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar11 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar7 + 8);
    iVar12 = UIControl::get_Id(pUVar11,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_52c,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar38 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar16 = 0;
      pcVar19 = (code *)*puStack_528;
      uVar5 = (undefined4)uVar38;
LAB_00094ae0:
      (*pcVar19)(uStack_52c,iVar7,uVar16,uVar5,in_stack_fffffb00,puStack_528);
      return;
    }
  }
  pUVar11 = (UIControl *)func_0x00e899f0();
  pUVar11[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar11[1].klass = __this_00;
  UIControl::_ctor(pUVar11,(void *)0x0);
  UIControl::set_Visible(pUVar11,false,(void *)0x0);
  pUVar11->m_Enable = false;
  return;
}



// void UISliderNetStage__Update (UISliderNetStage_o* __this, const MethodInfo* method);
// RVA 0x8fd3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::Update(UISliderNetStage *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  UnityEngine_Rect *method_00;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UISliderNetStage_UIStageIcon *__this_01;
  UIScroller *pUVar4;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  float extraout_r0_08;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  int iVar10;
  int iVar11;
  void *method_01;
  bool value;
  void *method_02;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 *puVar12;
  UISliderNetStage_UIStageIcon *unaff_r5;
  undefined4 uVar13;
  undefined4 *puVar14;
  UISliderNetStage_UIStageIcon *unaff_r6;
  code *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  UISliderNetStage_UIStageIcon *unaff_r8;
  undefined4 *puVar18;
  float unaff_r11;
  float fVar19;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_04;
  float value_00;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_05;
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_07 [12];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_09 [12];
  undefined1 auVar21 [16];
  UnityEngine_Rect UVar22;
  undefined1 extraout_var_10 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  UnityEngine_Rect __this_10;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  UnityEngine_Rect clip_rect;
  float left;
  float r;
  float r_00;
  float top;
  float g;
  float g_00;
  float width;
  float b;
  float b_00;
  float height;
  float a;
  float a_00;
  void *pvVar30;
  void *pvVar31;
  void *pvVar32;
  UISliderNetStage_UIStageIcon *pUVar33;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined4 uStack_41c;
  undefined4 *puStack_418;
  void *pvStack_414;
  void *pvStack_410;
  undefined4 uStack_40c;
  undefined4 *puStack_408;
  int iStack_404;
  undefined4 *puStack_400;
  undefined4 *puStack_3fc;
  int *piStack_3f8;
  undefined4 uStack_3f4;
  undefined4 *in_stack_fffffc10;
  undefined4 *method_03;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 *puStack_3a8;
  undefined4 uStack_3a4;
  undefined4 *puStack_3a0;
  UIPanelX *pUStack_39c;
  undefined1 auStack_398 [4];
  undefined4 *puStack_394;
  undefined *puStack_380;
  undefined *puStack_37c;
  int *piStack_378;
  undefined *puStack_374;
  undefined1 *puStack_370;
  undefined4 uStack_364;
  int iStack_360;
  int iStack_35c;
  undefined4 *puStack_358;
  undefined4 *puStack_354;
  undefined4 *puStack_350;
  undefined4 *puStack_34c;
  undefined4 *puStack_348;
  int iStack_344;
  void *pvStack_340;
  void *pvStack_33c;
  void *pvStack_338;
  UISliderNetStage_UIStageIcon *pUStack_334;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  UISliderNetStage_UIStageIcon *pUStack_300;
  int iStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  undefined4 uStack_2f0;
  int iStack_2ec;
  int aiStack_2e8 [2];
  undefined4 *puStack_2e0;
  undefined4 *puStack_2dc;
  undefined4 *puStack_2d8;
  undefined4 *puStack_2d4;
  undefined4 *puStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 *puStack_2a8;
  undefined1 auStack_2a4 [4];
  uint uStack_2a0;
  undefined *puStack_28c;
  undefined *puStack_288;
  undefined1 ****ppppuStack_284;
  undefined *puStack_280;
  undefined1 *puStack_27c;
  void *pvStack_270;
  void *pvStack_26c;
  void *pvStack_268;
  UISliderNetStage_UIStageIcon *pUStack_264;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  UISliderNetStage_UIStageIcon *pUStack_228;
  int iStack_224;
  int iStack_220;
  undefined4 uStack_218;
  UISliderNetStage_UIStageIcon *pUStack_214;
  undefined1 ***pppuStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_204;
  UISliderNetStage_UIStageIcon *pUStack_200;
  UISliderNetStage_UIStageIcon *pUStack_1fc;
  undefined1 **ppuStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 *puStack_1ec;
  void *pvStack_1e8;
  void *pvStack_1e4;
  UISliderNetStage_UIStageIcon *pUStack_1e0;
  UISliderNetStage *pUStack_1dc;
  float fStack_1d8;
  UISliderNetStage_UIStageIcon *pUStack_1d4;
  UISliderNetStage_UIStageIcon *pUStack_1d0;
  UISliderNetStage_UIStageIcon *pUStack_1cc;
  undefined1 *puStack_1c8;
  undefined4 uStack_1c4;
  UISliderNetStage_UIStageIcon *pUStack_1c0;
  undefined4 uStack_1bc;
  int iStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  UIImage *pUStack_170;
  UnityEngine_Rect *pUStack_16c;
  undefined1 auStack_168 [16];
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [16];
  void *pvStack_138;
  undefined4 uStack_134;
  void *pvStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [20];
  void *pvStack_114;
  void *pvStack_110;
  UISliderNetStage_UIStageIcon *pUStack_10c;
  undefined1 auStack_108 [20];
  void *pvStack_f4;
  void *pvStack_f0;
  UISliderNetStage_UIStageIcon *pUStack_ec;
  void *pvStack_e8;
  void *pvStack_e4;
  undefined1 auStack_e0 [24];
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UISliderNetStage_UIStageIcon *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UISliderNetStage_UIStageIcon *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  UISliderNetStage_UIStageIcon *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  UISliderNetStage_UIStageIcon *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  UISliderNetStage_UIStageIcon *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UISliderNetStage_UIStageIcon *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined1 auStack_60 [16];
  
  __this_01 = (UISliderNetStage_UIStageIcon *)(auStack_60 + 0x20);
  pvVar30 = (void *)0x0;
  pvVar31 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar32 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar33 = *(UISliderNetStage_UIStageIcon **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_c4 = pvVar31;
  pvStack_c0 = pvVar32;
  pUStack_bc = pUVar33;
  pvStack_b4 = pvVar31;
  pvStack_b0 = pvVar32;
  pUStack_ac = pUVar33;
  pvStack_a4 = pvVar31;
  pvStack_a0 = pvVar32;
  pUStack_9c = pUVar33;
  pvStack_94 = pvVar31;
  pvStack_90 = pvVar32;
  pUStack_8c = pUVar33;
  pvStack_84 = pvVar31;
  pvStack_80 = pvVar32;
  pUStack_7c = pUVar33;
  pvStack_74 = pvVar31;
  pvStack_70 = pvVar32;
  pUStack_6c = pUVar33;
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_68,6);
      fVar19 = (float)(*(code *)*puStack_64)(uStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x0;
        UVar22.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar19,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this->m_scroller->m_ScrollerPos);
        UVar22.m_YMin = (float)extraout_var_00._0_4_;
        UVar22.m_Width = (float)extraout_var_00._4_4_;
        UVar22.m_Height = (float)extraout_var_00._8_4_;
        if (__this->m_scroller != (UIScroller *)0x0) {
          __this_01 = (UISliderNetStage_UIStageIcon *)&__this->m_showRect;
          pUStack_16c = (UnityEngine_Rect *)__this_01;
          __this_02.m_XMin = UnityEngine.Rect::get_x(UVar22,__this_01);
          __this_02.m_YMin = (float)extraout_var_01._0_4_;
          __this_02.m_Width = (float)extraout_var_01._4_4_;
          __this_02.m_Height = (float)extraout_var_01._8_4_;
          __this_03.m_XMin = UnityEngine.Rect::get_width(__this_02,__this_01);
          __this_03.m_YMin = (float)extraout_var_02._0_4_;
          __this_03.m_Width = (float)extraout_var_02._4_4_;
          __this_03.m_Height = (float)extraout_var_02._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_y(__this_03,__this_01);
          __this_04.m_YMin = (float)extraout_var_03._0_4_;
          __this_04.m_Width = (float)extraout_var_03._4_4_;
          __this_04.m_Height = (float)extraout_var_03._8_4_;
          unaff_d10 = CONCAT44(extraout_r0,extraout_r0);
          UnityEngine.Rect::get_height(__this_04,__this_01);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          if (__this->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_184 = (*(code *)*puStack_64)(uStack_68);
            if (0 < iStack_184) {
              unaff_d10 = FloatVectorAdd(unaff_d10,unaff_d12,2);
              unaff_d15 = 0x3f0000003f000000;
              unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),0x3e4ccccd);
              unaff_d13 = 0x3f8000003f800000;
              unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
              uStack_180 = FixedToFP(CONCAT44(iStack_184,iStack_184),0,0,0,0x20);
              do {
                if (__this->m_StageIcons == (void *)0x0) goto LAB_00094238;
                func_0x00e97d5c(&uStack_68,0x1f);
                __this_01 = (UISliderNetStage_UIStageIcon *)
                            (*(code *)*puStack_64)(uStack_68,unaff_r6);
                pUVar4 = (UIScroller *)0x0;
                if (__this_01 != (UISliderNetStage_UIStageIcon *)0x0) {
                  pUVar4 = __this->m_scroller;
                }
                if (__this_01 == (UISliderNetStage_UIStageIcon *)0x0 || pUVar4 == (UIScroller *)0x0)
                goto LAB_00094238;
                pUStack_170 = __this_01->m_Lock;
                fVar19 = pUVar4->m_Spacing;
                unaff_r8 = (UISliderNetStage_UIStageIcon *)__this_01->m_background;
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value_00,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           (void *)pUVar4->m_ScrollerPos);
                __this_05.m_XMin = (float)__this->m_IconHeight;
                __this_05.m_YMin = (float)extraout_var_05._0_4_;
                __this_05.m_Width = (float)extraout_var_05._4_4_;
                __this_05.m_Height = (float)extraout_var_05._8_4_;
                uVar34 = FixedToFP(CONCAT44(unaff_r6,unaff_r6),0,0,0,0x20);
                uVar34 = FloatVectorMult(uVar34,CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),fVar19)
                                         ,2,0x20);
                unaff_d11 = FixedToFP(__this_05._0_8_,0,0,0,0x20);
                uVar34 = FloatVectorAdd(unaff_d10,uVar34,2);
                uVar34 = FloatVectorSub(uVar34,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar35 = FloatVectorMult(unaff_d11,0xbf000000bf000000,2,0x20);
                unaff_d14 = FloatVectorAdd(uVar34,uVar35,2);
                UnityEngine.Rect::get_y(__this_05,pUStack_16c);
                __this_06._8_8_ = FloatVectorAdd(unaff_d11,unaff_d14,2);
                __this_06.m_YMin = extraout_r0_02;
                __this_06.m_XMin = extraout_r0_02;
                if (extraout_r0_02 <= (float)__this_06._8_8_) {
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)__this->m_IconHeight;
                  UnityEngine.Rect::get_y(__this_06,pUStack_16c);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  auVar20._0_4_ = __this->m_scroller->m_Spacing;
                  auVar20._4_12_ = extraout_var_07;
                  uVar34 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar35 = FloatVectorMult(uStack_180,auVar20._0_8_,2,0x20);
                  __this_08._8_8_ = FloatVectorAdd(unaff_d14,uVar34,2);
                  __this_08._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar35,2)
                  ;
                  if ((float)__this_08._0_8_ < (float)__this_08._8_8_) {
                    unaff_r5 = (UISliderNetStage_UIStageIcon *)__this->m_IconHeight;
                    UnityEngine.Rect::get_y(__this_08,pUStack_16c);
                    if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                    __this_09.m_XMin = __this->m_scroller->m_Spacing;
                    __this_09.m_YMin = (float)extraout_var_08._0_4_;
                    __this_09.m_Width = (float)extraout_var_08._4_4_;
                    __this_09.m_Height = (float)extraout_var_08._8_4_;
                    uVar34 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar35 = FloatVectorMult(uStack_180,__this_09._0_8_,2,0x20);
                    uVar34 = FloatVectorAdd(unaff_d14,uVar34,2);
                    unaff_d11 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar35,2);
                    UnityEngine.Rect::get_y(__this_09,pUStack_16c);
                    auVar21._0_4_ = __this->m_IconHeight;
                    auVar21._4_12_ = extraout_var_09;
                    uVar35 = FloatVectorSub(uVar34,unaff_d11,2,0x20);
                    uVar34 = FixedToFP(auVar21._0_8_,0,0,0,0x20);
                    uVar34 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar34,2,0x20);
                    unaff_d14 = FloatVectorAdd(uVar35,uVar34,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_y(__this_06,pUStack_16c);
                  if (__this->m_scroller == (UIScroller *)0x0) goto LAB_00094238;
                  uStack_178 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  __this_07.m_XMin = __this->m_scroller->m_Spacing;
                  __this_07.m_YMin = (float)extraout_var_06._0_4_;
                  __this_07.m_Width = (float)extraout_var_06._4_4_;
                  __this_07.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d11 = FloatVectorMult(uStack_180,__this_07._0_8_,2,0x20);
                  UnityEngine.Rect::get_y(__this_07,pUStack_16c);
                  uVar35 = FloatVectorAdd(uStack_178,unaff_d11,2);
                  uVar34 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d14,2,0x20);
                  unaff_d14 = FloatVectorSub(uVar35,uVar34,2,0x20);
                }
                uStack_178 = CONCAT44(uStack_178._4_4_,unaff_r6);
                if (unaff_r8 == (UISliderNetStage_UIStageIcon *)0x0) goto LAB_00094238;
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_e0 + 8),unaff_r8);
                method_00 = pUStack_16c;
                UnityEngine.Rect::get_x(UVar22,pUStack_16c);
                auVar23._0_4_ = __this->m_IconWidth;
                auVar23._4_12_ = extraout_var_10;
                auVar24._12_4_ = extraout_var_10._8_4_;
                auVar24._0_8_ = auVar23._0_8_;
                auVar24._8_4_ = __this->m_IconHeight;
                __this_10._8_8_ = auVar24._8_8_;
                FixedToFP(auVar24._0_8_,0,0,0,0x20);
                unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
                uStack_1bc = 0;
                __this_10._0_8_ = FixedToFP(__this_10._8_8_,0,0,0,0x20);
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)__this_10._0_8_;
                pvStack_e8 = pvVar30;
                pvStack_e4 = pvVar31;
                auStack_e0._0_4_ = pvVar32;
                auStack_e0._4_4_ = pUVar33;
                UnityEngine.Rect::_ctor(__this_10,left,top,width,height,&pvStack_e8);
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)auStack_e0._4_4_;
                UISliderNetStage.UIStageIcon::set_Rect(__this_01,__this_10,pvStack_e8);
                unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),__this->m_IconHeight);
                UnityEngine.Rect::get_height(__this_10,method_00);
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_108 + 0x10),unaff_r8);
                pvStack_98 = (void *)auStack_108._16_4_;
                pvStack_94 = pvStack_f4;
                pvStack_90 = pvStack_f0;
                pUStack_8c = pUStack_ec;
                UnityEngine.Rect::get_x(UVar22,&pvStack_98);
                UVar22 = UIImage::get_Rect((UIImage *)auStack_108,unaff_r8);
                pvStack_a8 = (void *)auStack_108._0_4_;
                pvStack_a4 = (void *)auStack_108._4_4_;
                pvStack_a0 = (void *)auStack_108._8_4_;
                pUStack_9c = (UISliderNetStage_UIStageIcon *)auStack_108._12_4_;
                UnityEngine.Rect::get_width(UVar22,&pvStack_a8);
                UVar22 = UIImage::get_Rect((UIImage *)(auStack_128 + 0x10),unaff_r8);
                pvStack_b8 = (void *)auStack_128._16_4_;
                pvStack_b4 = pvStack_114;
                pvStack_b0 = pvStack_110;
                pUStack_ac = pUStack_10c;
                UnityEngine.Rect::get_y(UVar22,&pvStack_b8);
                UVar22 = UIImage::get_Rect((UIImage *)auStack_128,unaff_r8);
                pvStack_c8 = (void *)auStack_128._0_4_;
                pvStack_c4 = (void *)auStack_128._4_4_;
                pvStack_c0 = (void *)auStack_128._8_4_;
                pUStack_bc = (UISliderNetStage_UIStageIcon *)auStack_128._12_4_;
                UnityEngine.Rect::get_height(UVar22,&pvStack_c8);
                uVar34 = FixedToFP(unaff_d11,0,0,0,0x20);
                auVar25._4_4_ = extraout_r0_08;
                auVar25._0_4_ = extraout_r0_08;
                uVar34 = FloatVectorMult(uVar34,0x3f0000003f000000,2,0x20);
                uVar34 = FloatVectorAdd(unaff_d14,uVar34,2);
                uVar34 = FloatVectorSub(unaff_d10,uVar34,2,0x20);
                auVar25._8_8_ = FloatVectorAbsolute(uVar34,4);
                clip_rect._4_12_ = auVar25._4_12_;
                clip_rect.m_XMin = (float)auVar25._8_8_ / extraout_r0_08;
                uVar34 = FloatVectorSub(0x3f8000003f800000,clip_rect._0_8_,2,0x20);
                unaff_d14 = FloatVectorMax(unaff_d12,uVar34,2,0x20);
                unaff_r11 = extraout_r0_08;
                if (0.0 < (float)unaff_d14) {
                  unaff_d14 = FloatVectorMin(0x3f8000003f800000,unaff_d14,2,0x20);
                  pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_1bc = 0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)clip_rect,r,g,b,a,&pvStack_78);
                  pUStack_1c0 = pUStack_6c;
                  uStack_1bc = 0;
                  UIImage::SetColor((UIImage *)unaff_r8,(UnityEngine_Color)clip_rect,pvStack_78);
                  auVar26._4_12_ = clip_rect._4_12_;
                  auVar26._0_4_ = __this->m_IconWidth;
                  auVar27._12_4_ = clip_rect.m_Height;
                  auVar27._0_8_ = auVar26._0_8_;
                  auVar27._8_4_ = __this->m_IconHeight;
                  uVar34 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                  uStack_12c = 0;
                  uVar35 = FixedToFP(auVar27._8_8_,0,0,0,0x20);
                  pvStack_130 = (void *)0x0;
                  clip_rect._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d14,uVar34,2,0x20);
                  clip_rect._8_8_ = FloatVectorMult(unaff_d14,uVar35,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (clip_rect._0_8_,(float)clip_rect._8_8_,
                             (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_130);
                  UIImage::SetSize((UIImage *)unaff_r8,clip_rect._0_8_,pvStack_130);
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)&__this_01->m_bLock;
                  if (*(bool *)unaff_r5 != false) {
                    auVar28._4_12_ = clip_rect._4_12_;
                    auVar28._0_4_ = __this->m_LockIconWidth;
                    auVar29._12_4_ = clip_rect.m_Height;
                    auVar29._0_8_ = auVar28._0_8_;
                    auVar29._8_4_ = __this->m_LockIconHeight;
                    uVar34 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
                    uStack_134 = 0;
                    uVar35 = FixedToFP(auVar29._8_8_,0,0,0,0x20);
                    pvStack_138 = (void *)0x0;
                    uVar34 = FloatVectorMult(unaff_d14,uVar34,2,0x20);
                    uVar35 = FloatVectorMult(unaff_d14,uVar35,2,0x20);
                    uVar34 = FPToFixed(uVar34,0,0,3,0x20);
                    uVar35 = FPToFixed(uVar35,0,0,3,0x20);
                    clip_rect._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar34,0,0,0,0x20);
                    clip_rect._8_8_ = FixedToFP(uVar35,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (clip_rect._0_8_,(float)clip_rect._8_8_,
                               (float)((ulonglong)clip_rect._8_8_ >> 0x20),&pvStack_138);
                    if (pUStack_170 == (UIImage *)0x0) goto LAB_00094238;
                    UIImage::SetSize(pUStack_170,clip_rect._0_8_,pvStack_138);
                  }
                }
                unaff_r5 = (UISliderNetStage_UIStageIcon *)&__this_01->m_bLock;
                if (*(bool *)unaff_r5 != false) {
                  UnityEngine.Color::get_gray(auStack_148,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_158,(void *)0x0);
                  unaff_r11 = 0.0;
                  clip_rect = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_168,(void *)0x0)
                  ;
                  pUStack_1c0 = (UISliderNetStage_UIStageIcon *)0x3f800000;
                  uStack_1bc = 0;
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)clip_rect,r_00,g_00,b_00,a_00,&pvStack_88);
                  pUStack_1c0 = pUStack_7c;
                  uStack_1bc = 0;
                  UIImage::SetColor((UIImage *)unaff_r8,(UnityEngine_Color)clip_rect,pvStack_88);
                }
                unaff_r6 = (UISliderNetStage_UIStageIcon *)0x0;
                pUStack_1c0 = (UISliderNetStage_UIStageIcon *)(__this->m_showRect).m_Height;
                uStack_1bc = 0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)unaff_r8,clip_rect,
                           (void *)(__this->m_showRect).m_XMin);
                if (pUStack_170 == (UIImage *)0x0) goto LAB_00094238;
                unaff_r8 = (UISliderNetStage_UIStageIcon *)(__this->m_showRect).m_Height;
                uStack_1bc = 0;
                pUStack_1c0 = unaff_r8;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_170,clip_rect,
                           (void *)(__this->m_showRect).m_XMin);
                __this_01->m_size = (float)unaff_d14;
                Sort(__this,__this_01,method_02);
                unaff_r6 = (UISliderNetStage_UIStageIcon *)((int)uStack_178 + 1);
              } while ((int)unaff_r6 < iStack_184);
            }
            return;
          }
        }
      }
    }
  }
LAB_00094238:
  uVar34 = func_0x00e899f0();
  iVar11 = (int)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  uStack_1c4 = 0x9423d;
  pvStack_1e8 = pvVar30;
  pvStack_1e4 = pvVar31;
  pUStack_1e0 = unaff_r8;
  pUStack_1dc = __this;
  fStack_1d8 = unaff_r11;
  pUStack_1d4 = __this_01;
  pUStack_1d0 = unaff_r5;
  pUStack_1cc = unaff_r6;
  puStack_1c8 = auStack_60 + 0x58;
  if (*(int *)(iVar10 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_1f0,0x14);
    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0);
    if (iVar5 == 0) {
      if (*(int *)(iVar10 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_1f0,0x16);
        (*(code *)*puStack_1ec)(uStack_1f0,iVar11);
        return;
      }
    }
    else {
      iVar5 = extraout_r2;
      if (iVar11 != 0) {
        iVar5 = *(int *)(iVar10 + 0x40);
      }
      if (iVar11 != 0 && iVar5 != 0) {
        pvVar30 = *(void **)(iVar11 + 0x48);
        func_0x00e97d5c(&uStack_1f0,0x14);
        __this_01 = (UISliderNetStage_UIStageIcon *)(*(code *)*puStack_1ec)(uStack_1f0);
        if (*(int *)(iVar10 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_1f0,0x1f);
          iVar6 = (*(code *)*puStack_1ec)(uStack_1f0,0);
          iVar5 = extraout_r2_00;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar10 + 0x40);
          }
          if (iVar6 != 0 && iVar5 != 0) {
            if ((float)pvVar30 <= *(float *)(iVar6 + 0x48)) {
              func_0x00e97d5c(&uStack_1f0,0x1d);
              __this_01 = (UISliderNetStage_UIStageIcon *)0x0;
              pcVar15 = (code *)*puStack_1ec;
              goto LAB_0009439e;
            }
            unaff_r8 = (UISliderNetStage_UIStageIcon *)((int)&__this_01[-1].m_TouchFingerId + 3);
            func_0x00e97d5c(&uStack_1f0,0x1f);
            iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,unaff_r8);
            if (iVar5 != 0) {
              if (*(float *)(iVar5 + 0x48) <= (float)pvVar30) {
                if (*(int *)(iVar10 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  pcVar15 = (code *)*puStack_1ec;
                  goto LAB_0009439e;
                }
              }
              else {
                if ((int)unaff_r8 < 2) {
                  __this_01 = (UISliderNetStage_UIStageIcon *)0x0;
                }
                else {
                  unaff_r5 = (UISliderNetStage_UIStageIcon *)0x0;
                  unaff_r6 = unaff_r8;
                  do {
                    if (*(int *)(iVar10 + 0x40) == 0) goto LAB_000943b0;
                    __this_01 = (UISliderNetStage_UIStageIcon *)((int)unaff_r8 / 2);
                    func_0x00e97d5c(&uStack_1f0,0x1f);
                    iVar5 = (*(code *)*puStack_1ec)(uStack_1f0,__this_01);
                    if (iVar5 == 0) goto LAB_000943b0;
                    if ((float)pvVar30 == *(float *)(iVar5 + 0x48)) break;
                    if (NAN((float)pvVar30) || NAN(*(float *)(iVar5 + 0x48))) {
                      unaff_r6 = __this_01;
                    }
                    else {
                      unaff_r5 = __this_01;
                    }
                    __this_01 = unaff_r5;
                    unaff_r8 = (UISliderNetStage_UIStageIcon *)
                               ((int)&unaff_r6->klass + (int)&__this_01->klass);
                    unaff_r5 = __this_01;
                  } while (1 < (int)unaff_r6 - (int)__this_01);
                }
                if (*(int *)(iVar10 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_1f0,0x1d);
                  __this_01 = (UISliderNetStage_UIStageIcon *)((int)&__this_01->klass + 1);
                  pcVar15 = (code *)*puStack_1ec;
LAB_0009439e:
                  (*pcVar15)(uStack_1f0,__this_01,iVar11);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar34 = func_0x00e899f0();
  uVar8 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uStack_1f4 = 0x943b5;
  pUStack_200 = __this_01;
  pUStack_1fc = unaff_r5;
  ppuStack_1f8 = &puStack_1c8;
  if (*(int *)((int)uVar34 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_208,0x1f);
    pUVar7 = (UIControl *)(*(code *)*puStack_204)(uStack_208,uVar8);
    if (pUVar7 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar7,value,(void *)0x0);
      return;
    }
  }
  uVar34 = func_0x00e899f0();
  puStack_2d8 = (undefined4 *)((ulonglong)uVar34 >> 0x20);
  uStack_20c = 0x943e7;
  ppppuStack_284 = &pppuStack_210;
  puStack_27c = (undefined1 *)&puStack_2e0;
  uVar13 = 0x141c744;
  uVar16 = (uint)bRam0141c744;
  puStack_28c = PTR____gxx_personality_sj0_0127c070;
  puStack_288 = &UNK_01258348;
  puStack_280 = &UNK_00094551;
  pvStack_270 = pvVar30;
  pvStack_26c = pvVar31;
  pvStack_268 = pvVar32;
  pUStack_264 = pUVar33;
  uStack_260 = unaff_d10;
  uStack_258 = unaff_d11;
  uStack_250 = unaff_d12;
  uStack_248 = unaff_d13;
  uStack_240 = unaff_d14;
  uStack_238 = unaff_d15;
  pUStack_228 = unaff_r8;
  iStack_224 = iVar11;
  iStack_220 = iVar10;
  uStack_218 = uVar8;
  pUStack_214 = unaff_r6;
  pppuStack_210 = &ppuStack_1f8;
  func_0x00e0bfbc(auStack_2a4);
  if (uVar16 == 0) {
    uVar16 = 0xffffffff;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_2a0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c744 = 1;
  }
  uStack_2b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_2b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2bc = 0;
  method_01 = *(void **)((int)uVar34 + 0x3c);
  if (method_01 == (void *)0x0) {
    uStack_2a0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_2a0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_2bc,method_01);
    puStack_2d0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_2d4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_2a0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_2bc,(void *)*puStack_2d0);
      if (!bVar3) break;
      uStack_2a0 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_2bc,(void *)*puStack_2d4);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_2a0 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_2a0 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(puStack_2d8,0),(void *)0x0);
    }
    unaff_r8 = (UISliderNetStage_UIStageIcon *)0x0;
    uVar13 = 1;
    uVar16 = 0xffffffff;
    uStack_2cc = uStack_2bc;
    uStack_2c8 = uStack_2b8;
    uStack_2c4 = uStack_2b4;
    uStack_2c0 = uStack_2b0;
    uStack_2a0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_2a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_2ac,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_2a0 = 0xffffffff;
      (*(code *)*puStack_2a8)(uStack_2ac);
      func_0x00e0bfa4(auStack_2a4);
      return;
    }
  }
  uStack_2a0 = uVar16;
  func_0x00e899f0();
  uStack_2a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_2a0 = 0xffffffff;
  uVar34 = func_0x00e0bfa0();
  puVar17 = puStack_2d4;
  puVar18 = puStack_2d8;
  uStack_364 = (undefined4)((ulonglong)uVar34 >> 0x20);
  pUStack_39c = (UIPanelX *)uVar34;
  aiStack_2e8[0] = (int)&uStack_238 + 2;
  iStack_2f4 = extraout_r3 << 4;
  iStack_2ec = extraout_r2_01 << 4;
  aiStack_2e8[1] = 0x94623;
  puStack_370 = auStack_398 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c748;
  puVar14 = &uStack_364;
  puStack_348 = puStack_2d0;
  puStack_34c = puStack_2d4;
  puStack_350 = puStack_2d8;
  puStack_358 = puStack_2e0;
  puStack_354 = puStack_2dc;
  puVar12 = (undefined4 *)(uint)bRam0141c748;
  puStack_380 = PTR____gxx_personality_sj0_0127c070;
  puStack_37c = &UNK_0125835c;
  puStack_374 = &UNK_0009487f;
  piStack_378 = aiStack_2e8;
  iStack_360 = extraout_r2_01;
  iStack_35c = extraout_r3;
  iStack_344 = iVar5;
  pvStack_340 = pvVar30;
  pvStack_33c = pvVar31;
  pvStack_338 = pvVar32;
  pUStack_334 = pUVar33;
  uStack_330 = unaff_d10;
  uStack_328 = unaff_d11;
  uStack_320 = unaff_d12;
  uStack_318 = unaff_d13;
  uStack_310 = unaff_d14;
  uStack_308 = unaff_d15;
  pUStack_300 = unaff_r8;
  iStack_2fc = iVar11;
  iStack_2f8 = iVar10;
  uStack_2f0 = uVar13;
  func_0x00e0bfbc(auStack_398);
  if (puVar12 == (undefined4 *)0x0) {
    puVar14 = (undefined4 *)0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar13;
    puStack_394 = (undefined4 *)0xffffffff;
    uVar13 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar13;
    bRam0141c748 = 1;
  }
  uStack_3b8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_3bc = 0;
  if (pUStack_39c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_394 = (undefined4 *)uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    puStack_394 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_3a4,8);
    puVar18 = puStack_348;
    puVar14 = puStack_354;
    puVar12 = puStack_358;
    puVar17 = puStack_3a0;
    puStack_394 = (undefined4 *)0xffffffff;
    in_stack_fffffc10 = puStack_358;
    method_03 = puStack_3a0;
    (*(code *)*puStack_3a0)(uStack_3a4,uStack_364,iStack_360,iStack_35c);
    if (pUStack_39c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_39c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_39c[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_394 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_3bc,pUStack_39c[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        puStack_394 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_3bc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        puStack_394 = (undefined4 *)0x6;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_3bc,*(void **)puVar2);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_394 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar9 = extraout_r2_02;
        }
        puStack_394 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
      } while (!bVar3);
      puStack_394 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_3ac,8,pUVar9);
      puVar18 = puStack_358;
      puStack_394 = (undefined4 *)0x4;
      in_stack_fffffc10 = puStack_358;
      method_03 = puStack_3a8;
      iVar10 = (*(code *)*puStack_3a8)(uStack_3ac,uStack_364,iStack_360,iStack_35c);
    } while (iVar10 == 0);
    puVar14 = (undefined4 *)0x1;
    puVar17 = (undefined4 *)0x81;
    while( true ) {
      uVar8 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar12 = (undefined4 *)0xffffffff;
      puStack_394 = (undefined4 *)0xffffffff;
      iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar10 == 0) break;
      puStack_394 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_3a4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_394 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_3a0)(uStack_3a4);
      if ((puVar17 == (undefined4 *)0x71) || (puVar17 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)iStack_360;
        touch.fingerId = uStack_364;
        touch.position.y = (float)iStack_35c;
        puStack_394 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_354;
        touch.deltaPosition.x = (float)puStack_358;
        touch.deltaTime = (float)puStack_350;
        touch.tapCount = (int)puStack_34c;
        touch.phase = (int)puStack_348;
        in_stack_fffffc10 = puStack_358;
        UIPanelX::HandleInput(pUStack_39c,touch,method_03);
      }
      func_0x00e0bfa4(auStack_398);
      if (iVar5 == iStack_344) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar17 = (undefined4 *)0x71;
      puVar14 = (undefined4 *)0x0;
    }
  }
  puStack_394 = puVar12;
  func_0x00e899f0();
  puStack_394 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_394 = (undefined4 *)0xffffffff;
  uVar34 = func_0x00085808(uVar8);
  pUVar7 = (UIControl *)((ulonglong)uVar34 >> 0x20);
  iVar10 = (int)uVar34;
  iStack_404 = (int)pUVar7 << 7;
  uStack_3f4 = 0x949db;
  pvStack_414 = pvVar30;
  pvStack_410 = pvVar31;
  uStack_40c = uVar8;
  puStack_408 = puVar18;
  puStack_400 = puVar14;
  puStack_3fc = puVar17;
  piStack_3f8 = aiStack_2e8;
  if (cRam0141c74c == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c74c = '\x01';
  }
  if (pUVar7 == *(UIControl **)(iVar10 + 0x44)) {
    if (extraout_r2_03 != 3) {
      return;
    }
    if (*(int *)(iVar10 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_41c,0x14);
      uVar8 = (*(code *)*puStack_418)(uStack_41c);
      iVar11 = *(int *)(iVar10 + 8);
      if (iVar11 != 0) {
        uVar34 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar34);
        func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar11);
        uVar13 = 1;
        pcVar15 = (code *)*puStack_418;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar7 != (UIControl *)0x0) {
    iVar5 = *(int *)(iVar10 + 8);
    iVar11 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar5 != 0) {
      func_0x00e97d9c(&uStack_41c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
      uVar34 = FixedToFP(CONCAT44(iVar11,iVar11),0,0,0,0x20);
      uVar13 = 0;
      pcVar15 = (code *)*puStack_418;
      uVar8 = (undefined4)uVar34;
LAB_00094ae0:
      (*pcVar15)(uStack_41c,iVar10,uVar13,uVar8,in_stack_fffffc10,puStack_418);
      return;
    }
  }
  pUVar7 = (UIControl *)func_0x00e899f0();
  pUVar7[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar8 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar8;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar7[1].klass = __this_00;
  UIControl::_ctor(pUVar7,(void *)0x0);
  UIControl::set_Visible(pUVar7,false,(void *)0x0);
  pUVar7->m_Enable = false;
  return;
}



// bool UISliderNetStage__Sort (UISliderNetStage_o* __this, UISliderNetStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x9023c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::Sort
               (UISliderNetStage *__this,UISliderNetStage_UIStageIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  undefined1 extraout_r0;
  bool bVar3;
  undefined1 uVar4;
  System_Collections_ArrayList *__this_00;
  int iVar5;
  int iVar6;
  UIControl *pUVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *pUVar9;
  undefined4 uVar10;
  UIControl *pUVar11;
  bool value;
  void *extraout_r2;
  void *pvVar12;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  int extraout_r2_03;
  undefined4 uVar13;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  int unaff_r4;
  undefined4 *puVar14;
  int unaff_r5;
  undefined4 *puVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  undefined4 *puVar19;
  int unaff_r8;
  undefined4 *puVar20;
  float fVar21;
  undefined8 unaff_d8;
  undefined8 uVar22;
  undefined4 uStack_25c;
  undefined4 *puStack_258;
  undefined8 uStack_254;
  undefined4 uStack_24c;
  undefined4 *puStack_248;
  int iStack_244;
  undefined4 *puStack_240;
  undefined4 *puStack_23c;
  undefined1 **ppuStack_238;
  undefined4 uStack_234;
  undefined4 *in_stack_fffffdd0;
  undefined4 *method_00;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 *puStack_1e8;
  undefined4 uStack_1e4;
  undefined4 *puStack_1e0;
  UIPanelX *pUStack_1dc;
  undefined1 auStack_1d8 [4];
  undefined4 *puStack_1d4;
  undefined *puStack_1c0;
  undefined *puStack_1bc;
  undefined1 **ppuStack_1b8;
  undefined *puStack_1b4;
  undefined1 *puStack_1b0;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 *puStack_18c;
  undefined4 *puStack_188;
  int iStack_184;
  undefined8 uStack_180;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  undefined4 *puStack_120;
  undefined4 *puStack_11c;
  undefined4 *puStack_118;
  undefined4 *puStack_114;
  undefined4 *puStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 *puStack_e8;
  undefined1 auStack_e4 [4];
  uint uStack_e0;
  undefined *puStack_cc;
  undefined *puStack_c8;
  int ***pppiStack_c4;
  undefined *puStack_c0;
  undefined1 *puStack_bc;
  undefined8 uStack_b0;
  undefined1 auStack_6e [30];
  int **ppiStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 *puStack_2c;
  
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_30,0x14);
    iVar5 = (*(code *)*puStack_2c)(iStack_30);
    if (iVar5 == 0) {
      if (__this->m_drawStageIcons != (void *)0x0) {
        func_0x00e97d5c(&iStack_30,0x16);
        (*(code *)*puStack_2c)(iStack_30,icon);
        return true;
      }
    }
    else {
      pvVar12 = extraout_r2;
      if (icon != (UISliderNetStage_UIStageIcon *)0x0) {
        pvVar12 = __this->m_drawStageIcons;
      }
      if (icon != (UISliderNetStage_UIStageIcon *)0x0 && pvVar12 != (void *)0x0) {
        fVar21 = icon->m_size;
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar21);
        func_0x00e97d5c(&iStack_30,0x14);
        unaff_r4 = (*(code *)*puStack_2c)(iStack_30);
        if (__this->m_drawStageIcons != (void *)0x0) {
          func_0x00e97d5c(&iStack_30,0x1f);
          iVar5 = (*(code *)*puStack_2c)(iStack_30,0);
          pvVar12 = extraout_r2_00;
          if (iVar5 != 0) {
            pvVar12 = __this->m_drawStageIcons;
          }
          if (iVar5 != 0 && pvVar12 != (void *)0x0) {
            if (fVar21 <= *(float *)(iVar5 + 0x48)) {
              func_0x00e97d5c(&iStack_30,0x1d);
              unaff_r4 = 0;
              pcVar17 = (code *)*puStack_2c;
              goto LAB_0009439e;
            }
            iVar5 = unaff_r4 + -1;
            func_0x00e97d5c(&iStack_30,0x1f);
            iVar6 = (*(code *)*puStack_2c)(iStack_30,iVar5);
            unaff_r8 = iVar5;
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x48) <= fVar21) {
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  pcVar17 = (code *)*puStack_2c;
                  goto LAB_0009439e;
                }
              }
              else {
                if (iVar5 < 2) {
                  unaff_r4 = 0;
                }
                else {
                  unaff_r5 = 0;
                  do {
                    if (__this->m_drawStageIcons == (void *)0x0) goto LAB_000943b0;
                    unaff_r4 = unaff_r8 / 2;
                    func_0x00e97d5c(&iStack_30,0x1f);
                    iVar6 = (*(code *)*puStack_2c)(iStack_30,unaff_r4);
                    if (iVar6 == 0) goto LAB_000943b0;
                    if (fVar21 == *(float *)(iVar6 + 0x48)) break;
                    if (NAN(fVar21) || NAN(*(float *)(iVar6 + 0x48))) {
                      iVar5 = unaff_r4;
                    }
                    else {
                      unaff_r5 = unaff_r4;
                    }
                    unaff_r4 = unaff_r5;
                    unaff_r8 = unaff_r4 + iVar5;
                    unaff_r5 = unaff_r4;
                  } while (1 < iVar5 - unaff_r4);
                }
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&iStack_30,0x1d);
                  unaff_r4 = unaff_r4 + 1;
                  pcVar17 = (code *)*puStack_2c;
LAB_0009439e:
                  (*pcVar17)(iStack_30,unaff_r4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_000943b0:
  uVar22 = func_0x00e899f0();
  uStack_34 = 0x943b5;
  iStack_40 = unaff_r4;
  iStack_3c = unaff_r5;
  piStack_38 = (int *)(auStack_6e + 0x66);
  if (*(int *)((int)uVar22 + 0x3c) != 0) {
    func_0x00e97d5c(&uStack_48,0x1f);
    pUVar7 = (UIControl *)(*(code *)*puStack_44)(uStack_48,(int)((ulonglong)uVar22 >> 0x20));
    if (pUVar7 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar7,value,(void *)0x0);
      return (bool)extraout_r0;
    }
  }
  uVar22 = func_0x00e899f0();
  puStack_118 = (undefined4 *)((ulonglong)uVar22 >> 0x20);
  uStack_4c = 0x943e7;
  pppiStack_c4 = &ppiStack_50;
  puStack_bc = (undefined1 *)&puStack_120;
  uVar18 = (uint)bRam0141c744;
  puStack_cc = PTR____gxx_personality_sj0_0127c070;
  puStack_c8 = &UNK_01258348;
  puStack_c0 = &UNK_00094551;
  uStack_b0 = unaff_d8;
  ppiStack_50 = &piStack_38;
  func_0x00e0bfbc(auStack_e4);
  if (uVar18 == 0) {
    uVar18 = 0xffffffff;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_e0 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c744 = 1;
  }
  uStack_f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_fc = 0;
  pvVar12 = *(void **)((int)uVar22 + 0x3c);
  if (pvVar12 == (void *)0x0) {
    uStack_e0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_e0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_fc,pvVar12);
    puStack_110 = (undefined4 *)PTR_DAT_0127d158;
    puStack_114 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_e0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_fc,(void *)*puStack_110);
      if (!bVar3) break;
      uStack_e0 = 4;
      pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_fc,(void *)*puStack_114);
      if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_e0 = 1;
        pUVar9 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_e0 = 2;
      UIControl::set_Enable((UIControl *)pUVar9,SUB41(puStack_118,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar18 = 0xffffffff;
    uStack_10c = uStack_fc;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_e0 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar5 != 0) {
      uStack_e0 = 0xffffffff;
      func_0x00e97d9c(&uStack_ec,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_e0 = 0xffffffff;
      (*(code *)*puStack_e8)(uStack_ec);
      uVar4 = func_0x00e0bfa4(auStack_e4);
      return (bool)uVar4;
    }
  }
  uStack_e0 = uVar18;
  func_0x00e899f0();
  uStack_e0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_e0 = 0xffffffff;
  uVar22 = func_0x00e0bfa0();
  puVar19 = puStack_114;
  puVar20 = puStack_118;
  uStack_1a4 = (undefined4)((ulonglong)uVar22 >> 0x20);
  pUStack_1dc = (UIPanelX *)uVar22;
  puStack_128 = auStack_6e + -8;
  uStack_124 = 0x94623;
  puStack_1b0 = auStack_1d8 + -0x58;
  iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c748;
  puVar15 = &uStack_1a4;
  puStack_188 = puStack_110;
  puStack_18c = puStack_114;
  puStack_190 = puStack_118;
  puStack_198 = puStack_120;
  puStack_194 = puStack_11c;
  puVar14 = (undefined4 *)(uint)bRam0141c748;
  puStack_1c0 = PTR____gxx_personality_sj0_0127c070;
  puStack_1bc = &UNK_0125835c;
  puStack_1b4 = &UNK_0009487f;
  ppuStack_1b8 = &puStack_128;
  uStack_1a0 = extraout_r2_01;
  uStack_19c = extraout_r3;
  iStack_184 = iVar5;
  uStack_180 = unaff_d8;
  func_0x00e0bfbc(auStack_1d8);
  if (puVar14 == (undefined4 *)0x0) {
    puVar15 = (undefined4 *)0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar10;
    puStack_1d4 = (undefined4 *)0xffffffff;
    uVar10 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar10;
    bRam0141c748 = 1;
  }
  uStack_1f8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1fc = 0;
  if (pUStack_1dc[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    puStack_1d4 = (undefined4 *)uVar8;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    puStack_1d4 = (undefined4 *)0xffffffff;
    func_0x00e97d5c(&uStack_1e4,8);
    puVar20 = puStack_188;
    puVar15 = puStack_194;
    puVar14 = puStack_198;
    puVar19 = puStack_1e0;
    puStack_1d4 = (undefined4 *)0xffffffff;
    in_stack_fffffdd0 = puStack_198;
    method_00 = puStack_1e0;
    (*(code *)*puStack_1e0)(uStack_1e4,uStack_1a4,uStack_1a0,uStack_19c);
    if (pUStack_1dc[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_1dc[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_1dc[1].klass == (void *)0x0) goto LAB_000949ac;
    puStack_1d4 = (undefined4 *)0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1fc,pUStack_1dc[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        puStack_1d4 = (undefined4 *)0x5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1fc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        puStack_1d4 = (undefined4 *)0x6;
        pUVar9 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1fc,*(void **)puVar2);
        if (pUVar9 == (UnityEngine_GUILayoutEntry *)0x0) {
          puStack_1d4 = (undefined4 *)0x1;
          func_0x00e899f0();
          pUVar9 = extraout_r2_02;
        }
        puStack_1d4 = (undefined4 *)0x2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar9,(void *)0x0);
      } while (!bVar3);
      puStack_1d4 = (undefined4 *)0x3;
      func_0x00e97d5c(&uStack_1ec,8,pUVar9);
      puVar20 = puStack_198;
      puStack_1d4 = (undefined4 *)0x4;
      in_stack_fffffdd0 = puStack_198;
      method_00 = puStack_1e8;
      iVar5 = (*(code *)*puStack_1e8)(uStack_1ec,uStack_1a4,uStack_1a0,uStack_19c);
    } while (iVar5 == 0);
    puVar15 = (undefined4 *)0x1;
    puVar19 = (undefined4 *)0x81;
    while( true ) {
      uVar8 = 0;
      iVar5 = *(int *)PTR____stack_chk_guard_0127c00c;
      puVar14 = (undefined4 *)0xffffffff;
      puStack_1d4 = (undefined4 *)0xffffffff;
      iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar6 == 0) break;
      puStack_1d4 = (undefined4 *)0xffffffff;
      func_0x00e97d9c(&uStack_1e4,0,*(undefined4 *)PTR_DAT_0127c314);
      puStack_1d4 = (undefined4 *)0xffffffff;
      (*(code *)*puStack_1e0)(uStack_1e4);
      if ((puVar19 == (undefined4 *)0x71) || (puVar19 != (undefined4 *)0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_1a0;
        touch.fingerId = uStack_1a4;
        touch.position.y = (float)uStack_19c;
        puStack_1d4 = (undefined4 *)0xffffffff;
        touch.deltaPosition.y = (float)puStack_194;
        touch.deltaPosition.x = (float)puStack_198;
        touch.deltaTime = (float)puStack_190;
        touch.tapCount = (int)puStack_18c;
        touch.phase = (int)puStack_188;
        in_stack_fffffdd0 = puStack_198;
        bVar3 = UIPanelX::HandleInput(pUStack_1dc,touch,method_00);
        puVar15 = (undefined4 *)(uint)bVar3;
      }
      func_0x00e0bfa4(auStack_1d8);
      if (iVar5 == iStack_184) {
        return SUB41(puVar15,0);
      }
      func_0x00e0bf54();
LAB_0009497c:
      puVar19 = (undefined4 *)0x71;
      puVar15 = (undefined4 *)0x0;
    }
  }
  puStack_1d4 = puVar14;
  func_0x00e899f0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  func_0x00e0bfa0();
  puStack_1d4 = (undefined4 *)0xffffffff;
  uVar22 = func_0x00085808(uVar8);
  pUVar7 = (UIControl *)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  iStack_244 = (int)pUVar7 << 7;
  uStack_234 = 0x949db;
  uStack_254 = unaff_d8;
  uStack_24c = uVar8;
  puStack_248 = puVar20;
  puStack_240 = puVar15;
  puStack_23c = puVar19;
  ppuStack_238 = &puStack_128;
  if (cRam0141c74c == '\0') {
    uVar8 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar8;
    cRam0141c74c = '\x01';
  }
  pUVar11 = *(UIControl **)(iVar5 + 0x44);
  if (pUVar7 == pUVar11) {
    if (extraout_r2_03 != 3) goto LAB_00094ae2;
    if (*(int *)(iVar5 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_25c,0x14);
    uVar8 = (*(code *)*puStack_258)(uStack_25c);
    iVar6 = *(int *)(iVar5 + 8);
    if (iVar6 == 0) goto UIPanelX__ctor;
    uVar22 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
    uVar10 = func_0x00e0bf50(extraout_r3_00,(int)uVar22);
    uVar8 = func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar6);
    uVar13 = 1;
    pcVar17 = (code *)*puStack_258;
  }
  else {
    if (pUVar7 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      pUVar7[1].m_Id = -1;
      if (cRam0141c68c == '\x01') {
        uVar8 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar8 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar8;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar8);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar7[1].klass = __this_00;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    iVar16 = *(int *)(iVar5 + 8);
    iVar6 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar16 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_25c,1,*(undefined4 *)PTR_DAT_0127d394,iVar16);
    uVar22 = FixedToFP(CONCAT44(iVar6,iVar6),0,0,0,0x20);
    uVar13 = 0;
    pcVar17 = (code *)*puStack_258;
    uVar10 = (undefined4)uVar22;
    uVar8 = uVar10;
  }
  pUVar11 = (UIControl *)
            (*pcVar17)(uVar8,uStack_25c,iVar5,uVar13,uVar10,in_stack_fffffdd0,puStack_258);
LAB_00094ae2:
  return SUB41(pUVar11,0);
}



// void UISliderNetStage__SetEnable (UISliderNetStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x903b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetEnable(UISliderNetStage *__this,int index,bool enable,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  UIControl *pUVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  void *method_00;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined4 uStack_22c;
  undefined4 *puStack_228;
  uint in_stack_fffffe00;
  undefined4 *method_01;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 *puStack_1b8;
  undefined4 uStack_1b4;
  undefined4 *puStack_1b0;
  UIPanelX *pUStack_1ac;
  undefined1 auStack_1a8 [4];
  uint uStack_1a4;
  undefined *puStack_190;
  undefined *puStack_18c;
  undefined1 **ppuStack_188;
  undefined *puStack_184;
  undefined1 *puStack_180;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  uint uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 *puStack_15c;
  undefined4 *puStack_158;
  int iStack_154;
  undefined1 *puStack_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 *puStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined1 auStack_b4 [4];
  uint uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int **ppiStack_94;
  undefined *puStack_90;
  uint *puStack_8c;
  undefined1 auStack_3e [6];
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    pUVar4 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (pUVar4 != (UIControl *)0x0) {
      UIControl::set_Enable(pUVar4,enable,(void *)0x0);
      return;
    }
  }
  uVar14 = func_0x00e899f0();
  uStack_e8 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uStack_1c = 0x943e7;
  ppiStack_94 = &piStack_20;
  puStack_8c = &uStack_f0;
  uVar11 = (uint)bRam0141c744;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258348;
  puStack_90 = &UNK_00094551;
  piStack_20 = (int *)(auStack_3e + 0x36);
  func_0x00e0bfbc(auStack_b4);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar5;
    bRam0141c744 = 1;
  }
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_cc = 0;
  method_00 = *(void **)((int)uVar14 + 0x3c);
  if (method_00 == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_cc,method_00);
    puStack_e0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_e4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_b0 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_cc,(void *)*puStack_e0);
      if (!bVar3) break;
      uStack_b0 = 4;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_cc,(void *)*puStack_e4);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        pUVar6 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_b0 = 2;
      UIControl::set_Enable((UIControl *)pUVar6,SUB41(uStack_e8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_dc = uStack_cc;
    uStack_d8 = uStack_c8;
    uStack_d4 = uStack_c4;
    uStack_d0 = uStack_c0;
    uStack_b0 = 0xffffffff;
    iVar7 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar7 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_bc,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_b8)(uStack_bc);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = uVar11;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  uStack_174 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_1ac = (UIPanelX *)uVar14;
  puStack_f8 = auStack_3e + -8;
  uStack_f4 = 0x94623;
  ppuStack_188 = &puStack_f8;
  puStack_180 = auStack_1a8 + -0x58;
  iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar5 = 0x141c748;
  puStack_158 = puStack_e0;
  puStack_15c = puStack_e4;
  uStack_160 = uStack_e8;
  uStack_168 = uStack_f0;
  uStack_164 = uStack_ec;
  uVar11 = (uint)bRam0141c748;
  puStack_190 = PTR____gxx_personality_sj0_0127c070;
  puStack_18c = &UNK_0125835c;
  puStack_184 = &UNK_0009487f;
  uStack_170 = extraout_r2;
  uStack_16c = extraout_r3;
  iStack_154 = iVar7;
  func_0x00e0bfbc(auStack_1a8);
  if (uVar11 == 0) {
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar8;
    uStack_1a4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar8;
    bRam0141c748 = 1;
  }
  uStack_1c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1cc = 0;
  if (pUStack_1ac[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    uStack_1a4 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_1a4 = uVar5;
    func_0x00e899f0();
  }
  else {
    uVar5 = 0xffffffff;
    uStack_1a4 = 0xffffffff;
    func_0x00e97d5c(&uStack_1b4,8);
    uVar11 = uStack_168;
    uStack_1a4 = 0xffffffff;
    in_stack_fffffe00 = uStack_168;
    method_01 = puStack_1b0;
    (*(code *)*puStack_1b0)(uStack_1b4,uStack_174,uStack_170,uStack_16c);
    if (pUStack_1ac[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_1ac[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_1ac[1].klass == (void *)0x0) goto LAB_000949ac;
    uStack_1a4 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1cc,pUStack_1ac[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        uStack_1a4 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1cc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        uStack_1a4 = 6;
        pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1cc,*(void **)puVar2);
        if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_1a4 = 1;
          func_0x00e899f0();
          pUVar6 = extraout_r2_00;
        }
        uStack_1a4 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar6,(void *)0x0);
      } while (!bVar3);
      uStack_1a4 = 3;
      func_0x00e97d5c(&uStack_1bc,8,pUVar6);
      uStack_1a4 = 4;
      in_stack_fffffe00 = uStack_168;
      method_01 = puStack_1b8;
      iVar7 = (*(code *)*puStack_1b8)(uStack_1bc,uStack_174,uStack_170,uStack_16c);
    } while (iVar7 == 0);
    iVar12 = 0x81;
    while( true ) {
      uVar5 = 0;
      iVar7 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar11 = 0xffffffff;
      uStack_1a4 = 0xffffffff;
      iVar9 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar9 == 0) break;
      uStack_1a4 = 0xffffffff;
      func_0x00e97d9c(&uStack_1b4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_1a4 = 0xffffffff;
      (*(code *)*puStack_1b0)(uStack_1b4);
      if ((iVar12 == 0x71) || (iVar12 != 0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_170;
        touch.fingerId = uStack_174;
        touch.position.y = (float)uStack_16c;
        uStack_1a4 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_164;
        touch.deltaPosition.x = (float)uStack_168;
        touch.deltaTime = (float)uStack_160;
        touch.tapCount = (int)puStack_15c;
        touch.phase = (int)puStack_158;
        in_stack_fffffe00 = uStack_168;
        UIPanelX::HandleInput(pUStack_1ac,touch,method_01);
      }
      func_0x00e0bfa4(auStack_1a8);
      if (iVar7 == iStack_154) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar12 = 0x71;
    }
  }
  uStack_1a4 = uVar11;
  func_0x00e899f0();
  uStack_1a4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_1a4 = 0xffffffff;
  uVar14 = func_0x00085808(uVar5);
  pUVar4 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar5 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar5;
    cRam0141c74c = '\x01';
  }
  if (pUVar4 == *(UIControl **)(iVar7 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_22c,0x14);
      uVar5 = (*(code *)*puStack_228)(uStack_22c);
      iVar12 = *(int *)(iVar7 + 8);
      if (iVar12 != 0) {
        uVar14 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
        uVar8 = func_0x00e0bf50(extraout_r3_00,(int)uVar14);
        uVar5 = func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar10 = 1;
        pcVar13 = (code *)*puStack_228;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar4 != (UIControl *)0x0) {
    iVar9 = *(int *)(iVar7 + 8);
    iVar12 = UIControl::get_Id(pUVar4,(void *)0x0);
    if (iVar9 != 0) {
      func_0x00e97d9c(&uStack_22c,1,*(undefined4 *)PTR_DAT_0127d394,iVar9);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar10 = 0;
      pcVar13 = (code *)*puStack_228;
      uVar8 = (undefined4)uVar14;
      uVar5 = uVar8;
LAB_00094ae0:
      (*pcVar13)(uVar5,uStack_22c,iVar7,uVar10,uVar8,in_stack_fffffe00,puStack_228);
      return;
    }
  }
  pUVar4 = (UIControl *)func_0x00e899f0();
  pUVar4[1].m_Id = -1;
  if (cRam0141c68c == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar5 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar5;
    cRam0141c68c = '\x01';
  }
  __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar5);
  System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
  pUVar4[1].klass = __this_00;
  UIControl::_ctor(pUVar4,(void *)0x0);
  UIControl::set_Visible(pUVar4,false,(void *)0x0);
  pUVar4->m_Enable = false;
  return;
}



// void UISliderNetStage__SetAllEnable (UISliderNetStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x903e8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::SetAllEnable(UISliderNetStage *__this,bool enable,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  UIControl *pUVar9;
  undefined4 extraout_r2;
  UnityEngine_GUILayoutEntry *extraout_r2_00;
  int extraout_r2_01;
  undefined4 uVar10;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  undefined4 unaff_r8;
  undefined8 uVar14;
  undefined4 uStack_20c;
  undefined4 *puStack_208;
  uint in_stack_fffffe20;
  undefined4 *method_00;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 *puStack_198;
  undefined4 uStack_194;
  undefined4 *puStack_190;
  UIPanelX *pUStack_18c;
  undefined1 auStack_188 [4];
  uint uStack_184;
  undefined *puStack_170;
  undefined *puStack_16c;
  undefined1 **ppuStack_168;
  undefined *puStack_164;
  undefined1 *puStack_160;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  undefined4 *puStack_13c;
  undefined4 *puStack_138;
  int iStack_134;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  undefined1 auStack_94 [4];
  uint uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  uint *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = &uStack_d0;
  uVar11 = (uint)bRam0141c744;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258348;
  puStack_70 = &UNK_00094551;
  func_0x00e0bfbc(auStack_94);
  if (uVar11 == 0) {
    uVar11 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c744 = 1;
  }
  uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_ac = 0;
  if (__this->m_StageIcons == (void *)0x0) {
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_ac,__this->m_StageIcons);
    puStack_c0 = (undefined4 *)PTR_DAT_0127d158;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1a4;
    while( true ) {
      uStack_90 = 3;
      bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar3) break;
      uStack_90 = 4;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_ac,(void *)*puStack_c4);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        pUVar5 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)pUVar5,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar11 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
    if (iVar6 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar11;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  uVar14 = func_0x00e0bfa0();
  uStack_154 = (undefined4)((ulonglong)uVar14 >> 0x20);
  pUStack_18c = (UIPanelX *)uVar14;
  puStack_d8 = auStack_68 + 0x3a;
  uStack_d4 = 0x94623;
  ppuStack_168 = &puStack_d8;
  puStack_160 = auStack_188 + -0x58;
  iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar4 = 0x141c748;
  puStack_138 = puStack_c0;
  puStack_13c = puStack_c4;
  uStack_140 = uStack_c8;
  uStack_148 = uStack_d0;
  uStack_144 = uStack_cc;
  uVar11 = (uint)bRam0141c748;
  puStack_170 = PTR____gxx_personality_sj0_0127c070;
  puStack_16c = &UNK_0125835c;
  puStack_164 = &UNK_0009487f;
  uStack_150 = extraout_r2;
  uStack_14c = extraout_r3;
  iStack_134 = iVar6;
  func_0x00e0bfbc(auStack_188);
  if (uVar11 == 0) {
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar7;
    uStack_184 = 0xffffffff;
    uVar7 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar7;
    bRam0141c748 = 1;
  }
  uStack_1a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1a0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_1ac = 0;
  if (pUStack_18c[1].m_Parent == (void *)0x0) {
LAB_000949ac:
    uStack_184 = 0xffffffff;
    func_0x00e899f0();
LAB_000949b6:
    uStack_184 = uVar4;
    func_0x00e899f0();
  }
  else {
    uVar4 = 0xffffffff;
    uStack_184 = 0xffffffff;
    func_0x00e97d5c(&uStack_194,8);
    uVar11 = uStack_148;
    uStack_184 = 0xffffffff;
    in_stack_fffffe20 = uStack_148;
    method_00 = puStack_190;
    (*(code *)*puStack_190)(uStack_194,uStack_154,uStack_150,uStack_14c);
    if (pUStack_18c[1].m_Parent == (void *)0x0) goto LAB_000949b6;
    if (*(char *)((int)pUStack_18c[1].m_Parent + 0x41) != '\0') goto LAB_0009491e;
    if (pUStack_18c[1].klass == (void *)0x0) goto LAB_000949ac;
    uStack_184 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_1ac,pUStack_18c[1].klass);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        uStack_184 = 5;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_1ac,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        uStack_184 = 6;
        pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                           (&uStack_1ac,*(void **)puVar2);
        if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
          uStack_184 = 1;
          func_0x00e899f0();
          pUVar5 = extraout_r2_00;
        }
        uStack_184 = 2;
        bVar3 = UIControl::get_Enable((UIControl *)pUVar5,(void *)0x0);
      } while (!bVar3);
      uStack_184 = 3;
      func_0x00e97d5c(&uStack_19c,8,pUVar5);
      uStack_184 = 4;
      in_stack_fffffe20 = uStack_148;
      method_00 = puStack_198;
      iVar6 = (*(code *)*puStack_198)(uStack_19c,uStack_154,uStack_150,uStack_14c);
    } while (iVar6 == 0);
    iVar12 = 0x81;
    while( true ) {
      uVar4 = 0;
      iVar6 = *(int *)PTR____stack_chk_guard_0127c00c;
      uVar11 = 0xffffffff;
      uStack_184 = 0xffffffff;
      iVar8 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar8 == 0) break;
      uStack_184 = 0xffffffff;
      func_0x00e97d9c(&uStack_194,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_184 = 0xffffffff;
      (*(code *)*puStack_190)(uStack_194);
      if ((iVar12 == 0x71) || (iVar12 != 0x81)) {
LAB_0009491e:
        touch.position.x = (float)uStack_150;
        touch.fingerId = uStack_154;
        touch.position.y = (float)uStack_14c;
        uStack_184 = 0xffffffff;
        touch.deltaPosition.y = (float)uStack_144;
        touch.deltaPosition.x = (float)uStack_148;
        touch.deltaTime = (float)uStack_140;
        touch.tapCount = (int)puStack_13c;
        touch.phase = (int)puStack_138;
        in_stack_fffffe20 = uStack_148;
        UIPanelX::HandleInput(pUStack_18c,touch,method_00);
      }
      func_0x00e0bfa4(auStack_188);
      if (iVar6 == iStack_134) {
        return;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar12 = 0x71;
    }
  }
  uStack_184 = uVar11;
  func_0x00e899f0();
  uStack_184 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_184 = 0xffffffff;
  uVar14 = func_0x00085808(uVar4);
  pUVar9 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar6 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar4 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar4;
    cRam0141c74c = '\x01';
  }
  if (pUVar9 == *(UIControl **)(iVar6 + 0x44)) {
    if (extraout_r2_01 != 3) {
      return;
    }
    if (*(int *)(iVar6 + 0x3c) != 0) {
      func_0x00e97d5c(&uStack_20c,0x14);
      uVar4 = (*(code *)*puStack_208)(uStack_20c);
      iVar12 = *(int *)(iVar6 + 8);
      if (iVar12 != 0) {
        uVar14 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
        uVar7 = func_0x00e0bf50(extraout_r3_00,(int)uVar14);
        uVar4 = func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar12);
        uVar10 = 1;
        pcVar13 = (code *)*puStack_208;
        goto LAB_00094ae0;
      }
    }
  }
  else if (pUVar9 != (UIControl *)0x0) {
    iVar8 = *(int *)(iVar6 + 8);
    iVar12 = UIControl::get_Id(pUVar9,(void *)0x0);
    if (iVar8 != 0) {
      func_0x00e97d9c(&uStack_20c,1,*(undefined4 *)PTR_DAT_0127d394,iVar8);
      uVar14 = FixedToFP(CONCAT44(iVar12,iVar12),0,0,0,0x20);
      uVar10 = 0;
      pcVar13 = (code *)*puStack_208;
      uVar7 = (undefined4)uVar14;
      uVar4 = uVar7;
LAB_00094ae0:
      (*pcVar13)(uVar4,uStack_20c,iVar6,uVar10,uVar7,in_stack_fffffe20,puStack_208);
      return;
    }
  }
  pUVar9 = (UIControl *)func_0x00e899f0();
  pUVar9[1].m_Id = -1;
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
  pUVar9[1].klass = __this_00;
  UIControl::_ctor(pUVar9,(void *)0x0);
  UIControl::set_Visible(pUVar9,false,(void *)0x0);
  pUVar9->m_Enable = false;
  return;
}



// bool UISliderNetStage__HandleInput (UISliderNetStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x9062c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderNetStage::HandleInput(UISliderNetStage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_01;
  int iVar5;
  UIControl *pUVar6;
  UIControl *pUVar7;
  UnityEngine_GUILayoutEntry *extraout_r2;
  int extraout_r2_00;
  undefined4 uVar8;
  undefined4 extraout_r3;
  float fVar9;
  int iVar10;
  code *pcVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined4 uStack_13c;
  undefined4 *puStack_138;
  float in_stack_fffffef0;
  undefined4 *method_00;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderNetStage *pUStack_bc;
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
  iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c748;
  fVar9 = (float)(uint)bRam0141c748;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125835c;
  puStack_94 = &UNK_0009487f;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar13;
  func_0x00e0bfbc(auStack_b8);
  if (fVar9 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x47b);
    *(undefined4 *)PTR_DAT_0127d1f0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000286);
    *(undefined4 *)PTR_DAT_0127d2c4 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000287);
    *(undefined4 *)PTR_DAT_0127d1a4 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000288);
    *(undefined4 *)PTR_DAT_0127d158 = uVar4;
    bRam0141c748 = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_000949ac:
    fStack_b4 = -NAN;
    func_0x00e899f0();
LAB_000949b6:
    fStack_b4 = (float)uVar12;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar9 = fStack_78;
    fStack_b4 = -NAN;
    in_stack_fffffef0 = fStack_78;
    method_00 = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_scroller == (UIScroller *)0x0) goto LAB_000949b6;
    if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_0009491e;
    if (pUStack_bc->m_StageIcons == (void *)0x0) goto LAB_000949ac;
    fStack_b4 = -NAN;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_StageIcons);
    puVar2 = PTR_DAT_0127d1a4;
    puVar1 = PTR_DAT_0127d158;
    do {
      do {
        fStack_b4 = 7.00649e-45;
        bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                          (&uStack_dc,*(void **)puVar1);
        if (!bVar3) goto LAB_0009497c;
        fStack_b4 = 8.40779e-45;
        __this_01 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                              (&uStack_dc,*(void **)puVar2);
        if (__this_01 == (UnityEngine_GUILayoutEntry *)0x0) {
          fStack_b4 = 1.4013e-45;
          func_0x00e899f0();
          __this_01 = extraout_r2;
        }
        fStack_b4 = 2.8026e-45;
        bVar3 = UIControl::get_Enable((UIControl *)__this_01,(void *)0x0);
      } while (!bVar3);
      fStack_b4 = 4.2039e-45;
      func_0x00e97d5c(&uStack_cc,8,__this_01);
      fStack_b4 = 5.60519e-45;
      in_stack_fffffef0 = fStack_78;
      method_00 = puStack_c8;
      iVar13 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
    } while (iVar13 == 0);
    bVar3 = true;
    iVar10 = 0x81;
    while( true ) {
      uVar12 = 0;
      iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
      fVar9 = -NAN;
      fStack_b4 = -NAN;
      iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1f0);
      if (iVar5 == 0) break;
      fStack_b4 = -NAN;
      func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
      fStack_b4 = -NAN;
      (*(code *)*puStack_c0)(uStack_c4);
      if ((iVar10 == 0x71) || (iVar10 != 0x81)) {
LAB_0009491e:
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
        bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_00);
      }
      func_0x00e0bfa4(auStack_b8);
      if (iVar13 == uStack_64) {
        return bVar3;
      }
      func_0x00e0bf54();
LAB_0009497c:
      iVar10 = 0x71;
      bVar3 = false;
    }
  }
  fStack_b4 = fVar9;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  uVar14 = func_0x00085808(uVar12);
  pUVar7 = (UIControl *)((ulonglong)uVar14 >> 0x20);
  iVar13 = (int)uVar14;
  if (cRam0141c74c == '\0') {
    uVar12 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar12;
    cRam0141c74c = '\x01';
  }
  pUVar6 = *(UIControl **)(iVar13 + 0x44);
  if (pUVar7 == pUVar6) {
    if (extraout_r2_00 != 3) goto LAB_00094ae2;
    if (*(int *)(iVar13 + 0x3c) == 0) goto UIPanelX__ctor;
    func_0x00e97d5c(&uStack_13c,0x14);
    uVar12 = (*(code *)*puStack_138)(uStack_13c);
    iVar10 = *(int *)(iVar13 + 8);
    if (iVar10 == 0) goto UIPanelX__ctor;
    uVar14 = FixedToFP(CONCAT44(uVar12,uVar12),0,0,0,0x20);
    uVar4 = func_0x00e0bf50(extraout_r3,(int)uVar14);
    uVar12 = func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar10);
    uVar8 = 1;
    pcVar11 = (code *)*puStack_138;
  }
  else {
    if (pUVar7 == (UIControl *)0x0) {
UIPanelX__ctor:
      pUVar7 = (UIControl *)func_0x00e899f0();
      pUVar7[1].m_Id = -1;
      if (cRam0141c68c == '\x01') {
        uVar12 = *(undefined4 *)PTR_DAT_0127c98c;
      }
      else {
        uVar12 = func_0x00e8e7f8(0xd0);
        *(undefined4 *)PTR_DAT_0127c98c = uVar12;
        cRam0141c68c = '\x01';
      }
      __this_00 = (System_Collections_ArrayList *)func_0x00e919f4(uVar12);
      System.Collections.ArrayList::_ctor(__this_00,(void *)0x0);
      pUVar7[1].klass = __this_00;
      UIControl::_ctor(pUVar7,(void *)0x0);
      UIControl::set_Visible(pUVar7,false,(void *)0x0);
      pUVar7->m_Enable = false;
      return SUB41(pUVar7,0);
    }
    iVar5 = *(int *)(iVar13 + 8);
    iVar10 = UIControl::get_Id(pUVar7,(void *)0x0);
    if (iVar5 == 0) goto UIPanelX__ctor;
    func_0x00e97d9c(&uStack_13c,1,*(undefined4 *)PTR_DAT_0127d394,iVar5);
    uVar14 = FixedToFP(CONCAT44(iVar10,iVar10),0,0,0,0x20);
    uVar8 = 0;
    pcVar11 = (code *)*puStack_138;
    uVar4 = (undefined4)uVar14;
    uVar12 = uVar4;
  }
  pUVar6 = (UIControl *)
           (*pcVar11)(uVar12,uStack_13c,iVar13,uVar8,uVar4,in_stack_fffffef0,puStack_138);
LAB_00094ae2:
  return SUB41(pUVar6,0);
}



// void UISliderNetStage__HandleEvent (UISliderNetStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x909e4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderNetStage::HandleEvent
               (UISliderNetStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  UIControl *__this_01;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  if (cRam0141c74c == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c74c = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_StageIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_2c,0x14);
      uVar1 = (*(code *)*puStack_28)(uStack_2c);
      pvVar5 = __this->m_Parent;
      if (pvVar5 != (void *)0x0) {
        uVar7 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
        uVar3 = func_0x00e0bf50(method,(int)uVar7);
        uVar1 = func_0x00e97d9c(&uStack_2c,1,*(undefined4 *)PTR_DAT_0127d394,pvVar5);
        uVar4 = 1;
        pcVar6 = (code *)*puStack_28;
        goto LAB_00094ae0;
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
LAB_00094ae0:
      (*pcVar6)(uVar1,uStack_2c,__this,uVar4,uVar3,in_stack_00000000,puStack_28);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
  __this_01[1].m_Id = -1;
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



