// Sprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o Sprite__get_Color (Sprite_o* __this, const MethodInfo* method);
// RVA 0x10c358

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color Sprite::get_Color(Sprite *__this,void *method)

{
  void *pvVar1;
  UnitUI *pUVar2;
  int iVar3;
  UnityEngine_Color in_q0;
  
  pvVar1 = *(void **)((int)method + 0x54);
  pUVar2 = *(UnitUI **)((int)method + 0x58);
  iVar3 = *(int *)((int)method + 0x5c);
  __this->klass = *(void **)((int)method + 0x50);
  __this->monitor = pvVar1;
  __this->m_ui = pUVar2;
  __this->m_frameIdx = iVar3;
  return in_q0;
}
