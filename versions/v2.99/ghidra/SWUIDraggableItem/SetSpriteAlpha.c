// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWUIDraggableItem__SetSpriteAlpha (SWUIDraggableItem_o* __this, float alpha, const MethodInfo* method);
// RVA 0x1805fc

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetSpriteAlpha(SWUIDraggableItem *__this,float alpha,void *method)

{
  void *pvVar1;
  UnityEngine_Texture *pUVar2;
  undefined4 uVar3;
  UIWidget *__this_00;
  void *pvVar4;
  uint uVar5;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  UnityEngine_Color value;
  void *pvStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined1 auStack_60 [4];
  void *pvStack_5c;
  UnityEngine_Texture *apUStack_50 [4];
  
  pvVar4 = __this->Sprites;
  uVar5 = 0;
  while( true ) {
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar4 + 0xc) <= (int)uVar5) break;
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar5) {
      uVar3 = func_0x00bc04b4();
      func_0x00bbf534(uVar3,0);
    }
    __this_00 = *(UIWidget **)((int)pvVar4 + uVar5 * 4 + 0x10);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_color((UIWidget *)apUStack_50,__this_00);
    pUVar2 = apUStack_50[0];
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::get_color((UIWidget *)auStack_60,__this_00);
    pvVar1 = pvStack_5c;
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
      UIWidget::get_color((UIWidget *)auStack_70,(void *)0x0);
      uStack_74 = 0;
      uStack_78 = 0;
      uStack_7c = 0;
      pvStack_80 = (void *)0x0;
      func_0x0091c4f0(&pvStack_80,pUVar2,pvVar1,pvStack_68,method,0);
      value.r = (float)func_0x00bbf674();
      value.g = (float)extraout_var_00._0_4_;
      value.b = (float)extraout_var_00._4_4_;
      value.a = (float)extraout_var_00._8_4_;
    }
    else {
      UIWidget::get_color((UIWidget *)auStack_70,__this_00);
      uStack_74 = 0;
      uStack_78 = 0;
      uStack_7c = 0;
      pvStack_80 = (void *)0x0;
      value.r = (float)func_0x0091c4f0(&pvStack_80,pUVar2,pvVar1,pvStack_68,method,0);
      value.g = (float)extraout_var._0_4_;
      value.b = (float)extraout_var._4_4_;
      value.a = (float)extraout_var._8_4_;
    }
    UIWidget::set_color(__this_00,value,pvStack_80);
    uVar5 = uVar5 + 1;
  }
  return;
}
