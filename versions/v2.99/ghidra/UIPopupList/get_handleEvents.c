// UIPopupList - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIPopupList__get_handleEvents (UIPopupList_o* __this, const MethodInfo* method);
// RVA 0x41d7f8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIPopupList::get_handleEvents(UIPopupList *__this,void *method)

{
  bool bVar1;
  UISprite *x;
  
  if (cRam00e72dea == '\0') {
    func_0x00b9583c(0x2dd4);
    cRam00e72dea = '\x01';
  }
  x = UnityEngine.Component::GetComponent<UISprite>((UnityEngine_Component *)__this,_DAT_00e69708);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar1) {
    return true;
  }
  if (x == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)x,(void *)0x0);
  return !bVar1;
}
