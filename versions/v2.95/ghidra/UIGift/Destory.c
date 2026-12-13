// UIGift - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIGift__Destory (UIGift_o* __this, const MethodInfo* method);
// RVA 0x27a3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIGift::Destory(UIGift *__this,void *method)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  UIPanelX::Destory((UIPanelX *)__this,(void *)0x0);
  if (__this->m_shadowImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (__this->m_giftImg != (UIImage *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  if (__this->m_confirm != (UIClickButton *)0x0) {
    func_0x00e97d5c(&uStack_24,7);
    (*(code *)*puStack_20)(uStack_24);
  }
  pvVar2 = __this->m_rewards;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  pvVar2 = __this->m_rewardLabels;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    while( true ) {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) break;
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      if (*(int *)((int)pvVar2 + uVar1 * 4 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_24,7);
        (*(code *)*puStack_20)(uStack_24);
      }
      uVar1 = uVar1 + 1;
    }
  }
  return;
}
