// UIButton - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButton___ctor (UIButton_o* __this, const MethodInfo* method);
// RVA 0x29830

void UIButton::_ctor(int param_1)

{
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  UnityEngine.Color::get_grey(&uStack_20,0,0);
  *(undefined8 *)(param_1 + 0x4c) = uStack_20;
  *(undefined8 *)(param_1 + 0x54) = uStack_18;
  UIButtonColor::_ctor(param_1);
  return;
}



// void UIButton__OnEnable (UIButton_o* __this, const MethodInfo* method);
// RVA 0x298c8

/* WARNING: Removing unreachable block (ram,0x0002d9e4) */
/* WARNING: Removing unreachable block (ram,0x0002d9ea) */
/* WARNING: Removing unreachable block (ram,0x0002d9f0) */

void UIButton::OnEnable(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffe8;
  undefined4 uStack_14;
  
  iVar2 = get_isEnabled();
  if (iVar2 == 1) {
    if (cRam0141bdcc == '\0') {
      uVar3 = func_0x00e8e7f8(0x38);
      *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
      cRam0141bdcc = '\x01';
    }
    bVar12 = *(char *)(param_1 + 0x48) != '\0';
    cVar1 = '\0';
    if (bVar12) {
      cVar1 = *(char *)(param_1 + 0x49);
    }
    if (bVar12 && cVar1 != '\0') {
      uVar3 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar3 = UICamera::IsHighlighted(0,uVar3,0);
      func_0x00e97d5c((int)register0x00000054 + -0x18,6,param_1);
      (*(code *)*uStack_14)(in_stack_ffffffe8,uVar3);
    }
    return;
  }
  iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x10),0);
  if (iVar2 != 1) {
    return;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    *(undefined1 *)(param_1 + 0x48) = 1;
    UIButtonColor::Init(param_1);
  }
  uVar10 = *(undefined4 *)(param_1 + 0x4c);
  uVar7 = *(undefined4 *)(param_1 + 0x50);
  uVar9 = *(undefined4 *)(param_1 + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x58);
  iVar2 = TweenColor::Begin((undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x10),
                            0x3e19999a,uVar10,uVar7,uVar9,uVar3);
  if (iVar2 != 0) {
    TweenColor::set_color(iVar2,uVar10,uVar7,uVar9,uVar3);
    if (pcRam01424934 == (code *)0x0) {
      pcRam01424934 = (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam01424934)(iVar2,0);
    return;
  }
  uVar13 = func_0x00e899f0();
  iVar2 = (int)uVar13;
  iVar4 = get_isEnabled();
  if (iVar4 != 1) {
    return;
  }
  iVar4 = UnityEngine.Behaviour::get_enabled(iVar2,0);
  if (iVar4 == 1) {
    if (*(char *)(iVar2 + 0x48) == '\0') {
      UIButtonColor::Init(iVar2);
      *(undefined1 *)(iVar2 + 0x48) = 1;
    }
    if ((int)((ulonglong)uVar13 >> 0x20) == 0) {
      puVar8 = (undefined4 *)(iVar2 + 0x44);
      puVar11 = (undefined4 *)(iVar2 + 0x40);
      puVar5 = (undefined4 *)(iVar2 + 0x3c);
      puVar6 = (undefined4 *)(iVar2 + 0x38);
    }
    else {
      puVar8 = (undefined4 *)(iVar2 + 0x20);
      puVar11 = (undefined4 *)(iVar2 + 0x1c);
      puVar5 = (undefined4 *)(iVar2 + 0x18);
      puVar6 = (undefined4 *)(iVar2 + 0x14);
    }
    TweenColor::Begin(*puVar5,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x34),*puVar6,
                      *puVar5,*puVar11,*puVar8);
    *(char *)(iVar2 + 0x49) = (char)((ulonglong)uVar13 >> 0x20);
  }
  return;
}



// bool UIButton__get_isEnabled (UIButton_o* __this, const MethodInfo* method);
// RVA 0x298f0

uint UIButton::get_isEnabled(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  uVar4 = 0;
  iVar1 = UnityEngine.Component::get_collider(param_1,0);
  iVar2 = UnityEngine.Object::op_Implicit(0,iVar1,0);
  if (iVar2 == 1) {
    if (iVar1 == 0) {
      iVar2 = func_0x00e899f0();
      uStack_14 = 0x2d921;
      uStack_20 = 0;
      iStack_1c = iVar1;
      iStack_18 = (int)register0x00000054 + -8;
      if (cRam0141bdcc == '\0') {
        uVar3 = func_0x00e8e7f8(0x38);
        *(undefined4 *)PTR_DAT_0127c7fc = uVar3;
        cRam0141bdcc = '\x01';
      }
      bVar5 = *(char *)(iVar2 + 0x48) != '\0';
      uVar4 = 0;
      if (bVar5) {
        uVar4 = (uint)*(byte *)(iVar2 + 0x49);
      }
      if (bVar5 && uVar4 != 0) {
        uVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
        if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar3 = UICamera::IsHighlighted(0,uVar3,0);
        func_0x00e97d5c(&uStack_28,6,iVar2);
        uVar4 = (*(code *)*puStack_24)(uStack_28,uVar3);
      }
      return uVar4;
    }
    uVar4 = UnityEngine.Collider::get_enabled(iVar1,0);
  }
  return uVar4;
}



// void UIButton__UpdateColor (UIButton_o* __this, bool shouldBeEnabled, bool immediate, const MethodInfo* method);
// RVA 0x299b0

void UIButton::UpdateColor(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x10),0);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      *(undefined1 *)(param_1 + 0x48) = 1;
      UIButtonColor::Init(param_1);
    }
    if (param_2 == 1) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        UIButtonColor::Init(param_1);
      }
      puVar3 = &uStack_2c;
      uStack_24 = *(undefined4 *)(param_1 + 0x38);
      puVar4 = &uStack_28;
      puVar7 = &uStack_24;
      uStack_28 = *(undefined4 *)(param_1 + 0x3c);
      uStack_2c = *(undefined4 *)(param_1 + 0x40);
      uStack_30 = *(undefined4 *)(param_1 + 0x44);
      puVar10 = &uStack_30;
    }
    else {
      puVar10 = (undefined4 *)(param_1 + 0x58);
      puVar3 = (undefined4 *)(param_1 + 0x54);
      puVar4 = (undefined4 *)(param_1 + 0x50);
      puVar7 = (undefined4 *)(param_1 + 0x4c);
    }
    uVar9 = *puVar7;
    uVar6 = *puVar4;
    uVar8 = *puVar3;
    uVar5 = *puVar10;
    iVar1 = TweenColor::Begin(puVar10,*(undefined4 *)(param_1 + 0x10),0x3e19999a,uVar9,uVar6,uVar8,
                              uVar5);
    if (param_3 == 1) {
      if (iVar1 != 0) {
        TweenColor::set_color(iVar1,uVar9,uVar6,uVar8,uVar5);
        if (pcRam01424934 == (code *)0x0) {
          pcRam01424934 =
               (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam01424934)(iVar1,0);
        return;
      }
      uVar11 = func_0x00e899f0();
      iVar1 = (int)uVar11;
      iVar2 = get_isEnabled();
      if (iVar2 != 1) {
        return;
      }
      iVar2 = UnityEngine.Behaviour::get_enabled(iVar1,0);
      if (iVar2 == 1) {
        if (*(char *)(iVar1 + 0x48) == '\0') {
          UIButtonColor::Init(iVar1);
          *(undefined1 *)(iVar1 + 0x48) = 1;
        }
        if ((int)((ulonglong)uVar11 >> 0x20) == 0) {
          puVar7 = (undefined4 *)(iVar1 + 0x44);
          puVar10 = (undefined4 *)(iVar1 + 0x40);
          puVar3 = (undefined4 *)(iVar1 + 0x3c);
          puVar4 = (undefined4 *)(iVar1 + 0x38);
        }
        else {
          puVar7 = (undefined4 *)(iVar1 + 0x20);
          puVar10 = (undefined4 *)(iVar1 + 0x1c);
          puVar3 = (undefined4 *)(iVar1 + 0x18);
          puVar4 = (undefined4 *)(iVar1 + 0x14);
        }
        TweenColor::Begin(*puVar3,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x34),
                          *puVar4,*puVar3,*puVar10,*puVar7);
        *(char *)(iVar1 + 0x49) = (char)((ulonglong)uVar11 >> 0x20);
      }
      return;
    }
  }
  return;
}



// void UIButton__OnHover (UIButton_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x29a74

void UIButton::OnHover(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = get_isEnabled();
  if (iVar1 != 1) {
    return;
  }
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      UIButtonColor::Init(param_1);
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)(param_1 + 0x44);
      puVar5 = (undefined4 *)(param_1 + 0x40);
      puVar2 = (undefined4 *)(param_1 + 0x3c);
      puVar3 = (undefined4 *)(param_1 + 0x38);
    }
    else {
      puVar4 = (undefined4 *)(param_1 + 0x20);
      puVar5 = (undefined4 *)(param_1 + 0x1c);
      puVar2 = (undefined4 *)(param_1 + 0x18);
      puVar3 = (undefined4 *)(param_1 + 0x14);
    }
    TweenColor::Begin(*puVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x34),
                      *puVar3,*puVar2,*puVar5,*puVar4);
    *(char *)(param_1 + 0x49) = (char)param_2;
  }
  return;
}



// void UIButton__OnPress (UIButton_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x29b10

void UIButton::OnPress(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  iVar1 = get_isEnabled();
  if (iVar1 != 1) {
    return;
  }
  if (cRam0141bdd8 == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdd8 = '\x01';
  }
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      UIButtonColor::Init(param_1);
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    if (param_2 == 0) {
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar1 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar1 == 0) {
        puVar3 = (undefined4 *)(param_1 + 0x44);
        puVar5 = (undefined4 *)(param_1 + 0x40);
        puVar7 = (undefined4 *)(param_1 + 0x3c);
        puVar6 = (undefined4 *)(param_1 + 0x38);
      }
      else {
        puVar3 = (undefined4 *)(param_1 + 0x20);
        puVar5 = (undefined4 *)(param_1 + 0x1c);
        puVar7 = (undefined4 *)(param_1 + 0x18);
        puVar6 = (undefined4 *)(param_1 + 0x14);
      }
    }
    else {
      puVar3 = (undefined4 *)(param_1 + 0x30);
      puVar5 = (undefined4 *)(param_1 + 0x2c);
      puVar7 = (undefined4 *)(param_1 + 0x28);
      puVar6 = (undefined4 *)(param_1 + 0x24);
    }
    TweenColor::Begin(*puVar3,uVar2,uVar8,*puVar6,*puVar7,*puVar5,*puVar3);
  }
  return;
}



// void UIButton__set_isEnabled (UIButton_o* __this, bool value, const MethodInfo* method);
// RVA 0x29c1c

/* WARNING: Removing unreachable block (ram,0x0002da44) */
/* WARNING: Removing unreachable block (ram,0x0002da46) */
/* WARNING: Removing unreachable block (ram,0x00519824) */
/* WARNING: Removing unreachable block (ram,0x00519838) */
/* WARNING: Removing unreachable block (ram,0x0002da70) */
/* WARNING: Removing unreachable block (ram,0x0002da84) */
/* WARNING: Removing unreachable block (ram,0x0002da86) */
/* WARNING: Removing unreachable block (ram,0x0002daac) */
/* WARNING: Removing unreachable block (ram,0x0002dab2) */
/* WARNING: Removing unreachable block (ram,0x0002dabe) */
/* WARNING: Removing unreachable block (ram,0x0002dadc) */
/* WARNING: Removing unreachable block (ram,0x0002daca) */
/* WARNING: Removing unreachable block (ram,0x0002daec) */
/* WARNING: Removing unreachable block (ram,0x0002db08) */

void UIButton::set_isEnabled(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 **ppuVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int iStack_24;
  
  iVar2 = UnityEngine.Component::get_collider(param_1,0);
  iVar3 = UnityEngine.Object::op_Implicit(0,iVar2,0);
  if (iVar3 != 1) {
    return;
  }
  if (iVar2 != 0) {
    uVar4 = UnityEngine.Collider::get_enabled(iVar2,0);
    if ((uVar4 ^ param_2) != 1) {
      return;
    }
    UnityEngine.Collider::set_enabled(iVar2,param_2,0);
    iVar2 = UnityEngine.Object::op_Implicit(0,*(undefined4 *)(param_1 + 0x10),0);
    if (iVar2 == 1) {
      if (*(char *)(param_1 + 0x48) == '\0') {
        *(undefined1 *)(param_1 + 0x48) = 1;
        UIButtonColor::Init(param_1);
      }
      if (param_2 == 1) {
        if (*(char *)(param_1 + 0x48) == '\0') {
          UIButtonColor::Init(param_1);
        }
        ppuVar7 = &puStack_2c;
        iStack_24 = *(int *)(param_1 + 0x38);
        puVar8 = &uStack_28;
        piVar9 = &iStack_24;
        uStack_28 = *(uint *)(param_1 + 0x3c);
        puStack_2c = *(undefined4 **)(param_1 + 0x40);
        uStack_30 = *(undefined4 *)(param_1 + 0x44);
        puVar1 = &uStack_30;
      }
      else {
        puVar1 = (undefined4 *)(param_1 + 0x58);
        ppuVar7 = (undefined4 **)(param_1 + 0x54);
        puVar8 = (uint *)(param_1 + 0x50);
        piVar9 = (int *)(param_1 + 0x4c);
      }
      uStack_40 = *puVar8;
      puStack_3c = *ppuVar7;
      uStack_38 = *puVar1;
      TweenColor::Begin(puVar1,*(undefined4 *)(param_1 + 0x10),0x3e19999a,*piVar9);
    }
    return;
  }
  iVar2 = func_0x00e899f0();
  uStack_28 = param_2;
  iStack_24 = param_1;
  if (cRam0141bdd4 == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x8000005c);
    *(undefined4 *)PTR_DAT_0127c730 = uVar5;
    uVar5 = func_0x00e8f1d0(0x6b);
    cRam0141bdd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ac = uVar5;
  }
  iVar3 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(iVar2 + 0x10),0,0);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar2 + 0x10);
  }
  else {
    iVar3 = UnityEngine.Component::get_gameObject(iVar2,0);
    *(int *)(iVar2 + 0x10) = iVar3;
  }
  if (iVar3 == 0) {
LAB_0002de4c:
    uVar11 = func_0x00e899f0();
    iVar2 = (int)((ulonglong)uVar11 >> 0x20);
    if (*(char *)(iVar2 + 0x48) == '\0') {
      UIButtonColor::Init(iVar2);
    }
    uVar10 = *(undefined8 *)(iVar2 + 0x40);
    *(undefined8 *)uVar11 = *(undefined8 *)(iVar2 + 0x38);
    ((undefined8 *)uVar11)[1] = uVar10;
    return;
  }
  iVar3 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar3,*(undefined4 *)PTR_DAT_0127c730);
  iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
  if (iVar6 == 1) {
    if (iVar3 == 0) goto LAB_0002de4c;
    uStack_50 = *(undefined8 *)(iVar3 + 0x18);
    uStack_48 = *(undefined8 *)(iVar3 + 0x20);
  }
  else {
    if (*(int *)(iVar2 + 0x10) == 0) goto LAB_0002de4c;
    iVar3 = UnityEngine.GameObject::get_renderer(*(int *)(iVar2 + 0x10),0);
    iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
    if (iVar6 == 1) {
      if ((iVar3 == 0) || (iVar3 = UnityEngine.Renderer::get_material(iVar3,0), iVar3 == 0))
      goto LAB_0002de4c;
      UnityEngine.Material::get_color(&uStack_40,iVar3,0);
      uStack_50 = CONCAT44(puStack_3c,uStack_40);
      uStack_48 = CONCAT44(uStack_34,uStack_38);
    }
    else {
      if (*(int *)(iVar2 + 0x10) == 0) goto LAB_0002de4c;
      iVar3 = UnityEngine.GameObject::get_light(*(int *)(iVar2 + 0x10),0);
      iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
      if (iVar6 != 1) {
        uVar5 = UnityEngine.Component::get_gameObject(iVar2,0);
        iVar3 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          iVar3 = func_0x00e97f1c();
        }
        uVar5 = NGUITools::GetHierarchy(iVar3,uVar5);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar5 = System.String::Concat(0,uVar5,*(undefined4 *)PTR_DAT_0127c8ac,0);
        UnityEngine.Debug::LogWarning(0,uVar5,iVar2,0);
        UnityEngine.Behaviour::set_enabled(iVar2,0,0);
        goto LAB_0002ddb0;
      }
      if (iVar3 == 0) goto LAB_0002de4c;
      UnityEngine.Light::get_color(&uStack_50,iVar3,0);
    }
  }
  *(undefined8 *)(iVar2 + 0x38) = uStack_50;
  *(undefined8 *)(iVar2 + 0x40) = uStack_48;
LAB_0002ddb0:
  func_0x00e97d5c(&uStack_30,4,iVar2);
  (*(code *)*puStack_2c)(uStack_30);
  return;
}



