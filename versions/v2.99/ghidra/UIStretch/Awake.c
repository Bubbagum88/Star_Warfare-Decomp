// UIStretch - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIStretch__Awake (UIStretch_o* __this, const MethodInfo* method);
// RVA 0x51f3f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIStretch::Awake(UIStretch *__this,void *method)

{
  UISprite *pUVar1;
  UnityEngine_Transform *pUVar2;
  
  if (cRam00e7318e == '\0') {
    func_0x00b9583c(12000);
    cRam00e7318e = '\x01';
  }
  pUVar1 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e688f0);
  __this->mAnim = (UnityEngine_Animation *)pUVar1;
  (__this->mRect).m_XMin = 0.0;
  (__this->mRect).m_YMin = 0.0;
  (__this->mRect).m_Width = 0.0;
  (__this->mRect).m_Height = 0.0;
  pUVar2 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar2;
  return;
}
