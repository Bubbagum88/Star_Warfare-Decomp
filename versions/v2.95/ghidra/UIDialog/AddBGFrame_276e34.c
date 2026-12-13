// UIDialog - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialog__AddBGFrame (UIDialog_o* __this, UnitUI_o* ui, int32_t frame, uint8_t moduleBegin, uint8_t moduleCount, const MethodInfo* method);
// RVA 0x276e34

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialog::AddBGFrame
               (UIDialog *__this,UnitUI *ui,int frame,byte moduleBegin,byte moduleCount,void *method
               )

{
  int iVar1;
  UIDialogButton *__this_00;
  void *method_00;
  int state;
  UnitUI *ui_00;
  UIImage *pUVar2;
  int unaff_r8;
  float extraout_s0;
  UnityEngine_Rect UVar3;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Rect __this_01;
  undefined1 extraout_var_01 [12];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined3 in_stack_00000001;
  void *in_stack_ffffff84;
  int in_stack_ffffff94;
  int iStack_68;
  void *pvStack_64;
  undefined4 uStack_60;
  void *apvStack_5c [3];
  int iStack_50;
  int iStack_4c;
  int in_stack_ffffffd4;
  UnitUI *in_stack_ffffffd8;
  void *pvStack_24;
  void *pvStack_20;
  
  if (__this->m_BGFrame != (UIImage *)0x0) {
    in_stack_ffffffd8 = (UnitUI *)0x0;
    in_stack_ffffffd4 = _moduleCount;
    UIImage::AddObject(__this->m_BGFrame,ui,frame,moduleBegin,moduleCount,(void *)0x0);
    pUVar2 = __this->m_BGFrame;
    unaff_r8 = _moduleCount;
    if (pUVar2 != (UIImage *)0x0) {
      UVar3 = UIImage::GetObjectRect((UIImage *)&pvStack_24,pUVar2);
      UIImage::set_Rect(pUVar2,UVar3,pvStack_24);
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  UVar3.m_YMin = (float)extraout_var._0_4_;
  UVar3.m_Width = (float)extraout_var._4_4_;
  UVar3.m_Height = (float)extraout_var._8_4_;
  UVar3.m_XMin = extraout_s0;
  apvStack_5c[0] = method_00;
  iStack_50 = in_stack_ffffffd4;
  iStack_4c = unaff_r8;
  if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
    in_stack_ffffff94 = 0;
    UIImage::AddObject(*(UIImage **)(iVar1 + 0x48),in_stack_ffffffd8,(int)pvStack_24,(int)pvStack_20
                       ,(void *)0x0);
    if (*(UIImage **)(iVar1 + 0x48) != (UIImage *)0x0) {
      iStack_68 = 0;
      UIImage::set_Rect(*(UIImage **)(iVar1 + 0x48),UVar3,method_00);
      pUVar2 = *(UIImage **)(iVar1 + 0x48);
      __this_01.m_XMin = UnityEngine.Rect::get_width(UVar3,apvStack_5c);
      __this_01.m_YMin = (float)extraout_var_00._0_4_;
      __this_01.m_Width = (float)extraout_var_00._4_4_;
      __this_01.m_Height = (float)extraout_var_00._8_4_;
      auVar4._0_4_ = UnityEngine.Rect::get_height(__this_01,apvStack_5c);
      auVar4._4_12_ = extraout_var_01;
      uStack_60 = 0;
      pvStack_64 = (void *)0x0;
      UnityEngine.Vector2::_ctor
                (auVar4._0_8_,extraout_var_01._4_4_,extraout_var_01._8_4_,&pvStack_64);
      in_stack_ffffff94 = in_stack_ffffffd4;
      if (pUVar2 != (UIImage *)0x0) {
        UIImage::SetSize(pUVar2,auVar4._0_8_,pvStack_64);
        return;
      }
    }
  }
  uVar5 = func_0x00e899f0();
  __this_00 = *(UIDialogButton **)((int)uVar5 + 0x40);
  if (__this_00 != (UIDialogButton *)0x0) {
    UIDialogButton::SetButton
              (__this_00,(int)((ulonglong)uVar5 >> 0x20),state,ui_00,in_stack_ffffff94,iStack_68,
               in_stack_ffffff84);
  }
  return;
}
