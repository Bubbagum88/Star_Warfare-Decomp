// SWUIDraggableItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x235d04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetDepth(SWUIDraggableItem *__this,int depth,void *method)

{
  UIWidget *__this_00;
  uint uVar1;
  void *pvVar2;
  
  pvVar2 = __this->Sprites;
  if (pvVar2 == (void *)0x0) {
LAB_00239d3c:
    func_0x00e899f0();
  }
  else {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      __this_00 = *(UIWidget **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UIWidget *)0x0) goto LAB_00239d3c;
      UIWidget::set_depth(__this_00,depth,(void *)0x0);
      uVar1 = uVar1 + 1;
    }
  }
  return;
}
