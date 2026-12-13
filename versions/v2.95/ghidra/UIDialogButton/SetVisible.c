// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetVisible (UIDialogButton_o* __this, int32_t buttonId, bool bVisible, const MethodInfo* method);
// RVA 0x277dac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetVisible(UIDialogButton *__this,int buttonId,bool bVisible,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar2;
  uint uVar3;
  undefined8 uVar4;
  UnityEngine_Rect UVar5;
  float fVar6;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 auStack_54 [16];
  
  if (__this->mButtonNum <= buttonId) {
    return;
  }
  pvVar2 = __this->mButtons;
  if (pvVar2 != (void *)0x0) {
    if (*(uint *)((int)pvVar2 + 0xc) <= (uint)buttonId) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)((int)pvVar2 + buttonId * 4 + 0x10);
    if (iVar1 != 0) {
      *(bool *)(iVar1 + 0x20) = bVisible;
      return;
    }
  }
  iVar1 = func_0x00e899f0();
  iVar1 = *(int *)(iVar1 + 0x3c);
  if (iVar1 == 0) {
LAB_0027be9a:
    func_0x00e899f0();
  }
  else {
    uVar3 = 0;
    fVar6 = 0.0;
    while ((int)uVar3 < (int)*(uint *)(iVar1 + 0xc)) {
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)(iVar1 + 0x10 + uVar3 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_0027be9a;
      UVar5 = UIClickButton::get_Rect((UIClickButton *)auStack_74,pvVar2);
      UnityEngine.Rect::get_y(UVar5,auStack_54);
      UVar5 = UIClickButton::get_Rect((UIClickButton *)auStack_84,pvVar2);
      UnityEngine.Rect::get_height(UVar5,auStack_64);
      uVar3 = uVar3 + 1;
      uVar4 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar6 < (float)uVar4) {
        fVar6 = (float)uVar4;
      }
    }
  }
  return;
}
