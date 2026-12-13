// SWUIDraggableItem - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void SWUIDraggableItem__SetAmount (SWUIDraggableItem_o* __this, float amount, const MethodInfo* method);
// RVA 0x235e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SWUIDraggableItem::SetAmount(SWUIDraggableItem *__this,float amount,void *method)

{
  UISprite *__this_00;
  uint uVar1;
  void *pvVar2;
  float extraout_s0;
  
  pvVar2 = __this->Sprites;
  if (pvVar2 == (void *)0x0) {
LAB_00239ec4:
    func_0x00e899f0();
  }
  else {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        amount = (float)func_0x00e89944();
      }
      __this_00 = *(UISprite **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UISprite *)0x0) goto LAB_00239ec4;
      UISprite::set_fillAmount(__this_00,amount,method);
      uVar1 = uVar1 + 1;
      amount = extraout_s0;
    }
  }
  return;
}
