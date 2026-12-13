// GrenadeSlimeScript - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void GrenadeSlimeScript__OnTriggerStay (GrenadeSlimeScript_o* __this, UnityEngine_Collider_o* other, const MethodInfo* method);
// RVA 0x16bbe8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GrenadeSlimeScript::OnTriggerStay
               (GrenadeSlimeScript *__this,UnityEngine_Collider *other,void *method)

{
  *(GrenadeSlimeScript **)((int)method + 0x50) = __this;
  other[6].klass = (void *)((int)other << 3);
  *(GrenadeSlimeScript **)((int)method + 0x3c) = __this;
  other[3].m_CachedPtr = __this;
  __this[1].monitor = (void *)((int)other << 3);
  return;
}
