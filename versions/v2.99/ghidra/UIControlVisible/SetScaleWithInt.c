// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetScaleWithInt (UIControlVisible_o* __this, bool bInt, const MethodInfo* method);
// RVA 0x4a64ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetScaleWithInt(UIControlVisible *__this,bool bInt,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UISpriteSet *__this_00;
  uint uVar3;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  uVar3 = 0;
  while( true ) {
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
    pvVar2 = __this->m_SpriteSet;
    if (pvVar2 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar3 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) {
      func_0x00bbf674();
    }
    UISpriteSet::SetScaleWithInt(__this_00,bInt,(void *)0x0);
    pvVar2 = __this->m_SpriteSet;
    uVar3 = uVar3 + 1;
  }
  return;
}
