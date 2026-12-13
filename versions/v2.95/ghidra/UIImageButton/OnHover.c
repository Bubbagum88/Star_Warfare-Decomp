// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImageButton__OnHover (UIImageButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x332b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnHover(UIImageButton *__this,bool isOver,void *method)

{
  int iVar1;
  bool bVar2;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  UIOrthoCamera *pUVar3;
  UIImageButton *__this_01;
  undefined4 uVar4;
  void *method_00;
  void **ppvVar5;
  System_String *value;
  uint uVar6;
  UISprite *__this_02;
  undefined8 uVar7;
  int *piStack_34;
  undefined4 *puStack_30;
  UIImageButton *pUStack_2c;
  undefined4 *puStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar6 = (uint)isOver;
  iVar1 = (int)register0x00000054 + -8;
  bVar2 = UnityEngine.Behaviour::get_enabled((UnityEngine_Behaviour *)__this,(void *)0x0);
  if ((!bVar2) ||
     (bVar2 = UnityEngine.Object::op_Inequality
                        ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                         (void *)0x0), !bVar2)) {
    return;
  }
  if (__this->target != (UISprite *)0x0) {
    ppvVar5 = &__this->normalSprite;
    if (uVar6 != 0) {
      ppvVar5 = &__this->hoverSprite;
    }
    UISprite::set_spriteName(__this->target,*ppvVar5,(void *)0x0);
    if (__this->target != (UISprite *)0x0) {
      func_0x00e97d5c(&uStack_18,0xb);
      (*(code *)*uStack_14)(uStack_18);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  __this_01 = (UIImageButton *)uVar7;
  uStack_1c = 0x37309;
  iStack_20 = iVar1;
  if ((int)((ulonglong)uVar7 >> 0x20) == 1) {
    if (__this_01->target == (UISprite *)0x0) {
      func_0x00e899f0();
    }
    else {
      UISprite::set_spriteName(__this_01->target,__this_01->pressedSprite,(void *)0x0);
      if (__this_01->target != (UISprite *)0x0) {
        func_0x00e97d5c(&pUStack_2c,0xb);
        (*(code *)*puStack_28)(pUStack_2c);
        return;
      }
    }
    uVar4 = func_0x00e899f0();
    puStack_30 = (undefined4 *)0x3734f;
    piStack_34 = &iStack_20;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  uStack_1c = 0x37309;
  pUStack_2c = __this;
  puStack_28 = (undefined4 *)uVar6;
  if (cRam0141bef4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141bef4 = '\x01';
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_01->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar2) {
    bVar2 = get_isEnabled(__this_01,method_00);
    __this_02 = __this_01->target;
    if (bVar2) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_01,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar2 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      ppvVar5 = &__this_01->normalSprite;
      if (bVar2) {
        ppvVar5 = &__this_01->hoverSprite;
      }
      value = *ppvVar5;
    }
    else {
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      value = __this_01->disabledSprite;
    }
    UISprite::set_spriteName(__this_02,value,(void *)0x0);
    if (__this_01->target == (UISprite *)0x0) {
LAB_0003724c:
      __this_00 = (UnityEngine_Component *)func_0x00e899f0();
      if (cRam0141bef0 == '\0') {
        uVar4 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar4;
        cRam0141bef0 = '\x01';
      }
      bVar2 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar2) {
        pUVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_00,*(void **)PTR_DAT_0127c660);
        __this_00[1].klass = pUVar3;
        return;
      }
      return;
    }
    func_0x00e97d5c(&piStack_34,0xb);
    (*(code *)*puStack_30)(piStack_34);
  }
  return;
}
