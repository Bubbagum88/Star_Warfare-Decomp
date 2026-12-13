// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpritePosition (UIControlVisible_o* __this, int32_t index, int32_t subIndex, UnityEngine_Vector2_o position, const MethodInfo* method);
// RVA 0x4a60b4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpritePosition
               (UIControlVisible *__this,int index,int subIndex,UnityEngine_Vector2 position,
               void *method)

{
  undefined4 uVar1;
  UISpriteSet *__this_00;
  void *pvVar2;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    position.x = (float)func_0x00bbf674();
    position.y = extraout_s1;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    position.x = (float)func_0x00bbf534(uVar1,0);
    position.y = extraout_s1_00;
  }
  __this_00 = *(UISpriteSet **)((int)pvVar2 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    position.x = (float)func_0x00bbf674();
    position.y = extraout_s1_01;
  }
  UISpriteSet::SetSpritePosition(__this_00,subIndex,position,method);
  return;
}
