// UISliderIAP - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UISliderIAP__Create (UISliderIAP_o* __this, UnitUI_o* ui, const MethodInfo* method);
// RVA 0x8cc94

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISliderIAP::Create(UISliderIAP *__this,UnitUI *ui,void *method)

{
  void **method_00;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  UIPanelX *__this_00;
  int iVar1;
  void *method_01;
  UISliderIAP_UIIAPIcon *__this_01;
  void *method_02;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar2;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined4 uStackY_68;
  undefined4 *puStackY_64;
  UIPanelX *pUStackY_60;
  void **ppvStackY_5c;
  int **ppiStackY_58;
  undefined4 uStackY_54;
  undefined4 uStackY_50;
  undefined4 *puStackY_4c;
  UISliderIAP *pUStackY_48;
  int *piStackY_44;
  undefined4 uStackY_40;
  UnitUI UStack_34;
  Anim *pAStack_1c;
  Frame *pFStack_18;
  
  UStack_34.sDibInfo = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pAStack_1c = *(Anim **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pFStack_18 = *(Frame **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  method_00 = &UStack_34.vModule;
  UStack_34.vModule = (void *)0x0;
  if (ui != (UnitUI *)0x0) {
    UVar3 = UnitUI::GetModulePositionRect(&UStack_34,(int)ui,0,0,(void *)0x2);
    UStack_34.vModule = UStack_34.klass;
    UStack_34.sDibInfo = UStack_34.monitor;
    pAStack_1c = UStack_34.vAnim;
    pFStack_18 = UStack_34.vFrame;
    UnityEngine.Rect::get_width(UVar3,method_00);
    UVar3._8_8_ = extraout_var._4_8_;
    UVar3._0_8_ = FPToFixed(CONCAT44(extraout_r0,extraout_r0),0,0,3,0x20);
    __this->m_IconWidth = (int)UVar3._0_8_;
    UnityEngine.Rect::get_height(UVar3,method_00);
    uVar2 = FPToFixed(CONCAT44(extraout_r0_00,extraout_r0_00),0,0,3,0x20);
    __this->m_IconHeight = (int)uVar2;
    __this->m_UIHandler = __this;
    UIControl::set_Visible((UIControl *)__this,true,(void *)0x0);
    UIControl::set_Enable((UIControl *)__this,true,(void *)0x0);
    return;
  }
  __this_00 = (UIPanelX *)func_0x00e899f0();
  uStackY_40 = 0x90d15;
  ppiStackY_58 = &piStackY_44;
  pUStackY_48 = __this;
  piStackY_44 = (int *)((int)register0x00000054 + -8);
  if (__this_00[1].klass != (void *)0x0) {
    func_0x00e97d5c(&uStackY_50,0x17);
    (*(code *)*puStackY_4c)(uStackY_50);
    UIPanelX::Clear(__this_00,method_01);
    return;
  }
  uVar2 = func_0x00e899f0();
  __this_01 = (UISliderIAP_UIIAPIcon *)((ulonglong)uVar2 >> 0x20);
  uStackY_54 = 0x90d3f;
  pUStackY_60 = __this_00;
  ppvStackY_5c = method_00;
  if (__this_01 != (UISliderIAP_UIIAPIcon *)0x0) {
    UISliderIAP.UIIAPIcon::SetParentEx(__this_01,(void *)uVar2,method_02);
    if (*(int *)((int)(void *)uVar2 + 0x3c) != 0) {
      func_0x00e97d5c(&uStackY_68,0x16);
      (*(code *)*puStackY_64)(uStackY_68,__this_01);
      return;
    }
  }
  uVar2 = func_0x00e899f0();
  iVar1 = (int)uVar2;
  *(int *)(iVar1 + 0x44) = (int)((ulonglong)uVar2 >> 0x20);
  *(undefined4 *)(iVar1 + 0x48) = extraout_r2;
  *(undefined4 *)(iVar1 + 0x4c) = extraout_r3;
  *(undefined4 *)(iVar1 + 0x50) = uStackY_68;
  return;
}
