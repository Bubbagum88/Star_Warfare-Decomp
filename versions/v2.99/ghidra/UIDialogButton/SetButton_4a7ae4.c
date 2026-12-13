// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__SetButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x4a7ae4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  undefined4 uVar1;
  int state_00;
  UITextButton *__this_00;
  void *pvVar2;
  UIButtonBase *__this_01;
  void *pvVar3;
  UnityEngine_Rect value;
  undefined1 extraout_var [12];
  void *apvStack_34 [4];
  
  if (buttonId < __this->mButtonNum) {
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_01 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (__this_01 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::SetTexture(__this_01,state,ui,frame,module,(void *)0x0);
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pvVar3 = __this->mButtons;
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    state_00 = *(int *)((int)pvVar3 + buttonId * 4 + 0x10);
    if (state_00 == 0) {
      func_0x00bbf674();
    }
    value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_34,state_00,(void *)0x0);
    if (__this_00 == (UITextButton *)0x0) {
      value.m_XMin = (float)func_0x00bbf674();
      value.m_YMin = (float)extraout_var._0_4_;
      value.m_Width = (float)extraout_var._4_4_;
      value.m_Height = (float)extraout_var._8_4_;
    }
    UITextButton::set_Rect(__this_00,value,apvStack_34[0]);
  }
  return;
}
