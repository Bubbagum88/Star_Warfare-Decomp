// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__ClearClip (UIControlVisible_o* __this, const MethodInfo* method);
// RVA 0xf9aa4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::ClearClip(UIControlVisible *__this,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r1;
  void *extraout_r1_00;
  uint uVar1;
  void *pvVar2;
  
  uVar1 = 0;
  __this->m_Clip = false;
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  do {
    if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) {
      return;
    }
    if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
      func_0x00e89b48();
      func_0x00e89944();
      method = extraout_r1;
    }
    __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar1 * 4 + 0x10);
    if (__this_00 == (UISpriteSet *)0x0) break;
    UISpriteSet::ClearClip(__this_00,method);
    pvVar2 = __this->m_SpriteSet;
    uVar1 = uVar1 + 1;
    method = extraout_r1_00;
  } while (pvVar2 != (void *)0x0);
  func_0x00e899f0();
  return;
}
