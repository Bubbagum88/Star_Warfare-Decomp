// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__AddDisImage (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddDisImage(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  float fVar1;
  int iVar2;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int frame_02;
  int frame_03;
  int state;
  byte moduleBegin;
  int module_00;
  int module_01;
  void *module_02;
  UnitUI *ui_00;
  UIImage *pUVar3;
  float fVar4;
  int iVar5;
  UIImage *unaff_r5;
  UIImage *pUVar6;
  float unaff_r8;
  float unaff_r11;
  float fVar7;
  float extraout_s0;
  UnityEngine_Rect UVar8;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  void *in_stack_fffffed4;
  float in_stack_fffffee4;
  int iStack_118;
  void *pvStack_114;
  undefined4 uStack_110;
  void *apvStack_10c [3];
  float fStack_100;
  float fStack_fc;
  float fStack_f4;
  int iStack_f0;
  UIImage *pUStack_ec;
  float in_stack_ffffff24;
  UnitUI *in_stack_ffffff28;
  void *pvStack_d4;
  void *pvStack_d0;
  float in_stack_ffffff50;
  void *apvStack_a8 [4];
  float fStack_98;
  UIImage *pUStack_94;
  void ****ppppvStack_90;
  float fStack_8c;
  void *apvStack_80 [4];
  float fStack_70;
  UIImage *pUStack_6c;
  void ***pppvStack_68;
  float fStack_64;
  void *apvStack_58 [5];
  float fStack_44;
  UIDialog *pUStack_40;
  UIImage *pUStack_3c;
  void **ppvStack_38;
  float fStack_34;
  void *apvStack_28 [4];
  
  if (__this->m_DisImage != (UIImage *)0x0) {
    unaff_r11 = 0.0;
    UIImage::AddObject(__this->m_DisImage,ui,frame,(uint)module,(void *)0x0);
    unaff_r5 = __this->m_DisImage;
    if (unaff_r5 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_28,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar8,apvStack_28[0]);
      if (__this->m_DisImage != (UIImage *)0x0) {
        UIControl::set_Visible((UIControl *)__this->m_DisImage,false,(void *)0x0);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  fVar1 = (float)uVar10;
  fStack_34 = 3.643792e-39;
  fVar7 = unaff_r11;
  fStack_44 = unaff_r11;
  pUStack_40 = __this;
  pUStack_3c = unaff_r5;
  ppvStack_38 = apvStack_28 + 8;
  if (*(UIImage **)((int)fVar1 + 0x5c) != (UIImage *)0x0) {
    fVar7 = 0.0;
    UIImage::SetTexture(*(UIImage **)((int)fVar1 + 0x5c),(UnitUI *)((ulonglong)uVar10 >> 0x20),
                        frame_00,module_00,(void *)0x0);
    unaff_r5 = *(UIImage **)((int)fVar1 + 0x5c);
    if (unaff_r5 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_58,unaff_r5);
      UIImage::set_Rect(unaff_r5,UVar8,apvStack_58[0]);
      if (*(UIControl **)((int)fVar1 + 0x5c) != (UIControl *)0x0) {
        UIControl::set_Visible(*(UIControl **)((int)fVar1 + 0x5c),false,(void *)0x0);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  fVar4 = (float)uVar10;
  fStack_64 = 3.64391e-39;
  pUVar6 = unaff_r5;
  fStack_70 = fVar1;
  pUStack_6c = unaff_r5;
  pppvStack_68 = &ppvStack_38;
  if (*(UIImage **)((int)fVar4 + 0x44) != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    UIImage::AddObject(*(UIImage **)((int)fVar4 + 0x44),(UnitUI *)((ulonglong)uVar10 >> 0x20),
                       frame_01,module_01,(void *)0x0);
    pUVar3 = *(UIImage **)((int)fVar4 + 0x44);
    fVar4 = 0.0;
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_80,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,apvStack_80[0]);
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  fStack_8c = 3.643991e-39;
  pUVar3 = *(UIImage **)((int)uVar10 + 0x44);
  fStack_98 = fVar4;
  pUStack_94 = pUVar6;
  ppppvStack_90 = &pppvStack_68;
  if (pUVar3 != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    in_stack_ffffff50 = 0.0;
    UIImage::AddObject(pUVar3,(UnitUI *)((ulonglong)uVar10 >> 0x20),frame_02,module_02,(void *)0x0);
    pUVar3 = *(UIImage **)((int)uVar10 + 0x44);
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)apvStack_a8,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,apvStack_a8[0]);
      return;
    }
  }
  uVar10 = func_0x00e899f0();
  iVar5 = (int)uVar10;
  if (*(UIImage **)(iVar5 + 0x44) != (UIImage *)0x0) {
    pUVar6 = (UIImage *)0x0;
    in_stack_ffffff28 = (UnitUI *)0x0;
    in_stack_ffffff24 = in_stack_ffffff50;
    UIImage::AddObject(*(UIImage **)(iVar5 + 0x44),(UnitUI *)((ulonglong)uVar10 >> 0x20),frame_03,
                       moduleBegin,SUB41(in_stack_ffffff50,0),(void *)0x0);
    pUVar3 = *(UIImage **)(iVar5 + 0x44);
    iVar5 = 0;
    unaff_r8 = in_stack_ffffff50;
    if (pUVar3 != (UIImage *)0x0) {
      UVar8 = UIImage::GetObjectRect((UIImage *)&pvStack_d4,pUVar3);
      UIImage::set_Rect(pUVar3,UVar8,pvStack_d4);
      return;
    }
  }
  iVar2 = func_0x00e899f0();
  UVar8.m_YMin = (float)extraout_var._0_4_;
  UVar8.m_Width = (float)extraout_var._4_4_;
  UVar8.m_Height = (float)extraout_var._8_4_;
  UVar8.m_XMin = extraout_s0;
  apvStack_10c[0] = method_00;
  fStack_100 = in_stack_ffffff24;
  fStack_fc = unaff_r8;
  fStack_f4 = fVar7;
  iStack_f0 = iVar5;
  pUStack_ec = pUVar6;
  if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
    in_stack_fffffee4 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar2 + 0x48),in_stack_ffffff28,(int)pvStack_d4,(int)pvStack_d0
                       ,(void *)0x0);
    if (*(UIImage **)(iVar2 + 0x48) != (UIImage *)0x0) {
      iStack_118 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar2 + 0x48),UVar8,method_00);
      pUVar6 = *(UIImage **)(iVar2 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar8,apvStack_10c);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar9._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_10c);
      auVar9._4_12_ = extraout_var_01;
      uStack_110 = 0;
      pvStack_114 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar9._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_114);
      in_stack_fffffee4 = in_stack_ffffff24;
      if (pUVar6 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar6,auVar9._0_8_,pvStack_114);
        return;
      }
    }
  }
  uVar10 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar10 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar10 >> 0x20),state,ui_00,(int)in_stack_fffffee4,
               iStack_118,in_stack_fffffed4);
  }
  return;
}
