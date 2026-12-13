// UIDialogButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// float UIDialogButton__GetButtonTop (UIDialogButton_o* __this, const MethodInfo* method);
// RVA 0x277de8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UIDialogButton::GetButtonTop(UIDialogButton *__this,void *method)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  void *pvVar1;
  void *method_00;
  uint uVar2;
  float fVar3;
  undefined1 in_q0 [16];
  UnityEngine_Rect UVar4;
  undefined1 extraout_var [12];
  float fVar5;
  void *pvStack_70;
  void *pvStack_6c;
  void *pvStack_68;
  UISpriteX *pUStack_64;
  void *pvStack_60;
  void *pvStack_5c;
  void *pvStack_58;
  UISpriteX *pUStack_54;
  void *pvStack_50;
  void *pvStack_4c;
  void *pvStack_48;
  UISpriteX *pUStack_44;
  void *pvStack_40;
  void *pvStack_3c;
  void *pvStack_38;
  UISpriteX *pUStack_34;
  
  pvStack_4c = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pvStack_48 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pUStack_44 = *(UISpriteX **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pvStack_40 = (void *)0x0;
  pvStack_50 = (void *)0x0;
  pvVar1 = __this->mButtons;
  pvStack_3c = pvStack_4c;
  pvStack_38 = pvStack_48;
  pUStack_34 = pUStack_44;
  if (pvVar1 == (void *)0x0) {
LAB_0027be9a:
    fVar3 = (float)func_0x00e899f0();
  }
  else {
    uVar2 = 0;
    fVar5 = 0.0;
    while( true ) {
      fVar3 = in_q0._0_4_;
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      method_00 = *(void **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (method_00 == (void *)0x0) goto LAB_0027be9a;
      UVar4 = UIClickButton::get_Rect((UIClickButton *)&pvStack_60,method_00);
      pvStack_40 = pvStack_60;
      pvStack_3c = pvStack_5c;
      pvStack_38 = pvStack_58;
      pUStack_34 = pUStack_54;
      UnityEngine.Rect::get_y(UVar4,&pvStack_40);
      UVar4 = UIClickButton::get_Rect((UIClickButton *)&pvStack_70,method_00);
      pvStack_50 = pvStack_70;
      pvStack_4c = pvStack_6c;
      pvStack_48 = pvStack_68;
      pUStack_44 = pUStack_64;
      UnityEngine.Rect::get_height(UVar4,&pvStack_50);
      uVar2 = uVar2 + 1;
      in_q0._8_8_ = extraout_var._4_8_;
      in_q0._0_8_ = FloatVectorAdd(CONCAT44(extraout_r0,extraout_r0),
                                   CONCAT44(extraout_r0_00,extraout_r0_00),2);
      if (fVar5 < (float)in_q0._0_8_) {
        fVar5 = (float)in_q0._0_8_;
      }
    }
  }
  return fVar3;
}
