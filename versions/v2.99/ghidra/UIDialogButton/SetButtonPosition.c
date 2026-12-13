// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetButtonPosition (UIDialogButton_o* __this, int32_t buttonId, UnityEngine_Rect_o pos, const MethodInfo* method);
// RVA 0x4a8354

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButtonPosition
               (UIDialogButton *__this,int buttonId,UnityEngine_Rect pos,void *method)

{
  undefined4 uVar1;
  UITextButton *__this_00;
  void *pvVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  
  if (buttonId < __this->mButtonNum) {
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      pos.m_XMin = (float)func_0x00bbf674();
      pos.m_YMin = (float)extraout_var._0_4_;
      pos.m_Width = (float)extraout_var._4_4_;
      pos.m_Height = (float)extraout_var._8_4_;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      pos.m_XMin = (float)func_0x00bbf534(uVar1,0);
      pos.m_YMin = (float)extraout_var_00._0_4_;
      pos.m_Width = (float)extraout_var_00._4_4_;
      pos.m_Height = (float)extraout_var_00._8_4_;
    }
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_00 == (UITextButton *)0x0) {
      pos.m_XMin = (float)func_0x00bbf674();
      pos.m_YMin = (float)extraout_var_01._0_4_;
      pos.m_Width = (float)extraout_var_01._4_4_;
      pos.m_Height = (float)extraout_var_01._8_4_;
    }
    UITextButton::set_Rect(__this_00,pos,method);
  }
  return;
}
