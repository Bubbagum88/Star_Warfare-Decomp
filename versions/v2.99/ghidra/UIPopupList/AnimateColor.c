// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIPopupList__AnimateColor (UIPopupList_o* __this, UIWidget_o* widget, const MethodInfo* method);
// RVA 0x41e6fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIPopupList::AnimateColor(UIPopupList *__this,UIWidget *widget,void *method)

{
  UnityEngine_GameObject *go;
  TweenColor *pTVar1;
  undefined1 extraout_var [12];
  UnityEngine_Color value;
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined4 extraout_s4;
  UnityEngine_Color color;
  void *pvStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  
  if (widget == (UIWidget *)0x0) {
    func_0x00bbf674();
  }
  UIWidget::get_color((UIWidget *)&pvStack_30,widget);
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_3c = 0;
  pvStack_40 = (void *)0x0;
  value.r = (float)func_0x0091c4f0(&pvStack_40,pvStack_30,pvStack_2c,pvStack_28,0,0);
  value.g = (float)extraout_var._0_4_;
  value.b = (float)extraout_var._4_4_;
  value.a = (float)extraout_var._8_4_;
  if (widget == (UIWidget *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_00._0_4_;
    value.b = (float)extraout_var_00._4_4_;
    value.a = (float)extraout_var_00._8_4_;
  }
  UIWidget::set_color(widget,value,pvStack_40);
  if (widget == (UIWidget *)0x0) {
    value.r = (float)func_0x00bbf674();
    value.g = (float)extraout_var_01._0_4_;
    value.b = (float)extraout_var_01._4_4_;
    value.a = (float)extraout_var_01._8_4_;
  }
  go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)widget,(void *)0x0);
  color.b = value.a;
  color.a = (float)extraout_s4;
  color.r = value.g;
  color.g = value.b;
  pTVar1 = TweenColor::Begin((void *)0x0,go,value.r,color,(void *)0x3e19999a);
  if (pTVar1 == (TweenColor *)0x0) {
    func_0x00bbf674();
  }
  pTVar1->method = 2;
  return;
}
