// UISliderStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
