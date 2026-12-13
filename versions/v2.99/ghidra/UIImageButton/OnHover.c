// UIImageButton - Star Warfare: Alien Invasion 2.99 (Android, IL2CPP armv7)
// void UIImageButton__OnHover (UIImageButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x401224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnHover(UIImageButton *__this,bool isOver,void *method)

{
  bool bVar1;
  void **ppvVar2;
  System_String *value;
  UISprite *pUVar3;
  
  if (cRam00e72d4e == '\0') {
    func_0x00b9583c(0x2cf0);
    cRam00e72d4e = '\x01';
  }
  bVar1 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if (!bVar1) {
    return;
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
  ppvVar2 = &__this->normalSprite;
  if (isOver) {
    ppvVar2 = &__this->hoverSprite;
  }
  pUVar3 = __this->target;
  value = *ppvVar2;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
  UISprite::set_spriteName(pUVar3,value,(void *)0x0);
  pUVar3 = __this->target;
  if (pUVar3 == (UISprite *)0x0) {
    func_0x00bbf674();
  }
                    /* WARNING: Could not recover jumptable at 0x00411314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((int)pUVar3->klass + 0x10c))(pUVar3,*(undefined4 *)((int)pUVar3->klass + 0x110));
  return;
}
