// SWUIDraggableItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SWUIDraggableItem__SetSpriteAlpha (SWUIDraggableItem_o* __this, float alpha, const MethodInfo* method);
// RVA 0x235c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetSpriteAlpha(SWUIDraggableItem *__this,float alpha,void *method)

{
  void *pvVar1;
  UIWidget *__this_00;
  uint uVar2;
  UnityEngine_Color __this_01;
  float r;
  float g;
  float b;
  float a;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  
  pvVar1 = __this->Sprites;
  if (pvVar1 == (void *)0x0) {
LAB_00239cee:
    func_0x00e899f0();
  }
  else {
    pvVar3 = (void *)0x0;
    uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) break;
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UIWidget **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) goto LAB_00239cee;
      UIWidget::get_color((UIWidget *)auStack_48,__this_00);
      UIWidget::get_color((UIWidget *)auStack_58,__this_00);
      __this_01 = UIWidget::get_color((UIWidget *)auStack_68,__this_00);
      pvStack_78 = pvVar3;
      uStack_74 = uVar4;
      uStack_70 = uVar5;
      uStack_6c = uVar6;
      UnityEngine.Color::_ctor(__this_01,r,g,b,a,&pvStack_78);
      UIWidget::set_color(__this_00,__this_01,pvStack_78);
      uVar2 = uVar2 + 1;
    }
  }
  return;
}
