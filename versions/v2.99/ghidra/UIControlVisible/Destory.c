// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0x4a62a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::Destory(UIControlVisible *__this,void *method)

{
  undefined4 uVar1;
  uint uVar2;
  UISpriteSet *__this_00;
  int iVar3;
  void *pvVar4;
  
  pvVar4 = __this->m_SpriteSet;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  iVar3 = 4;
  while( true ) {
    uVar2 = iVar3 - 4;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(int *)((int)pvVar4 + 0xc) <= (int)uVar2) break;
    pvVar4 = __this->m_SpriteSet;
    if (pvVar4 == (void *)0x0) {
      func_0x00bbf674();
    }
    if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
      uVar1 = func_0x00bc04b4();
      func_0x00bbf534(uVar1,0);
    }
    if (*(int *)((int)pvVar4 + iVar3 * 4) != 0) {
      pvVar4 = __this->m_SpriteSet;
      if (pvVar4 == (void *)0x0) {
        func_0x00bbf674();
      }
      if (*(uint *)((int)pvVar4 + 0xc) <= uVar2) {
        uVar1 = func_0x00bc04b4();
        func_0x00bbf534(uVar1,0);
      }
      __this_00 = *(UISpriteSet **)((int)pvVar4 + iVar3 * 4);
      if (__this_00 == (UISpriteSet *)0x0) {
        func_0x00bbf674();
      }
      UISpriteSet::Destory(__this_00,(void *)0x0);
    }
    pvVar4 = __this->m_SpriteSet;
    iVar3 = iVar3 + 1;
  }
  return;
}
