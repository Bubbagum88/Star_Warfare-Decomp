// TweenColor - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenColor__Awake (TweenColor_o* __this, const MethodInfo* method);
// RVA 0x19b3f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenColor::Awake(TweenColor *__this,void *method)

{
  bool bVar1;
  UIWidget *pUVar2;
  UISprite *pUVar3;
  UnityEngine_Material *pUVar4;
  
  if (cRam00e72341 == '\0') {
    func_0x00b9583c(0x2a8e);
    cRam00e72341 = '\x01';
  }
  pUVar2 = (UIWidget *)
           UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                     ((UnityEngine_Component *)__this,_DAT_00e69420);
  __this->mWidget = pUVar2;
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68948);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    pUVar4 = UnityEngine.Renderer::get_material((UnityEngine_Renderer *)pUVar3,(void *)0x0);
    __this->mMat = pUVar4;
  }
  pUVar3 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e69428);
  __this->mLight = (UnityEngine_Light *)pUVar3;
  return;
}
