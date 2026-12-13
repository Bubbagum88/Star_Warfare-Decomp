// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o Sprite__get_TextureRect (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c2f4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect Sprite::get_TextureRect(Sprite *__this,void *method)

{
  void *pvVar1;
  UnitUI *pUVar2;
  int iVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x40);
  pUVar2 = *(UnitUI **)((int)method + 0x44);
  iVar3 = *(int *)((int)method + 0x48);
  __this->klass = *(void **)((int)method + 0x3c);
  __this->monitor = pvVar1;
  __this->m_ui = pUVar2;
  __this->m_frameIdx = iVar3;
  return in_q0;
}
