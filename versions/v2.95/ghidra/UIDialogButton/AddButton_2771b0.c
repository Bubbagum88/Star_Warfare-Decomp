// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, int32_t state, UnitUI_o* ui, int32_t frame, System_Byte_array* module, const MethodInfo* method);
// RVA 0x2771b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,int state,UnitUI *ui,int frame,void *module,
               void *method)

{
  UIButtonBase *__this_00;
  UITextButton *__this_01;
  UIDialogButton *__this_02;
  int state_00;
  UnitUI *ui_00;
  int normalFrame;
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Rect value;
  undefined8 uVar3;
  void *in_stack_ffffffc0;
  void *in_stack_ffffffcc;
  int in_stack_ffffffd0;
  void *apvStack_2c [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar1 = __this->mButtons;
  if (pvVar1 != (void *)0x0) {
    if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    __this_00 = *(UIButtonBase **)((int)pvVar1 + buttonId * 4 + 0x10);
    if (__this_00 != (UIButtonBase *)0x0) {
      in_stack_ffffffd0 = 0;
      UIButtonBase::AddObject(__this_00,state,ui,frame,module,(void *)0x0);
      pvVar1 = __this->mButtons;
      in_stack_ffffffcc = module;
      if (pvVar1 != (void *)0x0) {
        pvVar2 = pvVar1;
        if (*(uint *)((int)pvVar1 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          pvVar2 = __this->mButtons;
          in_stack_ffffffcc = module;
          if (pvVar2 == (void *)0x0) goto LAB_0027b256;
        }
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        state_00 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
        if (state_00 != 0) {
          value = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_2c,state_00,(void *)0x0);
          __this_01 = *(UITextButton **)((int)pvVar1 + buttonId * 4 + 0x10);
          if (__this_01 != (UITextButton *)0x0) {
            UITextButton::set_Rect(__this_01,value,apvStack_2c[0]);
            return;
          }
        }
      }
    }
  }
LAB_0027b256:
  uVar3 = func_0x00e899f0();
  __this_02 = *(UIDialogButton **)((int)uVar3 + 0x40);
  if (__this_02 != (UIDialogButton *)0x0) {
    AddButton(__this_02,(int)((ulonglong)uVar3 >> 0x20),ui_00,normalFrame,(int)in_stack_ffffffcc,
              in_stack_ffffffd0,(int)apvStack_2c[0],in_stack_ffffffc0);
  }
  return;
}
