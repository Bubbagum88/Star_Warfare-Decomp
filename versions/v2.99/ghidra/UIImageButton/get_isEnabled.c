// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x400e50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImageButton::get_isEnabled(UIImageButton *__this,void *method)

{
  bool bVar1;
  bool bVar2;
  UISprite *exists;
  
  if (cRam00e72d4a == '\0') {
    func_0x00b9583c(0x2cef);
    cRam00e72d4a = '\x01';
  }
  exists = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68b70);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar2 = false;
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (bVar1) {
    if (exists == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    bVar2 = UnityEngine.Collider::get_enabled((UnityEngine_Collider *)exists,(void *)0x0);
  }
  return bVar2;
}
