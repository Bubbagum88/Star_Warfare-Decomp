// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetClipOffs (UIControlVisible_o* __this, int32_t index, UnityEngine_Vector2_o clip_offs, const MethodInfo* method);
// RVA 0x4a6364

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetClipOffs
               (UIControlVisible *__this,int index,UnityEngine_Vector2 clip_offs,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  UISpriteSet *__this_00;
  uint uVar3;
  UnityEngine_Vector2 extraout_d0;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 != (void *)0x0) {
    uVar3 = 0;
    while( true ) {
      if (pvVar2 == (void *)0x0) {
        clip_offs.x = (float)func_0x00bbf674();
        clip_offs.y = extraout_s1;
      }
      if (*(int *)((int)pvVar2 + 0xc) <= (int)uVar3) break;
      pvVar2 = __this->m_SpriteSet;
      if (pvVar2 == (void *)0x0) {
        clip_offs.x = (float)func_0x00bbf674();
        clip_offs.y = extraout_s1_00;
      }
      if (*(uint *)((int)pvVar2 + 0xc) <= uVar3) {
        uVar1 = func_0x00bc04b4();
        clip_offs.x = (float)func_0x00bbf534(uVar1,0);
        clip_offs.y = extraout_s1_01;
      }
      __this_00 = *(UISpriteSet **)((int)pvVar2 + uVar3 * 4 + 0x10);
      if (__this_00 == (UISpriteSet *)0x0) {
        clip_offs.x = (float)func_0x00bbf674();
        clip_offs.y = extraout_s1_02;
      }
      UISpriteSet::SetClipOffs(__this_00,index,clip_offs,method);
      pvVar2 = __this->m_SpriteSet;
      uVar3 = uVar3 + 1;
      clip_offs = extraout_d0;
    }
  }
  return;
}
