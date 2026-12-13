// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImageButton__OnPress (UIImageButton_o* __this, bool pressed, const MethodInfo* method);
// RVA 0x33308

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnPress(UIImageButton *__this,bool pressed,void *method)

{
  bool bVar1;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  UIOrthoCamera *pUVar2;
  undefined4 uVar3;
  void *method_00;
  void **ppvVar4;
  System_String *value;
  UISprite *__this_01;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 *in_stack_fffffff0;
  
  if (pressed) {
    if (__this->target == (UISprite *)0x0) {
      func_0x00e899f0();
    }
    else {
      UISprite::set_spriteName(__this->target,__this->pressedSprite,(void *)0x0);
      if (__this->target != (UISprite *)0x0) {
        func_0x00e97d5c(&uStack_14,0xb);
        (*(code *)*in_stack_fffffff0)(uStack_14);
        return;
      }
    }
    uVar3 = func_0x00e899f0();
    puStack_18 = (undefined4 *)0x3734f;
    iStack_1c = (int)register0x00000054 + -8;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar3);
    return;
  }
  if (cRam0141bef4 == '\0') {
    uVar3 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
    cRam0141bef4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    bVar1 = get_isEnabled(__this,method_00);
    __this_01 = __this->target;
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      if (__this_01 == (UISprite *)0x0) goto LAB_0003724c;
      ppvVar4 = &__this->normalSprite;
      if (bVar1) {
        ppvVar4 = &__this->hoverSprite;
      }
      value = *ppvVar4;
    }
    else {
      if (__this_01 == (UISprite *)0x0) goto LAB_0003724c;
      value = __this->disabledSprite;
    }
    UISprite::set_spriteName(__this_01,value,(void *)0x0);
    if (__this->target == (UISprite *)0x0) {
LAB_0003724c:
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      if (cRam0141bef0 == '\0') {
        uVar3 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar3;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar2 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_00,*(void **)PTR_DAT_0127c660);
        __this_00[1].klass = pUVar2;
        return;
      }
      return;
    }
    func_0x00e97d5c(&iStack_1c,0xb);
    (*(code *)*puStack_18)(iStack_1c);
  }
  return;
}
