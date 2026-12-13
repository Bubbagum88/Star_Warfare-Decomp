// UISliderNetStage - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
