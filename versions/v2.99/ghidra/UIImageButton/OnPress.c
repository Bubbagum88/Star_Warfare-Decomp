// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImageButton__OnPress (UIImageButton_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x40132c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnPress(UIImageButton *__this,bool pressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  void *method_00;
  void **ppvVar2;
  UISprite *pUVar3;
  System_String *pSVar4;
  
  if (pressed) {
    pUVar3 = __this->target;
    pSVar4 = __this->pressedSprite;
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
    UISprite::set_spriteName(pUVar3,pSVar4,(void *)0x0);
    pUVar3 = __this->target;
    if (pUVar3 == (UISprite *)0x0) {
      func_0x00bbf674();
    }
                    /* WARNING: Could not recover jumptable at 0x00411388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)pUVar3->klass + 0x10c))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0x110));
    return;
  }
  if (cRam00e72d4d == '\0') {
    func_0x00b9583c(0x2cf2);
    cRam00e72d4d = '\x01';
  }
  pUVar3 = __this->target;
  if (((*(byte *)(_DAT_00e64378 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e64378 + 0x60) == 0)) {
    func_0x00ba83b8();
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)pUVar3,(UnityEngine_Object *)0x0,(void *)0x0)
  ;
  if (!bVar1) {
    return;
  }
  bVar1 = get_isEnabled(__this,method_00);
  pUVar3 = __this->target;
  if (bVar1) {
    go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
    if (((*(byte *)(_DAT_00e65258 + 0xb2) & 1) != 0) && (*(int *)(_DAT_00e65258 + 0x60) == 0)) {
      func_0x00ba83b8();
    }
    bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
    ppvVar2 = &__this->normalSprite;
    if (bVar1) {
      ppvVar2 = &__this->hoverSprite;
    }
    pSVar4 = *ppvVar2;
  }
  else {
    pSVar4 = __this->disabledSprite;
  }
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar3,pSVar4,(void *)0x0);
  pUVar3 = __this->target;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00411154. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar3->klass + 0x10c))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0x110));
  return;
}
