// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t module, const MethodInfo* method);
// RVA 0x276dbc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,byte module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int frame_01;
  int state;
  byte moduleBegin;
  void *module_00;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float unaff_r5;
  float unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  void *in_stack_ffffff34;
  float in_stack_ffffff44;
  int iStack_b8;
  void *pvStack_b4;
  undefined4 uStack_b0;
  void *apvStack_ac [3];
  float fStack_a0;
  float fStack_9c;
  float in_stack_ffffff84;
  UnitUI *in_stack_ffffff88;
  void *pvStack_74;
  void *pvStack_70;
  float in_stack_ffffffb0;
  void *apvStack_48 [4];
  UIDialog *pUStack_38;
  float fStack_34;
  void **ppvStack_30;
  float fStack_2c;
  void *apvStack_20 [4];
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    unaff_r5 = 0.0;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,(uint)module,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    __this = (UIDialog *)0x0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_20[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  fStack_2c = 3.643991e-39;
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  pUStack_38 = __this;
  fStack_34 = unaff_r5;
  ppvStack_30 = apvStack_20 + 6;
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffb0 = 0.0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_00,module_00,(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_48,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_48[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffff88 = (UnitUI *)0x0;
    in_stack_ffffff84 = in_stack_ffffffb0;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_01,moduleBegin,
                       SUB41(in_stack_ffffffb0,0),(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    unaff_r8 = in_stack_ffffffb0;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_74,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_74);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_ac[0] = method_00;
  fStack_a0 = in_stack_ffffff84;
  fStack_9c = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff44 = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffff88,(int)pvStack_74,(int)pvStack_70
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_b8 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_ac);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_ac);
      auVar4._4_12_ = extraout_var_01;
      uStack_b0 = 0;
      pvStack_b4 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_b4);
      in_stack_ffffff44 = in_stack_ffffff84;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_b4);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,(int)in_stack_ffffff44,
               iStack_b8,in_stack_ffffff34);
  }
  return;
}
