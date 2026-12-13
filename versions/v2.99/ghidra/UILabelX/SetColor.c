// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0x40991c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetColor(UILabelX *__this,UnityEngine_Color color,void *method)

{
  float in_r2;
  float in_r3;
  int index;
  void *pvVar1;
  undefined1 extraout_var [12];
  float in_stack_00000000;
  
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    index = 0;
    while( true ) {
      if (pvVar1 == (void *)0x0) {
        color.r = (float)func_0x00bbf674();
        color.g = (float)extraout_var._0_4_;
        color.b = (float)extraout_var._4_4_;
        color.a = (float)extraout_var._8_4_;
      }
      if (*(int *)((int)pvVar1 + 0xc) <= index) break;
      UIControlVisible::SetSpriteColor((UIControlVisible *)__this,index,color,method);
      pvVar1 = __this->m_SpriteSet;
      index = index + 1;
    }
  }
  return;
}
