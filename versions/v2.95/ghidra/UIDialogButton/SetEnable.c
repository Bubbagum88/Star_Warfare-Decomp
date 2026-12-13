// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIDialogButton__SetEnable (UIDialogButton_o* __this, int32_t buttonId, bool enable, const MethodInfo* method);
// RVA 0x277d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIDialogButton::SetEnable(UIDialogButton *__this,int buttonId,bool enable,void *method)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined1 extraout_r2;
  void *pvVar2;
  uint uVar3;
  UnityEngine_Rect UVar4;
  float fVar5;
  undefined8 uVar6;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  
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
      *(bool *)(iVar1 + 0x21) = enable;
      return;
    }
  }
  uVar6 = func_0x00e899f0();
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  if (*(int *)((int)uVar6 + 0x40) <= (int)uVar3) {
    return;
  }
  iVar1 = *(int *)((int)uVar6 + 0x3c);
  if (iVar1 != 0) {
    if (*(uint *)(iVar1 + 0xc) <= uVar3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    iVar1 = *(int *)(iVar1 + uVar3 * 4 + 0x10);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x20) = extraout_r2;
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
    fVar5 = 0.0;
    while ((int)uVar3 < (int)*(uint *)(iVar1 + 0xc)) {
      if (*(uint *)(iVar1 + 0xc) <= uVar3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pvVar2 = *(void **)(iVar1 + 0x10 + uVar3 * 4);
      if (pvVar2 == (void *)0x0) goto LAB_0027be9a;
      UVar4 = UIClickButton::get_Rect((UIClickButton *)auStack_88,pvVar2);
      UnityEngine.Rect::get_y(UVar4,auStack_68);
      UVar4 = UIClickButton::get_Rect((UIClickButton *)auStack_98,pvVar2);
      UnityEngine.Rect::get_height(UVar4,auStack_78);
      uVar3 = uVar3 + 1;
      uVar6 = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                             CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar5 < (float)uVar6) {
        fVar5 = (float)uVar6;
      }
    }
  }
  return;
}
