// UIProps - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
