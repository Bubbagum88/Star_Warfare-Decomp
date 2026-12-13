// TweenAlpha - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void TweenAlpha__Awake (TweenAlpha_o* __this, const MethodInfo* method);
// RVA 0x19ad30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TweenAlpha::Awake(TweenAlpha *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  UIWidget *pUVar2;
  
  if (cRam00e7233c == '\0') {
    func_0x00b9583c(0x2a89);
    cRam00e7233c = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e68950);
  __this->mPanel = (UIPanel *)x;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    pUVar2 = (UIWidget *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,_DAT_00e69420);
    __this->mWidget = pUVar2;
    return;
  }
  return;
}
