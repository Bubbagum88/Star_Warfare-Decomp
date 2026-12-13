// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
