// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// void UIImageButton__set_isEnabled (UIImageButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x33148

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::set_isEnabled(UIImageButton *__this,bool value,void *method)

{
  bool bVar1;
  UnityEngine_Collider *exists;
  UIImageButton *__this_00;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_01;
  UIOrthoCamera *pUVar3;
  uint uVar4;
  void *method_00;
  void **ppvVar5;
  System_String *value_00;
  UIImageButton *unaff_r4;
  uint unaff_r5;
  UISprite *__this_02;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 unaff_lr;
  undefined1 auStack_94 [128];
  
  uVar4 = (uint)value;
  puVar7 = auStack_94 + 0x80;
  puVar6 = auStack_94 + 0x8c;
  exists = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)exists,(void *)0x0);
  if (!bVar1) {
    return;
  }
  if (exists == (UnityEngine_Collider *)0x0) {
    unaff_lr = 0x37193;
    __this_00 = (UIImageButton *)func_0x00e899f0();
    unaff_r6 = 0;
  }
  else {
    bVar1 = UnityEngine.Collider::get_enabled(exists,(void *)0x0);
    if (bVar1 == value) {
      return;
    }
    UnityEngine.Collider::set_enabled(exists,value,(void *)0x0);
    __this_00 = __this;
    __this = unaff_r4;
    uVar4 = unaff_r5;
    puVar6 = unaff_r7;
    puVar7 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar7 + -4) = unaff_lr;
  *(undefined1 **)(puVar7 + -8) = puVar6;
  *(undefined4 *)(puVar7 + -0xc) = unaff_r6;
  *(uint *)(puVar7 + -0x10) = uVar4;
  *(UIImageButton **)(puVar7 + -0x14) = __this;
  if (cRam0141bef4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bef4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    bVar1 = get_isEnabled(__this_00,method_00);
    __this_02 = __this_00->target;
    if (bVar1) {
      go = UnityEngine.Component::get_gameObject((UnityEngine_Component *)__this_00,(void *)0x0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      bVar1 = UICamera::IsHighlighted((void *)0x0,go,(void *)0x0);
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      ppvVar5 = &__this_00->normalSprite;
      if (bVar1) {
        ppvVar5 = &__this_00->hoverSprite;
      }
      value_00 = *ppvVar5;
    }
    else {
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      value_00 = __this_00->disabledSprite;
    }
    UISprite::set_spriteName(__this_02,value_00,(void *)0x0);
    if (__this_00->target == (UISprite *)0x0) {
LAB_0003724c:
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      *(undefined4 *)(puVar7 + -0x20) = 0x37251;
      *(undefined1 **)(puVar7 + -0x24) = puVar7 + -8;
      *(UISprite **)(puVar7 + -0x28) = __this_02;
      *(UIImageButton **)(puVar7 + -0x2c) = __this_00;
      if (cRam0141bef0 == '\0') {
        uVar2 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar2;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_01,*(void **)PTR_DAT_0127c660);
        __this_01[1].klass = pUVar3;
        return;
      }
      return;
    }
    func_0x00e97d5c(puVar7 + -0x1c,0xb);
    (*(code *)**(undefined4 **)(puVar7 + -0x18))(*(undefined4 *)(puVar7 + -0x1c));
  }
  return;
}
