// UISprite - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// UnityEngine_Rect_o UISprite__get_innerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x511c44

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect UISprite::get_innerUV(UISprite *__this,void *method)

{
  void *pvVar1;
  void *pvVar2;
  UnityEngine_Material *pUVar3;
  undefined1 extraout_var [12];
  UnityEngine_Rect UVar4;
  
  UVar4.m_XMin = (float)(**(code **)(*(int *)method + 0x164))
                                  (method,0,*(undefined4 *)(*(int *)method + 0x168));
  UVar4.m_YMin = (float)extraout_var._0_4_;
  UVar4.m_Width = (float)extraout_var._4_4_;
  UVar4.m_Height = (float)extraout_var._8_4_;
  pvVar1 = *(void **)((int)method + 0xa0);
  pvVar2 = *(void **)((int)method + 0xa4);
  pUVar3 = *(UnityEngine_Material **)((int)method + 0xa8);
  __this->klass = *(void **)((int)method + 0x9c);
  __this->monitor = pvVar1;
  __this->m_CachedPtr = pvVar2;
  __this->mMat = pUVar3;
  return UVar4;
}
