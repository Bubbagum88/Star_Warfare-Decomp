// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UIImageButton___ctor (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::_ctor(UIImageButton *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33118

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIImageButton::get_isEnabled(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined1 uVar2;
  UnityEngine_Collider *pUVar3;
  uint uVar4;
  UIImageButton *__this_00;
  undefined4 uVar5;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_01;
  UIOrthoCamera *pUVar6;
  void *method_00;
  void **ppvVar7;
  System_String *value;
  UISprite *__this_02;
  UIImageButton *unaff_r6;
  UIImageButton *pUVar8;
  UIImageButton *pUVar9;
  UIImageButton **ppUVar10;
  undefined8 uVar11;
  UIImageButton *pUStack_24;
  UnityEngine_Collider *pUStack_20;
  UIImageButton *pUStack_18;
  undefined4 uStack_14;
  
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    return false;
  }
  if (pUVar3 != (UnityEngine_Collider *)0x0) {
    bVar1 = UnityEngine.Collider::get_enabled(pUVar3,(void *)0x0);
    return bVar1;
  }
  uVar11 = func_0x00e899f0();
  __this_00 = (UIImageButton *)uVar11;
  uStack_14 = (UIImageButton *)(set_isEnabled + 1);
  ppUVar10 = &pUStack_24;
  pUStack_24 = (UIImageButton *)0x0;
  pUVar8 = (UIImageButton *)&pUStack_18;
  pUStack_20 = pUVar3;
  pUStack_18 = (UIImageButton *)((int)register0x00000054 + -8);
  pUVar3 = UnityEngine.Component::get_collider((UnityEngine_Component *)__this_00,(void *)0x0);
  bVar1 = UnityEngine.Object::op_Implicit((void *)0x0,(UnityEngine_Object *)pUVar3,(void *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  if (pUVar3 == (UnityEngine_Collider *)0x0) {
    pUVar9 = (UIImageButton *)0x37193;
    __this_00 = (UIImageButton *)func_0x00e899f0();
    unaff_r6 = (UIImageButton *)0x0;
  }
  else {
    bVar1 = UnityEngine.Collider::get_enabled(pUVar3,(void *)0x0);
    uVar4 = (uint)bVar1 ^ (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar4 != 1) {
      return SUB41(uVar4,0);
    }
    UnityEngine.Collider::set_enabled(pUVar3,SUB81((ulonglong)uVar11 >> 0x20,0),(void *)0x0);
    uVar11 = CONCAT44(pUStack_20,pUStack_24);
    ppUVar10 = (UIImageButton **)((int)register0x00000054 + -0x10);
    pUVar8 = pUStack_18;
    pUVar9 = uStack_14;
  }
  ppUVar10[-1] = pUVar9;
  ppUVar10[-2] = pUVar8;
  ppUVar10[-3] = unaff_r6;
  *(undefined8 *)(ppUVar10 + -5) = uVar11;
  if (cRam0141bef4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar5;
    cRam0141bef4 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)__this_00->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  uVar2 = 0;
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
      ppvVar7 = &__this_00->normalSprite;
      if (bVar1) {
        ppvVar7 = &__this_00->hoverSprite;
      }
      value = *ppvVar7;
    }
    else {
      if (__this_02 == (UISprite *)0x0) goto LAB_0003724c;
      value = __this_00->disabledSprite;
    }
    UISprite::set_spriteName(__this_02,value,(void *)0x0);
    if (__this_00->target == (UISprite *)0x0) {
LAB_0003724c:
      __this_01 = (UnityEngine_Component *)func_0x00e899f0();
      ppUVar10[-8] = (UIImageButton *)(Awake + 1);
      ppUVar10[-9] = (UIImageButton *)(ppUVar10 + -2);
      ppUVar10[-10] = (UIImageButton *)__this_02;
      ppUVar10[-0xb] = __this_00;
      if (cRam0141bef0 == '\0') {
        uVar5 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar5;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_01[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar6 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_01,*(void **)PTR_DAT_0127c660);
        __this_01[1].klass = pUVar6;
        return SUB41(pUVar6,0);
      }
      return false;
    }
    func_0x00e97d5c(ppUVar10 + -7,0xb);
    uVar2 = (*ppUVar10[-6]->klass)(ppUVar10[-7]);
  }
  return (bool)uVar2;
}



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



// void UIImageButton__UpdateImage (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::UpdateImage(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  UIOrthoCamera *pUVar3;
  void *method_00;
  void **ppvVar4;
  System_String *value;
  UISprite *__this_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bef4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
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
        uVar2 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar2;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_00,*(void **)PTR_DAT_0127c660);
        __this_00[1].klass = pUVar3;
        return;
      }
      return;
    }
    func_0x00e97d5c(&uStack_1c,0xb);
    (*(code *)*puStack_18)(uStack_1c);
  }
  return;
}



// void UIImageButton__Awake (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::Awake(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UISprite *pUVar3;
  
  if (cRam0141bef0 == '\0') {
    uVar2 = func_0x00e8e864(0x80000079);
    *(undefined4 *)PTR_DAT_0127c660 = uVar2;
    cRam0141bef0 = '\x01';
  }
  bVar1 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)__this->target,(UnityEngine_Object *)0x0,
                     (void *)0x0);
  if (bVar1) {
    pUVar3 = (UISprite *)
             UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                       ((UnityEngine_Component *)__this,*(void **)PTR_DAT_0127c660);
    __this->target = pUVar3;
    return;
  }
  return;
}



// void UIImageButton__OnEnable (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x332ac

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIImageButton::OnEnable(UIImageButton *__this,void *method)

{
  bool bVar1;
  undefined4 uVar2;
  UnityEngine_GameObject *go;
  UnityEngine_Component *__this_00;
  UIOrthoCamera *pUVar3;
  void *method_00;
  void **ppvVar4;
  System_String *value;
  UISprite *__this_01;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bef4 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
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
        uVar2 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar2;
        cRam0141bef0 = '\x01';
      }
      bVar1 = UnityEngine.Object::op_Equality
                        ((void *)0x0,__this_00[1].klass,(UnityEngine_Object *)0x0,(void *)0x0);
      if (bVar1) {
        pUVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                           (__this_00,*(void **)PTR_DAT_0127c660);
        __this_00[1].klass = pUVar3;
        return;
      }
      return;
    }
    func_0x00e97d5c(&uStack_1c,0xb);
    (*(code *)*puStack_18)(uStack_1c);
  }
  return;
}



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



