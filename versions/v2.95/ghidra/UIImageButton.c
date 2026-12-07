// UIImageButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIImageButton___ctor (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33110

void UIImageButton::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// bool UIImageButton__get_isEnabled (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33118

uint UIImageButton::get_isEnabled(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_r6;
  undefined4 ****ppppuVar8;
  int *piVar9;
  undefined8 uVar10;
  int iStack_24;
  int iStack_20;
  undefined4 ****ppppuStack_18;
  undefined4 uStack_14;
  
  iVar1 = UnityEngine.Component::get_collider(param_1,0);
  iVar2 = UnityEngine.Object::op_Implicit(0,iVar1,0);
  if (iVar2 != 1) {
    return 0;
  }
  if (iVar1 != 0) {
    uVar3 = UnityEngine.Collider::get_enabled(iVar1,0);
    return uVar3;
  }
  uVar10 = func_0x00e899f0();
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  uStack_14 = 0x37149;
  piVar9 = &iStack_24;
  iStack_24 = 0;
  ppppuVar8 = &ppppuStack_18;
  iStack_20 = iVar1;
  ppppuStack_18 = (undefined4 ****)((int)register0x00000054 + -8);
  iVar1 = UnityEngine.Component::get_collider(iVar2,0);
  uVar3 = UnityEngine.Object::op_Implicit(0,iVar1,0);
  if (uVar3 != 1) {
    return uVar3;
  }
  if (iVar1 == 0) {
    iVar1 = 0x37193;
    iVar2 = func_0x00e899f0();
    unaff_r6 = 0;
  }
  else {
    uVar3 = UnityEngine.Collider::get_enabled(iVar1,0);
    uVar3 = uVar3 ^ uVar5;
    if (uVar3 != 1) {
      return uVar3;
    }
    UnityEngine.Collider::set_enabled(iVar1,uVar5,0);
    uVar10 = CONCAT44(iStack_20,iStack_24);
    piVar9 = (int *)((int)register0x00000054 + -0x10);
    ppppuVar8 = ppppuStack_18;
    iVar1 = uStack_14;
  }
  piVar9[-1] = iVar1;
  piVar9[-2] = (int)ppppuVar8;
  piVar9[-3] = unaff_r6;
  *(undefined8 *)(piVar9 + -5) = uVar10;
  if (cRam0141bef4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141bef4 = '\x01';
  }
  uVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
  if (uVar3 == 1) {
    iVar1 = get_isEnabled(iVar2);
    iVar7 = *(int *)(iVar2 + 0x10);
    if (iVar1 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(iVar2,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar1 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar7 == 0) goto LAB_0003724c;
      puVar6 = (undefined4 *)(iVar2 + 0x14);
      if (iVar1 != 0) {
        puVar6 = (undefined4 *)(iVar2 + 0x18);
      }
      uVar4 = *puVar6;
    }
    else {
      if (iVar7 == 0) goto LAB_0003724c;
      uVar4 = *(undefined4 *)(iVar2 + 0x20);
    }
    UISprite::set_spriteName(iVar7,uVar4,0);
    if (*(int *)(iVar2 + 0x10) == 0) {
LAB_0003724c:
      iVar1 = func_0x00e899f0();
      piVar9[-8] = 0x37251;
      piVar9[-9] = (int)(piVar9 + -2);
      piVar9[-10] = iVar7;
      piVar9[-0xb] = iVar2;
      if (cRam0141bef0 == '\0') {
        uVar4 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar4;
        cRam0141bef0 = '\x01';
      }
      uVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar1 + 0x10),0,0);
      if (uVar3 == 1) {
        uVar3 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar1,*(undefined4 *)PTR_DAT_0127c660);
        *(uint *)(iVar1 + 0x10) = uVar3;
        return uVar3;
      }
      return uVar3;
    }
    func_0x00e97d5c(piVar9 + -7,0xb);
    uVar3 = (**(code **)piVar9[-6])(piVar9[-7]);
  }
  return uVar3;
}



// void UIImageButton__set_isEnabled (UIImageButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x33148

void UIImageButton::set_isEnabled(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r4;
  uint unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 unaff_lr;
  undefined1 auStack_94 [128];
  
  puVar8 = auStack_94 + 0x80;
  puVar7 = auStack_94 + 0x8c;
  iVar1 = UnityEngine.Component::get_collider(param_1,0);
  iVar2 = UnityEngine.Object::op_Implicit(0,iVar1,0);
  if (iVar2 != 1) {
    return;
  }
  if (iVar1 == 0) {
    unaff_lr = 0x37193;
    iVar1 = func_0x00e899f0();
    unaff_r6 = 0;
  }
  else {
    uVar3 = UnityEngine.Collider::get_enabled(iVar1,0);
    if ((uVar3 ^ param_2) != 1) {
      return;
    }
    UnityEngine.Collider::set_enabled(iVar1,param_2,0);
    iVar1 = param_1;
    param_1 = unaff_r4;
    param_2 = unaff_r5;
    puVar7 = unaff_r7;
    puVar8 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar8 + -4) = unaff_lr;
  *(undefined1 **)(puVar8 + -8) = puVar7;
  *(undefined4 *)(puVar8 + -0xc) = unaff_r6;
  *(uint *)(puVar8 + -0x10) = param_2;
  *(int *)(puVar8 + -0x14) = param_1;
  if (cRam0141bef4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141bef4 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = get_isEnabled(iVar1);
    iVar6 = *(int *)(iVar1 + 0x10);
    if (iVar2 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(iVar1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar6 == 0) goto LAB_0003724c;
      puVar5 = (undefined4 *)(iVar1 + 0x14);
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)(iVar1 + 0x18);
      }
      uVar4 = *puVar5;
    }
    else {
      if (iVar6 == 0) goto LAB_0003724c;
      uVar4 = *(undefined4 *)(iVar1 + 0x20);
    }
    UISprite::set_spriteName(iVar6,uVar4,0);
    if (*(int *)(iVar1 + 0x10) == 0) {
LAB_0003724c:
      iVar2 = func_0x00e899f0();
      *(undefined4 *)(puVar8 + -0x20) = 0x37251;
      *(undefined1 **)(puVar8 + -0x24) = puVar8 + -8;
      *(int *)(puVar8 + -0x28) = iVar6;
      *(int *)(puVar8 + -0x2c) = iVar1;
      if (cRam0141bef0 == '\0') {
        uVar4 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar4;
        cRam0141bef0 = '\x01';
      }
      iVar1 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
      if (iVar1 == 1) {
        uVar4 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar2,*(undefined4 *)PTR_DAT_0127c660);
        *(undefined4 *)(iVar2 + 0x10) = uVar4;
        return;
      }
      return;
    }
    func_0x00e97d5c(puVar8 + -0x1c,0xb);
    (*(code *)**(undefined4 **)(puVar8 + -0x18))(*(undefined4 *)(puVar8 + -0x1c));
  }
  return;
}



// void UIImageButton__UpdateImage (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33194

void UIImageButton::UpdateImage(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141bef4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141bef4 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = get_isEnabled(param_1);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar2 == 1) {
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UICamera::IsHighlighted(0,uVar1,0);
      if (iVar6 == 0) goto LAB_0003724c;
      puVar5 = (undefined4 *)(param_1 + 0x14);
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)(param_1 + 0x18);
      }
      uVar1 = *puVar5;
    }
    else {
      if (iVar6 == 0) goto LAB_0003724c;
      uVar1 = *(undefined4 *)(param_1 + 0x20);
    }
    UISprite::set_spriteName(iVar6,uVar1,0);
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0003724c:
      iVar2 = func_0x00e899f0();
      uVar1 = 0x37251;
      if (cRam0141bef0 == '\0') {
        uVar3 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar3;
        cRam0141bef0 = '\x01';
      }
      iVar4 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar2 + 0x10),0,0,param_1,iVar6,iVar4,uVar1);
      if (iVar4 == 1) {
        uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar2,*(undefined4 *)PTR_DAT_0127c660);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        return;
      }
      return;
    }
    func_0x00e97d5c(&uStack_1c,0xb);
    (*(code *)*uStack_18)(uStack_1c);
  }
  return;
}



// void UIImageButton__Awake (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x33250

void UIImageButton::Awake(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141bef0 == '\0') {
    uVar1 = func_0x00e8e864(0x80000079);
    *(undefined4 *)PTR_DAT_0127c660 = uVar1;
    cRam0141bef0 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                      (param_1,*(undefined4 *)PTR_DAT_0127c660);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    return;
  }
  return;
}



// void UIImageButton__OnEnable (UIImageButton_o* __this, const MethodInfo* method);
// RVA 0x332ac

void UIImageButton::OnEnable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141bef4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141bef4 = '\x01';
  }
  iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 1) {
    iVar2 = get_isEnabled(param_1);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar2 == 1) {
      uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UICamera::IsHighlighted(0,uVar1,0);
      if (iVar6 == 0) goto LAB_0003724c;
      puVar5 = (undefined4 *)(param_1 + 0x14);
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)(param_1 + 0x18);
      }
      uVar1 = *puVar5;
    }
    else {
      if (iVar6 == 0) goto LAB_0003724c;
      uVar1 = *(undefined4 *)(param_1 + 0x20);
    }
    UISprite::set_spriteName(iVar6,uVar1,0);
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0003724c:
      iVar2 = func_0x00e899f0();
      uVar1 = 0x37251;
      if (cRam0141bef0 == '\0') {
        uVar3 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar3;
        cRam0141bef0 = '\x01';
      }
      iVar4 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar2 + 0x10),0,0,param_1,iVar6,iVar4,uVar1);
      if (iVar4 == 1) {
        uVar1 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar2,*(undefined4 *)PTR_DAT_0127c660);
        *(undefined4 *)(iVar2 + 0x10) = uVar1;
        return;
      }
      return;
    }
    func_0x00e97d5c(&uStack_1c,0xb);
    (*(code *)*uStack_18)(uStack_1c);
  }
  return;
}



// void UIImageButton__OnHover (UIImageButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x332b0

void UIImageButton::OnHover(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  int *piVar8;
  int *piStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = (int)register0x00000054 + -8;
  iVar3 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if ((iVar3 != 1) ||
     (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar3 != 1))
  {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar5 = (undefined4 *)(param_1 + 0x14);
    if (param_2 != 0) {
      puVar5 = (undefined4 *)(param_1 + 0x18);
    }
    UISprite::set_spriteName(*(int *)(param_1 + 0x10),*puVar5,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      func_0x00e97d5c(&uStack_18,0xb);
      (*(code *)*uStack_14)(uStack_18);
      return;
    }
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)uVar7;
  uStack_1c = 0x37309;
  iStack_20 = iVar1;
  if ((int)((ulonglong)uVar7 >> 0x20) == 1) {
    if (*(int *)(iVar3 + 0x10) == 0) {
      func_0x00e899f0();
    }
    else {
      UISprite::set_spriteName(*(int *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x1c),0);
      if (*(int *)(iVar3 + 0x10) != 0) {
        func_0x00e97d5c(&iStack_2c,0xb);
        (*(code *)*puStack_28)(iStack_2c);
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
  piVar8 = &iStack_20;
  iStack_2c = param_1;
  puStack_28 = (undefined4 *)param_2;
  if (cRam0141bef4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141bef4 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x10),0,0);
  if (iVar1 == 1) {
    iVar1 = get_isEnabled(iVar3);
    iVar6 = *(int *)(iVar3 + 0x10);
    if (iVar1 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(iVar3,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar1 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar6 == 0) goto LAB_0003724c;
      puVar5 = (undefined4 *)(iVar3 + 0x14);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)(iVar3 + 0x18);
      }
      uVar4 = *puVar5;
    }
    else {
      if (iVar6 == 0) goto LAB_0003724c;
      uVar4 = *(undefined4 *)(iVar3 + 0x20);
    }
    UISprite::set_spriteName(iVar6,uVar4,0);
    if (*(int *)(iVar3 + 0x10) == 0) {
LAB_0003724c:
      iVar1 = func_0x00e899f0();
      uVar4 = 0x37251;
      if (cRam0141bef0 == '\0') {
        uVar2 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar2;
        cRam0141bef0 = '\x01';
      }
      iVar3 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar1 + 0x10),0,0,iVar3,iVar6,piVar8,uVar4);
      if (iVar3 == 1) {
        uVar4 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar1,*(undefined4 *)PTR_DAT_0127c660);
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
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

void UIImageButton::OnPress(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 *in_stack_fffffff0;
  
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      func_0x00e899f0();
    }
    else {
      UISprite::set_spriteName(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c),0);
      if (*(int *)(param_1 + 0x10) != 0) {
        func_0x00e97d5c(&uStack_14,0xb);
        (*(code *)*in_stack_fffffff0)(uStack_14);
        return;
      }
    }
    uVar4 = func_0x00e899f0();
    puStack_18 = (undefined4 *)0x3734f;
    iStack_1c = (int)register0x00000054 + -8;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(uVar4);
    return;
  }
  iVar3 = (int)register0x00000054 + -8;
  if (cRam0141bef4 == '\0') {
    uVar4 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar4;
    cRam0141bef4 = '\x01';
  }
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar1 == 1) {
    iVar1 = get_isEnabled(param_1);
    iVar6 = *(int *)(param_1 + 0x10);
    if (iVar1 == 1) {
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar1 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar6 == 0) goto LAB_0003724c;
      puVar5 = (undefined4 *)(param_1 + 0x14);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)(param_1 + 0x18);
      }
      uVar4 = *puVar5;
    }
    else {
      if (iVar6 == 0) goto LAB_0003724c;
      uVar4 = *(undefined4 *)(param_1 + 0x20);
    }
    UISprite::set_spriteName(iVar6,uVar4,0);
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0003724c:
      iVar1 = func_0x00e899f0();
      uVar4 = 0x37251;
      if (cRam0141bef0 == '\0') {
        uVar2 = func_0x00e8e864(0x80000079);
        *(undefined4 *)PTR_DAT_0127c660 = uVar2;
        cRam0141bef0 = '\x01';
      }
      iVar3 = UnityEngine.Object::op_Equality
                        (0,*(undefined4 *)(iVar1 + 0x10),0,0,param_1,iVar6,iVar3,uVar4);
      if (iVar3 == 1) {
        uVar4 = UnityEngine.Component::GetComponentInChildren<UIOrthoCamera>
                          (iVar1,*(undefined4 *)PTR_DAT_0127c660);
        *(undefined4 *)(iVar1 + 0x10) = uVar4;
        return;
      }
      return;
    }
    func_0x00e97d5c(&iStack_1c,0xb);
    (*(code *)*puStack_18)(iStack_1c);
  }
  return;
}



