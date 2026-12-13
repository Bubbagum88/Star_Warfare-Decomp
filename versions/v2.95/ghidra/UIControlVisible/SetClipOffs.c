// UIControlVisible - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0xf9660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClipOffs
               (UIControlVisible *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  UISpriteSet *__this_00;
  uint uVar1;
  void *pvVar2;
  float extraout_s1;
  UnityEngine_Vector2 extraout_d0;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 != (void *)0x0) {
    uVar1 = 0;
    do {
      if ((int)*(uint *)((int)pvVar2 + 0xc) <= (int)uVar1) {
        return;
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar1) {
        func_0x00e89b48();
        clip_offs.x = (float)func_0x00e89944();
        clip_offs.y = extraout_s1;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar1 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) break;
      UISpriteSet::SetClipOffs(__this_00,index,clip_offs,method);
      pvVar2 = __this->m_SpriteSet;
      uVar1 = uVar1 + 1;
      clip_offs = extraout_d0;
    } while (pvVar2 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
