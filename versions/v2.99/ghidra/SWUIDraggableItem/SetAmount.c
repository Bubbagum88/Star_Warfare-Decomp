// SWUIDraggableItem - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void SWUIDraggableItem__SetAmount (SWUIDraggableItem_o* __this, float amount, const MethodInfo* method);
// RVA 0x1807d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetAmount(SWUIDraggableItem *__this,float amount,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  UISprite *__this_00;
  void *pvVar3;
  float extraout_s0;
  
  pvVar3 = __this->Sprites;
  uVar2 = 0;
  while( true ) {
    if (pvVar3 == (void *)0x0) {
      amount = (float)func_0x00bbf674();
    }
    if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar2) break;
    if (*(uint *)((int)pvVar3 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      amount = (float)func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISprite **)((int)pvVar3 + uVar2 * 4 + 0x10);
    if (__this_00 == (UISprite *)0x0) {
      amount = (float)func_0x00bbf674();
    }
    UISprite::set_fillAmount(__this_00,amount,method);
    uVar2 = uVar2 + 1;
    amount = extraout_s0;
  }
  return;
}
