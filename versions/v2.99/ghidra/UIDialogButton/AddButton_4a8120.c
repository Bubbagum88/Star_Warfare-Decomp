// UIDialogButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x4a8120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,int disableFrame,int disableModule,void *method)

{
  undefined4 uVar1;
  int state;
  UITextButton *__this_00;
  void *pvVar2;
  UIButtonBase *pUVar3;
  void *pvVar4;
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
    pUVar3 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pUVar3 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject(pUVar3,0,ui,normalFrame,normalModule,(void *)0x0);
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pUVar3 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject(pUVar3,1,ui,pressedFrame,pressedModule,(void *)0x0);
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pUVar3 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pUVar3 == (UIButtonBase *)0x0) {
      func_0x00bbf674();
    }
    UIButtonBase::AddObject(pUVar3,2,ui,disableFrame,disableModule,(void *)0x0);
    pvVar2 = __this->mButtons;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    pvVar4 = __this->mButtons;
    __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= (uint)buttonId) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    state = *(int *)((int)pvVar4 + buttonId * 4 + 0x10);
    if (state == 0) {
      func_0x00bbf674();
    }
    value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_34,state,(void *)0x0);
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
