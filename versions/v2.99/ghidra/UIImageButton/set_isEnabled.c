// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImageButton__set_isEnabled (UIImageButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x400f20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::set_isEnabled(UIImageButton *__this,bool value,void *method)

{
  bool bVar1;
  UISprite *pUVar2;
  UnityEngine_GameObject *go;
  void *method_00;
  void **ppvVar3;
  System_String *value_00;
  
  if (cRam00e72d4b == '\0') {
    func_0x00b9583c(0x2cf1);
    cRam00e72d4b = '\x01';
  }
  pUVar2 = UnityEngine.Component::GetComponent<UISprite>
                     ((UnityEngine_Component *)__this,_DAT_00e68b70);
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar2,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  bVar1 = UnityEngine.Collider::get_enabled((UnityEngine_Collider *)pUVar2,(void *)0x0);
  if (bVar1 == value) {
    return;
  }
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UnityEngine.Collider::set_enabled((UnityEngine_Collider *)pUVar2,value,(void *)0x0);
  if (cRam00e72d4d == '\0') {
    func_0x00b9583c(0x2cf2);
    cRam00e72d4d = '\x01';
  }
  pUVar2 = __this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar2,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  bVar1 = get_isEnabled(__this,method_00);
  pUVar2 = __this->target;
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    ppvVar3 = &__this->normalSprite;
    if (bVar1) {
      ppvVar3 = &__this->hoverSprite;
    }
    value_00 = *ppvVar3;
  }
  else {
    value_00 = __this->disabledSprite;
  }
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar2,value_00,(void *)0x0);
  pUVar2 = __this->target;
  if (pUVar2 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00411154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar2->klass + 0x10c))(pUVar2,*(undefined4 *)((int)pUVar2->klass + 0x110));
  return;
}
