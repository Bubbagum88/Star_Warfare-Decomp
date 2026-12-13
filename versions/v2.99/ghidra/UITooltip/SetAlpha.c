// UITooltip - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UITooltip__SetAlpha (UITooltip_o* __this, float val, const MethodInfo* method);
// RVA 0x52574c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UITooltip::SetAlpha(UITooltip *__this,float val,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UIWidget *__this_00;
  uint uVar3;
  uint uVar4;
  UnityEngine_Color value;
  undefined1 extraout_var [12];
  void *apvStack_34 [4];
  
  pvVar2 = __this->mWidgets;
  if (pvVar2 == (void *)0x0) {
    func_0x00bbf674();
  }
  uVar3 = *(uint *)((int)pvVar2 + 0xc);
  if (0 < (int)uVar3) {
    uVar4 = 0;
    do {
      pvVar2 = __this->mWidgets;
      if (pvVar2 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar4) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      __this_00 = *(UIWidget **)((int)pvVar2 + uVar4 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) {
        func_0x00bbf674();
      }
      value = UIWidget::get_color((UIWidget *)apvStack_34,__this_00);
      pvVar2 = apvStack_34[0];
      if (__this_00 == (UIWidget *)0x0) {
        value.r = (float)func_0x00bbf674();
        value.g = (float)extraout_var._0_4_;
        value.b = (float)extraout_var._4_4_;
        value.a = (float)extraout_var._8_4_;
      }
      UIWidget::set_color(__this_00,value,pvVar2);
      uVar4 = uVar4 + 1;
    } while (uVar3 != uVar4);
  }
  return;
}
