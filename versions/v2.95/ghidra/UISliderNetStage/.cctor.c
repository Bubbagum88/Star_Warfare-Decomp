// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
