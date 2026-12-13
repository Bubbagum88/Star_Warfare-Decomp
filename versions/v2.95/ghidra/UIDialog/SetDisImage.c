// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__SetDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d68

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::SetDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  int state;
  byte moduleBegin;
  int module_00;
  void *module_01;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float fVar3;
  int iVar4;
  UIImage *unaff_r5;
  UIImage *pUVar5;
  float unaff_r8;
  undefined4 unaff_r11;
  float extraout_s0;
  UnityEngine_Rect UVar6;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  void *in_stack_ffffff04;
  float in_stack_ffffff14;
  int iStack_e8;
  void *pvStack_e4;
  undefined4 uStack_e0;
  void *apvStack_dc [3];
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c4;
  int iStack_c0;
  UIImage *pUStack_bc;
  float in_stack_ffffff54;
  UnitUI *in_stack_ffffff58;
  void *pvStack_a4;
  void *pvStack_a0;
  float in_stack_ffffff80;
  void *apvStack_78 [4];
  float fStack_68;
  UIImage *pUStack_64;
  void ***pppvStack_60;
  float fStack_5c;
  void *apvStack_50 [4];
  UIDialog *pUStack_40;
  UIImage *pUStack_3c;
  void **ppvStack_38;
  float fStack_34;
  void *apvStack_28 [4];
  
  if (__this->m_DisImage != (UIImage *)0x0) {
    unaff_r11 = 0;
    UIImage::SetTexture(__this->m_DisImage,ui,frame,(uint)module,(void *)0x0);
    unaff_r5 = __this->m_DisImage;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_28,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar6,apvStack_28[0]);
      if (__this->m_DisImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_DisImage,false,(void *)0x0);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  fVar3 = (float)uVar8;
  fStack_34 = 3.64391e-39;
  pUVar5 = unaff_r5;
  pUStack_40 = __this;
  pUStack_3c = unaff_r5;
  ppvStack_38 = apvStack_28 + 8;
  if (*(UIImage **)((int)fVar3 + 0x44) != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    UIImage::AddObject(*(UIImage **)((int)fVar3 + 0x44),(UnitUI *)((ulonglong)uVar8 >> 0x20),
                       frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)fVar3 + 0x44);
    fVar3 = 0.0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_50,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_50[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  fStack_5c = 3.643991e-39;
  pUVar2 = *(UIImage **)((int)uVar8 + 0x44);
  fStack_68 = fVar3;
  pUStack_64 = pUVar5;
  pppvStack_60 = &ppvStack_38;
  if (pUVar2 != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    in_stack_ffffff80 = 0.0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_01,module_01,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar8 + 0x44);
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)apvStack_78,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,apvStack_78[0]);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar4 = (int)uVar8;
  if (*(UIImage **)(iVar4 + 0x44) != (UIImage *)0x0) {
    pUVar5 = (UIImage *)0x0;
    in_stack_ffffff58 = (UnitUI *)0x0;
    in_stack_ffffff54 = in_stack_ffffff80;
    UIImage::AddObject(*(UIImage **)(iVar4 + 0x44),(UnitUI *)((ulonglong)uVar8 >> 0x20),frame_02,
                       moduleBegin,SUB41(in_stack_ffffff80,0),(void *)0x0);
    pUVar2 = *(UIImage **)(iVar4 + 0x44);
    iVar4 = 0;
    unaff_r8 = in_stack_ffffff80;
    if (pUVar2 != (UIImage *)0x0) {
      UVar6 = UIImage::GetObjectRect((UIImage *)&pvStack_a4,pUVar2);
      UIImage::set_Rect(pUVar2,UVar6,pvStack_a4);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar6.m_YMin = (float)extraout_var._0_4_;
  UVar6.m_Width = (float)extraout_var._4_4_;
  UVar6.m_Height = (float)extraout_var._8_4_;
  UVar6.m_XMin = extraout_s0;
  apvStack_dc[0] = method_00;
  fStack_d0 = in_stack_ffffff54;
  fStack_cc = unaff_r8;
  uStack_c4 = unaff_r11;
  iStack_c0 = iVar4;
  pUStack_bc = pUVar5;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff14 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffff58,(int)pvStack_a4,(int)pvStack_a0
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_e8 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar6,method_00);
      pUVar5 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar6,apvStack_dc);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar7._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_dc);
      auVar7._4_12_ = extraout_var_01;
      uStack_e0 = 0;
      pvStack_e4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar7._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_e4);
      in_stack_ffffff14 = in_stack_ffffff54;
      if (pUVar5 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar5,auVar7._0_8_,pvStack_e4);
        return;
      }
    }
  }
  uVar8 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar8 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar8 >> 0x20),state,ui_00,(int)in_stack_ffffff14,
               iStack_e8,in_stack_ffffff04);
  }
  return;
}
