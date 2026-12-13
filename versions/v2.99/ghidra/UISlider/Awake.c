// UISlider - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UISlider__Awake (UISlider_o* __this, const MethodInfo* method);
// RVA 0x429640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UISlider::Awake(UISlider *__this,void *method)

{
  UnityEngine_Transform *pUVar1;
  UISprite *pUVar2;
  UISprite *pUVar3;
  
  if (cRam00e72e30 == '\0') {
    func_0x00b9583c(0x2e1f);
    cRam00e72e30 = '\x01';
  }
  pUVar1 = UnityEngine.Component::get_transform((UnityEngine_Component *)__this,(void *)0x0);
  __this->mTrans = pUVar1;
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68b70);
  pUVar3 = (UISprite *)0x0;
  if (pUVar2 != (UISprite *)0x0) {
    if (pUVar2->klass != _DAT_00e657ec) {
      pUVar2 = (UISprite *)0x0;
    }
    pUVar3 = pUVar2;
  }
  __this->mCol = (UnityEngine_BoxCollider *)pUVar3;
  return;
}
