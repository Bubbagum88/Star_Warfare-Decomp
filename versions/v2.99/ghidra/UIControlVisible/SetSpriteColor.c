// UIControlVisible - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIControlVisible__SetSpriteColor (UIControlVisible_o* __this, int32_t index, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x4a6030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIControlVisible::SetSpriteColor
               (UIControlVisible *__this,int index,UnityEngine_Color color,void *method)

{
  undefined4 uVar1;
  UISpriteSet *__this_00;
  void *pvVar2;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  
  pvVar2 = __this->m_SpriteSet;
  if (pvVar2 == (void *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var._0_4_;
    color.b = (float)extraout_var._4_4_;
    color.a = (float)extraout_var._8_4_;
  }
  if (*(uint *)((int)pvVar2 + 0xc) <= (uint)index) {
    uVar1 = func_0x00bc04b4();
    color.r = (float)func_0x00bbf534(uVar1,0);
    color.g = (float)extraout_var_00._0_4_;
    color.b = (float)extraout_var_00._4_4_;
    color.a = (float)extraout_var_00._8_4_;
  }
  __this_00 = *(UISpriteSet **)((int)pvVar2 + index * 4 + 0x10);
  if (__this_00 == (UISpriteSet *)0x0) {
    color.r = (float)func_0x00bbf674();
    color.g = (float)extraout_var_01._0_4_;
    color.b = (float)extraout_var_01._4_4_;
    color.a = (float)extraout_var_01._8_4_;
  }
  UISpriteSet::SetSpriteColor(__this_00,color,method);
  return;
}
