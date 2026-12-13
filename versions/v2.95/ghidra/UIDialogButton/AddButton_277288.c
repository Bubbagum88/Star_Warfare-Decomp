// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, const MethodInfo* method);
// RVA 0x277288

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,void *method)

{
  UIButtonBase *pUVar1;
  UITextButton *__this_00;
  UIDialogButton *__this_01;
  int state;
  UnitUI *ui_00;
  int normalFrame_00;
  void *pvVar2;
  void *pvVar3;
  UnityEngine_Rect value;
  undefined8 uVar4;
  void *in_stack_ffffffb4;
  int in_stack_ffffffc8;
  int in_stack_ffffffcc;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
    if (pUVar1 != (UIButtonBase *)0x0) {
      in_stack_ffffffcc = 0;
      UIButtonBase::AddObject(pUVar1,0,ui,normalFrame,normalModule,(void *)0x0);
      pvVar2 = __this->mButtons;
      in_stack_ffffffc8 = normalModule;
      if (pvVar2 != (void *)0x0) {
        if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
          in_stack_ffffffc8 = normalModule;
        }
        pUVar1 = *(UIButtonBase **)((int)pvVar2 + buttonId * 4 + 0x10);
        if (pUVar1 != (UIButtonBase *)0x0) {
          in_stack_ffffffcc = 0;
          UIButtonBase::AddObject(pUVar1,1,ui,pressedFrame,pressedModule,(void *)0x0);
          pvVar2 = __this->mButtons;
          in_stack_ffffffc8 = pressedModule;
          if (pvVar2 != (void *)0x0) {
            pvVar3 = pvVar2;
            if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
              pvVar3 = __this->mButtons;
              in_stack_ffffffc8 = pressedModule;
              if (pvVar3 == (void *)0x0) goto LAB_0027b366;
            }
            if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            state = *(int *)((int)pvVar3 + buttonId * 4 + 0x10);
            if (state != 0) {
              value = UIButtonBase::GetObjectRect((UIButtonBase *)&pvStack_30,state,(void *)0x0);
              __this_00 = *(UITextButton **)((int)pvVar2 + buttonId * 4 + 0x10);
              if (__this_00 != (UITextButton *)0x0) {
                UITextButton::set_Rect(__this_00,value,pvStack_30);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_0027b366:
  uVar4 = func_0x00e899f0();
  __this_01 = *(UIDialogButton **)((int)uVar4 + 0x40);
  if (__this_01 != (UIDialogButton *)0x0) {
    AddButton(__this_01,(int)((ulonglong)uVar4 >> 0x20),ui_00,normalFrame_00,in_stack_ffffffc8,
              in_stack_ffffffcc,(int)pvStack_30,(int)pvStack_2c,(int)pvStack_28,in_stack_ffffffb4);
  }
  return;
}
