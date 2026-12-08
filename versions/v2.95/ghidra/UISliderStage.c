// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UISliderStage___ctor (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x9444c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::_ctor(UISliderStage *__this,void *method)

{
  undefined *puVar1;
  undefined *puVar2;
  System_Collections_ArrayList *__this_00;
  undefined4 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  if (cRam0141c788 == '\0') {
    uVar3 = func_0x00e8e7f8(0x480);
    *(undefined4 *)PTR_DAT_0127d34c = uVar3;
    uVar3 = func_0x00e8e7f8(0x3c6);
    *(undefined4 *)PTR_DAT_0127d3b0 = uVar3;
    uVar3 = func_0x00e8e864(0x80000291);
    method = PTR_DAT_0127d30c;
    *(undefined4 *)PTR_DAT_0127d30c = uVar3;
    cRam0141c788 = '\x01';
  }
  puVar2 = PTR_DAT_0127d34c;
  pvVar4 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d34c,method);
  puVar1 = PTR_DAT_0127d30c;
  System.Collections.Generic.List<Cookie>::_ctor(pvVar4,*(void **)PTR_DAT_0127d30c);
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



// void UISliderStage___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x94518

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::_cctor(void *__this,void *method)

{
  void **method_00;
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
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UIPanelX *__this_01;
  UISliderStage_UIStageIcon *__this_02;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  UnityEngine_Rect UVar6;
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
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_10;
  undefined8 uVar7;
  undefined4 uStackY_d0;
  undefined4 *puStackY_cc;
  UIPanelX *pUStackY_c8;
  undefined *puStackY_c4;
  int ***pppiStackY_c0;
  undefined4 uStackY_bc;
  undefined4 uStackY_b8;
  undefined4 *puStackY_b4;
  UIControl *pUStackY_b0;
  int **ppiStackY_ac;
  undefined4 uStackY_a8;
  undefined1 auStack_9c [20];
  void *pvStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  UnitUI UStack_7c;
  Anim *pAStack_64;
  Frame *pFStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  Anim *pAStack_44;
  Frame *pFStack_40;
  int *piStack_1c;
  int iStack_18;
  
  if (cRam0141c78c == '\0') {
    uVar3 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar3;
    uVar3 = func_0x00e8e7f8(0x3b2);
    method = PTR_DAT_0127d3bc;
    *(undefined4 *)PTR_DAT_0127d3bc = uVar3;
    cRam0141c78c = '\x01';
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
    puVar2 = PTR_DAT_0127d3bc;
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
  iStack_18 = 0x985f3;
  ppiStackY_ac = &piStack_1c;
  UStack_7c.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_64 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_60 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_4c = (void *)0x0;
  pvStack_5c = (void *)0x0;
  UStack_7c.vModule = (void *)0x0;
  pvStack_58 = UStack_7c.sDibInfo;
  uStack_54 = pAStack_64;
  uStack_50 = pFStack_60;
  pvStack_48 = UStack_7c.sDibInfo;
  pAStack_44 = pAStack_64;
  pFStack_40 = pFStack_60;
  piStack_1c = (int *)((int)register0x00000054 + -8);
  if (iVar4 != 0) {
    UVar6 = UnitUI::GetModulePositionRect(&UStack_7c,iVar4,0,0,(void *)0x2);
    pvStack_4c = UStack_7c.klass;
    pvStack_48 = UStack_7c.monitor;
    pAStack_44 = UStack_7c.vAnim;
    pFStack_40 = UStack_7c.vFrame;
    UnityEngine.Rect::get_width(UVar6,&pvStack_4c);
    UVar6._8_8_ = extraout_var._4_8_;
    UVar6._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_XMin = (float)UVar6._0_8_;
    UnityEngine.Rect::get_height(UVar6,&pvStack_4c);
    uVar7 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_YMin = (float)uVar7;
    UVar6 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_9c + 0x10),iVar4,0,0,(void *)0x1c);
    pvStack_5c = (void *)auStack_9c._16_4_;
    pvStack_58 = pvStack_88;
    uStack_54 = uStack_84;
    uStack_50 = uStack_80;
    UnityEngine.Rect::get_width(UVar6,&pvStack_5c);
    __this_03._8_8_ = extraout_var_00._4_8_;
    __this_03._0_8_ = FPToFixed(CONCAT44(extraout_r0_01,extraout_r0_01),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_Width = (float)__this_03._0_8_;
    UnityEngine.Rect::get_height(__this_03,&pvStack_5c);
    uVar7 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
    __this_00[1].m_ClipRect.m_Height = (float)uVar7;
    UVar6 = UnitUI::GetModulePositionRect((UnitUI *)auStack_9c,iVar4,0,0,(void *)0x1f);
    method_00 = &UStack_7c.vModule;
    UStack_7c.vModule = (void *)auStack_9c._0_4_;
    UStack_7c.sDibInfo = (void *)auStack_9c._4_4_;
    pAStack_64 = (Anim *)auStack_9c._8_4_;
    pFStack_60 = (Frame *)auStack_9c._12_4_;
    UnityEngine.Rect::get_width(UVar6,method_00);
    __this_04._8_8_ = extraout_var_01._4_8_;
    __this_04._0_8_ = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
    __this_00[2].klass = (void *)__this_04._0_8_;
    UnityEngine.Rect::get_height(__this_04,method_00);
    __this_05._8_8_ = extraout_var_02._4_8_;
    __this_05._0_8_ = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
    __this_00[2].monitor = (void *)__this_05._0_8_;
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,method_00);
    __this_06.m_YMin = (float)extraout_var_03._0_4_;
    __this_06.m_Width = (float)extraout_var_03._4_4_;
    __this_06.m_Height = (float)extraout_var_03._8_4_;
    __this_07.m_XMin = UnityEngine.Rect::get_x(__this_06,&pvStack_4c);
    __this_07.m_YMin = (float)extraout_var_04._0_4_;
    __this_07.m_Width = (float)extraout_var_04._4_4_;
    __this_07.m_Height = (float)extraout_var_04._8_4_;
    UnityEngine.Rect::get_width(__this_07,&pvStack_4c);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),0x3f0000003f000000,2,0x20);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar7,2);
    __this_08._8_8_ = extraout_var_05._4_8_;
    __this_08._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),uVar7,2,0x20);
    __this_00[2].m_Parent = (void *)__this_08._0_8_;
    __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,method_00);
    __this_09.m_YMin = (float)extraout_var_06._0_4_;
    __this_09.m_Width = (float)extraout_var_06._4_4_;
    __this_09.m_Height = (float)extraout_var_06._8_4_;
    __this_10.m_XMin = UnityEngine.Rect::get_y(__this_09,&pvStack_4c);
    __this_10.m_YMin = (float)extraout_var_07._0_4_;
    __this_10.m_Width = (float)extraout_var_07._4_4_;
    __this_10.m_Height = (float)extraout_var_07._8_4_;
    UnityEngine.Rect::get_height(__this_10,&pvStack_4c);
    uVar7 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,0x20);
    uVar7 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar7,2);
    uVar7 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar7,2,0x20);
    __this_00[2].m_Id = (int)uVar7;
    __this_00[1].monitor = __this_00;
    UIControl::set_Visible(__this_00,true,(void *)0x0);
    UIControl::set_Enable(__this_00,true,(void *)0x0);
    return;
  }
  uVar7 = func_0x00e899f0();
  __this_01 = (UIPanelX *)uVar7;
  uStackY_a8 = 0x987b3;
  pUStackY_b0 = __this_00;
  UIPanelX::Clear(__this_01,(void *)((ulonglong)uVar7 >> 0x20));
  if (__this_01[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_b8,0x17);
    (*(code *)*puStackY_b4)(uStackY_b8);
    if (__this_01[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStackY_b8,0x17);
      (*(code *)*puStackY_b4)(uStackY_b8);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  __this_02 = (UISliderStage_UIStageIcon *)((ulonglong)uVar7 >> 0x20);
  uStackY_bc = 0x987f1;
  puStackY_c4 = puVar1;
  pUStackY_c8 = __this_01;
  pppiStackY_c0 = &ppiStackY_ac;
  if (__this_02 != (UISliderStage_UIStageIcon *)0x0) {
    UISliderStage.UIStageIcon::SetParentEx(__this_02,(void *)uVar7,method_01);
    if (*(int *)((int)(void *)uVar7 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_d0,0x16);
      (*(code *)*puStackY_cc)(uStackY_d0,__this_02);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar4 = (int)uVar7;
  *(int *)(iVar4 + 0x48) = (int)((ulonglong)uVar7 >> 0x20);
  *(undefined4 *)(iVar4 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar4 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar4 + 0x54) = uStackY_d0;
  return;
}



// void UISliderStage__Create (UISliderStage_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x945f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Create(UISliderStage *__this,UnitUI *ui,void *method)

{
  void **method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  UIPanelX *__this_00;
  int iVar1;
  UISliderStage_UIStageIcon *__this_01;
  void *method_01;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_02;
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  undefined1 extraout_var_04 [12];
  UnityEngine_Rect __this_06;
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  UnityEngine_Rect __this_09;
  undefined4 uStackY_bc;
  undefined4 *puStackY_b8;
  UIPanelX *pUStackY_b4;
  undefined4 uStackY_a4;
  undefined4 *puStackY_a0;
  UISliderStage *pUStackY_9c;
  undefined1 *puStackY_98;
  undefined4 uStackY_94;
  undefined1 auStack_88 [20];
  void *pvStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  UnitUI UStack_68;
  Anim *pAStack_50;
  Frame *pFStack_4c;
  void *pvStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  void *pvStack_34;
  Anim *pAStack_30;
  undefined4 uStack_2c;
  
  UStack_68.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_50 = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_4c = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_38 = (void *)0x0;
  pvStack_48 = (void *)0x0;
  UStack_68.vModule = (void *)0x0;
  pvStack_44 = UStack_68.sDibInfo;
  uStack_40 = pAStack_50;
  uStack_3c = pFStack_4c;
  pvStack_34 = UStack_68.sDibInfo;
  pAStack_30 = pAStack_50;
  uStack_2c = pFStack_4c;
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect(&UStack_68,(int)ui,0,0,(void *)0x2);
    pvStack_38 = UStack_68.klass;
    pvStack_34 = UStack_68.monitor;
    pAStack_30 = UStack_68.vAnim;
    uStack_2c = UStack_68.vFrame;
    UnityEngine.Rect::get_width(UVar3,&pvStack_38);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,&pvStack_38);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)(auStack_88 + 0x10),(int)ui,0,0,(void *)0x1c);
    pvStack_48 = (void *)auStack_88._16_4_;
    pvStack_44 = pvStack_74;
    uStack_40 = uStack_70;
    uStack_3c = uStack_6c;
    UnityEngine.Rect::get_width(UVar3,&pvStack_48);
    __this_02._8_8_ = extraout_var_00._4_8_;
    __this_02._0_8_ = FPToFixed(CONCAT44(extraout_r0_01,extraout_r0_01),0,0,3,0x20);
    __this->m_LockIconWidth = (int)__this_02._0_8_;
    UnityEngine.Rect::get_height(__this_02,&pvStack_48);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_02,extraout_r0_02),0,0,3,0x20);
    __this->m_LockIconHeight = (int)uVar2;
    UVar3 = UnitUI::GetModulePositionRect((UnitUI *)auStack_88,(int)ui,0,0,(void *)0x1f);
    method_00 = &UStack_68.vModule;
    UStack_68.vModule = (void *)auStack_88._0_4_;
    UStack_68.sDibInfo = (void *)auStack_88._4_4_;
    pAStack_50 = (Anim *)auStack_88._8_4_;
    pFStack_4c = (Frame *)auStack_88._12_4_;
    UnityEngine.Rect::get_width(UVar3,method_00);
    __this_03._8_8_ = extraout_var_01._4_8_;
    __this_03._0_8_ = FPToFixed(CONCAT44(extraout_r0_03,extraout_r0_03),0,0,3,0x20);
    __this->m_LevelIconWidth = (int)__this_03._0_8_;
    UnityEngine.Rect::get_height(__this_03,method_00);
    __this_04._8_8_ = extraout_var_02._4_8_;
    __this_04._0_8_ = FPToFixed(CONCAT44(extraout_r0_04,extraout_r0_04),0,0,3,0x20);
    __this->m_LevelIconHeight = (int)__this_04._0_8_;
    __this_05.m_XMin = UnityEngine.Rect::get_x(__this_04,method_00);
    __this_05.m_YMin = (float)extraout_var_03._0_4_;
    __this_05.m_Width = (float)extraout_var_03._4_4_;
    __this_05.m_Height = (float)extraout_var_03._8_4_;
    __this_06.m_XMin = UnityEngine.Rect::get_x(__this_05,&pvStack_38);
    __this_06.m_YMin = (float)extraout_var_04._0_4_;
    __this_06.m_Width = (float)extraout_var_04._4_4_;
    __this_06.m_Height = (float)extraout_var_04._8_4_;
    UnityEngine.Rect::get_width(__this_06,&pvStack_38);
    uVar2 = FloatVectorMult(CONCAT44(extraout_r0_07,extraout_r0_07),0x3f0000003f000000,2,0x20);
    uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar2,2);
    __this_07._8_8_ = extraout_var_05._4_8_;
    __this_07._0_8_ = FloatVectorSub(CONCAT44(extraout_r0_05,extraout_r0_05),uVar2,2,0x20);
    (__this->m_LevelIconOffset).x = (float)__this_07._0_8_;
    __this_08.m_XMin = UnityEngine.Rect::get_y(__this_07,method_00);
    __this_08.m_YMin = (float)extraout_var_06._0_4_;
    __this_08.m_Width = (float)extraout_var_06._4_4_;
    __this_08.m_Height = (float)extraout_var_06._8_4_;
    __this_09.m_XMin = UnityEngine.Rect::get_y(__this_08,&pvStack_38);
    __this_09.m_YMin = (float)extraout_var_07._0_4_;
    __this_09.m_Width = (float)extraout_var_07._4_4_;
    __this_09.m_Height = (float)extraout_var_07._8_4_;
    UnityEngine.Rect::get_height(__this_09,&pvStack_38);
    uVar2 = FloatVectorMult(CONCAT44(extraout_r0_10,extraout_r0_10),0x3f0000003f000000,2,0x20);
    uVar2 = FloatVectorAdd(CONCAT44(extraout_r0_09,extraout_r0_09),uVar2,2);
    uVar2 = FloatVectorSub(CONCAT44(extraout_r0_08,extraout_r0_08),uVar2,2,0x20);
    (__this->m_LevelIconOffset).y = (float)uVar2;
    __this->m_UIHandler = __this;
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_00 = (UIPanelX *)uVar2;
  uStackY_94 = 0x987b3;
  pUStackY_9c = __this;
  puStackY_98 = auStack_88 + 0x80;
  UIPanelX::Clear(__this_00,(void *)((ulonglong)uVar2 >> 0x20));
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_a4,0x17);
    (*(code *)*puStackY_a0)(uStackY_a4);
    if (__this_00[1].monitor != (void *)0x0) {
      func_0x00e97d5c(&uStackY_a4,0x17);
      (*(code *)*puStackY_a0)(uStackY_a4);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UISliderStage_UIStageIcon *)((ulonglong)uVar2 >> 0x20);
  pUStackY_b4 = __this_00;
  if (__this_01 != (UISliderStage_UIStageIcon *)0x0) {
    UISliderStage.UIStageIcon::SetParentEx(__this_01,(void *)uVar2,method_01);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_bc,0x16);
      (*(code *)*puStackY_b8)(uStackY_bc,__this_01);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x48) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x50) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x54) = uStackY_bc;
  return;
}



// void UISliderStage__Clear (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x947b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Clear(UISliderStage *__this,void *method)

{
  int iVar1;
  UISliderStage_UIStageIcon *__this_00;
  void *method_00;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  UISliderStage *pUStack_24;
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
  __this_00 = (UISliderStage_UIStageIcon *)((ulonglong)uVar2 >> 0x20);
  pUStack_24 = __this;
  if (__this_00 != (UISliderStage_UIStageIcon *)0x0) {
    UISliderStage.UIStageIcon::SetParentEx(__this_00,(void *)uVar2,method_00);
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



// void UISliderStage__Add (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* stage, const MethodInfo* method);
// RVA 0x947f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Add(UISliderStage *__this,UISliderStage_UIStageIcon *stage,void *method)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (stage != (UISliderStage_UIStageIcon *)0x0) {
    UISliderStage.UIStageIcon::SetParentEx(stage,__this,method);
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



// void UISliderStage__SetClipRect (UISliderStage_o* __this, UnityEngine_Rect_o clip, const MethodInfo* method);
// RVA 0x94824

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetClipRect(UISliderStage *__this,UnityEngine_Rect clip,void *method)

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



// void UISliderStage__SetScroller (UISliderStage_o* __this, float min, float max, float spacing, UnityEngine_Rect_o rct, const MethodInfo* method);
// RVA 0x94834

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetScroller
               (UISliderStage *__this,float min,float max,float spacing,UnityEngine_Rect rct,
               void *method)

{
  UnityEngine_Rect value;
  char cVar1;
  bool bVar2;
  UIScroller *pUVar3;
  UISliderStage *__this_00;
  UIControl *__this_01;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  undefined4 extraout_r1;
  float in_r2;
  void *extraout_r2;
  void *extraout_r2_00;
  void *method_00;
  float in_r3;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar7;
  void *in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  undefined4 *puStack_dc;
  UIPanelX *pUStack_d8;
  undefined1 auStack_d4 [4];
  undefined4 uStack_d0;
  undefined *puStack_bc;
  undefined *puStack_b8;
  int ***pppiStack_b4;
  undefined *puStack_b0;
  undefined1 *puStack_ac;
  int ***pppiStack_40;
  undefined4 uStack_3c;
  int **ppiStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  UISliderStage *pUStack_28;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_14;
  
  pUVar3 = __this->m_scroller;
  if (pUVar3 != (UIScroller *)0x0) {
    pUVar3->m_Loop = true;
    pUVar3->m_Dir = 0;
    pUVar3->m_ScrollerPos = 0.0;
    pUVar3->m_minPos = (float)method;
    pUVar3->m_maxPos = in_r2;
    pUVar3->m_Spacing = in_r3;
    iStack_14 = 0;
    value.m_YMin = in_r3;
    value.m_XMin = in_r3;
    value.m_Width = in_r2;
    value.m_Height = in_r2;
    UIControl::set_Rect((UIControl *)pUVar3,value,in_stack_00000000);
    unaff_r8 = in_stack_0000000c;
    if (__this->m_scroller != (UIScroller *)0x0) {
      __this->m_scroller->m_Parent = __this;
      return;
    }
  }
  __this_00 = (UISliderStage *)func_0x00e899f0();
  uStack_1c = 0x988ab;
  pUVar3 = __this_00->m_scroller;
  method_00 = extraout_r2;
  uVar5 = extraout_s1;
  pUStack_28 = __this;
  piStack_20 = (int *)((int)register0x00000054 + -8);
  if (pUVar3 == (UIScroller *)0x0) {
    pUVar3 = (UIScroller *)func_0x00e899f0();
    method_00 = extraout_r2_00;
    uVar5 = extraout_s1_00;
  }
  uVar7 = FixedToFP(CONCAT44(extraout_r1,extraout_r1),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar5,pUVar3->m_Spacing),2,0x20);
  pUVar3->m_ScrollerPos = (float)uVar7;
  SetAllEnable(__this_00,false,method_00);
  if (__this_00->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_30,0x1f);
    __this_01 = (UIControl *)(*(code *)*puStack_2c)(uStack_30,extraout_r1);
    if (__this_01 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_01,true,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_34 = 0x98b63;
  pppiStack_40 = &ppiStack_38;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  ppiStack_38 = &piStack_20;
  pUStack_d8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_3c = 0x98b79;
  pppiStack_b4 = (int ***)&pppiStack_40;
  puStack_ac = (undefined1 *)&puStack_110;
  puStack_bc = PTR____gxx_personality_sj0_0127c070;
  puStack_b8 = &UNK_01258428;
  puStack_b0 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_d4);
  if (cVar1 == '\0') {
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar5;
    uStack_d0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar5;
    cRam0141c790 = '\x01';
  }
  uStack_f4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_f0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_ec = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_f8 = 0;
  if (pUStack_d8[1].monitor == (void *)0x0) {
    uStack_d0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_d0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_f8,pUStack_d8[1].monitor);
    puStack_110 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_d0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_f8,(void *)*puStack_110);
      if (!bVar2) break;
      uStack_d0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_f8,(void *)*puStack_10c);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_d0 = 1;
        func_0x00e899f0();
      }
      uStack_d0 = 2;
      func_0x00e97d5c(&uStack_e8,5);
      uStack_d0 = 3;
      (*(code *)*puStack_e4)(uStack_e8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_108 = uStack_f8;
    uStack_104 = uStack_f4;
    uStack_100 = uStack_f0;
    uStack_fc = uStack_ec;
    uStack_d0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar4 != 0) {
      uStack_d0 = 0xffffffff;
      func_0x00e97d9c(&uStack_e0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_d0 = 0xffffffff;
      (*(code *)*puStack_dc)(uStack_e0);
      uStack_d0 = 0xffffffff;
      UIPanelX::Draw(pUStack_d8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_d4);
      return;
    }
  }
  uStack_d0 = unaff_r6;
  func_0x00e899f0();
  uStack_d0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_d0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetSelection (UISliderStage_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x948ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetSelection(UISliderStage *__this,int index,void *method)

{
  char cVar1;
  bool bVar2;
  UIScroller *pUVar3;
  UIControl *__this_00;
  int iVar4;
  undefined4 uVar5;
  UnityEngine_GUILayoutEntry *pUVar6;
  void *extraout_r2;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  undefined8 in_d0;
  undefined4 extraout_s1;
  undefined8 uVar7;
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
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  pUVar3 = __this->m_scroller;
  if (pUVar3 == (UIScroller *)0x0) {
    pUVar3 = (UIScroller *)func_0x00e899f0();
    method = extraout_r2;
    uVar5 = extraout_s1;
  }
  uVar7 = FixedToFP(CONCAT44(index,index),0,0,0,0x20);
  uVar7 = FloatVectorMult(uVar7,CONCAT44(uVar5,pUVar3->m_Spacing),2,0x20);
  pUVar3->m_ScrollerPos = (float)uVar7;
  SetAllEnable(__this,false,method);
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    __this_00 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_00 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_00,true,(void *)0x0);
      return;
    }
  }
  iVar4 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258428;
  puStack_90 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar5;
    uStack_b0 = 0xffffffff;
    uVar5 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar5;
    cRam0141c790 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar2) break;
      uStack_b0 = 5;
      pUVar6 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_ec);
      if (pUVar6 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar4 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar4 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetAllEnable (UISliderStage_o* __this, bool enable, const MethodInfo* method);
// RVA 0x948ec

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetAllEnable(UISliderStage *__this,bool enable,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r8;
  undefined1 auStack_d0 [8];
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
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  uStack_c8 = (uint)enable;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = auStack_d0;
  uVar4 = (uint)bRam0141c798;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258414;
  puStack_70 = &UNK_00098a55;
  func_0x00e0bfbc(auStack_94);
  if (uVar4 == 0) {
    uVar4 = 0xffffffff;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar2;
    uStack_90 = 0xffffffff;
    uVar2 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar2;
    bRam0141c798 = 1;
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
    puStack_c0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_c4 = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 3;
      bVar1 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_ac,(void *)*puStack_c0);
      if (!bVar1) break;
      uStack_90 = 4;
      __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                            (&uStack_ac,(void *)*puStack_c4);
      if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        __this_00 = (UnityEngine_GUILayoutEntry *)func_0x00e899f0();
      }
      uStack_90 = 2;
      UIControl::set_Enable((UIControl *)__this_00,SUB41(uStack_c8,0),(void *)0x0);
    }
    unaff_r8 = 0;
    uVar4 = 0xffffffff;
    uStack_bc = uStack_ac;
    uStack_b8 = uStack_a8;
    uStack_b4 = uStack_a4;
    uStack_b0 = uStack_a0;
    uStack_90 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_9c,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_98)(uStack_9c);
      func_0x00e0bfa4(auStack_94);
      return;
    }
  }
  uStack_90 = uVar4;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__SetEnable (UISliderStage_o* __this, int32_t index, bool enable, const MethodInfo* method);
// RVA 0x94b30

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::SetEnable(UISliderStage *__this,int index,bool enable,void *method)

{
  char cVar1;
  bool bVar2;
  UIControl *__this_00;
  int iVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
  undefined4 uStack_b0;
  undefined *puStack_9c;
  undefined *puStack_98;
  int ***pppiStack_94;
  undefined *puStack_90;
  undefined1 *puStack_8c;
  int **ppiStack_28;
  undefined4 uStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  
  if (__this->m_StageIcons != (void *)0x0) {
    func_0x00e97d5c(&iStack_18,0x1f);
    __this_00 = (UIControl *)(*(code *)*puStack_14)(iStack_18,index);
    if (__this_00 != (UIControl *)0x0) {
      UIControl::set_Enable(__this_00,enable,(void *)0x0);
      return;
    }
  }
  iVar3 = func_0x00e899f0();
  uStack_1c = 0x98b63;
  ppiStack_28 = &piStack_20;
  if (*(int *)(iVar3 + 0x44) != 0) {
    return;
  }
  piStack_20 = (int *)((int)register0x00000054 + -8);
  pUStack_b8 = (UIPanelX *)func_0x00e899f0(0);
  cVar1 = cRam0141c790;
  uStack_24 = 0x98b79;
  pppiStack_94 = &ppiStack_28;
  puStack_8c = (undefined1 *)&puStack_f0;
  puStack_9c = PTR____gxx_personality_sj0_0127c070;
  puStack_98 = &UNK_01258428;
  puStack_90 = &UNK_00098cf9;
  func_0x00e0bfbc(auStack_b4);
  if (cVar1 == '\0') {
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    uStack_b0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    cRam0141c790 = '\x01';
  }
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_d8 = 0;
  if (pUStack_b8[1].monitor == (void *)0x0) {
    uStack_b0 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_b0 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d8,pUStack_b8[1].monitor);
    puStack_f0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_ec = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_b0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d8,(void *)*puStack_f0);
      if (!bVar2) break;
      uStack_b0 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d8,(void *)*puStack_ec);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_b0 = 1;
        func_0x00e899f0();
      }
      uStack_b0 = 2;
      func_0x00e97d5c(&uStack_c8,5);
      uStack_b0 = 3;
      (*(code *)*puStack_c4)(uStack_c8);
    }
    unaff_r8 = 0;
    unaff_r6 = 0xffffffff;
    uStack_e8 = uStack_d8;
    uStack_e4 = uStack_d4;
    uStack_e0 = uStack_d0;
    uStack_dc = uStack_cc;
    uStack_b0 = 0xffffffff;
    iVar3 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar3 != 0) {
      uStack_b0 = 0xffffffff;
      func_0x00e97d9c(&uStack_c0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_b0 = 0xffffffff;
      (*(code *)*puStack_bc)(uStack_c0);
      uStack_b0 = 0xffffffff;
      UIPanelX::Draw(pUStack_b8,(void *)0xffffffff);
      func_0x00e0bfa4(auStack_b4);
      return;
    }
  }
  uStack_b0 = unaff_r6;
  func_0x00e899f0();
  uStack_b0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_b0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__GetScrollerState (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94b64

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::GetScrollerState(UISliderStage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *pUVar5;
  int iVar6;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
  cVar1 = cRam0141c790;
  iStack_c = 0x98b79;
  ppiStack_84 = &piStack_10;
  puStack_7c = (undefined1 *)&puStack_e0;
  puStack_8c = PTR____gxx_personality_sj0_0127c070;
  puStack_88 = &UNK_01258428;
  puStack_80 = &UNK_00098cf9;
  piStack_10 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_a4);
  if (cVar1 == '\0') {
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    uStack_a0 = 0xffffffff;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    cRam0141c790 = '\x01';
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
    puStack_e0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_dc = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_a0 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c8,(void *)*puStack_e0);
      if (!bVar2) break;
      uStack_a0 = 5;
      pUVar5 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c8,(void *)*puStack_dc);
      if (pUVar5 == (UnityEngine_GUILayoutEntry *)0x0) {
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
    iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar6 != 0) {
      uStack_a0 = 0xffffffff;
      func_0x00e97d9c(&uStack_b0,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_a0 = 0xffffffff;
      (*(code *)*puStack_ac)(uStack_b0);
      uStack_a0 = 0xffffffff;
      UIPanelX::Draw(pUStack_a8,(void *)0xffffffff);
      uVar3 = func_0x00e0bfa4(auStack_a4);
      return (bool)uVar3;
    }
  }
  uStack_a0 = unaff_r6;
  func_0x00e899f0();
  uStack_a0 = 0xffffffff;
  func_0x00085808(unaff_r8);
  uStack_a0 = 0xffffffff;
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Draw (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94b78

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Draw(UISliderStage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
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
  UISliderStage *pUStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c790;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&puStack_d0;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258428;
  puStack_70 = &UNK_00098cf9;
  pUStack_98 = __this;
  func_0x00e0bfbc(auStack_94);
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar3;
    cRam0141c790 = '\x01';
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
    puStack_d0 = (undefined4 *)PTR_DAT_0127d164;
    puStack_cc = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 4;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_b8,(void *)*puStack_d0);
      if (!bVar2) break;
      uStack_90 = 5;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_b8,(void *)*puStack_cc);
      if (pUVar4 == (UnityEngine_GUILayoutEntry *)0x0) {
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
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar5 != 0) {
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
  func_0x00e0bfa0();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Destory (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x94de0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00098fe4) */
/* WARNING: Removing unreachable block (ram,0x0009911e) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Destory(UISliderStage *__this,void *method)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GUILayoutEntry *pUVar4;
  int iVar5;
  undefined *extraout_r1;
  undefined *method_00;
  undefined4 uVar6;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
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
  undefined4 uStack_d4;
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
  UISliderStage *pUStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  undefined *puStack_78;
  undefined1 *puStack_74;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar1 = cRam0141c794;
  puStack_74 = auStack_68 + 0x60;
  puStack_6c = (undefined1 *)&uStack_110;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  puStack_78 = &UNK_01258440;
  puStack_70 = &UNK_00099097;
  pUStack_9c = __this;
  func_0x00e0bfbc(auStack_94);
  method_00 = extraout_r1;
  if (cVar1 == '\0') {
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar3;
    uStack_90 = 0xffffffff;
    uVar3 = func_0x00e8e864(0x80000294);
    method_00 = PTR_DAT_0127d164;
    *(undefined4 *)PTR_DAT_0127d164 = uVar3;
    cRam0141c794 = '\x01';
  }
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_cc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_c4 = 0;
  uStack_d4 = 0;
  uStack_90 = 0xffffffff;
  uStack_c0 = uStack_d0;
  uStack_bc = uStack_cc;
  uStack_b8 = uStack_c8;
  UIPanelX::Destory((UIPanelX *)pUStack_9c,method_00);
  if (pUStack_9c->m_StageIcons == (void *)0x0) {
LAB_00099010:
    uStack_98 = 0;
    if (pUStack_9c->m_drawStageIcons == (void *)0x0) {
LAB_00099140:
      func_0x00e0bfa4(auStack_94);
      return;
    }
    uStack_110 = 0;
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_d4,pUStack_9c->m_drawStageIcons);
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 7;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_d4,(void *)*puStack_108);
      uVar3 = uStack_110;
      if (!bVar2) break;
      uStack_90 = 8;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_d4,(void *)*puStack_10c);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 5;
        func_0x00e97d5c(&uStack_ac,7);
        uStack_90 = 6;
        (*(code *)*puStack_a8)(uStack_ac);
      }
    }
    uVar6 = 0xffffffff;
    uStack_104 = uStack_d4;
    uStack_100 = uStack_d0;
    uStack_fc = uStack_cc;
    uStack_f8 = uStack_c8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar5 == 0) goto LAB_00099182;
    uStack_90 = 0xffffffff;
    func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
    uStack_90 = 0xffffffff;
    (*(code *)*puStack_a0)(uStack_a4);
    if (pUStack_9c->m_drawStageIcons != (void *)0x0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d5c(&uStack_a4,0x17);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      goto LAB_00099140;
    }
LAB_0009915c:
    uStack_90 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uStack_90 = 0xffffffff;
    System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_e4,pUStack_9c->m_StageIcons);
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    uStack_bc = uStack_dc;
    uStack_b8 = uStack_d8;
    puStack_108 = (undefined4 *)PTR_DAT_0127d164;
    puStack_10c = (undefined4 *)PTR_DAT_0127d1b0;
    while( true ) {
      uStack_90 = 3;
      bVar2 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                        (&uStack_c4,(void *)*puStack_108);
      if (!bVar2) break;
      uStack_90 = 4;
      pUVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                         (&uStack_c4,(void *)*puStack_10c);
      if (pUVar4 != (UnityEngine_GUILayoutEntry *)0x0) {
        uStack_90 = 1;
        func_0x00e97d5c(&uStack_b4,7);
        uStack_90 = 2;
        (*(code *)*puStack_b0)(uStack_b4);
      }
    }
    uVar6 = 0x53;
    uVar3 = 0xffffffff;
    uStack_f4 = uStack_c4;
    uStack_f0 = uStack_c0;
    uStack_ec = uStack_bc;
    uStack_e8 = uStack_b8;
    uStack_90 = 0xffffffff;
    iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
    if (iVar5 != 0) {
      uStack_90 = 0xffffffff;
      func_0x00e97d9c(&uStack_a4,0,*(undefined4 *)PTR_DAT_0127c314);
      uStack_90 = 0xffffffff;
      (*(code *)*puStack_a0)(uStack_a4);
      if (pUStack_9c->m_StageIcons != (void *)0x0) {
        uStack_90 = 0xffffffff;
        func_0x00e97d5c(&uStack_a4,0x17);
        uStack_90 = 0xffffffff;
        (*(code *)*puStack_a0)(uStack_a4);
        goto LAB_00099010;
      }
      goto LAB_0009915c;
    }
  }
  uStack_90 = uVar3;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(0);
  uStack_90 = 0xffffffff;
  func_0x00e0bfa0();
LAB_00099182:
  uStack_90 = uVar6;
  func_0x00e899f0();
  uStack_90 = 0xffffffff;
  func_0x00085808(uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__Update (UISliderStage_o* __this, const MethodInfo* method);
// RVA 0x951a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::Update(UISliderStage *__this,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  UIImage *pUVar3;
  bool bVar4;
  UIScroller *extraout_r0;
  undefined4 extraout_r0_00;
  UIScroller *pUVar5;
  undefined4 extraout_r0_01;
  float extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  UIScroller *extraout_r0_09;
  float extraout_r0_10;
  undefined4 extraout_r0_11;
  UIScroller *extraout_r0_12;
  undefined4 extraout_r0_13;
  undefined4 extraout_r0_14;
  void *pvVar6;
  UIScroller *pUVar7;
  int iVar8;
  undefined4 uVar9;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar10;
  void *method_00;
  int extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  undefined4 extraout_r3;
  UIScroller *pUVar11;
  uint uVar12;
  UIScroller *unaff_r5;
  int unaff_r6;
  int iVar13;
  code *pcVar14;
  UIScroller *unaff_r8;
  UIScroller *__this_01;
  UIScroller *unaff_r10;
  float fVar15;
  UnityEngine_Vector2 __this_02;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  UnityEngine_Rect __this_03;
  undefined1 extraout_var_02 [12];
  UnityEngine_Rect __this_04;
  undefined1 extraout_var_03 [12];
  UnityEngine_Rect __this_05;
  float value;
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  UnityEngine_Rect __this_06;
  UnityEngine_Rect __this_07;
  undefined1 extraout_var_06 [12];
  UnityEngine_Rect __this_08;
  undefined1 extraout_var_07 [12];
  undefined1 auVar16 [16];
  UnityEngine_Rect __this_09;
  undefined1 extraout_var_08 [12];
  UnityEngine_Rect __this_10;
  undefined1 extraout_var_09 [12];
  undefined1 auVar17 [16];
  UnityEngine_Rect UVar18;
  undefined1 extraout_var_10 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  UnityEngine_Rect __this_11;
  undefined1 extraout_var_11 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  UnityEngine_Rect __this_12;
  undefined1 extraout_var_12 [12];
  UnityEngine_Rect __this_13;
  UnityEngine_Rect __this_14;
  undefined1 extraout_var_13 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  UnityEngine_Rect __this_15;
  float left;
  float left_00;
  float r;
  float left_01;
  float r_00;
  float top;
  float top_00;
  float g;
  float top_01;
  float g_00;
  float width;
  float width_00;
  float b;
  float width_01;
  float b_00;
  float height;
  float height_00;
  float a;
  float height_01;
  float a_00;
  undefined4 uVar35;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  void *pvVar36;
  void *pvVar37;
  void *pvVar38;
  UIScroller *pUVar39;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined1 auStackY_430 [128];
  undefined4 *method_01;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined4 *puStack_360;
  UIPanelX *pUStack_35c;
  undefined1 auStack_358 [4];
  uint uStack_354;
  undefined *puStack_340;
  undefined *puStack_33c;
  float **ppfStack_338;
  undefined *puStack_334;
  undefined1 *puStack_330;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  uint uStack_318;
  undefined4 *puStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  UIScroller *pUStack_308;
  int iStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  void *pvStack_2f0;
  void *pvStack_2ec;
  void *pvStack_2e8;
  UIScroller *pUStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  UIScroller *pUStack_2c0;
  void *pvStack_2b8;
  UIScroller *pUStack_2b4;
  UIScroller *pUStack_2b0;
  UIScroller *pUStack_2ac;
  float *pfStack_2a8;
  undefined4 uStack_2a4;
  uint uStack_2a0;
  undefined4 *puStack_29c;
  undefined8 uStack_298;
  UIScroller *pUStack_290;
  UIScroller *pUStack_28c;
  UIScroller *pUStack_288;
  float *pfStack_284;
  UIScroller *pUStack_280;
  UIScroller *pUStack_27c;
  float afStack_278 [2];
  UIScroller *pUStack_270;
  UIScroller *pUStack_26c;
  undefined4 uStack_268;
  UIScroller *pUStack_224;
  UIScroller *pUStack_220;
  int iStack_21c;
  undefined8 uStack_218;
  float fStack_210;
  undefined4 uStack_20c;
  UIScroller *pUStack_208;
  int iStack_204;
  undefined8 uStack_200;
  UIScroller *pUStack_1f4;
  UIImage *pUStack_1f0;
  UIImage *pUStack_1ec;
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  void *pvStack_1b8;
  void *pvStack_1b4;
  void *pvStack_1b0;
  UIScroller *pUStack_1ac;
  void *pvStack_1a8;
  undefined4 uStack_1a4;
  void *pvStack_1a0;
  undefined4 uStack_19c;
  void *pvStack_198;
  undefined4 uStack_194;
  void *pvStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [20];
  void *pvStack_174;
  void *pvStack_170;
  UIScroller *pUStack_16c;
  undefined1 auStack_168 [20];
  void *pvStack_154;
  void *pvStack_150;
  UIScroller *pUStack_14c;
  undefined1 auStack_148 [20];
  void *pvStack_134;
  void *pvStack_130;
  UIScroller *pUStack_12c;
  void *pvStack_128;
  void *pvStack_124;
  void *pvStack_120;
  UIScroller *pUStack_11c;
  void *pvStack_118;
  void *pvStack_114;
  void *pvStack_110;
  UIScroller *pUStack_10c;
  undefined1 auStack_108 [32];
  void *pvStack_e8;
  void *pvStack_e4;
  void *pvStack_e0;
  UIScroller *pUStack_dc;
  void *pvStack_d8;
  void *pvStack_d4;
  void *pvStack_d0;
  UIScroller *pUStack_cc;
  void *pvStack_c8;
  void *pvStack_c4;
  void *pvStack_c0;
  UIScroller *pUStack_bc;
  void *pvStack_b8;
  void *pvStack_b4;
  void *pvStack_b0;
  UIScroller *pUStack_ac;
  void *pvStack_a8;
  void *pvStack_a4;
  void *pvStack_a0;
  UIScroller *pUStack_9c;
  void *pvStack_98;
  void *pvStack_94;
  void *pvStack_90;
  UIScroller *pUStack_8c;
  void *pvStack_88;
  void *pvStack_84;
  void *pvStack_80;
  UIScroller *pUStack_7c;
  void *pvStack_78;
  void *pvStack_74;
  void *pvStack_70;
  UIScroller *pUStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  pUVar11 = (UIScroller *)((int)register0x00000054 + -0x40);
  pvVar36 = (void *)0x0;
  pvVar37 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvVar38 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUVar39 = *(UIScroller **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_78 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  pvStack_b8 = (void *)0x0;
  pvStack_c8 = (void *)0x0;
  pvStack_d8 = (void *)0x0;
  pvStack_e8 = (void *)0x0;
  auStack_108._16_4_ = (void *)0x0;
  pUStack_224 = (UIScroller *)__this;
  auStack_108._20_4_ = pvVar37;
  auStack_108._24_4_ = pvVar38;
  auStack_108._28_4_ = pUVar39;
  pvStack_e4 = pvVar37;
  pvStack_e0 = pvVar38;
  pUStack_dc = pUVar39;
  pvStack_d4 = pvVar37;
  pvStack_d0 = pvVar38;
  pUStack_cc = pUVar39;
  pvStack_c4 = pvVar37;
  pvStack_c0 = pvVar38;
  pUStack_bc = pUVar39;
  pvStack_b4 = pvVar37;
  pvStack_b0 = pvVar38;
  pUStack_ac = pUVar39;
  pvStack_a4 = pvVar37;
  pvStack_a0 = pvVar38;
  pUStack_9c = pUVar39;
  pvStack_94 = pvVar37;
  pvStack_90 = pvVar38;
  pUStack_8c = pUVar39;
  pvStack_84 = pvVar37;
  pvStack_80 = pvVar38;
  pUStack_7c = pUVar39;
  pvStack_74 = pvVar37;
  pvStack_70 = pvVar38;
  pUStack_6c = pUVar39;
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_68,0x17);
    (*(code *)*puStack_64)(uStack_68);
    if (__this->m_scroller != (UIScroller *)0x0) {
      func_0x00e97d5c(&uStack_68,6);
      fVar15 = (float)(*(code *)*puStack_64)(uStack_68);
      if (__this->m_scroller != (UIScroller *)0x0) {
        pUStack_270 = (UIScroller *)0x0;
        UVar18.m_XMin =
             UnityEngine.Mathf::Clamp
                       ((void *)0x0,fVar15,extraout_var._0_4_,extraout_var._4_4_,
                        (void *)__this->m_scroller->m_ScrollerPos);
        UVar18.m_YMin = (float)extraout_var_00._0_4_;
        UVar18.m_Width = (float)extraout_var_00._4_4_;
        UVar18.m_Height = (float)extraout_var_00._8_4_;
        if (__this->m_scroller != (UIScroller *)0x0) {
          pUVar11 = (UIScroller *)&__this->m_showRect;
          pUStack_220 = pUVar11;
          __this_03.m_XMin = UnityEngine.Rect::get_x(UVar18,pUVar11);
          __this_03.m_YMin = (float)extraout_var_01._0_4_;
          __this_03.m_Width = (float)extraout_var_01._4_4_;
          __this_03.m_Height = (float)extraout_var_01._8_4_;
          __this_04.m_XMin = UnityEngine.Rect::get_width(__this_03,pUVar11);
          __this_04.m_YMin = (float)extraout_var_02._0_4_;
          __this_04.m_Width = (float)extraout_var_02._4_4_;
          __this_04.m_Height = (float)extraout_var_02._8_4_;
          __this_05.m_XMin = UnityEngine.Rect::get_y(__this_04,pUVar11);
          __this_05.m_YMin = (float)extraout_var_03._0_4_;
          __this_05.m_Width = (float)extraout_var_03._4_4_;
          __this_05.m_Height = (float)extraout_var_03._8_4_;
          UnityEngine.Rect::get_height(__this_05,pUVar11);
          unaff_d8 = CONCAT44(extraout_r0,extraout_r0);
          unaff_d12 = FloatVectorMult(CONCAT44(extraout_r0_00,extraout_r0_00),0x3f0000003f000000,2,
                                      0x20);
          unaff_r5 = extraout_r0;
          if (__this->m_StageIcons != (void *)0x0) {
            func_0x00e97d5c(&uStack_68,0x14);
            iStack_21c = (*(code *)*puStack_64)(uStack_68);
            if (0 < iStack_21c) {
              uStack_200 = FloatVectorAdd(unaff_d8,unaff_d12,2);
              unaff_d9 = 0x3f0000003f000000;
              iVar13 = 0;
              unaff_d12 = 0x3f8000003f800000;
              uStack_218 = FixedToFP(CONCAT44(iStack_21c,iStack_21c),0,0,0,0x20);
              unaff_r5 = extraout_r0;
              do {
                if ((((UIScroller *)__this)->m_TouchPosition).y == 0.0) goto LAB_000998d0;
                func_0x00e97d5c(&uStack_68,0x1f);
                pUVar5 = (UIScroller *)(*(code *)*puStack_64)(uStack_68,iVar13);
                fVar15 = 0.0;
                if (pUVar5 != (UIScroller *)0x0) {
                  fVar15 = ((UIScroller *)__this)->m_MinX;
                }
                unaff_r5 = pUVar5;
                if (pUVar5 == (UIScroller *)0x0 || fVar15 == 0.0) goto LAB_000998d0;
                pUStack_1ec = (UIImage *)(pUVar5->m_TouchPosition).y;
                __this_01 = (UIScroller *)pUVar5->m_MinX;
                pUStack_1f0 = (UIImage *)((UnityEngine_Rect *)&pUVar5->m_MinY)->m_XMin;
                uVar35 = *(undefined4 *)((int)fVar15 + 0x70);
                pUStack_270 = (UIScroller *)0x0;
                UnityEngine.Mathf::Clamp
                          ((void *)0x0,value,extraout_var_04._0_4_,extraout_var_04._4_4_,
                           *(void **)((int)fVar15 + 0x58));
                pUVar7 = pUStack_220;
                uVar40 = FixedToFP(CONCAT44(iVar13,iVar13),0,0,0,0x20);
                __this_06.m_XMin = ((UIScroller *)__this)->m_ScrollerPos;
                __this_06.m_YMin = (float)extraout_var_05._0_4_;
                __this_06.m_Width = (float)extraout_var_05._4_4_;
                __this_06.m_Height = (float)extraout_var_05._8_4_;
                uVar40 = FloatVectorMult(uVar40,CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar35),
                                         2,0x20);
                unaff_d8 = FixedToFP(__this_06._0_8_,0,0,0,0x20);
                uVar40 = FloatVectorAdd(uStack_200,uVar40,2);
                uVar40 = FloatVectorSub(uVar40,CONCAT44(extraout_r0_01,extraout_r0_01),2,0x20);
                uVar41 = FloatVectorMult(unaff_d8,0xbf000000bf000000,2,0x20);
                unaff_d13 = FloatVectorAdd(uVar40,uVar41,2);
                UnityEngine.Rect::get_x(__this_06,pUStack_220);
                __this_07._8_8_ = FloatVectorAdd(unaff_d8,unaff_d13,2);
                __this_07.m_YMin = extraout_r0_02;
                __this_07.m_XMin = extraout_r0_02;
                pUVar11 = pUVar7;
                unaff_r8 = __this_01;
                if (extraout_r0_02 <= (float)__this_07._8_8_) {
                  unaff_r5 = (UIScroller *)((UIScroller *)__this)->m_ScrollerPos;
                  pUStack_1f4 = pUVar5;
                  UnityEngine.Rect::get_x(__this_07,pUVar7);
                  if (((UIScroller *)__this)->m_MinX == 0.0) goto LAB_000998d0;
                  auVar16._0_4_ = *(undefined4 *)((int)((UIScroller *)__this)->m_MinX + 0x70);
                  auVar16._4_12_ = extraout_var_07;
                  uVar40 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                  uVar41 = FloatVectorMult(uStack_218,auVar16._0_8_,2,0x20);
                  __this_09._8_8_ = FloatVectorAdd(unaff_d13,uVar40,2);
                  __this_09._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0_05,extraout_r0_05),uVar41,2)
                  ;
                  if ((float)__this_09._0_8_ < (float)__this_09._8_8_) {
                    unaff_r5 = (UIScroller *)((UIScroller *)__this)->m_ScrollerPos;
                    UnityEngine.Rect::get_x(__this_09,pUVar7);
                    if (((UIScroller *)__this)->m_MinX == 0.0) goto LAB_000998d0;
                    __this_10.m_XMin = *(float *)((int)((UIScroller *)__this)->m_MinX + 0x70);
                    __this_10.m_YMin = (float)extraout_var_08._0_4_;
                    __this_10.m_Width = (float)extraout_var_08._4_4_;
                    __this_10.m_Height = (float)extraout_var_08._8_4_;
                    uVar40 = FixedToFP(CONCAT44(unaff_r5,unaff_r5),0,0,0,0x20);
                    uVar41 = FloatVectorMult(uStack_218,__this_10._0_8_,2,0x20);
                    unaff_d14 = FloatVectorAdd(unaff_d13,uVar40,2);
                    unaff_d8 = FloatVectorAdd(CONCAT44(extraout_r0_06,extraout_r0_06),uVar41,2);
                    UnityEngine.Rect::get_x(__this_10,pUVar7);
                    auVar17._0_4_ = ((UIScroller *)__this)->m_ScrollerPos;
                    auVar17._4_12_ = extraout_var_09;
                    uVar41 = FloatVectorSub(unaff_d14,unaff_d8,2,0x20);
                    uVar40 = FixedToFP(auVar17._0_8_,0,0,0,0x20);
                    uVar40 = FloatVectorSub(CONCAT44(extraout_r0_07,extraout_r0_07),uVar40,2,0x20);
                    unaff_d13 = FloatVectorAdd(uVar41,uVar40,2);
                  }
                }
                else {
                  UnityEngine.Rect::get_x(__this_07,pUVar7);
                  if (((UIScroller *)__this)->m_MinX == 0.0) goto LAB_000998d0;
                  __this_08.m_XMin = *(float *)((int)((UIScroller *)__this)->m_MinX + 0x70);
                  __this_08.m_YMin = (float)extraout_var_06._0_4_;
                  __this_08.m_Width = (float)extraout_var_06._4_4_;
                  __this_08.m_Height = (float)extraout_var_06._8_4_;
                  unaff_d8 = CONCAT44(extraout_r0_03,extraout_r0_03);
                  unaff_d14 = FloatVectorMult(uStack_218,__this_08._0_8_,2,0x20);
                  pUStack_1f4 = pUVar5;
                  UnityEngine.Rect::get_x(__this_08,pUVar7);
                  uVar41 = FloatVectorAdd(unaff_d8,unaff_d14,2);
                  uVar40 = FloatVectorSub(CONCAT44(extraout_r0_04,extraout_r0_04),unaff_d13,2,0x20);
                  unaff_d13 = FloatVectorSub(uVar41,uVar40,2,0x20);
                }
                unaff_r8 = pUVar7;
                unaff_r10 = (UIScroller *)__this;
                iStack_204 = iVar13;
                if (__this_01 == (UIScroller *)0x0) goto LAB_000998d0;
                UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_108,__this_01);
                pvStack_78 = (void *)auStack_108._0_4_;
                pvStack_74 = (void *)auStack_108._4_4_;
                pvStack_70 = (void *)auStack_108._8_4_;
                pUStack_6c = (UIScroller *)auStack_108._12_4_;
                UnityEngine.Rect::get_y(UVar18,&pvStack_78);
                auVar19._0_4_ = ((UIScroller *)__this)->m_ScrollerPos;
                auVar19._4_12_ = extraout_var_10;
                unaff_r5 = (UIScroller *)unaff_d13;
                auVar20._12_4_ = extraout_var_10._8_4_;
                auVar20._0_8_ = auVar19._0_8_;
                auVar20._8_4_ = (((UIScroller *)__this)->m_Velocity).x;
                __this_11._8_8_ = auVar20._8_8_;
                FixedToFP(auVar20._0_8_,0,0,0,0x20);
                pUStack_26c = (UIScroller *)0x0;
                __this_11._0_8_ = FixedToFP(__this_11._8_8_,0,0,0,0x20);
                pUStack_270 = (UIScroller *)__this_11._0_8_;
                pvStack_118 = pvVar36;
                pvStack_114 = pvVar37;
                pvStack_110 = pvVar38;
                pUStack_10c = pUVar39;
                UnityEngine.Rect::_ctor(__this_11,left,top,width,height,&pvStack_118);
                pUStack_270 = pUStack_10c;
                pUStack_26c = (UIScroller *)0x0;
                UIClickButton::set_Rect((UIClickButton *)__this_01,__this_11,pvStack_118);
                UnityEngine.Rect::get_y(__this_11,&pvStack_78);
                auVar21._0_4_ = ((UIScroller *)__this)->m_ScrollerPos;
                auVar21._4_12_ = extraout_var_11;
                auVar22._12_4_ = extraout_var_11._8_4_;
                auVar22._0_8_ = auVar21._0_8_;
                auVar22._8_4_ = (((UIScroller *)__this)->m_Velocity).x;
                __this_12._8_8_ = auVar22._8_8_;
                FixedToFP(auVar22._0_8_,0,0,0,0x20);
                pUStack_26c = (UIScroller *)0x0;
                __this_12._0_8_ = FixedToFP(__this_12._8_8_,0,0,0,0x20);
                pUStack_270 = (UIScroller *)__this_12._0_8_;
                pvStack_128 = pvVar36;
                pvStack_124 = pvVar37;
                pvStack_120 = pvVar38;
                pUStack_11c = pUVar39;
                UnityEngine.Rect::_ctor(__this_12,left_00,top_00,width_00,height_00,&pvStack_128);
                pUVar11 = (UIScroller *)0x0;
                __this = (UISliderStage *)__this_01;
                if (pUStack_1ec == (UIImage *)0x0) goto LAB_000998d0;
                pUStack_270 = pUStack_11c;
                pUStack_26c = (UIScroller *)0x0;
                UIImage::set_Rect(pUStack_1ec,__this_12,pvStack_128);
                UVar18 = UIClickButton::get_Rect((UIClickButton *)(auStack_148 + 0x10),__this_01);
                pvStack_a8 = (void *)auStack_148._16_4_;
                pvStack_a4 = pvStack_134;
                pvStack_a0 = pvStack_130;
                pUStack_9c = pUStack_12c;
                UnityEngine.Rect::get_x(UVar18,&pvStack_a8);
                pUStack_208 = (UIScroller *)extraout_r0_08;
                UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_148,__this_01);
                pvStack_b8 = (void *)auStack_148._0_4_;
                pvStack_b4 = (void *)auStack_148._4_4_;
                pvStack_b0 = (void *)auStack_148._8_4_;
                pUStack_ac = (UIScroller *)auStack_148._12_4_;
                __this_13.m_XMin = UnityEngine.Rect::get_width(UVar18,&pvStack_b8);
                __this_13.m_YMin = (float)extraout_var_12._0_4_;
                __this_13.m_Width = (float)extraout_var_12._4_4_;
                __this_13.m_Height = (float)extraout_var_12._8_4_;
                UnityEngine.Rect::get_width(__this_13,pUVar7);
                fStack_210 = extraout_r0_10;
                UVar18 = UIClickButton::get_Rect((UIClickButton *)(auStack_168 + 0x10),__this_01);
                pvStack_c8 = (void *)auStack_168._16_4_;
                pvStack_c4 = pvStack_154;
                pvStack_c0 = pvStack_150;
                pUStack_bc = pUStack_14c;
                UnityEngine.Rect::get_x(UVar18,&pvStack_c8);
                uStack_20c = extraout_r0_11;
                UVar18 = UIClickButton::get_Rect((UIClickButton *)auStack_168,__this_01);
                pvStack_d8 = (void *)auStack_168._0_4_;
                pvStack_d4 = (void *)auStack_168._4_4_;
                pvStack_d0 = (void *)auStack_168._8_4_;
                pUStack_cc = (UIScroller *)auStack_168._12_4_;
                UnityEngine.Rect::get_width(UVar18,&pvStack_d8);
                UVar18 = UIClickButton::get_Rect((UIClickButton *)(auStack_188 + 0x10),__this_01);
                pvStack_e8 = (void *)auStack_188._16_4_;
                pvStack_e4 = pvStack_174;
                pvStack_e0 = pvStack_170;
                pUStack_dc = pUStack_16c;
                UnityEngine.Rect::get_y(UVar18,&pvStack_e8);
                UIClickButton::get_Rect((UIClickButton *)auStack_188,__this_01);
                uVar40 = FloatVectorMult(CONCAT44(extraout_r0_09,extraout_r0_09),0x3f0000003f000000,
                                         2,0x20);
                uVar40 = FloatVectorAdd(CONCAT44(pUStack_208,pUStack_208),uVar40,2);
                __this_14.m_YMin = fStack_210;
                __this_14.m_XMin = fStack_210;
                uVar40 = FloatVectorSub(uStack_200,uVar40,2,0x20);
                __this_14._8_8_ = FloatVectorAbsolute(uVar40,4);
                auStack_108._16_4_ = auStack_188._0_4_;
                auStack_108._20_4_ = auStack_188._4_4_;
                auStack_108._24_4_ = auStack_188._8_4_;
                auStack_108._28_4_ = auStack_188._12_4_;
                unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),
                                    (float)__this_14._8_8_ / fStack_210);
                UnityEngine.Rect::get_height(__this_14,auStack_108 + 0x10);
                unaff_d15 = FloatVectorSub(0x3f8000003f800000,unaff_d8,2,0x20);
                __this_15.m_YMin = (float)extraout_var_13._0_4_;
                __this_15.m_Width = (float)extraout_var_13._4_4_;
                __this_15.m_Height = (float)extraout_var_13._8_4_;
                __this_15.m_XMin = 0.2;
                uVar41 = FloatVectorMult(CONCAT44(extraout_r0_12,extraout_r0_12),0x3f0000003f000000,
                                         2,0x20);
                uVar40 = FloatVectorMult(CONCAT44(extraout_r0_14,extraout_r0_14),0x3f0000003f000000,
                                         2,0x20);
                unaff_d14 = FloatVectorAdd(CONCAT44(uStack_20c,uStack_20c),uVar41,2);
                unaff_d13 = FloatVectorAdd(CONCAT44(extraout_r0_13,extraout_r0_13),uVar40,2);
                if ((float)unaff_d15 < 0.2) {
                  unaff_d15 = CONCAT44((int)((ulonglong)unaff_d15 >> 0x20),0x3e4ccccd);
                }
                unaff_r8 = extraout_r0_12;
                pUStack_208 = __this_01;
                if ((float)unaff_d15 <= 0.0) {
                  unaff_r5 = pUStack_1f4;
                  __this = (UISliderStage *)pUStack_224;
                }
                else {
                  unaff_d15 = FloatVectorMin(0x3f8000003f800000,unaff_d15,2,0x20);
                  pUStack_270 = (UIScroller *)0x3f800000;
                  pUStack_26c = (UIScroller *)0x0;
                  UnityEngine.Color::_ctor((UnityEngine_Color)__this_15,r,g,b,a,&pvStack_88);
                  pUStack_270 = pvStack_80;
                  pUStack_26c = pUStack_7c;
                  uStack_268 = 0;
                  UIButtonBase::SetColor
                            ((UIButtonBase *)__this_01,0,(UnityEngine_Color)__this_15,pvStack_88);
                  __this = (UISliderStage *)pUStack_224;
                  auVar23._4_12_ = __this_15._4_12_;
                  auVar23._0_4_ = pUStack_224->m_ScrollerPos;
                  auVar24._12_4_ = __this_15.m_Height;
                  auVar24._0_8_ = auVar23._0_8_;
                  auVar24._8_4_ = (pUStack_224->m_Velocity).x;
                  uVar40 = FixedToFP(auVar24._0_8_,0,0,0,0x20);
                  uStack_18c = 0;
                  uVar41 = FixedToFP(auVar24._8_8_,0,0,0,0x20);
                  pvStack_190 = (void *)0x0;
                  auVar25._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d15,uVar40,2,0x20);
                  auVar25._8_8_ = FloatVectorMult(unaff_d15,uVar41,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (auVar25._0_8_,(float)auVar25._8_8_,
                             (float)((ulonglong)auVar25._8_8_ >> 0x20),&pvStack_190);
                  pUStack_270 = (UIScroller *)0x0;
                  UIButtonBase::SetSize((UIButtonBase *)__this_01,0,auVar25._0_8_,pvStack_190);
                  auVar26._4_12_ = auVar25._4_12_;
                  auVar26._0_4_ = ((UIScroller *)__this)->m_ScrollerPos;
                  auVar27._12_4_ = auVar25._12_4_;
                  auVar27._0_8_ = auVar26._0_8_;
                  auVar27._8_4_ = (((UIScroller *)__this)->m_Velocity).x;
                  uVar40 = FixedToFP(auVar27._0_8_,0,0,0,0x20);
                  uStack_194 = 0;
                  uVar41 = FixedToFP(auVar27._8_8_,0,0,0,0x20);
                  pvStack_198 = (void *)0x0;
                  __this_15._0_8_ = (UnityEngine_Vector2)FloatVectorMult(unaff_d15,uVar40,2,0x20);
                  __this_15._8_8_ = FloatVectorMult(unaff_d15,uVar41,2,0x20);
                  UnityEngine.Vector2::_ctor
                            (__this_15._0_8_,(float)__this_15._8_8_,
                             (float)((ulonglong)__this_15._8_8_ >> 0x20),&pvStack_198);
                  pUStack_270 = (UIScroller *)0x0;
                  UIButtonBase::SetSize((UIButtonBase *)__this_01,1,__this_15._0_8_,pvStack_198);
                  pUVar3 = pUStack_1ec;
                  unaff_r5 = pUStack_1f4;
                  if (pUStack_1f4->m_Move != false) {
                    auVar28._4_12_ = __this_15._4_12_;
                    auVar28._0_4_ = (((UIScroller *)__this)->m_Velocity).y;
                    auVar29._12_4_ = __this_15.m_Height;
                    auVar29._0_8_ = auVar28._0_8_;
                    auVar29._8_4_ = (((UIScroller *)__this)->m_LastMove).x;
                    uVar40 = FixedToFP(auVar29._0_8_,0,0,0,0x20);
                    uStack_19c = 0;
                    uVar41 = FixedToFP(auVar29._8_8_,0,0,0,0x20);
                    pvStack_1a0 = (void *)0x0;
                    uVar40 = FloatVectorMult(unaff_d15,uVar40,2,0x20);
                    uVar41 = FloatVectorMult(unaff_d15,uVar41,2,0x20);
                    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
                    uVar41 = FPToFixed(uVar41,0,0,3,0x20);
                    __this_15._0_8_ = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
                    __this_15._8_8_ = FixedToFP(uVar41,0,0,0,0x20);
                    UnityEngine.Vector2::_ctor
                              (__this_15._0_8_,(float)__this_15._8_8_,
                               (float)((ulonglong)__this_15._8_8_ >> 0x20),&pvStack_1a0);
                    UIImage::SetSize(pUVar3,__this_15._0_8_,pvStack_1a0);
                  }
                  if (*(char *)&unaff_r5->m_Dir != '\0') {
                    auVar30._4_12_ = __this_15._4_12_;
                    auVar30._0_4_ = (((UIScroller *)__this)->m_LastMove).y;
                    auVar31._12_4_ = __this_15.m_Height;
                    auVar31._0_8_ = auVar30._0_8_;
                    auVar31._8_4_ = *(float *)&((UIScroller *)__this)->m_FingerOn;
                    uVar40 = FixedToFP(auVar31._0_8_,0,0,0,0x20);
                    uStack_1a4 = 0;
                    uVar41 = FixedToFP(auVar31._8_8_,0,0,0,0x20);
                    pvStack_1a8 = (void *)0x0;
                    uVar40 = FloatVectorMult(unaff_d15,uVar40,2,0x20);
                    uVar41 = FloatVectorMult(unaff_d15,uVar41,2,0x20);
                    uVar40 = FPToFixed(uVar40,0,0,3,0x20);
                    uVar41 = FPToFixed(uVar41,0,0,3,0x20);
                    __this_02 = (UnityEngine_Vector2)FixedToFP(uVar40,0,0,0,0x20);
                    unaff_d8 = FixedToFP(uVar41,0,0,0,0x20);
                    unaff_r8 = (UIScroller *)__this_02.x;
                    UnityEngine.Vector2::_ctor(__this_02,auVar31._8_4_,auVar31._12_4_,&pvStack_1a8);
                    pUVar3 = pUStack_1f0;
                    pUVar11 = (UIScroller *)0x0;
                    unaff_r10 = extraout_r0_09;
                    if (pUStack_1f0 == (UIImage *)0x0) goto LAB_000998d0;
                    auVar32._0_8_ = (UnityEngine_Vector2)FPToFixed(unaff_d14,0,0,3,0x20);
                    auVar32._8_8_ = FPToFixed(unaff_d13,0,0,3,0x20);
                    auVar16 = auVar32;
                    UIImage::SetSize(pUStack_1f0,auVar32._0_8_,pvStack_1a8);
                    auVar33._4_12_ = auVar16._4_12_;
                    auVar33._0_4_ = ((UIScroller *)__this)->m_Spacing;
                    auVar34._12_4_ = auVar16._12_4_;
                    auVar34._0_8_ = auVar33._0_8_;
                    auVar34._8_4_ = *(undefined4 *)&((UIScroller *)__this)->m_Loop;
                    uVar40 = FixedToFP(((longlong)auVar32._0_8_ << 0x20) +
                                       (ulonglong)(uint)auVar32._0_4_,0,0,0,0x20);
                    uVar42 = FloatVectorMult(unaff_d15,auVar34._0_8_,2,0x20);
                    uVar41 = FixedToFP((auVar32._8_8_ << 0x20) + (auVar32._8_8_ & 0xffffffff),0,0,0,
                                       0x20);
                    uVar43 = FloatVectorMult(unaff_d15,auVar34._8_8_,2,0x20);
                    pUStack_26c = (UIScroller *)0x0;
                    __this_15._0_8_ = (UnityEngine_Vector2)FloatVectorAdd(uVar40,uVar42,2);
                    pUStack_270 = (UIScroller *)unaff_d8;
                    __this_15._8_8_ = FloatVectorAdd(uVar41,uVar43,2);
                    pvStack_1b8 = pvVar36;
                    pvStack_1b4 = pvVar37;
                    pvStack_1b0 = pvVar38;
                    pUStack_1ac = pUVar39;
                    UnityEngine.Rect::_ctor
                              (__this_15,left_01,top_01,width_01,height_01,&pvStack_1b8);
                    pUStack_270 = pUStack_1ac;
                    pUStack_26c = (UIScroller *)0x0;
                    UIImage::set_Rect(pUVar3,__this_15,pvStack_1b8);
                    unaff_r5 = pUStack_1f4;
                  }
                }
                unaff_r10 = pUStack_208;
                if (unaff_r5->m_Move != false) {
                  UnityEngine.Color::get_gray(auStack_1c8,(void *)0x0);
                  UnityEngine.Color::get_gray(auStack_1d8,(void *)0x0);
                  __this_15 = (UnityEngine_Rect)UnityEngine.Color::get_gray(auStack_1e8,(void *)0x0)
                  ;
                  pUStack_270 = (UIScroller *)0x3f800000;
                  pUStack_26c = (UIScroller *)0x0;
                  UnityEngine.Color::_ctor
                            ((UnityEngine_Color)__this_15,r_00,g_00,b_00,a_00,&pvStack_98);
                  pUStack_270 = pvStack_90;
                  pUStack_26c = pUStack_8c;
                  uStack_268 = 0;
                  UIButtonBase::SetColor
                            ((UIButtonBase *)unaff_r10,0,(UnityEngine_Color)__this_15,pvStack_98);
                  unaff_r8 = unaff_r5;
                }
                pUStack_270 = (UIScroller *)((UIScroller *)__this)->m_maxPos;
                pUStack_26c = (UIScroller *)0x0;
                UIButtonBase::SetClip
                          ((UIButtonBase *)unaff_r10,__this_15,
                           (void *)((UIScroller *)__this)->m_MinY);
                pUStack_270 = (UIScroller *)((UIScroller *)__this)->m_maxPos;
                pUStack_26c = (UIScroller *)0x0;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_1ec,__this_15,
                           (void *)((UIScroller *)__this)->m_MinY);
                pUVar11 = (UIScroller *)0x0;
                if (pUStack_1f0 == (UIImage *)0x0) goto LAB_000998d0;
                pUVar11 = (UIScroller *)((UIScroller *)__this)->m_maxPos;
                pUStack_26c = (UIScroller *)0x0;
                pUStack_270 = pUVar11;
                UIControlVisible::SetClip
                          ((UIControlVisible *)pUStack_1f0,__this_15,
                           (void *)((UIScroller *)__this)->m_MinY);
                unaff_r5->m_minPos = (float)unaff_d15;
                Sort(__this,(UISliderStage_UIStageIcon *)unaff_r5,method_00);
                iVar13 = iStack_204 + 1;
              } while (iVar13 < iStack_21c);
            }
            return;
          }
        }
      }
    }
  }
LAB_000998d0:
  func_0x00e899f0();
  pvVar6 = pUVar11->klass;
  afStack_278[0] = (pUVar11->m_Rect).m_XMin;
  pUVar7 = (UIScroller *)&(pUVar11->m_Rect).m_YMin;
  pUVar5 = (UIScroller *)(pUVar11->m_Id + -0x4c);
  afStack_278[1] = 8.81345e-40;
  uStack_298 = unaff_d8;
  pUStack_290 = unaff_r8;
  pUStack_28c = unaff_r10;
  pUStack_288 = (UIScroller *)__this;
  pfStack_284 = (float *)pUVar7;
  pUStack_280 = unaff_r5;
  pUStack_27c = pUVar5;
  if (*(int *)((int)pvVar6 + 0x40) != 0) {
    func_0x00e97d5c(&uStack_2a0,0x14,*(int *)((int)pvVar6 + 0x40),pUVar11->m_Parent);
    iVar13 = (*(code *)*puStack_29c)(uStack_2a0);
    if (iVar13 == 0) {
      if (*(int *)((int)pvVar6 + 0x40) != 0) {
        func_0x00e97d5c(&uStack_2a0,0x16);
        (*(code *)*puStack_29c)(uStack_2a0,unaff_r6);
        return;
      }
    }
    else {
      iVar13 = extraout_r2;
      if (unaff_r6 != 0) {
        iVar13 = *(int *)((int)pvVar6 + 0x40);
      }
      if (unaff_r6 != 0 && iVar13 != 0) {
        fVar15 = *(float *)(unaff_r6 + 0x50);
        unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),fVar15);
        func_0x00e97d5c(&uStack_2a0,0x14);
        pUVar7 = (UIScroller *)(*(code *)*puStack_29c)(uStack_2a0);
        if (*(int *)((int)pvVar6 + 0x40) != 0) {
          func_0x00e97d5c(&uStack_2a0,0x1f);
          iVar8 = (*(code *)*puStack_29c)(uStack_2a0,0);
          iVar13 = extraout_r2_00;
          if (iVar8 != 0) {
            iVar13 = *(int *)((int)pvVar6 + 0x40);
          }
          if (iVar8 != 0 && iVar13 != 0) {
            if (fVar15 <= *(float *)(iVar8 + 0x50)) {
              func_0x00e97d5c(&uStack_2a0,0x1d);
              pUVar7 = (UIScroller *)0x0;
              pcVar14 = (code *)*puStack_29c;
              goto LAB_00099a46;
            }
            unaff_r8 = (UIScroller *)((int)&pUVar7[-1].m_destIndex + 3);
            func_0x00e97d5c(&uStack_2a0,0x1f);
            iVar13 = (*(code *)*puStack_29c)(uStack_2a0,unaff_r8);
            if (iVar13 != 0) {
              if (*(float *)(iVar13 + 0x50) <= fVar15) {
                if (*(int *)((int)pvVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_2a0,0x1d);
                  pcVar14 = (code *)*puStack_29c;
                  goto LAB_00099a46;
                }
              }
              else {
                if ((int)unaff_r8 < 2) {
                  pUVar7 = (UIScroller *)0x0;
                }
                else {
                  unaff_r5 = (UIScroller *)0x0;
                  pUVar5 = unaff_r8;
                  do {
                    if (*(int *)((int)pvVar6 + 0x40) == 0) goto LAB_00099a58;
                    pUVar7 = (UIScroller *)((int)unaff_r8 / 2);
                    func_0x00e97d5c(&uStack_2a0,0x1f);
                    iVar13 = (*(code *)*puStack_29c)(uStack_2a0,pUVar7);
                    if (iVar13 == 0) goto LAB_00099a58;
                    if (fVar15 == *(float *)(iVar13 + 0x50)) break;
                    if (NAN(fVar15) || NAN(*(float *)(iVar13 + 0x50))) {
                      pUVar5 = pUVar7;
                    }
                    else {
                      unaff_r5 = pUVar7;
                    }
                    pUVar7 = unaff_r5;
                    unaff_r8 = (UIScroller *)((int)&pUVar5->klass + (int)&pUVar7->klass);
                    unaff_r5 = pUVar7;
                  } while (1 < (int)pUVar5 - (int)pUVar7);
                }
                if (*(int *)((int)pvVar6 + 0x40) != 0) {
                  func_0x00e97d5c(&uStack_2a0,0x1d);
                  pUVar7 = (UIScroller *)((int)&pUVar7->klass + 1);
                  pcVar14 = (code *)*puStack_29c;
LAB_00099a46:
                  (*pcVar14)(uStack_2a0,pUVar7,unaff_r6);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00099a58:
  uVar40 = func_0x00e899f0();
  uStack_324 = (undefined4)((ulonglong)uVar40 >> 0x20);
  pUStack_35c = (UIPanelX *)uVar40;
  uStack_2a4 = 0x99a5d;
  ppfStack_338 = &pfStack_2a8;
  puStack_330 = auStackY_430 + 0x80;
  iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar35 = 0x141c79c;
  pUStack_308 = pUStack_290;
  uStack_30c = uStack_298._4_4_;
  uStack_310 = (undefined4)uStack_298;
  uStack_318 = uStack_2a0;
  puStack_314 = puStack_29c;
  uVar12 = (uint)bRam0141c79c;
  puStack_340 = PTR____gxx_personality_sj0_0127c070;
  puStack_33c = &UNK_0125845c;
  puStack_334 = &UNK_00099caf;
  uStack_320 = extraout_r2_01;
  uStack_31c = extraout_r3;
  iStack_304 = iVar13;
  uStack_300 = unaff_d8;
  uStack_2f8 = unaff_d9;
  pvStack_2f0 = pvVar36;
  pvStack_2ec = pvVar37;
  pvStack_2e8 = pvVar38;
  pUStack_2e4 = pUVar39;
  uStack_2e0 = unaff_d12;
  uStack_2d8 = unaff_d13;
  uStack_2d0 = unaff_d14;
  uStack_2c8 = unaff_d15;
  pUStack_2c0 = unaff_r8;
  pvStack_2b8 = pvVar6;
  pUStack_2b4 = pUVar7;
  pUStack_2b0 = unaff_r5;
  pUStack_2ac = pUVar5;
  pfStack_2a8 = afStack_278;
  func_0x00e0bfbc(auStack_358);
  if (uVar12 == 0) {
    uStack_354 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar9;
    uStack_354 = 0xffffffff;
    uVar9 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar9;
    uStack_354 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar9;
    uStack_354 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar9;
    uStack_354 = 0xffffffff;
    uVar9 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar9;
    bRam0141c79c = 1;
  }
  uStack_378 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_374 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_370 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_37c = 0;
  if (pUStack_35c[1].m_Parent == (void *)0x0) {
LAB_00099ddc:
    uStack_354 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar35 = 0xffffffff;
    uStack_354 = 0xffffffff;
    func_0x00e97d5c(&uStack_364,8);
    uVar12 = uStack_318;
    uStack_354 = 0xffffffff;
    method_01 = puStack_360;
    (*(code *)*puStack_360)(uStack_364,uStack_324,uStack_320,uStack_31c);
    if (pUStack_35c[1].m_Parent != (void *)0x0) {
      if (*(char *)((int)pUStack_35c[1].m_Parent + 0x41) != '\0') goto LAB_00099d4e;
      if (pUStack_35c[1].klass != (void *)0x0) {
        uStack_354 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_37c,pUStack_35c[1].klass);
        puVar2 = PTR_DAT_0127d1b0;
        puVar1 = PTR_DAT_0127d164;
        do {
          do {
            uStack_354 = 5;
            bVar4 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_37c,*(void **)puVar1);
            if (!bVar4) goto LAB_00099dac;
            uStack_354 = 6;
            __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_37c,*(void **)puVar2);
            if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
              uStack_354 = 1;
              func_0x00e899f0();
              __this_00 = extraout_r2_02;
            }
            uStack_354 = 2;
            bVar4 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
          } while (!bVar4);
          uStack_354 = 3;
          func_0x00e97d5c(&uStack_36c,8,__this_00);
          uStack_354 = 4;
          method_01 = puStack_368;
          iVar13 = (*(code *)*puStack_368)(uStack_36c,uStack_324,uStack_320,uStack_31c);
        } while (iVar13 == 0);
        iVar8 = 0x81;
        while( true ) {
          uVar35 = 0;
          iVar13 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar12 = 0xffffffff;
          uStack_354 = 0xffffffff;
          iVar10 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar10 == 0) break;
          uStack_354 = 0xffffffff;
          func_0x00e97d9c(&uStack_364,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_354 = 0xffffffff;
          (*(code *)*puStack_360)(uStack_364);
          if ((iVar8 == 0x71) || (iVar8 != 0x81)) {
LAB_00099d4e:
            touch.position.x = (float)uStack_320;
            touch.fingerId = uStack_324;
            touch.position.y = (float)uStack_31c;
            uStack_354 = 0xffffffff;
            touch.deltaPosition.y = (float)puStack_314;
            touch.deltaPosition.x = (float)uStack_318;
            touch.deltaTime = (float)uStack_310;
            touch.tapCount = uStack_30c;
            touch.phase = (int)pUStack_308;
            UIPanelX::HandleInput(pUStack_35c,touch,method_01);
          }
          func_0x00e0bfa4(auStack_358);
          if (iVar13 == iStack_304) {
            return;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar8 = 0x71;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_354 = uVar35;
  func_0x00e899f0();
LAB_00099dee:
  uStack_354 = uVar12;
  func_0x00e899f0();
  uStack_354 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_354 = 0xffffffff;
  func_0x00085808(uVar35);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__Sort (UISliderStage_o* __this, UISliderStage_UIStageIcon_o* icon, const MethodInfo* method);
// RVA 0x958e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::Sort(UISliderStage *__this,UISliderStage_UIStageIcon *icon,void *method)

{
  UITouchInner touch;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  UnityEngine_GUILayoutEntry *__this_00;
  void *extraout_r2;
  void *pvVar9;
  void *extraout_r2_00;
  undefined4 extraout_r2_01;
  UnityEngine_GUILayoutEntry *extraout_r2_02;
  undefined4 extraout_r3;
  uint uVar10;
  code *pcVar11;
  undefined4 unaff_r8;
  undefined4 uVar12;
  float fVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStackY_1c0 [128];
  undefined4 *method_00;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 *puStack_f8;
  undefined4 uStack_f4;
  undefined4 *puStack_f0;
  UIPanelX *pUStack_ec;
  undefined1 auStack_e8 [4];
  uint uStack_e4;
  undefined *puStack_d0;
  undefined *puStack_cc;
  int **ppiStack_c8;
  undefined *puStack_c4;
  undefined1 *puStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined8 uStack_90;
  int *piStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  
  uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  uVar14 = unaff_d8;
  if (__this->m_drawStageIcons != (void *)0x0) {
    func_0x00e97d5c(&uStack_30,0x14);
    iVar4 = (*(code *)*puStack_2c)(uStack_30);
    if (iVar4 == 0) {
      if (__this->m_drawStageIcons != (void *)0x0) {
        func_0x00e97d5c(&uStack_30,0x16);
        (*(code *)*puStack_2c)(uStack_30,icon);
        return true;
      }
    }
    else {
      pvVar9 = extraout_r2;
      if (icon != (UISliderStage_UIStageIcon *)0x0) {
        pvVar9 = __this->m_drawStageIcons;
      }
      if (icon != (UISliderStage_UIStageIcon *)0x0 && pvVar9 != (void *)0x0) {
        fVar13 = icon->m_size;
        uVar14 = CONCAT44(uVar8,fVar13);
        func_0x00e97d5c(&uStack_30,0x14);
        iVar4 = (*(code *)*puStack_2c)(uStack_30);
        if (__this->m_drawStageIcons != (void *)0x0) {
          func_0x00e97d5c(&uStack_30,0x1f);
          iVar5 = (*(code *)*puStack_2c)(uStack_30,0);
          pvVar9 = extraout_r2_00;
          if (iVar5 != 0) {
            pvVar9 = __this->m_drawStageIcons;
          }
          if (iVar5 != 0 && pvVar9 != (void *)0x0) {
            if (fVar13 <= *(float *)(iVar5 + 0x50)) {
              func_0x00e97d5c(&uStack_30,0x1d);
              iVar4 = 0;
              pcVar11 = (code *)*puStack_2c;
              goto LAB_00099a46;
            }
            iVar5 = iVar4 + -1;
            func_0x00e97d5c(&uStack_30,0x1f);
            iVar6 = (*(code *)*puStack_2c)(uStack_30,iVar5);
            if (iVar6 != 0) {
              if (*(float *)(iVar6 + 0x50) <= fVar13) {
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  pcVar11 = (code *)*puStack_2c;
                  goto LAB_00099a46;
                }
              }
              else {
                if (iVar5 < 2) {
                  iVar4 = 0;
                }
                else {
                  iVar6 = 0;
                  iVar7 = iVar5;
                  do {
                    if (__this->m_drawStageIcons == (void *)0x0) goto LAB_00099a58;
                    iVar4 = iVar7 / 2;
                    func_0x00e97d5c(&uStack_30,0x1f);
                    iVar7 = (*(code *)*puStack_2c)(uStack_30,iVar4);
                    if (iVar7 == 0) goto LAB_00099a58;
                    if (fVar13 == *(float *)(iVar7 + 0x50)) break;
                    if (NAN(fVar13) || NAN(*(float *)(iVar7 + 0x50))) {
                      iVar5 = iVar4;
                    }
                    else {
                      iVar6 = iVar4;
                    }
                    iVar4 = iVar6;
                    iVar7 = iVar4 + iVar5;
                    iVar6 = iVar4;
                  } while (1 < iVar5 - iVar4);
                }
                if (__this->m_drawStageIcons != (void *)0x0) {
                  func_0x00e97d5c(&uStack_30,0x1d);
                  iVar4 = iVar4 + 1;
                  pcVar11 = (code *)*puStack_2c;
LAB_00099a46:
                  (*pcVar11)(uStack_30,iVar4,icon);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00099a58:
  uVar15 = func_0x00e899f0();
  uStack_b4 = (undefined4)((ulonglong)uVar15 >> 0x20);
  pUStack_ec = (UIPanelX *)uVar15;
  uStack_34 = 0x99a5d;
  ppiStack_c8 = &piStack_38;
  puStack_c0 = auStackY_1c0 + 0x80;
  uStack_a0 = (undefined4)unaff_d8;
  iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar12 = 0x141c79c;
  uStack_a8 = uStack_30;
  puStack_a4 = puStack_2c;
  uVar10 = (uint)bRam0141c79c;
  puStack_d0 = PTR____gxx_personality_sj0_0127c070;
  puStack_cc = &UNK_0125845c;
  puStack_c4 = &UNK_00099caf;
  uStack_b0 = extraout_r2_01;
  uStack_ac = extraout_r3;
  uStack_9c = uVar8;
  uStack_98 = unaff_r8;
  iStack_94 = iVar4;
  uStack_90 = uVar14;
  piStack_38 = (int *)((int)register0x00000054 + -8);
  func_0x00e0bfbc(auStack_e8);
  if (uVar10 == 0) {
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar8;
    uStack_e4 = 0xffffffff;
    uVar8 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar8;
    bRam0141c79c = 1;
  }
  uStack_108 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_104 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_100 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_10c = 0;
  if (pUStack_ec[1].m_Parent == (void *)0x0) {
LAB_00099ddc:
    uStack_e4 = 0xffffffff;
    func_0x00e899f0();
  }
  else {
    uVar12 = 0xffffffff;
    uStack_e4 = 0xffffffff;
    func_0x00e97d5c(&uStack_f4,8);
    uVar10 = uStack_a8;
    uStack_e4 = 0xffffffff;
    method_00 = puStack_f0;
    (*(code *)*puStack_f0)(uStack_f4,uStack_b4,uStack_b0,uStack_ac);
    if (pUStack_ec[1].m_Parent != (void *)0x0) {
      if (*(char *)((int)pUStack_ec[1].m_Parent + 0x41) != '\0') goto LAB_00099d4e;
      if (pUStack_ec[1].klass != (void *)0x0) {
        uStack_e4 = 0xffffffff;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_10c,pUStack_ec[1].klass);
        puVar2 = PTR_DAT_0127d1b0;
        puVar1 = PTR_DAT_0127d164;
        do {
          do {
            uStack_e4 = 5;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_10c,*(void **)puVar1);
            if (!bVar3) goto LAB_00099dac;
            uStack_e4 = 6;
            __this_00 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::get_Current
                                  (&uStack_10c,*(void **)puVar2);
            if (__this_00 == (UnityEngine_GUILayoutEntry *)0x0) {
              uStack_e4 = 1;
              func_0x00e899f0();
              __this_00 = extraout_r2_02;
            }
            uStack_e4 = 2;
            bVar3 = UIControl::get_Enable((UIControl *)__this_00,(void *)0x0);
          } while (!bVar3);
          uStack_e4 = 3;
          func_0x00e97d5c(&uStack_fc,8,__this_00);
          uStack_e4 = 4;
          method_00 = puStack_f8;
          iVar4 = (*(code *)*puStack_f8)(uStack_fc,uStack_b4,uStack_b0,uStack_ac);
        } while (iVar4 == 0);
        bVar3 = true;
        iVar5 = 0x81;
        while( true ) {
          uVar12 = 0;
          iVar4 = *(int *)PTR____stack_chk_guard_0127c00c;
          uVar10 = 0xffffffff;
          uStack_e4 = 0xffffffff;
          iVar6 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar6 == 0) break;
          uStack_e4 = 0xffffffff;
          func_0x00e97d9c(&uStack_f4,0,*(undefined4 *)PTR_DAT_0127c314);
          uStack_e4 = 0xffffffff;
          (*(code *)*puStack_f0)(uStack_f4);
          if ((iVar5 == 0x71) || (iVar5 != 0x81)) {
LAB_00099d4e:
            touch.position.x = (float)uStack_b0;
            touch.fingerId = uStack_b4;
            touch.position.y = (float)uStack_ac;
            uStack_e4 = 0xffffffff;
            touch.deltaPosition.y = (float)puStack_a4;
            touch.deltaPosition.x = (float)uStack_a8;
            touch.deltaTime = (float)uStack_a0;
            touch.tapCount = uStack_9c;
            touch.phase = uStack_98;
            bVar3 = UIPanelX::HandleInput(pUStack_ec,touch,method_00);
          }
          func_0x00e0bfa4(auStack_e8);
          if (iVar4 == iStack_94) {
            return bVar3;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar5 = 0x71;
          bVar3 = false;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  uStack_e4 = uVar12;
  func_0x00e899f0();
LAB_00099dee:
  uStack_e4 = uVar10;
  func_0x00e899f0();
  uStack_e4 = 0xffffffff;
  func_0x00e0bfa0();
  uStack_e4 = 0xffffffff;
  func_0x00085808(uVar12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// bool UISliderStage__HandleInput (UISliderStage_o* __this, UITouchInner_o touch, const MethodInfo* method);
// RVA 0x95a5c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UISliderStage::HandleInput(UISliderStage *__this,UITouchInner touch,void *method)

{
  UITouchInner touch_00;
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  UnityEngine_GUILayoutEntry *__this_00;
  int iVar5;
  UnityEngine_GUILayoutEntry *extraout_r2;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStackY_190 [128];
  undefined4 *method_00;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c8;
  undefined4 uStack_c4;
  undefined4 *puStack_c0;
  UISliderStage *pUStack_bc;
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
  puStack_90 = auStackY_190 + 0x80;
  fStack_70 = touch.deltaTime;
  iStack_6c = touch.tapCount;
  iStack_68 = touch.phase;
  fStack_74 = touch.deltaPosition.y;
  fStack_78 = touch.deltaPosition.x;
  iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
  uVar8 = 0x141c79c;
  fVar6 = (float)(uint)bRam0141c79c;
  puStack_a0 = PTR____gxx_personality_sj0_0127c070;
  puStack_9c = &UNK_0125845c;
  puStack_94 = &UNK_00099caf;
  pUStack_bc = __this;
  iStack_84 = touch.fingerId;
  fStack_80 = touch.position.x;
  fStack_7c = touch.position.y;
  uStack_64 = iVar9;
  func_0x00e0bfbc(auStack_b8);
  if (fVar6 == 0.0) {
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(0x481);
    *(undefined4 *)PTR_DAT_0127d1fc = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e7f8(7);
    *(undefined4 *)PTR_DAT_0127c314 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000292);
    *(undefined4 *)PTR_DAT_0127d2d0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000293);
    *(undefined4 *)PTR_DAT_0127d1b0 = uVar4;
    fStack_b4 = -NAN;
    uVar4 = func_0x00e8e864(0x80000294);
    *(undefined4 *)PTR_DAT_0127d164 = uVar4;
    bRam0141c79c = 1;
  }
  uStack_d8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_d4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_d0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_dc = 0;
  if (pUStack_bc->m_scroller == (UIScroller *)0x0) {
LAB_00099ddc:
    fStack_b4 = -NAN;
    func_0x00e899f0();
  }
  else {
    uVar8 = 0xffffffff;
    fStack_b4 = -NAN;
    func_0x00e97d5c(&uStack_c4,8);
    fVar6 = fStack_78;
    fStack_b4 = -NAN;
    method_00 = puStack_c0;
    (*(code *)*puStack_c0)(uStack_c4,iStack_84,fStack_80,fStack_7c);
    if (pUStack_bc->m_scroller != (UIScroller *)0x0) {
      if (pUStack_bc->m_scroller->m_Moving != false) goto LAB_00099d4e;
      if (pUStack_bc->m_StageIcons != (void *)0x0) {
        fStack_b4 = -NAN;
        System.Collections.Generic.List<Cookie>::GetEnumerator(&uStack_dc,pUStack_bc->m_StageIcons);
        puVar2 = PTR_DAT_0127d1b0;
        puVar1 = PTR_DAT_0127d164;
        do {
          do {
            fStack_b4 = 7.00649e-45;
            bVar3 = System.Collections.Generic.List.Enumerator<GUILayoutEntry>::MoveNext
                              (&uStack_dc,*(void **)puVar1);
            if (!bVar3) goto LAB_00099dac;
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
          method_00 = puStack_c8;
          iVar9 = (*(code *)*puStack_c8)(uStack_cc,iStack_84,fStack_80,fStack_7c);
        } while (iVar9 == 0);
        bVar3 = true;
        iVar7 = 0x81;
        while( true ) {
          uVar8 = 0;
          iVar9 = *(int *)PTR____stack_chk_guard_0127c00c;
          fVar6 = -NAN;
          fStack_b4 = -NAN;
          iVar5 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127d1fc);
          if (iVar5 == 0) break;
          fStack_b4 = -NAN;
          func_0x00e97d9c(&uStack_c4,0,*(undefined4 *)PTR_DAT_0127c314);
          fStack_b4 = -NAN;
          (*(code *)*puStack_c0)(uStack_c4);
          if ((iVar7 == 0x71) || (iVar7 != 0x81)) {
LAB_00099d4e:
            touch_00.position.x = fStack_80;
            touch_00.fingerId = iStack_84;
            touch_00.position.y = fStack_7c;
            fStack_b4 = -NAN;
            touch_00.deltaPosition.y = fStack_74;
            touch_00.deltaPosition.x = fStack_78;
            touch_00.deltaTime = fStack_70;
            touch_00.tapCount = iStack_6c;
            touch_00.phase = iStack_68;
            bVar3 = UIPanelX::HandleInput((UIPanelX *)pUStack_bc,touch_00,method_00);
          }
          func_0x00e0bfa4(auStack_b8);
          if (iVar9 == uStack_64) {
            return bVar3;
          }
          func_0x00e0bf54();
LAB_00099dac:
          iVar7 = 0x71;
          bVar3 = false;
        }
        goto LAB_00099dee;
      }
      goto LAB_00099ddc;
    }
  }
  fStack_b4 = (float)uVar8;
  func_0x00e899f0();
LAB_00099dee:
  fStack_b4 = fVar6;
  func_0x00e899f0();
  fStack_b4 = -NAN;
  func_0x00e0bfa0();
  fStack_b4 = -NAN;
  func_0x00085808(uVar8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



// void UISliderStage__HandleEvent (UISliderStage_o* __this, UIControl_o* control, int32_t command, float wparam, float lparam, const MethodInfo* method);
// RVA 0x95e14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderStage::HandleEvent
               (UISliderStage *__this,UIControl *control,int command,float wparam,float lparam,
               void *method)

{
  System_Collections_ArrayList *__this_00;
  undefined4 uVar1;
  int iVar2;
  UIControl *__this_01;
  void *method_00;
  void *method_01;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_00000000;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  
  if (cRam0141c7a0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x150);
    *(undefined4 *)PTR_DAT_0127d394 = uVar1;
    cRam0141c7a0 = '\x01';
  }
  if ((UIScroller *)control == __this->m_scroller) {
    if (command != 3) {
      return;
    }
    if (__this->m_StageIcons != (void *)0x0) {
      func_0x00e97d5c(&uStack_34,0x14);
      uVar1 = (*(code *)*puStack_30)(uStack_34);
      uVar5 = FixedToFP(CONCAT44(uVar1,uVar1),0,0,0,0x20);
      uVar1 = func_0x00e0bf50(method,(int)uVar5);
      if (__this->m_Parent != (void *)0x0) {
        uVar4 = func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394);
        (*(code *)*puStack_30)(uVar4,uStack_34,__this,1,uVar1,in_stack_00000000,puStack_30);
        SetAllEnable(__this,false,method_00);
        uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
        SetEnable(__this,(int)uVar5,true,method_01);
        return;
      }
    }
  }
  else if (control != (UIControl *)0x0) {
    pvVar3 = __this->m_Parent;
    iVar2 = UIControl::get_Id(control,(void *)0x0);
    if (pvVar3 != (void *)0x0) {
      func_0x00e97d9c(&uStack_34,1,*(undefined4 *)PTR_DAT_0127d394,pvVar3);
      uVar5 = FixedToFP(CONCAT44(iVar2,iVar2),0,0,0,0x20);
      (*(code *)*puStack_30)((int)uVar5,uStack_34,__this,0,(int)uVar5,in_stack_00000000,puStack_30);
      return;
    }
  }
  __this_01 = (UIControl *)func_0x00e899f0();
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



