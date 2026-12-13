// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImageButton__Awake (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x40116c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::Awake(UIImageButton *__this,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  
  if (cRam00e72d4c == '\0') {
    func_0x00b9583c(0x2cee);
    cRam00e72d4c = '\x01';
  }
  pUVar2 = __this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (bVar1) {
    pUVar2 = (UISprite *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,_DAT_00e69524);
    __this->target = pUVar2;
    return;
  }
  return;
}
