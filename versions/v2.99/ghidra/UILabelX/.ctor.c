// UILabelX - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0x40928c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::_ctor(UILabelX *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  UIControlVisible::_ctor((UIControlVisible *)__this,(void *)0x0);
  __this->m_Font = (UIFontInfo *)0x0;
  UnityEngine.Color::get_white(&fStack_20,(void *)0x0);
  (__this->m_Color).r = fStack_20;
  (__this->m_Color).g = fStack_1c;
  (__this->m_Color).b = fStack_18;
  (__this->m_Color).a = fStack_14;
  __this->m_CharacterSpacing = 0.0;
  __this->m_LineSpacing = 0.0;
  __this->m_Text = (void *)0x0;
  return;
}
