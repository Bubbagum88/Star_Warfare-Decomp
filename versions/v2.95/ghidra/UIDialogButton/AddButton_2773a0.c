// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__AddButton (UIDialogButton_o* __this, int32_t buttonId, UnitUI_o* ui, int32_t normalFrame, int32_t normalModule, int32_t pressedFrame, int32_t pressedModule, int32_t disableFrame, int32_t disableModule, const MethodInfo* method);
// RVA 0x2773a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::AddButton
               (UIDialogButton *__this,int buttonId,UnitUI *ui,int normalFrame,int normalModule,
               int pressedFrame,int pressedModule,int disableFrame,int disableModule,void *method)

{
  UIButtonBase *pUVar1;
  UITextButton *__this_00;
  int iVar2;
  int buttonId_00;
  void *method_00;
  void *pvVar3;
  void *pvVar4;
  float extraout_s0;
  UnityEngine_Rect UVar5;
  undefined1 extraout_var [12];
  void *apvStack_30 [4];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar3 = __this->mButtons;
  if (pvVar3 != (void *)0x0) {
    if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
    if (pUVar1 != (UIButtonBase *)0x0) {
      UIButtonBase::AddObject(pUVar1,0,ui,normalFrame,normalModule,(void *)0x0);
      pvVar3 = __this->mButtons;
      if (pvVar3 != (void *)0x0) {
        if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
        if (pUVar1 != (UIButtonBase *)0x0) {
          UIButtonBase::AddObject(pUVar1,1,ui,pressedFrame,pressedModule,(void *)0x0);
          pvVar3 = __this->mButtons;
          if (pvVar3 != (void *)0x0) {
            if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pUVar1 = *(UIButtonBase **)((int)pvVar3 + buttonId * 4 + 0x10);
            if (pUVar1 != (UIButtonBase *)0x0) {
              UIButtonBase::AddObject(pUVar1,2,ui,disableFrame,disableModule,(void *)0x0);
              pvVar3 = __this->mButtons;
              if (pvVar3 != (void *)0x0) {
                pvVar4 = pvVar3;
                if (*(uint *)((int)pvVar3 + 0xc) <= (uint)buttonId) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pvVar4 = __this->mButtons;
                  if (pvVar4 == (void *)0x0) goto LAB_0027b4b4;
                }
                if (*(uint *)((int)pvVar4 + 0xc) <= (uint)buttonId) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar2 = *(int *)((int)pvVar4 + buttonId * 4 + 0x10);
                if (iVar2 != 0) {
                  UVar5 = UIButtonBase::GetObjectRect((UIButtonBase *)apvStack_30,iVar2,(void *)0x0)
                  ;
                  __this_00 = *(UITextButton **)((int)pvVar3 + buttonId * 4 + 0x10);
                  if (__this_00 != (UITextButton *)0x0) {
                    UITextButton::set_Rect(__this_00,UVar5,apvStack_30[0]);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0027b4b4:
  iVar2 = func_0x00e899f0();
  UVar5.m_YMin = (float)extraout_var._0_4_;
  UVar5.m_Width = (float)extraout_var._4_4_;
  UVar5.m_Height = (float)extraout_var._8_4_;
  UVar5.m_XMin = extraout_s0;
  if (*(UIDialogButton **)(iVar2 + 0x40) != (UIDialogButton *)0x0) {
    SetButtonPosition(*(UIDialogButton **)(iVar2 + 0x40),buttonId_00,UVar5,method_00);
  }
  return;
}
