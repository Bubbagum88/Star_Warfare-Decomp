// UIAnchor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIAnchor__Awake (UIAnchor_o* __this, const MethodInfo* method);
// RVA 0x19e5ec

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIAnchor::Awake(UIAnchor *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  
  if (cRam00e7235f == '\0') {
    func_0x00b9583c(0x2b91);
    cRam00e7235f = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  __this->mAnim = (UnityEngine_Animation *)pUVar2;
  (__this->mRect).m_XMin = 0.0;
  (__this->mRect).m_YMin = 0.0;
  (__this->mRect).m_Width = 0.0;
  (__this->mRect).m_Height = 0.0;
  return;
}
