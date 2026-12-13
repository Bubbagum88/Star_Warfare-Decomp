// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWUIDraggableItem__SetDepth (SWUIDraggableItem_o* __this, int32_t depth, const MethodInfo* method);
// RVA 0x18075c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetDepth(SWUIDraggableItem *__this,int depth,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  UIWidget *__this_00;
  void *pvVar3;
  
  pvVar3 = __this->Sprites;
  uVar2 = 0;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UIWidget **)((int)pvVar3 + uVar2 * 4 + 0x10);
    if (__this_00 == (UIWidget *)0x0) {
      func_0x00bbf674();
    }
    UIWidget::set_depth(__this_00,depth,(void *)0x0);
    uVar2 = uVar2 + 1;
  }
  return;
}
