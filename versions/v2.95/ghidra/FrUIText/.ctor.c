// FrUIText - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void FrUIText___ctor (FrUIText_o* __this, const MethodInfo* method);
// RVA 0xea944

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::_ctor(FrUIText *__this,void *method)

{
  void *method_00;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  __this->m_LineSpacing = 1.0;
  __this->m_CharacterSpacing = 1.0;
  UnityEngine.Color::get_black(&uStack_28,(void *)0x0);
  (__this->m_Color).r = (float)(undefined4)uStack_28;
  (__this->m_Color).g = (float)uStack_28._4_4_;
  (__this->m_Color).b = (float)(undefined4)uStack_20;
  (__this->m_Color).a = (float)uStack_20._4_4_;
  __this->m_bIsAutoLine = true;
  __this->m_zoom = 1.0;
  UIControl::_ctor((UIControl *)__this,method_00);
  __this->m_SpriteSet = (void *)0x0;
  return;
}
