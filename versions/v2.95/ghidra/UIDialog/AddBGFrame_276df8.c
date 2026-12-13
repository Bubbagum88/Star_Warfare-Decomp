// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x276df8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame(UIDialog *__this,UnitUI *ui,int frame,void *module,void *method)

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int frame_00;
  int state;
  byte moduleBegin;
  UnitUI *ui_00;
  UIImage *pUVar2;
  float unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  void *in_stack_ffffff5c;
  float in_stack_ffffff6c;
  int iStack_90;
  void *pvStack_8c;
  undefined4 uStack_88;
  void *apvStack_84 [3];
  float fStack_78;
  float fStack_74;
  float in_stack_ffffffac;
  UnitUI *in_stack_ffffffb0;
  void *pvStack_4c;
  void *pvStack_48;
  float in_stack_ffffffd8;
  void *apvStack_20 [4];
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    in_stack_ffffffd8 = 0.0;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,module,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)apvStack_20,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,apvStack_20[0]);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
  if (pUVar2 != (UIImage *)0x0) {
    in_stack_ffffffb0 = (UnitUI *)0x0;
    in_stack_ffffffac = in_stack_ffffffd8;
    UIImage::AddObject(pUVar2,(UnitUI *)((ulonglong)uVar5 >> 0x20),frame_00,moduleBegin,
                       SUB41(in_stack_ffffffd8,0),(void *)0x0);
    pUVar2 = *(UIImage **)((int)uVar5 + 0x44);
    unaff_r8 = in_stack_ffffffd8;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_4c,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_4c);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_84[0] = method_00;
  fStack_78 = in_stack_ffffffac;
  fStack_74 = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff6c = 0.0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffffb0,(int)pvStack_4c,(int)pvStack_48
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_90 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_84);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_84);
      auVar4._4_12_ = extraout_var_01;
      uStack_88 = 0;
      pvStack_8c = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_8c);
      in_stack_ffffff6c = in_stack_ffffffac;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_8c);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,(int)in_stack_ffffff6c,
               iStack_90,in_stack_ffffff5c);
  }
  return;
}
