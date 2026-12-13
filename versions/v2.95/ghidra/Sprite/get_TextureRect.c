// Sprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// UnityEngine_Rect_o Sprite__get_TextureRect (Sprite_o* __this, const MethodInfo* method);
// RVA 0xf1af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect Sprite::get_TextureRect(Sprite *__this,void *method)

{
  UnityEngine_Rect in_q0;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)((int)method + 0x3c);
  uVar2 = *(undefined8 *)((int)method + 0x44);
  __this->klass = (void *)(int)uVar1;
  __this->monitor = (void *)(int)((ulonglong)uVar1 >> 0x20);
  __this->m_ui = (UnitUI *)(int)uVar2;
  __this->m_frameIdx = (int)((ulonglong)uVar2 >> 0x20);
  return in_q0;
}
