// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabelX__SetColor (UILabelX_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
// RVA 0xfcb3c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::SetColor(UILabelX *__this,UnityEngine_Color color,void *method)

{
  void *pvVar1;
  float in_r2;
  float in_r3;
  int index;
  float in_stack_00000000;
  
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  pvVar1 = __this->m_SpriteSet;
  if (pvVar1 != (void *)0x0) {
    index = 0;
    do {
      if (*(int *)((int)pvVar1 + 0xc) <= index) {
        return;
      }
      UIControlVisible::SetSpriteColor((UIControlVisible *)__this,index,color,method);
      pvVar1 = __this->m_SpriteSet;
      index = index + 1;
    } while (pvVar1 != (void *)0x0);
    func_0x00e899f0();
  }
  return;
}
