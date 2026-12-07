// UIButtonColor - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonColor___ctor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2985c

void UIButtonColor::_ctor(int param_1)

{
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = 0;
  UnityEngine.Color::_ctor(&uStack_24,0x3f19999a,0x3f800000,0x3e4ccccd,0x3f800000,0);
  *(undefined4 *)(param_1 + 0x14) = uStack_24;
  *(undefined4 *)(param_1 + 0x18) = uStack_20;
  *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
  *(undefined4 *)(param_1 + 0x20) = uStack_18;
  UnityEngine.Color::get_grey(&uStack_34,0,0);
  *(undefined4 *)(param_1 + 0x24) = uStack_34;
  *(undefined4 *)(param_1 + 0x28) = uStack_30;
  *(undefined4 *)(param_1 + 0x2c) = uStack_2c;
  *(undefined4 *)(param_1 + 0x30) = uStack_28;
  *(undefined4 *)(param_1 + 0x34) = 0x3e4ccccd;
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void UIButtonColor__OnEnable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29920

void UIButtonColor::OnEnable(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  if (cRam0141bdcc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    cRam0141bdcc = '\x01';
  }
  bVar3 = *(char *)(param_1 + 0x48) != '\0';
  cVar1 = '\0';
  if (bVar3) {
    cVar1 = *(char *)(param_1 + 0x49);
  }
  if (bVar3 && cVar1 != '\0') {
    uVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = UICamera::IsHighlighted(0,uVar2,0);
    func_0x00e97d5c(&uStack_18,6,param_1);
    (*(code *)*puStack_14)(uStack_18,uVar2);
  }
  return;
}



// void UIButtonColor__OnHover (UIButtonColor_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x29a94

void UIButtonColor::OnHover(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar1 == 1) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      Init(param_1);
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



// void UIButtonColor__OnPress (UIButtonColor_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x29b30

void UIButtonColor::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (cRam0141bdd8 == '\0') {
    uVar1 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar1;
    cRam0141bdd8 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar2 == 1) {
    if (*(char *)(param_1 + 0x48) == '\0') {
      Init(param_1);
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    if (param_2 == 0) {
      uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
      if (((*(byte *)(*(int *)PTR_DAT_0127c7fc + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c7fc + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar2 = UICamera::IsHighlighted(0,uVar4,0);
      if (iVar2 == 0) {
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
    TweenColor::Begin(*puVar3,uVar1,uVar8,*puVar6,*puVar7,*puVar5,*puVar3);
  }
  return;
}



// void UIButtonColor__Init (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29c6c

void UIButtonColor::Init(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141bdd4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e864(0x8000005c);
    *(undefined4 *)PTR_DAT_0127c730 = uVar1;
    uVar1 = func_0x00e8f1d0(0x6b);
    cRam0141bdd4 = '\x01';
    *(undefined4 *)PTR_DAT_0127c8ac = uVar1;
  }
  iVar2 = UnityEngine.Object::op_Equality(0,*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar2 = UnityEngine.Component::get_gameObject(param_1,0);
    *(int *)(param_1 + 0x10) = iVar2;
  }
  if (iVar2 == 0) {
LAB_0002de4c:
    uVar5 = func_0x00e899f0();
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    if (*(char *)(iVar2 + 0x48) == '\0') {
      Init(iVar2);
    }
    uVar4 = *(undefined8 *)(iVar2 + 0x40);
    *(undefined8 *)uVar5 = *(undefined8 *)(iVar2 + 0x38);
    ((undefined8 *)uVar5)[1] = uVar4;
    return;
  }
  iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                    (iVar2,*(undefined4 *)PTR_DAT_0127c730);
  iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
  if (iVar3 == 1) {
    if (iVar2 == 0) goto LAB_0002de4c;
    uStack_2c = *(undefined8 *)(iVar2 + 0x18);
    uStack_24 = *(undefined8 *)(iVar2 + 0x20);
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0002de4c;
    iVar2 = UnityEngine.GameObject::get_renderer(*(int *)(param_1 + 0x10),0);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 == 1) {
      if ((iVar2 == 0) || (iVar2 = UnityEngine.Renderer::get_material(iVar2,0), iVar2 == 0))
      goto LAB_0002de4c;
      UnityEngine.Material::get_color(&uStack_2c,iVar2,0);
    }
    else {
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_0002de4c;
      iVar2 = UnityEngine.GameObject::get_light(*(int *)(param_1 + 0x10),0);
      iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
      if (iVar3 != 1) {
        uVar1 = UnityEngine.Component::get_gameObject(param_1,0);
        iVar2 = *(int *)PTR_DAT_0127c7d4;
        if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
          iVar2 = func_0x00e97f1c();
        }
        uVar1 = NGUITools::GetHierarchy(iVar2,uVar1);
        if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        uVar1 = System.String::Concat(0,uVar1,*(undefined4 *)PTR_DAT_0127c8ac,0);
        UnityEngine.Debug::LogWarning(0,uVar1,param_1,0);
        UnityEngine.Behaviour::set_enabled(param_1,0,0);
        goto LAB_0002ddb0;
      }
      if (iVar2 == 0) goto LAB_0002de4c;
      UnityEngine.Light::get_color(&uStack_3c,iVar2,0);
      uStack_2c = uStack_3c;
      uStack_24 = uStack_34;
    }
  }
  *(undefined8 *)(param_1 + 0x38) = uStack_2c;
  *(undefined8 *)(param_1 + 0x40) = uStack_24;
LAB_0002ddb0:
  func_0x00e97d5c(&uStack_1c,4,param_1);
  (*(code *)*puStack_18)(uStack_1c);
  return;
}



// UnityEngine_Color_o UIButtonColor__get_defaultColor (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x29e50

void UIButtonColor::get_defaultColor(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_2 + 0x48) == '\0') {
    Init(param_2);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *param_1 = *(undefined8 *)(param_2 + 0x38);
  param_1[1] = uVar1;
  return;
}



// void UIButtonColor__set_defaultColor (UIButtonColor_o* __this, UnityEngine_Color_o value, const MethodInfo* method);
// RVA 0x2a138

void UIButtonColor::set_defaultColor
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  *(undefined4 *)(param_1 + 0x40) = param_4;
  *(undefined4 *)(param_1 + 0x44) = param_5;
  return;
}



// void UIButtonColor__Start (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a148

void UIButtonColor::Start(int param_1)

{
  if (*(char *)(param_1 + 0x48) == '\0') {
    Init(param_1);
    *(undefined1 *)(param_1 + 0x48) = 1;
    return;
  }
  return;
}



// void UIButtonColor__OnDisable (UIButtonColor_o* __this, const MethodInfo* method);
// RVA 0x2a168

void UIButtonColor::OnDisable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (cRam0141bdd0 == '\0') {
    uVar1 = func_0x00e8e864(0x8000005b);
    *(undefined4 *)PTR_DAT_0127c724 = uVar1;
    cRam0141bdd0 = '\x01';
  }
  if ((*(char *)(param_1 + 0x48) == '\0') ||
     (iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x10),0,0), iVar2 != 1))
  {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (*(int *)(param_1 + 0x10),*(undefined4 *)PTR_DAT_0127c724);
    iVar3 = UnityEngine.Object::op_Inequality(0,iVar2,0,0);
    if (iVar3 != 1) {
      return;
    }
    if (iVar2 != 0) {
      TweenColor::set_color
                (iVar2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                 *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
      if (pcRam01424934 == (code *)0x0) {
        pcRam01424934 =
             (code *)func_0x00e8c184("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      }
                    /* WARNING: Could not recover jumptable at 0x00519840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424934)(iVar2,0);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  uVar4 = *(undefined8 *)(iVar2 + 0x20);
  *(undefined8 *)uVar5 = *(undefined8 *)(iVar2 + 0x18);
  ((undefined8 *)uVar5)[1] = uVar4;
  return;
}



