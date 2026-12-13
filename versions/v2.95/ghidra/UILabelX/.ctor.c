// UILabelX - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UILabelX___ctor (UILabelX_o* __this, const MethodInfo* method);
// RVA 0xfc730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UILabelX::_ctor(UILabelX *__this,void *method)

{
  undefined8 uStack_2c;
  undefined8 uStack_24;
  
  UIControl::_ctor((UIControl *)__this,method);
  __this->m_SpriteSet = (void *)0x0;
  __this->m_Font = (UIFontInfo *)0x0;
  UnityEngine.Color::get_white(&uStack_2c,(void *)0x0);
  (__this->m_Color).r = (float)(undefined4)uStack_2c;
  (__this->m_Color).g = (float)uStack_2c._4_4_;
  (__this->m_Color).b = (float)(undefined4)uStack_24;
  (__this->m_Color).a = (float)uStack_24._4_4_;
  __this->m_CharacterSpacing = 0.0;
  __this->m_LineSpacing = 0.0;
  __this->m_Text = (void *)0x0;
  return;
}
