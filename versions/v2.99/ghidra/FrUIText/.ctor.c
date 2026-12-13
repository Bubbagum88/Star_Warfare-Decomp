// FrUIText - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void FrUIText___ctor (FrUIText_o* __this, const MethodInfo* method);
// RVA 0x14ba44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrUIText::_ctor(FrUIText *__this,void *method)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  __this->m_LineSpacing = 1.0;
  __this->m_CharacterSpacing = 1.0;
  UnityEngine.Color::get_black(&fStack_20,(void *)0x0);
  (__this->m_Color).r = fStack_20;
  (__this->m_Color).g = fStack_1c;
  (__this->m_Color).b = fStack_18;
  (__this->m_Color).a = fStack_14;
  __this->m_bIsAutoLine = true;
  __this->m_zoom = 1.0;
  UIControlVisible::_ctor((UIControlVisible *)__this,(void *)0x0);
  return;
}
