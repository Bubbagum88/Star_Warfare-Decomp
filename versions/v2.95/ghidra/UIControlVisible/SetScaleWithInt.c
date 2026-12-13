// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetScaleWithInt (UIControlVisible_o* __this, bool bInt, const MethodInfo* method);
// RVA 0xf9b98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetScaleWithInt(UIControlVisible *__this,bool bInt,void *method)

{
  UISpriteSet *__this_00;
  void *extraout_r2;
  void *extraout_r2_00;
  void *pvVar1;
  uint uVar2;
  
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    uVar2 = 0;
    do {
      if ((int)*(uint *)((int)pvVar1 + 0xc) <= (int)uVar2) {
        return;
      }
      if (*(uint *)((int)pvVar1 + 0xc) <= uVar2) {
        func_0x00e89b48();
        func_0x00e89944();
        method = extraout_r2;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar1 + uVar2 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetScaleWithInt(__this_00,bInt,method);
      pvVar1 = __this->m_SpriteSet;
      uVar2 = uVar2 + 1;
      method = extraout_r2_00;
    } while (pvVar1 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
