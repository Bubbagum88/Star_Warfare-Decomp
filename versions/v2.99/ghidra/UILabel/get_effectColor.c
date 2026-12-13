// UILabel - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Color_o UILabel__get_effectColor (UILabel_o* __this, const MethodInfo* method);
// RVA 0x406e8c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color UILabel::get_effectColor(UILabel *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Color in_q0;
  
  pvVar1 = *(void **)((int)method + 0x8c);
  pvVar2 = *(void **)((int)method + 0x90);
  pUVar3 = *(UnityEngine_Material **)((int)method + 0x94);
  __this->klass = *(void **)((int)method + 0x88);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->mMat = pUVar3;
  return in_q0;
}
