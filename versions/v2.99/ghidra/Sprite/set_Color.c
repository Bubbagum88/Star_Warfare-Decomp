// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void Sprite__set_Color (Sprite_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x10c36c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sprite::set_Color(Sprite *__this,UnityEngine_Color value,void *method)

{
  float in_r2;
  float in_r3;
  float in_stack_00000000;
  
  (__this->m_Color).r = (float)method;
  (__this->m_Color).g = in_r2;
  (__this->m_Color).b = in_r3;
  (__this->m_Color).a = in_stack_00000000;
  return;
}
