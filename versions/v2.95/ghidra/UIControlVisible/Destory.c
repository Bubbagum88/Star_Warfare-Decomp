// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__Destory (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf953c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::Destory(UIControlVisible *__this,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  void *extraout_r1_01;
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  pvVar3 = __this->m_SpriteSet;
  if (pvVar3 != (void *)0x0) {
    iVar2 = 4;
    do {
      uVar1 = iVar2 - 4;
      if ((int)*(uint *)((int)pvVar3 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r1;
      }
      if (*(int *)((int)pvVar3 + iVar2 * 4) != 0) {
        pvVar3 = __this->m_SpriteSet;
        if (pvVar3 == (void *)0x0) break;
        if (*(uint *)((int)pvVar3 + 0xc) <= uVar1) {
          func_0x00e89b48();
          func_0x00e89944();
          method = extraout_r1_00;
        }
        __this_00 = *(UISpriteSet **)((int)pvVar3 + iVar2 * 4);
        if (__this_00 == (UISpriteSet *)0x0) break;
        UISpriteSet::Destory(__this_00,method);
        method = extraout_r1_01;
      }
      pvVar3 = __this->m_SpriteSet;
      iVar2 = iVar2 + 1;
    } while (pvVar3 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
