// UITexture - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UITexture__get_uvRect (UITexture_o* __this, const MethodInfo* method);
// RVA 0x524178

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UITexture::get_uvRect(UITexture *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Material *pUVar3;
  UnityEngine_Rect in_q0;
  
  pvVar1 = *(void **)((int)method + 0x70);
  pvVar2 = *(void **)((int)method + 0x74);
  pUVar3 = *(UnityEngine_Material **)((int)method + 0x78);
  __this->klass = *(void **)((int)method + 0x6c);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->mMat = pUVar3;
  return in_q0;
}
