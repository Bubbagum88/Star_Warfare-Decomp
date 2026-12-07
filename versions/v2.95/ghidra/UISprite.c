// UISprite - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// UIAtlas_o* UISprite__get_atlas (UISprite_o* __this, const MethodInfo* method);
// RVA 0x45d04

undefined4 UISprite::get_atlas(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}



// void UISprite__set_atlas (UISprite_o* __this, UIAtlas_o* value, const MethodInfo* method);
// RVA 0x45d08

int UISprite::set_atlas(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar4 = (int)register0x00000054 + -8;
  if (cRam0141c330 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c330 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  uVar2 = 0;
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),param_2,0);
  if (iVar3 == 1) {
    *(undefined4 *)(param_1 + 0x70) = param_2;
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    iVar3 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
    if (iVar3 == 1) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00049e9c;
      uVar2 = UIAtlas::get_spriteMaterial();
    }
    if (param_1 == 0) goto LAB_00049e9c;
    func_0x00e97d5c(&uStack_20,5,param_1);
    (*(code *)*uStack_1c)(uStack_20,uVar2);
    puVar1 = PTR_DAT_0127c380;
    uVar2 = *(undefined4 *)(param_1 + 0x74);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
    if ((iVar3 == 1) &&
       (iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0), iVar3 == 1
       )) {
      if ((*(int *)(param_1 + 0x70) == 0) || (iVar3 = UIAtlas::get_spriteList(), iVar3 == 0))
      goto LAB_00049e9c;
      func_0x00e97d5c(&uStack_20,0x14);
      iVar3 = (*(code *)*uStack_1c)(uStack_20);
      if (0 < iVar3) {
        if ((*(int *)(param_1 + 0x70) == 0) || (iVar3 = UIAtlas::get_spriteList(), iVar3 == 0)) {
LAB_00049e9c:
          iVar3 = func_0x00e899f0();
          uVar2 = 0x49ea1;
          do {
            iVar5 = UnityEngine.Object::op_Inequality
                              (0,*(undefined4 *)(iVar3 + 0x34),0,0,param_1,iVar4,uVar2);
            if (iVar5 != 1) goto LAB_00049ec0;
            iVar3 = *(int *)(iVar3 + 0x34);
          } while (iVar3 != 0);
          func_0x00e899f0();
LAB_00049ec0:
          return *(int *)(iVar3 + 0x30);
        }
        func_0x00e97d5c(&uStack_20,0x1f);
        uVar2 = (*(code *)*uStack_1c)(uStack_20,0);
        SetAtlasSprite(param_1,uVar2);
        if (*(int *)(param_1 + 0x8c) == 0) goto LAB_00049e9c;
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 8);
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x74);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
    if (iVar3 == 0) {
      iVar4 = *(int *)puVar1;
      uVar2 = *(undefined4 *)(param_1 + 0x74);
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(iVar4 + 0x50);
      set_spriteName(param_1,uVar2);
      *(undefined1 *)(param_1 + 0x38) = 1;
      func_0x00e97d5c(&uStack_20,0x16,param_1);
      iVar3 = (*(code *)*uStack_1c)(uStack_20,1);
    }
  }
  return iVar3;
}



// void UISprite___ctor (UISprite_o* __this, const MethodInfo* method);
// RVA 0x4a4c8

void UISprite::_ctor(int param_1)

{
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined4 *)(param_1 + 0x80) = 4;
  *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
  UnityEngine.Vector3::get_one(&uStack_18,0,0);
  *(undefined4 *)(param_1 + 0xd8) = uStack_10;
  *(undefined8 *)(param_1 + 0xd0) = uStack_18;
  UIWidget::_ctor(param_1,0);
  return;
}



// void UISprite__set_spriteName (UISprite_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x50df8

void UISprite::set_spriteName(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c334 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar2 = func_0x00e8e7f8(1);
    cRam0141c334 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar2;
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = System.String::IsNullOrEmpty(0,param_2,0);
  puVar1 = PTR_DAT_0127c380;
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  iVar3 = *(int *)PTR_DAT_0127c380;
  if (iVar2 == 1) {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::IsNullOrEmpty(0,uVar4,0);
    if (iVar2 == 0) {
      iVar2 = *(int *)puVar1;
      if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar2 = *(int *)puVar1;
      }
      *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(iVar2 + 0x50);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0xdc) = 0;
    }
  }
  else {
    if (((*(ushort *)(iVar3 + 0xac) & 0x100) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar2 = System.String::op_Inequality(0,uVar4,param_2,0);
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x74) = param_2;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined1 *)(param_1 + 0x38) = 1;
      *(undefined1 *)(param_1 + 0xdc) = 0;
      iVar2 = GetAtlasSprite(param_1);
      if (iVar2 != 0) {
        func_0x00e97d5c(&uStack_20,0x16,param_1);
        (*(code *)*puStack_1c)(uStack_20,1);
      }
    }
  }
  return;
}



// int32_t UISprite__get_type (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54b88

undefined4 UISprite::get_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}



// void UISprite__set_type (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54b8c

void UISprite::set_type(int param_1,int param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x7c) != param_2) {
    *(int *)(param_1 + 0x7c) = param_2;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// void UISprite__SetAtlasSprite (UISprite_o* __this, UIAtlas_Sprite_o* sp, const MethodInfo* method);
// RVA 0x54bb0

undefined4 UISprite::SetAtlasSprite(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (cRam0141c33c == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141c33c = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  *(undefined1 *)(param_1 + 0x38) = 1;
  *(undefined1 *)(param_1 + 0xdc) = 1;
  puVar1 = PTR_DAT_0127c380;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x8c) == 0) {
      iVar4 = *(int *)PTR_DAT_0127c380;
      if (((*(byte *)(iVar4 + 0xad) & 1) != 0) && (*(int *)(iVar4 + 0x60) == 0)) {
        func_0x00e97f1c();
        iVar4 = *(int *)puVar1;
      }
      puVar3 = *(undefined4 **)(iVar4 + 0x50);
    }
    else {
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x8c) + 8);
    }
    if (param_1 == 0) {
      iVar4 = func_0x00e899f0();
      return *(undefined4 *)(iVar4 + 0x74);
    }
    *(undefined4 *)(param_1 + 0x74) = *puVar3;
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  else {
    *(int *)(param_1 + 0x8c) = param_2;
    uVar2 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
  }
  return uVar2;
}



// System_String_o* UISprite__get_spriteName (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c44

undefined4 UISprite::get_spriteName(int param_1)

{
  return *(undefined4 *)(param_1 + 0x74);
}



// bool UISprite__get_isValid (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c48

bool UISprite::get_isValid(void)

{
  int iVar1;
  
  iVar1 = GetAtlasSprite();
  return iVar1 != 0;
}



// UIAtlas_Sprite_o* UISprite__GetAtlasSprite (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54c58

undefined8 * UISprite::GetAtlasSprite(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int **ppiStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141c338 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0xb2);
    cRam0141c338 = '\x01';
    *(undefined4 *)PTR_DAT_0127cd88 = uVar2;
  }
  if (*(char *)(param_1 + 0xdc) == '\0') {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  else if (*(int *)(param_1 + 0x8c) != 0) goto LAB_00058dc4;
  piVar6 = (int *)(param_1 + 0x8c);
  iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  puVar1 = PTR_DAT_0127c380;
  if (iVar3 == 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x74);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = System.String::IsNullOrEmpty(0,uVar2,0);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x70) == 0) goto LAB_00058e1a;
      iVar3 = UIAtlas::GetSprite(*(int *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
      if (iVar3 == 0) {
        return (undefined8 *)0x0;
      }
      SetAtlasSprite(param_1);
    }
    if (*piVar6 == 0) {
      if ((*(int *)(param_1 + 0x70) == 0) || (iVar3 = UIAtlas::get_spriteList(), iVar3 == 0))
      goto LAB_00058e1a;
      func_0x00e97d5c(&iStack_20,0x14);
      iVar3 = (*(code *)*puStack_1c)(iStack_20);
      if (iVar3 < 1) {
        if (*piVar6 == 0) goto LAB_00058dc4;
      }
      else {
        if ((*(int *)(param_1 + 0x70) == 0) || (iVar3 = UIAtlas::get_spriteList(), iVar3 == 0))
        goto LAB_00058e1a;
        func_0x00e97d5c(&iStack_20,0x1f);
        uVar2 = 0;
        iVar3 = (*(code *)*puStack_1c)(iStack_20,0);
        if (iVar3 == 0) {
          return (undefined8 *)0x0;
        }
        SetAtlasSprite(param_1);
        if (*(int *)(param_1 + 0x8c) == 0) {
          if (*(int *)(param_1 + 0x70) != 0) {
            uVar2 = UnityEngine.Object::get_name(*(int *)(param_1 + 0x70),0);
            if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            uVar2 = System.String::Concat(0,uVar2,*(undefined4 *)PTR_DAT_0127cd88,0);
            UnityEngine.Debug::LogError(0,uVar2,0);
            return (undefined8 *)0x0;
          }
          goto LAB_00058e1a;
        }
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(*(int *)(param_1 + 0x8c) + 8);
      }
    }
    if (*(int *)(param_1 + 0x70) == 0) {
LAB_00058e1a:
      iVar3 = func_0x00e899f0();
      uStack_24 = 0x58e1f;
      iStack_34 = param_1;
      uStack_30 = uVar2;
      piStack_2c = piVar6;
      piStack_28 = (int *)((int)register0x00000054 + -8);
      puVar4 = (undefined8 *)UIWidget::get_material(iVar3,0);
      iVar5 = UnityEngine.Object::op_Equality(0,puVar4,0,0);
      if (iVar5 == 1) {
        iVar5 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar3 + 0x70),0,0);
        puVar4 = (undefined8 *)0x0;
        if (iVar5 == 1) {
          if (*(int *)(iVar3 + 0x70) == 0) {
            uVar8 = func_0x00e899f0();
            iVar5 = (int)((ulonglong)uVar8 >> 0x20);
            uStack_40 = 0x58ea5;
            uStack_48 = 0;
            iStack_4c = iVar3;
            ppiStack_44 = &piStack_28;
            func_0x00e97d5c(&uStack_54,0x16,iVar5);
            (*(code *)*puStack_50)(uStack_54,0);
            uVar7 = *(undefined8 *)(iVar5 + 0xa8);
            *(undefined8 *)uVar8 = *(undefined8 *)(iVar5 + 0xa0);
            ((undefined8 *)uVar8)[1] = uVar7;
            return (undefined8 *)(iVar5 + 0xa0);
          }
          puVar4 = (undefined8 *)UIAtlas::get_spriteMaterial();
        }
        *(undefined4 *)(iVar3 + 0x8c) = 0;
        func_0x00e97d5c(&uStack_3c,5,iVar3);
        (*(code *)*puStack_38)(uStack_3c,puVar4);
        iVar5 = UnityEngine.Object::op_Inequality(0,puVar4,0,0);
        if (iVar5 == 1) {
          func_0x00e97d5c(&uStack_3c,0x16,iVar3);
          (*(code *)*puStack_38)(uStack_3c,1);
        }
      }
      return puVar4;
    }
    uVar2 = UIAtlas::get_spriteMaterial();
    func_0x00e97d5c(&iStack_20,5,param_1);
    (*(code *)*puStack_1c)(iStack_20,uVar2);
    func_0x00e97d5c(&iStack_20,0x16,param_1);
    (*(code *)*puStack_1c)(iStack_20,1);
  }
LAB_00058dc4:
  return *(undefined8 **)(param_1 + 0x8c);
}



// UnityEngine_Material_o* UISprite__get_material (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54e20

undefined8 * UISprite::get_material(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  puVar1 = (undefined8 *)UIWidget::get_material(param_1,0);
  iVar2 = UnityEngine.Object::op_Equality(0,puVar1,0,0);
  if (iVar2 == 1) {
    iVar2 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
    puVar1 = (undefined8 *)0x0;
    if (iVar2 == 1) {
      if (*(int *)(param_1 + 0x70) == 0) {
        uVar4 = func_0x00e899f0();
        iVar2 = (int)((ulonglong)uVar4 >> 0x20);
        uStack_20 = 0x58ea5;
        uStack_28 = 0;
        iStack_2c = param_1;
        iStack_24 = (int)register0x00000054 + -8;
        func_0x00e97d5c(&uStack_34,0x16,iVar2);
        (*(code *)*puStack_30)(uStack_34,0);
        uVar3 = *(undefined8 *)(iVar2 + 0xa8);
        *(undefined8 *)uVar4 = *(undefined8 *)(iVar2 + 0xa0);
        ((undefined8 *)uVar4)[1] = uVar3;
        return (undefined8 *)(iVar2 + 0xa0);
      }
      puVar1 = (undefined8 *)UIAtlas::get_spriteMaterial();
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    func_0x00e97d5c(&uStack_1c,5,param_1);
    (*(code *)*uStack_18)(uStack_1c,puVar1);
    iVar2 = UnityEngine.Object::op_Inequality(0,puVar1,0,0);
    if (iVar2 == 1) {
      func_0x00e97d5c(&uStack_1c,0x16,param_1);
      (*(code *)*uStack_18)(uStack_1c,1);
    }
  }
  return puVar1;
}



// UnityEngine_Rect_o UISprite__get_innerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54ea4

void UISprite::get_innerUV(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0x16,param_2);
  (*(code *)*puStack_14)(uStack_18,0);
  uVar1 = *(undefined8 *)(param_2 + 0xa8);
  *param_1 = *(undefined8 *)(param_2 + 0xa0);
  param_1[1] = uVar1;
  return;
}



// UnityEngine_Rect_o UISprite__get_outerUV (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54ed4

void UISprite::get_outerUV(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  func_0x00e97d5c(&uStack_18,0x16,param_2);
  (*(code *)*puStack_14)(uStack_18,0);
  uVar1 = *(undefined8 *)(param_2 + 200);
  *param_1 = *(undefined8 *)(param_2 + 0xc0);
  param_1[1] = uVar1;
  return;
}



// bool UISprite__get_fillCenter (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f04

undefined1 UISprite::get_fillCenter(int param_1)

{
  return *(undefined1 *)(param_1 + 0x78);
}



// void UISprite__set_fillCenter (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f0c

void UISprite::set_fillCenter(int param_1,uint param_2)

{
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(byte *)(param_1 + 0x78) != param_2) {
    *(char *)(param_1 + 0x78) = (char)param_2;
    func_0x00e97d5c(&uStack_10,8);
    (*(code *)*puStack_c)(uStack_10);
  }
  return;
}



// int32_t UISprite__get_fillDirection (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f34

undefined4 UISprite::get_fillDirection(int param_1)

{
  return *(undefined4 *)(param_1 + 0x80);
}



// void UISprite__set_fillDirection (UISprite_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x54f3c

void UISprite::set_fillDirection(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x80) != param_2) {
    *(int *)(param_1 + 0x80) = param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}



// float UISprite__get_fillAmount (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f50

undefined4 UISprite::get_fillAmount(int param_1)

{
  return *(undefined4 *)(param_1 + 0x84);
}



// void UISprite__set_fillAmount (UISprite_o* __this, float value, const MethodInfo* method);
// RVA 0x54f58

void UISprite::set_fillAmount(int param_1,undefined4 param_2)

{
  float fVar1;
  
  fVar1 = (float)UnityEngine.Mathf::Clamp01(0,param_2,0);
  if (*(float *)(param_1 + 0x84) != fVar1) {
    *(float *)(param_1 + 0x84) = fVar1;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}



// bool UISprite__get_invert (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54f84

undefined1 UISprite::get_invert(int param_1)

{
  return *(undefined1 *)(param_1 + 0x88);
}



// void UISprite__set_invert (UISprite_o* __this, bool value, const MethodInfo* method);
// RVA 0x54f8c

void UISprite::set_invert(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x88) != param_2) {
    *(char *)(param_1 + 0x88) = (char)param_2;
    *(undefined1 *)(param_1 + 0x38) = 1;
  }
  return;
}



// UnityEngine_Vector4_o UISprite__get_relativePadding (UISprite_o* __this, const MethodInfo* method);
// RVA 0x54fa0

uint UISprite::get_relativePadding(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_110;
  undefined4 *puStack_10c;
  int **ppiStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_74;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  
  iVar1 = GetAtlasSprite(param_2);
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_18,0x14,param_2);
    iVar1 = (*(code *)*puStack_14)(uStack_18);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_2 + 0x8c);
      if (iVar1 != 0) {
        uVar9 = *(undefined4 *)(iVar1 + 0x30);
        uVar12 = *(undefined4 *)(iVar1 + 0x34);
        uVar11 = *(undefined4 *)(iVar1 + 0x38);
        uStack_20 = *(undefined4 *)(iVar1 + 0x3c);
        uStack_1c = 0;
        *param_1 = 0;
        param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar2 = UnityEngine.Vector4::_ctor(uStack_20,param_1,uVar9,uVar11,uVar12);
        return uVar2;
      }
      uVar17 = func_0x00e899f0();
      iVar10 = (int)((ulonglong)uVar17 >> 0x20);
      uVar3 = (undefined4)uVar17;
      uStack_24 = 0x59007;
      uVar9 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uStack_88 = 0;
      uStack_98 = 0;
      uStack_94 = uVar11;
      uStack_90 = uVar12;
      uStack_8c = uVar13;
      uStack_84 = uVar11;
      uStack_80 = uVar12;
      uStack_7c = uVar13;
      piStack_28 = (int *)((int)register0x00000054 + -8);
      func_0x00e97d5c(&uStack_78,0x14,iVar10);
      iVar1 = (*(code *)*puStack_74)(uStack_78);
      if (iVar1 == 1) {
        iVar1 = GetAtlasSprite(iVar10);
        if (iVar1 != 0) {
          uStack_88 = *(undefined4 *)(iVar1 + 0xc);
          uStack_84 = *(undefined4 *)(iVar1 + 0x10);
          uStack_80 = *(undefined4 *)(iVar1 + 0x14);
          uStack_7c = *(undefined4 *)(iVar1 + 0x18);
          uStack_98 = *(undefined4 *)(iVar1 + 0x1c);
          uStack_94 = *(undefined4 *)(iVar1 + 0x20);
          uStack_90 = *(undefined4 *)(iVar1 + 0x24);
          uStack_8c = *(undefined4 *)(iVar1 + 0x28);
          func_0x00e97d5c(&uStack_78,6,iVar10);
          iVar1 = (*(code *)*puStack_74)(uStack_78);
          if (*(int *)(iVar10 + 0x70) != 0) {
            iVar4 = UIAtlas::get_coordinates();
            if ((iVar4 == 1) && (iVar4 = UnityEngine.Object::op_Inequality(0,iVar1,0,0), iVar4 == 1)
               ) {
              if (iVar1 == 0) goto LAB_0005927a;
              uStack_d4 = uStack_88;
              uStack_d8 = uStack_84;
              uStack_dc = uStack_80;
              uStack_e0 = uStack_7c;
              func_0x00e97d5c(&uStack_78,4,iVar1);
              uVar5 = (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,iVar1);
              uStack_f4 = (*(code *)*puStack_74)(uStack_78);
              uStack_100 = uStack_dc;
              uStack_fc = uStack_e0;
              uStack_f0 = 1;
              uStack_ec = 0;
              uStack_f8 = uVar5;
              NGUIMath::ConvertToPixels(&uStack_b0,0,uStack_d4,uStack_d8);
              uVar5 = uStack_90;
              uStack_d4 = uStack_98;
              uStack_d8 = uStack_94;
              uStack_dc = uStack_8c;
              uStack_88 = uStack_b0;
              uStack_84 = uStack_ac;
              uStack_80 = uStack_a8;
              uStack_7c = uStack_a4;
              func_0x00e97d5c(&uStack_78,4,iVar1);
              uVar6 = (*(code *)*puStack_74)(uStack_78);
              func_0x00e97d5c(&uStack_78,5,iVar1);
              uStack_f4 = (*(code *)*puStack_74)(uStack_78);
              uStack_100 = uVar5;
              uStack_fc = uStack_dc;
              uStack_f0 = 1;
              uStack_ec = 0;
              uStack_f8 = uVar6;
              NGUIMath::ConvertToPixels(&uStack_c0,0,uStack_d4,uStack_d8);
              uStack_98 = uStack_c0;
              uStack_94 = uStack_bc;
              uStack_90 = uStack_b8;
              uStack_8c = uStack_b4;
            }
            uVar5 = UnityEngine.Rect::get_xMin(&uStack_98,0);
            uVar6 = UnityEngine.Rect::get_xMin(&uStack_88,0);
            uVar14 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            uVar5 = UnityEngine.Rect::get_yMin(&uStack_98,0);
            uVar6 = UnityEngine.Rect::get_yMin(&uStack_88,0);
            uVar7 = UnityEngine.Rect::get_xMax(&uStack_88,0);
            uVar8 = UnityEngine.Rect::get_xMax(&uStack_98,0);
            uVar16 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            uVar15 = FloatVectorSub(CONCAT44(uVar7,uVar7),CONCAT44(uVar8,uVar8),2,0x20);
            uVar5 = UnityEngine.Rect::get_yMax(&uStack_88,0);
            uVar6 = UnityEngine.Rect::get_yMax(&uStack_98,0);
            uVar17 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
            uStack_fc = 0;
            uStack_100 = (undefined4)uVar17;
            uStack_d0 = uVar9;
            uStack_cc = uVar11;
            uStack_c8 = uVar12;
            uStack_c4 = uVar13;
            UnityEngine.Vector4::_ctor(uStack_100,&uStack_d0,(int)uVar14,(int)uVar16,(int)uVar15);
            if (*(int *)(iVar10 + 0x70) != 0) {
              uStack_f8 = UIAtlas::get_pixelSize();
              uStack_100 = uStack_c8;
              uStack_fc = uStack_c4;
              uStack_f4 = 0;
              uVar2 = UnityEngine.Vector4::op_Multiply(uVar3,0,uStack_d0,uStack_cc);
              return uVar2;
            }
          }
LAB_0005927a:
          uVar9 = func_0x00e899f0();
          uStack_104 = 0x5927f;
          ppiStack_108 = &piStack_28;
          func_0x00e97d5c(&uStack_110,0x14,uVar9);
          iVar1 = (*(code *)*puStack_10c)(uStack_110);
          return (uint)(iVar1 == 1);
        }
        UnityEngine.Vector2::get_zero(&uStack_a0,0,0);
        uStack_100 = 0;
        uVar2 = UnityEngine.Vector4::op_Implicit(uVar3,0,uStack_a0,uStack_9c);
      }
      else {
        uVar2 = UIWidget::get_border(uVar3,iVar10,0);
      }
      return uVar2;
    }
  }
  uVar2 = UIWidget::get_relativePadding(param_1,param_2,0);
  return uVar2;
}



// UnityEngine_Vector4_o UISprite__get_border (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55008

uint UISprite::get_border(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_f0;
  undefined4 *puStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined1 auStack_50 [16];
  
  uVar8 = 0;
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = (ulonglong)uVar7 << 0x20;
  uStack_60 = CONCAT44(uVar11,uVar10);
  uStack_78 = (ulonglong)uVar7 << 0x20;
  uStack_70 = CONCAT44(uVar11,uVar10);
  func_0x00e97d5c(&uStack_58,0x14,param_2);
  iVar1 = (*(code *)*puStack_54)(uStack_58);
  if (iVar1 == 1) {
    iVar1 = GetAtlasSprite(param_2);
    if (iVar1 != 0) {
      uStack_68 = *(undefined8 *)(iVar1 + 0xc);
      uStack_60 = *(undefined8 *)(iVar1 + 0x14);
      uStack_78 = *(undefined8 *)(iVar1 + 0x1c);
      uStack_70 = *(undefined8 *)(iVar1 + 0x24);
      func_0x00e97d5c(&uStack_58,6,param_2);
      iVar1 = (*(code *)*puStack_54)(uStack_58);
      if (*(int *)(param_2 + 0x70) != 0) {
        iVar2 = UIAtlas::get_coordinates();
        if ((iVar2 == 1) && (iVar2 = UnityEngine.Object::op_Inequality(0,iVar1,0,0), iVar2 == 1)) {
          if (iVar1 == 0) goto LAB_0005927a;
          uStack_b4 = (undefined4)uStack_68;
          uStack_b8 = uStack_68._4_4_;
          uStack_bc = (undefined4)uStack_60;
          uStack_c0 = uStack_60._4_4_;
          func_0x00e97d5c(&uStack_58,4,iVar1);
          uVar3 = (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,iVar1);
          uStack_d4 = (*(code *)*puStack_54)(uStack_58);
          uStack_e0 = uStack_bc;
          uStack_dc = uStack_c0;
          uStack_d0 = 1;
          uStack_cc = 0;
          uStack_d8 = uVar3;
          NGUIMath::ConvertToPixels(&uStack_90,0,uStack_b4,uStack_b8);
          uStack_b4 = (undefined4)uStack_78;
          uStack_b8 = uStack_78._4_4_;
          uStack_bc = uStack_70._4_4_;
          uStack_68 = uStack_90;
          uStack_60 = uStack_88;
          uVar3 = (undefined4)uStack_70;
          func_0x00e97d5c(&uStack_58,4,iVar1);
          uVar4 = (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,iVar1);
          uStack_d4 = (*(code *)*puStack_54)(uStack_58);
          uStack_e0 = uVar3;
          uStack_dc = uStack_bc;
          uStack_d0 = 1;
          uStack_cc = 0;
          uStack_d8 = uVar4;
          NGUIMath::ConvertToPixels(&uStack_a0,0,uStack_b4,uStack_b8);
          uStack_78 = uStack_a0;
          uStack_70 = uStack_98;
        }
        uVar3 = UnityEngine.Rect::get_xMin(&uStack_78,0);
        uVar4 = UnityEngine.Rect::get_xMin(&uStack_68,0);
        uVar12 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
        uVar3 = UnityEngine.Rect::get_yMin(&uStack_78,0);
        uVar4 = UnityEngine.Rect::get_yMin(&uStack_68,0);
        uVar5 = UnityEngine.Rect::get_xMax(&uStack_68,0);
        uVar6 = UnityEngine.Rect::get_xMax(&uStack_78,0);
        uVar14 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
        uVar13 = FloatVectorSub(CONCAT44(uVar5,uVar5),CONCAT44(uVar6,uVar6),2,0x20);
        uVar3 = UnityEngine.Rect::get_yMax(&uStack_68,0);
        uVar4 = UnityEngine.Rect::get_yMax(&uStack_78,0);
        uVar9 = FloatVectorSub(CONCAT44(uVar3,uVar3),CONCAT44(uVar4,uVar4),2,0x20);
        uStack_dc = 0;
        uStack_e0 = (undefined4)uVar9;
        uStack_b0 = uVar8;
        uStack_ac = uVar7;
        uStack_a8 = uVar10;
        uStack_a4 = uVar11;
        UnityEngine.Vector4::_ctor(uStack_e0,&uStack_b0,(int)uVar12,(int)uVar14,(int)uVar13);
        if (*(int *)(param_2 + 0x70) != 0) {
          uStack_d8 = UIAtlas::get_pixelSize();
          uStack_e0 = uStack_a8;
          uStack_dc = uStack_a4;
          uStack_d4 = 0;
          uVar7 = UnityEngine.Vector4::op_Multiply(param_1,0,uStack_b0,uStack_ac);
          return uVar7;
        }
      }
LAB_0005927a:
      uVar8 = func_0x00e899f0();
      uStack_e4 = 0x5927f;
      puStack_e8 = auStack_50 + 0x48;
      func_0x00e97d5c(&uStack_f0,0x14,uVar8);
      iVar1 = (*(code *)*puStack_ec)(uStack_f0);
      return (uint)(iVar1 == 1);
    }
    UnityEngine.Vector2::get_zero(&uStack_80,0,0);
    uStack_e0 = 0;
    uVar7 = UnityEngine.Vector4::op_Implicit(param_1,0,uStack_80,uStack_7c);
  }
  else {
    uVar7 = UIWidget::get_border(param_1,param_2,0);
  }
  return uVar7;
}



// bool UISprite__get_pixelPerfectAfterResize (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55280

bool UISprite::get_pixelPerfectAfterResize(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  func_0x00e97d5c(&uStack_10,0x14,param_1);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return iVar1 == 1;
}



// void UISprite__UpdateUVs (UISprite_o* __this, bool force, const MethodInfo* method);
// RVA 0x552a4

void UISprite::UpdateUVs(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar14;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar15;
  undefined8 unaff_d8;
  undefined8 uVar16;
  undefined4 uStack_184;
  undefined4 *puStack_180;
  int *piStack_17c;
  int **ppiStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  int *piStack_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  func_0x00e97d5c(&uStack_28,0x14,param_1);
  iVar1 = (*(code *)*puStack_24)(uStack_28);
  if (iVar1 == 1) {
LAB_000592de:
    iVar1 = UIWidget::get_cachedTransform(param_1,0);
    if (iVar1 != 0) {
      UnityEngine.Transform::get_localScale(&uStack_34,iVar1,0);
      uStack_80 = *(undefined4 *)(param_1 + 0xd0);
      uStack_7c = *(undefined4 *)(param_1 + 0xd4);
      uStack_78 = *(undefined4 *)(param_1 + 0xd8);
      uStack_74 = 0;
      iVar1 = UnityEngine.Vector3::op_Inequality(0,uStack_34,uStack_30,uStack_2c);
      if (iVar1 == 1) {
        iVar1 = UIWidget::get_cachedTransform(param_1,0);
        if (iVar1 == 0) goto LAB_00059494;
        UnityEngine.Transform::get_localScale(&uStack_40,iVar1,0);
        *(undefined4 *)(param_1 + 0xd8) = uStack_38;
        *(undefined8 *)(param_1 + 0xd0) = uStack_40;
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
      goto LAB_00059340;
    }
  }
  else {
    func_0x00e97d5c(&uStack_28,0x14,param_1);
    iVar1 = (*(code *)*puStack_24)(uStack_28);
    if (iVar1 == 2) goto LAB_000592de;
LAB_00059340:
    iVar1 = GetAtlasSprite(param_1);
    if ((iVar1 == 0) || (param_2 != 1)) {
      return;
    }
    func_0x00e97d5c(&uStack_28,6,param_1);
    iVar1 = (*(code *)*puStack_24)(uStack_28);
    uVar16 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
    puVar9 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 != 1) {
      return;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x8c);
    bVar13 = puVar2 != (undefined4 *)0x0;
    if (bVar13) {
      puVar9 = puVar2 + 7;
    }
    uVar4 = puVar9[1];
    uVar11 = puVar9[2];
    uVar10 = puVar9[3];
    *(undefined4 *)(param_1 + 0x90) = *puVar9;
    *(undefined4 *)(param_1 + 0x94) = uVar4;
    *(undefined4 *)(param_1 + 0x98) = uVar11;
    *(undefined4 *)(param_1 + 0x9c) = uVar10;
    if (bVar13) {
      puVar2 = puVar2 + 3;
    }
    uVar4 = puVar2[1];
    uVar11 = puVar2[2];
    uVar10 = puVar2[3];
    *(undefined4 *)(param_1 + 0xb0) = *puVar2;
    *(undefined4 *)(param_1 + 0xb4) = uVar4;
    *(undefined4 *)(param_1 + 0xb8) = uVar11;
    *(undefined4 *)(param_1 + 0xbc) = uVar10;
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
    uVar4 = *(undefined4 *)(param_1 + 0xb4);
    uVar11 = *(undefined4 *)(param_1 + 0xb8);
    uVar10 = *(undefined4 *)(param_1 + 0xbc);
    puVar9 = (undefined4 *)0x1;
    if (bVar13) {
      puVar9 = (undefined4 *)(param_1 + 0xc0);
    }
    *puVar9 = *(undefined4 *)(param_1 + 0xb0);
    puVar9[1] = uVar4;
    puVar9[2] = uVar11;
    puVar9[3] = uVar10;
    if (*(int *)(param_1 + 0x70) != 0) {
      iVar3 = UIAtlas::get_coordinates();
      if (iVar3 != 0) {
        return;
      }
      if (iVar1 != 0) {
        uStack_64 = *(undefined4 *)(param_1 + 0xc0);
        uStack_68 = *(undefined4 *)(param_1 + 0xc4);
        uStack_6c = *(undefined4 *)(param_1 + 0xcc);
        uVar11 = *(undefined4 *)(param_1 + 200);
        func_0x00e97d5c(&uStack_28,4,iVar1);
        uVar4 = (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,iVar1);
        uStack_74 = (*(code *)*puStack_24)(uStack_28);
        uStack_7c = uStack_6c;
        uStack_70 = 0;
        uStack_80 = uVar11;
        uStack_78 = uVar4;
        NGUIMath::ConvertToTexCoords(&uStack_50,0,uStack_64,uStack_68);
        *puVar9 = uStack_50;
        puVar9[1] = uStack_4c;
        puVar9[2] = uStack_48;
        puVar9[3] = uStack_44;
        uStack_64 = *(undefined4 *)(param_1 + 0xa4);
        uVar12 = *(undefined4 *)(param_1 + 0xa0);
        uVar11 = *(undefined4 *)(param_1 + 0xa8);
        uVar10 = *(undefined4 *)(param_1 + 0xac);
        func_0x00e97d5c(&uStack_28,4,iVar1);
        uVar4 = (*(code *)*puStack_24)(uStack_28);
        func_0x00e97d5c(&uStack_28,5,iVar1);
        uStack_74 = (*(code *)*puStack_24)(uStack_28);
        uStack_70 = 0;
        uStack_80 = uVar11;
        uStack_7c = uVar10;
        uStack_78 = uVar4;
        NGUIMath::ConvertToTexCoords(&uStack_60,0,uVar12,uStack_64);
        *(undefined4 *)(param_1 + 0xa0) = uStack_60;
        *(undefined4 *)(param_1 + 0xa4) = uStack_5c;
        *(undefined4 *)(param_1 + 0xa8) = uStack_58;
        *(undefined4 *)(param_1 + 0xac) = uStack_54;
        return;
      }
    }
  }
LAB_00059494:
  iVar1 = func_0x00e899f0();
  uStack_84 = 0x59499;
  piVar5 = (int *)((int)register0x00000054 + -0xd0);
  uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_dc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iStack_e8 = 0;
  piStack_88 = (int *)((int)register0x00000054 + -8);
  iVar3 = GetAtlasSprite();
  if (iVar3 != 0) {
    func_0x00e97d5c(&uStack_d8,0x16,iVar1);
    (*(code *)*puStack_d4)(uStack_d8,0);
    func_0x00e97d5c(&uStack_d8,0x14,iVar1);
    iVar3 = (*(code *)*puStack_d4)(uStack_d8);
    if (iVar3 == 2) {
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) {
LAB_000599d0:
        iVar1 = func_0x00e899f0();
        uStack_174 = 0x599d5;
        piStack_17c = piVar5;
        ppiStack_178 = &piStack_88;
        iVar3 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x70),0,0);
        if (iVar3 == 1) {
          func_0x00e97d5c(&uStack_184,0x16,iVar1);
          (*(code *)*puStack_180)(uStack_184,1);
        }
        return;
      }
      UnityEngine.Transform::get_localPosition(&uStack_10c,iVar3,0);
      uVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_10c,0);
      uVar11 = UnityEngine.Mathf::RoundToInt(0,uStack_108,0);
      piVar5 = (int *)UnityEngine.Mathf::RoundToInt(0,uStack_104,0);
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) goto LAB_000599d0;
      uStack_170 = 0;
      uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar14 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
      uVar15 = FixedToFP(CONCAT44(piVar5,piVar5),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(iVar3,(int)uVar16,(int)uVar14,(int)uVar15);
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localScale(&uStack_118,iVar3,0);
      uVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_118,0);
      piVar5 = (int *)UnityEngine.Mathf::RoundToInt(0,uStack_114,0);
      iVar1 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      uVar16 = CONCAT44(uVar4,uVar4);
      uVar14 = CONCAT44(piVar5,piVar5);
    }
    else {
      if (iVar3 != 1) {
        func_0x00e97d5c(&uStack_d8,6,iVar1);
        iVar3 = (*(code *)*puStack_d4)(uStack_d8);
        iVar6 = UIWidget::get_cachedTransform(iVar1,0);
        if (iVar6 == 0) goto LAB_000599d0;
        UnityEngine.Transform::get_localScale(&uStack_124,iVar6,0);
        iVar6 = UnityEngine.Object::op_Inequality(0,iVar3,0,0);
        piVar5 = piStack_120;
        uVar4 = uStack_124;
        uVar11 = extraout_s1_00;
        uVar10 = extraout_s3;
        if (iVar6 == 1) {
          piStack_144 = piStack_120;
          func_0x00e97d5c(&uStack_d8,0x16,iVar1);
          (*(code *)*puStack_d4)(uStack_d8,0);
          if (iVar3 == 0) goto LAB_000599d0;
          uStack_148 = *(undefined4 *)(iVar1 + 0xc0);
          uStack_14c = *(undefined4 *)(iVar1 + 0xc4);
          uStack_150 = *(undefined4 *)(iVar1 + 0xcc);
          uVar11 = *(undefined4 *)(iVar1 + 200);
          func_0x00e97d5c(&uStack_d8,4,iVar3);
          uVar4 = (*(code *)*puStack_d4)(uStack_d8);
          func_0x00e97d5c(&uStack_d8,5,iVar3);
          uStack_164 = (*(code *)*puStack_d4)(uStack_d8);
          uStack_16c = uStack_150;
          piVar5 = &iStack_134;
          uStack_160 = 1;
          uStack_15c = 0;
          uStack_170 = uVar11;
          uStack_168 = uVar4;
          NGUIMath::ConvertToPixels(piVar5,0,uStack_148,uStack_14c);
          iStack_e8 = iStack_134;
          uStack_e4 = uStack_130;
          uStack_e0 = uStack_12c;
          uStack_dc = uStack_128;
          if (*(int *)(iVar1 + 0x70) == 0) goto LAB_000599d0;
          uVar4 = UIAtlas::get_pixelSize();
          piVar5 = &iStack_e8;
          uVar11 = UnityEngine.Rect::get_width(piVar5,0);
          uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(uVar11,uVar11),2,0x20);
          uVar11 = UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
          uVar10 = UnityEngine.Mathf::Sign(0,uStack_124,0);
          uVar12 = UnityEngine.Rect::get_height(piVar5,0);
          uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar4),CONCAT44(uVar12,uVar12),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
          uVar4 = UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
          uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
          uVar4 = UnityEngine.Mathf::Sign(0,piStack_144,0);
          iVar3 = UIWidget::get_cachedTransform(iVar1,0);
          if (iVar3 == 0) goto LAB_000599d0;
          uVar14 = FloatVectorMult(unaff_d8,CONCAT44(uVar10,uVar10),2,0x20);
          uVar16 = FloatVectorMult(uVar16,CONCAT44(uVar4,uVar4),2,0x20);
          uStack_170 = 0;
          uVar4 = (undefined4)uVar14;
          piVar5 = (int *)uVar16;
          UnityEngine.Transform::set_localScale(iVar3,uVar4,piVar5,0x3f800000);
          uVar11 = extraout_s1_01;
          uVar10 = extraout_s3_00;
        }
        iVar3 = *(int *)(iVar1 + 0x8c);
        if (iVar3 != 0) {
          uVar16 = FloatVectorAdd(CONCAT44(uVar11,*(undefined4 *)(iVar3 + 0x30)),0x3f8000003f800000,
                                  2);
          uVar16 = FloatVectorAdd(uVar16,CONCAT44(uVar10,*(undefined4 *)(iVar3 + 0x34)),2);
          uVar16 = FloatVectorMult(CONCAT44(uVar4,uVar4) & 0x7fffffff7fffffff,uVar16,2,0x20);
          iVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
          iVar6 = *(int *)(iVar1 + 0x8c);
          if (iVar6 != 0) {
            uVar16 = FloatVectorAdd(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar6 + 0x38)),
                                    0x3f8000003f800000,2);
            uVar16 = FloatVectorAdd(uVar16,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar6 + 0x3c)),2)
            ;
            uVar16 = FloatVectorMult(CONCAT44(piVar5,piVar5) & 0x7fffffff7fffffff,uVar16,2,0x20);
            iVar6 = UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
            iVar7 = UIWidget::get_cachedTransform(iVar1,0);
            if (iVar7 != 0) {
              UnityEngine.Transform::get_localPosition(&uStack_140,iVar7,0);
              uVar16 = FloatVectorMult(CONCAT44(extraout_s1_03,uStack_140),0x4080000040800000,2,0x20
                                      );
              iVar7 = UnityEngine.Mathf::CeilToInt(0,(int)uVar16,0);
              uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_13c),
                                       0x4080000040800000,2,0x20);
              iVar8 = UnityEngine.Mathf::CeilToInt(0,(int)uVar16,0);
              uVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_138,0);
              uVar16 = FixedToFP(CONCAT44(iVar7 >> 2,iVar7 >> 2),0,0,0,0x20);
              uVar11 = (undefined4)uVar16;
              if ((iVar3 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 1 ||
                   (iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 7)))) {
                uVar16 = FloatVectorAdd(uVar16,0x3f0000003f000000,2);
                uVar11 = (undefined4)uVar16;
              }
              uVar16 = FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              uVar10 = (undefined4)uVar16;
              if ((iVar6 % 2 == 1) &&
                 (((iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 3 ||
                   (iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 4)) ||
                  (iVar3 = UIWidget::get_pivot(iVar1,0), iVar3 == 5)))) {
                uVar16 = FloatVectorAdd(uVar16,0x3f0000003f000000,2);
                uVar10 = (undefined4)uVar16;
              }
              piVar5 = (int *)0x0;
              iVar1 = UIWidget::get_cachedTransform(iVar1,0);
              if (iVar1 != 0) {
                uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
                uStack_170 = 0;
                UnityEngine.Transform::set_localPosition(iVar1,uVar11,uVar10,(int)uVar16);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localPosition(&uStack_f4,iVar3,0);
      uVar4 = UnityEngine.Mathf::RoundToInt(0,uStack_f4,0);
      uVar11 = UnityEngine.Mathf::RoundToInt(0,uStack_f0,0);
      piVar5 = (int *)UnityEngine.Mathf::RoundToInt(0,uStack_ec,0);
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) goto LAB_000599d0;
      uStack_170 = 0;
      uVar16 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
      uVar14 = FixedToFP(CONCAT44(uVar11,uVar11),0,0,0,0x20);
      uVar15 = FixedToFP(CONCAT44(piVar5,piVar5),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(iVar3,(int)uVar16,(int)uVar14,(int)uVar15);
      iVar3 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar3 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localScale(&uStack_100,iVar3,0);
      uVar16 = FloatVectorMult(CONCAT44(extraout_s1,uStack_100),0x3f0000003f000000,2,0x20);
      iVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
      uVar16 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_fc),
                               0x3f0000003f000000,2,0x20);
      piVar5 = (int *)UnityEngine.Mathf::RoundToInt(0,(int)uVar16,0);
      iVar1 = UIWidget::get_cachedTransform(iVar1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      uVar16 = CONCAT44(iVar3 << 1,iVar3 << 1);
      uVar14 = CONCAT44((int)piVar5 << 1,(int)piVar5 << 1);
    }
    uVar16 = FixedToFP(uVar16,0,0,0,0x20);
    uVar14 = FixedToFP(uVar14,0,0,0,0x20);
    uStack_170 = 0;
    UnityEngine.Transform::set_localScale(iVar1,(int)uVar16,(int)uVar14,0x3f800000);
  }
  return;
}



// void UISprite__MakePixelPerfect (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55498

void UISprite::MakePixelPerfect(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined8 uVar11;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined8 uVar12;
  undefined8 unaff_d8;
  undefined4 uStack_104;
  undefined4 *puStack_100;
  undefined4 *puStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 *puStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  
  puVar9 = (undefined4 *)((int)register0x00000054 + -0x50);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_68 = 0;
  iVar1 = GetAtlasSprite();
  if (iVar1 != 0) {
    func_0x00e97d5c(&uStack_58,0x16,param_1);
    (*(code *)*puStack_54)(uStack_58,0);
    func_0x00e97d5c(&uStack_58,0x14,param_1);
    iVar1 = (*(code *)*puStack_54)(uStack_58);
    if (iVar1 == 2) {
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) {
LAB_000599d0:
        iVar1 = func_0x00e899f0();
        uStack_f4 = 0x599d5;
        puStack_fc = puVar9;
        iStack_f8 = (int)register0x00000054 + -8;
        iVar4 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(iVar1 + 0x70),0,0);
        if (iVar4 == 1) {
          func_0x00e97d5c(&uStack_104,0x16,iVar1);
          (*(code *)*puStack_100)(uStack_104,1);
        }
        return;
      }
      UnityEngine.Transform::get_localPosition(&uStack_8c,iVar1,0);
      uVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_8c,0);
      uVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_88,0);
      puVar9 = (undefined4 *)UnityEngine.Mathf::RoundToInt(0,uStack_84,0);
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      uStack_f0 = 0;
      uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar12 = FixedToFP(CONCAT44(puVar9,puVar9),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(iVar1,(int)uVar10,(int)uVar11,(int)uVar12);
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localScale(&uStack_98,iVar1,0);
      uVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_98,0);
      puVar9 = (undefined4 *)UnityEngine.Mathf::RoundToInt(0,uStack_94,0);
      iVar4 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar4 == 0) goto LAB_000599d0;
      uVar10 = CONCAT44(uVar2,uVar2);
      uVar11 = CONCAT44(puVar9,puVar9);
    }
    else {
      if (iVar1 != 1) {
        func_0x00e97d5c(&uStack_58,6,param_1);
        iVar1 = (*(code *)*puStack_54)(uStack_58);
        iVar4 = UIWidget::get_cachedTransform(param_1,0);
        if (iVar4 == 0) goto LAB_000599d0;
        UnityEngine.Transform::get_localScale(&uStack_a4,iVar4,0);
        iVar4 = UnityEngine.Object::op_Inequality(0,iVar1,0,0);
        puVar9 = puStack_a0;
        uVar2 = uStack_a4;
        uVar3 = extraout_s1_00;
        uVar5 = extraout_s3;
        if (iVar4 == 1) {
          puStack_c4 = puStack_a0;
          func_0x00e97d5c(&uStack_58,0x16,param_1);
          (*(code *)*puStack_54)(uStack_58,0);
          if (iVar1 == 0) goto LAB_000599d0;
          uStack_c8 = *(undefined4 *)(param_1 + 0xc0);
          uStack_cc = *(undefined4 *)(param_1 + 0xc4);
          uStack_d0 = *(undefined4 *)(param_1 + 0xcc);
          uVar3 = *(undefined4 *)(param_1 + 200);
          func_0x00e97d5c(&uStack_58,4,iVar1);
          uVar2 = (*(code *)*puStack_54)(uStack_58);
          func_0x00e97d5c(&uStack_58,5,iVar1);
          uStack_e4 = (*(code *)*puStack_54)(uStack_58);
          uStack_ec = uStack_d0;
          puVar9 = &uStack_b4;
          uStack_e0 = 1;
          uStack_dc = 0;
          uStack_f0 = uVar3;
          uStack_e8 = uVar2;
          NGUIMath::ConvertToPixels(puVar9,0,uStack_c8,uStack_cc);
          uStack_68 = uStack_b4;
          uStack_64 = uStack_b0;
          uStack_60 = uStack_ac;
          uStack_5c = uStack_a8;
          if (*(int *)(param_1 + 0x70) == 0) goto LAB_000599d0;
          uVar2 = UIAtlas::get_pixelSize();
          puVar9 = &uStack_68;
          uVar3 = UnityEngine.Rect::get_width(puVar9,0);
          uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
          uVar5 = UnityEngine.Mathf::Sign(0,uStack_a4,0);
          uVar6 = UnityEngine.Rect::get_height(puVar9,0);
          uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2),CONCAT44(uVar6,uVar6),2,0x20);
          unaff_d8 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
          uVar2 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
          uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
          uVar2 = UnityEngine.Mathf::Sign(0,puStack_c4,0);
          iVar1 = UIWidget::get_cachedTransform(param_1,0);
          if (iVar1 == 0) goto LAB_000599d0;
          uVar11 = FloatVectorMult(unaff_d8,CONCAT44(uVar5,uVar5),2,0x20);
          uVar10 = FloatVectorMult(uVar10,CONCAT44(uVar2,uVar2),2,0x20);
          uStack_f0 = 0;
          uVar2 = (undefined4)uVar11;
          puVar9 = (undefined4 *)uVar10;
          UnityEngine.Transform::set_localScale(iVar1,uVar2,puVar9,0x3f800000);
          uVar3 = extraout_s1_01;
          uVar5 = extraout_s3_00;
        }
        iVar1 = *(int *)(param_1 + 0x8c);
        if (iVar1 != 0) {
          uVar10 = FloatVectorAdd(CONCAT44(uVar3,*(undefined4 *)(iVar1 + 0x30)),0x3f8000003f800000,2
                                 );
          uVar10 = FloatVectorAdd(uVar10,CONCAT44(uVar5,*(undefined4 *)(iVar1 + 0x34)),2);
          uVar10 = FloatVectorMult(CONCAT44(uVar2,uVar2) & 0x7fffffff7fffffff,uVar10,2,0x20);
          iVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
          iVar4 = *(int *)(param_1 + 0x8c);
          if (iVar4 != 0) {
            uVar10 = FloatVectorAdd(CONCAT44(extraout_s1_02,*(undefined4 *)(iVar4 + 0x38)),
                                    0x3f8000003f800000,2);
            uVar10 = FloatVectorAdd(uVar10,CONCAT44(extraout_s3_01,*(undefined4 *)(iVar4 + 0x3c)),2)
            ;
            uVar10 = FloatVectorMult(CONCAT44(puVar9,puVar9) & 0x7fffffff7fffffff,uVar10,2,0x20);
            iVar4 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
            iVar7 = UIWidget::get_cachedTransform(param_1,0);
            if (iVar7 != 0) {
              UnityEngine.Transform::get_localPosition(&uStack_c0,iVar7,0);
              uVar10 = FloatVectorMult(CONCAT44(extraout_s1_03,uStack_c0),0x4080000040800000,2,0x20)
              ;
              iVar7 = UnityEngine.Mathf::CeilToInt(0,(int)uVar10,0);
              uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_bc),
                                       0x4080000040800000,2,0x20);
              iVar8 = UnityEngine.Mathf::CeilToInt(0,(int)uVar10,0);
              uVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_b8,0);
              uVar10 = FixedToFP(CONCAT44(iVar7 >> 2,iVar7 >> 2),0,0,0,0x20);
              uVar3 = (undefined4)uVar10;
              if ((iVar1 % 2 == 1) &&
                 (((iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 1 ||
                   (iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 4)) ||
                  (iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 7)))) {
                uVar10 = FloatVectorAdd(uVar10,0x3f0000003f000000,2);
                uVar3 = (undefined4)uVar10;
              }
              uVar10 = FixedToFP(CONCAT44(iVar8 >> 2,iVar8 >> 2),0,0,0,0x20);
              uVar5 = (undefined4)uVar10;
              if ((iVar4 % 2 == 1) &&
                 (((iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 3 ||
                   (iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 4)) ||
                  (iVar1 = UIWidget::get_pivot(param_1,0), iVar1 == 5)))) {
                uVar10 = FloatVectorAdd(uVar10,0x3f0000003f000000,2);
                uVar5 = (undefined4)uVar10;
              }
              puVar9 = (undefined4 *)0x0;
              iVar1 = UIWidget::get_cachedTransform(param_1,0);
              if (iVar1 != 0) {
                uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
                uStack_f0 = 0;
                UnityEngine.Transform::set_localPosition(iVar1,uVar3,uVar5,(int)uVar10);
                return;
              }
            }
          }
        }
        goto LAB_000599d0;
      }
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localPosition(&uStack_74,iVar1,0);
      uVar2 = UnityEngine.Mathf::RoundToInt(0,uStack_74,0);
      uVar3 = UnityEngine.Mathf::RoundToInt(0,uStack_70,0);
      puVar9 = (undefined4 *)UnityEngine.Mathf::RoundToInt(0,uStack_6c,0);
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      uStack_f0 = 0;
      uVar10 = FixedToFP(CONCAT44(uVar2,uVar2),0,0,0,0x20);
      uVar11 = FixedToFP(CONCAT44(uVar3,uVar3),0,0,0,0x20);
      uVar12 = FixedToFP(CONCAT44(puVar9,puVar9),0,0,0,0x20);
      UnityEngine.Transform::set_localPosition(iVar1,(int)uVar10,(int)uVar11,(int)uVar12);
      iVar1 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar1 == 0) goto LAB_000599d0;
      UnityEngine.Transform::get_localScale(&uStack_80,iVar1,0);
      uVar10 = FloatVectorMult(CONCAT44(extraout_s1,uStack_80),0x3f0000003f000000,2,0x20);
      iVar1 = UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
      uVar10 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uStack_7c),
                               0x3f0000003f000000,2,0x20);
      puVar9 = (undefined4 *)UnityEngine.Mathf::RoundToInt(0,(int)uVar10,0);
      iVar4 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar4 == 0) goto LAB_000599d0;
      uVar10 = CONCAT44(iVar1 << 1,iVar1 << 1);
      uVar11 = CONCAT44((int)puVar9 << 1,(int)puVar9 << 1);
    }
    uVar10 = FixedToFP(uVar10,0,0,0,0x20);
    uVar11 = FixedToFP(uVar11,0,0,0,0x20);
    uStack_f0 = 0;
    UnityEngine.Transform::set_localScale(iVar4,(int)uVar10,(int)uVar11,0x3f800000);
  }
  return;
}



// void UISprite__OnStart (UISprite_o* __this, const MethodInfo* method);
// RVA 0x559d4

void UISprite::OnStart(int param_1)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = UnityEngine.Object::op_Inequality(0,*(undefined4 *)(param_1 + 0x70),0,0);
  if (iVar1 == 1) {
    func_0x00e97d5c(&uStack_14,0x16,param_1);
    (*(code *)*puStack_10)(uStack_14,1);
  }
  return;
}



// bool UISprite__OnUpdate (UISprite_o* __this, const MethodInfo* method);
// RVA 0x55a04

undefined4 UISprite::OnUpdate(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  if ((*(char *)(param_1 + 0x38) == '\0') && (*(char *)(param_1 + 0xdc) != '\0')) {
    func_0x00e97d5c(&uStack_14,0x16);
    uVar3 = 0;
    uVar1 = 0;
    pcVar2 = (code *)*puStack_10;
  }
  else {
    uVar3 = 1;
    *(undefined1 *)(param_1 + 0xdc) = 1;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined1 *)(param_1 + 0x38) = 1;
    func_0x00e97d5c(&uStack_14,0x16);
    uVar1 = 1;
    pcVar2 = (code *)*puStack_10;
  }
  (*pcVar2)(uStack_14,uVar1);
  return uVar3;
}



// void UISprite__OnFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55a58

void UISprite::OnFill(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  func_0x00e97d5c(&uStack_20,0x14,param_1);
  uVar1 = (*(code *)*puStack_1c)(uStack_20);
  switch(uVar1) {
  case 0:
    SimpleFill(param_1,param_2,param_3,param_4);
    break;
  case 1:
    SlicedFill(param_1,param_2,param_3,param_4);
    break;
  case 2:
    TiledFill(param_1,param_2,param_3,param_4);
    break;
  case 3:
    FilledFill(param_1,param_2,param_3,param_4);
  }
  return;
}



// void UISprite__SimpleFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55ac8

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ****** UISprite::SimpleFill(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  int *******pppppppiVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int ******ppppppiVar6;
  int *******pppppppiVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  int *******pppppppiVar11;
  uint uVar12;
  int ******ppppppiVar13;
  int ******ppppppiVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  int *******extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  float extraout_r3_02;
  int *******pppppppiVar19;
  int iVar20;
  int ******ppppppiVar21;
  int *******pppppppiVar22;
  int *******pppppppiVar23;
  int *******pppppppiVar24;
  bool bVar25;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  undefined4 extraout_s0_03;
  uint extraout_s0_04;
  undefined4 extraout_s1;
  undefined8 uVar26;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  longlong lVar27;
  uint extraout_s1_05;
  uint extraout_s1_06;
  uint extraout_s1_07;
  uint extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  undefined4 extraout_s1_13;
  uint extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  uint extraout_s1_18;
  uint extraout_s1_19;
  uint extraout_s1_20;
  uint extraout_s1_21;
  ulonglong uVar28;
  undefined4 extraout_s1_22;
  uint extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined4 extraout_s1_28;
  undefined8 uVar29;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  undefined4 extraout_s1_34;
  uint extraout_s1_35;
  longlong lVar30;
  undefined4 extraout_s1_36;
  undefined4 extraout_s2;
  int *****extraout_s2_00;
  int *****pppppiVar31;
  int *****extraout_s2_01;
  int *****extraout_s2_02;
  undefined4 extraout_s3;
  undefined8 uVar32;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  undefined4 extraout_s3_24;
  uint extraout_s3_25;
  undefined8 uVar33;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  longlong lVar34;
  int ******ppppppiVar35;
  undefined8 unaff_d8;
  undefined4 uVar36;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar37;
  undefined8 unaff_d11;
  undefined8 uVar38;
  undefined8 unaff_d12;
  undefined4 uVar39;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  int ******ppppppiStack_668;
  undefined4 uStack_664;
  undefined8 uStack_660;
  undefined4 *puStack_654;
  int iStack_650;
  undefined4 uStack_64c;
  int ****ppppiStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  int *******pppppppiStack_60c;
  int *******pppppppiStack_608;
  int *******pppppppiStack_604;
  int *******pppppppiStack_600;
  int *******pppppppiStack_5fc;
  int ***pppiStack_5f8;
  undefined4 uStack_5f4;
  int *******pppppppiStack_5f0;
  int ******ppppppiStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined8 uStack_5d8;
  undefined8 uStack_5d0;
  longlong lStack_5c8;
  int *******pppppppiStack_5c0;
  undefined4 uStack_5bc;
  int *******pppppppiStack_5b8;
  int *******pppppppiStack_5b4;
  int iStack_5b0;
  int iStack_5ac;
  int *******pppppppiStack_5a8;
  int *******pppppppiStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  undefined4 uStack_57c;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  int *******pppppppiStack_54c;
  undefined4 uStack_548;
  int *******pppppppiStack_544;
  int ******ppppppiStack_540;
  int *******pppppppiStack_53c;
  undefined4 uStack_538;
  int *******pppppppiStack_534;
  undefined4 uStack_530;
  float fStack_52c;
  float fStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  int *******pppppppiStack_51c;
  int *******pppppppiStack_518;
  int *******pppppppiStack_514;
  int *******pppppppiStack_510;
  int ******ppppppiStack_50c;
  uint uStack_508;
  undefined4 uStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  int *******pppppppiStack_4f8;
  int *******pppppppiStack_4f4;
  int *******pppppppiStack_4f0;
  int ******ppppppiStack_4ec;
  undefined4 uStack_4e8;
  undefined4 *puStack_4e4;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  int *******pppppppiStack_4a0;
  int *******pppppppiStack_49c;
  int *******pppppppiStack_498;
  int *******pppppppiStack_494;
  int *******pppppppiStack_490;
  int *******pppppppiStack_48c;
  int **ppiStack_488;
  undefined4 uStack_484;
  int *******pppppppiStack_480;
  undefined4 uStack_47c;
  undefined4 uStack_478;
  int *******pppppppiStack_470;
  int *******pppppppiStack_46c;
  int *******pppppppiStack_468;
  int *******pppppppiStack_464;
  int *******pppppppiStack_460;
  int *******pppppppiStack_45c;
  int *******pppppppiStack_458;
  int *******pppppppiStack_454;
  int *******pppppppiStack_450;
  int *******pppppppiStack_44c;
  int *******pppppppiStack_448;
  int *******pppppppiStack_444;
  int *******pppppppiStack_440;
  undefined4 *puStack_43c;
  undefined4 *puStack_438;
  int *******pppppppiStack_434;
  int *******pppppppiStack_430;
  int *******pppppppiStack_42c;
  int *******pppppppiStack_428;
  int *******pppppppiStack_424;
  int *******pppppppiStack_420;
  int *******pppppppiStack_41c;
  int *******pppppppiStack_418;
  undefined4 uStack_414;
  int iStack_410;
  int iStack_40c;
  int iStack_408;
  int ******ppppppiStack_404;
  int *******pppppppiStack_400;
  int *******pppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 uStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  int ******ppppppiStack_3bc;
  int ******ppppppiStack_3b8;
  int ******ppppppiStack_3b4;
  int ******ppppppiStack_3b0;
  int ******ppppppiStack_3ac;
  int ******ppppppiStack_3a8;
  int ******ppppppiStack_3a4;
  int ******ppppppiStack_3a0;
  int ******ppppppiStack_39c;
  int ******ppppppiStack_398;
  int ******ppppppiStack_394;
  int ******ppppppiStack_390;
  int ******ppppppiStack_38c;
  int ******ppppppiStack_388;
  int ******ppppppiStack_384;
  int ******ppppppiStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  undefined4 uStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  int ******ppppppiStack_354;
  int ******ppppppiStack_350;
  int ******ppppppiStack_34c;
  int ******ppppppiStack_348;
  int ******ppppppiStack_344;
  int ******ppppppiStack_340;
  int ******ppppppiStack_33c;
  int ******ppppppiStack_338;
  int ******ppppppiStack_334;
  int ******ppppppiStack_330;
  int ******ppppppiStack_32c;
  int ******ppppppiStack_328;
  int ******ppppppiStack_324;
  int ******ppppppiStack_320;
  int ******ppppppiStack_31c;
  int ******ppppppiStack_318;
  undefined4 uStack_314;
  int *******pppppppiStack_310;
  undefined4 uStack_30c;
  int *******pppppppiStack_308;
  undefined4 uStack_304;
  int *******pppppppiStack_300;
  undefined4 uStack_2fc;
  int *******pppppppiStack_2f8;
  undefined4 uStack_2f4;
  int ******ppppppiStack_2f0;
  int ******ppppppiStack_2ec;
  int ******ppppppiStack_2e8;
  int ******ppppppiStack_2e4;
  int ******ppppppiStack_2e0;
  int ******ppppppiStack_2dc;
  int ******ppppppiStack_2d8;
  int ******ppppppiStack_2d4;
  int ******ppppppiStack_2d0;
  int ******ppppppiStack_2cc;
  int ******ppppppiStack_2c8;
  int ******ppppppiStack_2c4;
  int ******ppppppiStack_2c0;
  int ******ppppppiStack_2bc;
  int ******ppppppiStack_2b8;
  int ******ppppppiStack_2b4;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  int *piStack_258;
  undefined4 uStack_254;
  int ******ppppppiStack_250;
  int ******ppppppiStack_24c;
  int ******ppppppiStack_248;
  int ******ppppppiStack_244;
  int ******ppppppiStack_240;
  undefined4 uStack_23c;
  int *******pppppppiStack_238;
  undefined4 *puStack_234;
  undefined4 *puStack_230;
  undefined4 uStack_22c;
  int iStack_228;
  int iStack_224;
  int *******pppppppiStack_220;
  int *******pppppppiStack_21c;
  undefined4 *puStack_218;
  int *******pppppppiStack_214;
  int *******pppppppiStack_210;
  undefined4 *puStack_20c;
  undefined4 *puStack_208;
  int ******ppppppiStack_204;
  int ******ppppppiStack_200;
  int *piStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int ******ppppppiStack_1f0;
  int ******ppppppiStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  int ******ppppppiStack_18c;
  int ******ppppppiStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int ******ppppppiStack_17c;
  undefined4 uStack_178;
  int ******ppppppiStack_174;
  int ******ppppppiStack_170;
  int ******ppppppiStack_16c;
  int ******ppppppiStack_168;
  int ******ppppppiStack_164;
  int ******ppppppiStack_160;
  int ******ppppppiStack_15c;
  int ******ppppppiStack_158;
  int ******ppppppiStack_154;
  int ******ppppppiStack_150;
  undefined4 uStack_14c;
  int *******pppppppiStack_148;
  int *****pppppiStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int iStack_118;
  int iStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int aiStack_ac [4];
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_98 = param_4;
  if (cRam0141c340 == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c340 = '\x01';
  }
  iVar20 = param_1 + 0xc0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uVar4 = UnityEngine.Rect::get_xMin(iVar20,0);
  uVar5 = UnityEngine.Rect::get_yMin(iVar20,0);
  UnityEngine.Vector2::_ctor(&uStack_28,uVar4,uVar5,0);
  uVar4 = UnityEngine.Rect::get_xMax(iVar20,0);
  uVar5 = UnityEngine.Rect::get_yMax(iVar20,0);
  UnityEngine.Vector2::_ctor(&uStack_30,uVar4,uVar5,0);
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  aiStack_ac[2] = 0;
  UnityEngine.Vector3::_ctor(&uStack_3c,0x3f800000,0,0);
  puVar2 = PTR_DAT_0127c5c8;
  if (param_2 != 0) {
    aiStack_ac[2] = *(int *)PTR_DAT_0127c5c8;
    BetterList<Vector3>::Add(param_2,uStack_3c,uStack_38,uStack_34);
    uStack_44 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    aiStack_ac[2] = 0;
    UnityEngine.Vector3::_ctor(&uStack_48,0x3f800000,0xbf800000,0);
    aiStack_ac[2] = *(int *)puVar2;
    BetterList<Vector3>::Add(param_2,uStack_48,uStack_44,uStack_40);
    uStack_50 = 0;
    uStack_54 = 0;
    uStack_4c = 0;
    aiStack_ac[2] = 0;
    UnityEngine.Vector3::_ctor(&uStack_54,0,0xbf800000,0);
    aiStack_ac[2] = *(int *)puVar2;
    BetterList<Vector3>::Add(param_2,uStack_54,uStack_50,uStack_4c);
    uStack_5c = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    aiStack_ac[2] = 0;
    UnityEngine.Vector3::_ctor(&uStack_60,0,0,0);
    aiStack_ac[2] = *(int *)puVar2;
    BetterList<Vector3>::Add(param_2,uStack_60,uStack_5c,uStack_58);
    puVar2 = PTR_DAT_0127c5cc;
    if (param_3 != 0) {
      BetterList<Vector2>::Add(param_3,uStack_30,uStack_2c,*(undefined4 *)PTR_DAT_0127c5cc);
      uStack_64 = 0;
      uStack_68 = 0;
      UnityEngine.Vector2::_ctor(&uStack_68,uStack_30,uStack_24,0);
      BetterList<Vector2>::Add(param_3,uStack_68,uStack_64,*(undefined4 *)puVar2);
      BetterList<Vector2>::Add(param_3,uStack_28,uStack_24,*(undefined4 *)puVar2);
      uStack_6c = 0;
      uStack_70 = 0;
      UnityEngine.Vector2::_ctor(&uStack_70,uStack_28,uStack_2c,0);
      BetterList<Vector2>::Add(param_3,uStack_70,uStack_6c,*(undefined4 *)puVar2);
      uVar4 = UIWidget::get_color(&uStack_80,param_1,0);
      bVar25 = *(int *)(param_1 + 0x34) != 0;
      if (bVar25) {
        uVar4 = uStack_74;
      }
      uVar5 = extraout_s2;
      if (bVar25) {
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
      }
      iVar20 = 0;
      if (bVar25) {
        iVar20 = *(int *)(param_1 + 0x70);
      }
      if (bVar25 && iVar20 != 0) {
        uVar26 = FloatVectorMult(CONCAT44(extraout_s1,uVar4),CONCAT44(extraout_s3,uVar5),2,0x20);
        iVar20 = UIAtlas::get_premultipliedAlpha();
        aiStack_ac[3] = (int)uVar26;
        if (iVar20 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          aiStack_ac[2] = uStack_78;
          uStack_9c = 0;
          NGUITools::ApplyPMA(&uStack_90,0,uStack_80,uStack_7c);
          aiStack_ac[3] = uStack_84;
          uStack_7c = uStack_8c;
          uStack_78 = uStack_88;
          uStack_80 = uStack_90;
        }
        uStack_9c = 0;
        aiStack_ac[2] = uStack_78;
        UnityEngine.Color32::op_Implicit(&uStack_94,0,uStack_80,uStack_7c);
        iVar20 = iStack_98;
        puVar2 = PTR_DAT_0127c5d0;
        if (iStack_98 != 0) {
          BetterList<Color32>::Add(iStack_98,uStack_94,*(undefined4 *)PTR_DAT_0127c5d0);
          BetterList<Color32>::Add(iVar20,uStack_94,*(undefined4 *)puVar2);
          BetterList<Color32>::Add(iVar20,uStack_94,*(undefined4 *)puVar2);
          ppppppiVar6 = (int ******)BetterList<Color32>::Add(iVar20,uStack_94,*(undefined4 *)puVar2)
          ;
          return ppppppiVar6;
        }
      }
    }
  }
  uVar26 = func_0x00e899f0();
  iStack_1f4 = (int)((ulonglong)uVar26 >> 0x20);
  pppppppiVar19 = (int *******)uVar26;
  aiStack_ac[1] = 0x59d9b;
  iStack_224 = extraout_r3;
  iStack_1f8 = extraout_r2;
  aiStack_ac[0] = (int)register0x00000054 + -8;
  if (cRam0141c344 == '\0') {
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c344 = '\x01';
  }
  fStack_10c = 0.0;
  iStack_114 = 0;
  uStack_11c = 0;
  fStack_110 = 0.0;
  iStack_118 = 0;
  uStack_120 = 0;
  pppppppiVar22 = pppppppiVar19 + 0x28;
  ppppppiStack_24c = *pppppppiVar22;
  ppppppiStack_244 = pppppppiVar19[0x2a];
  ppppppiStack_240 = pppppppiVar19[0x2b];
  ppppppiStack_248 = pppppppiVar19[0x29];
  ppppppiStack_250 = pppppppiVar19[0x33];
  pppppppiVar24 = pppppppiVar19 + 0x30;
  uStack_23c = 0;
  iVar20 = UnityEngine.Rect::op_Equality(0,*pppppppiVar24,pppppppiVar19[0x31],pppppppiVar19[0x32]);
  puVar2 = PTR_DAT_0127cd18;
  if (iVar20 == 1) {
    ppppppiVar6 = (int ******)SimpleFill(pppppppiVar19,iStack_1f4,iStack_1f8,extraout_r3);
    return ppppppiVar6;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar4);
  iVar20 = func_0x00e860a0(uVar4,4);
  uVar4 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar4);
  pppppppiVar7 = (int *******)func_0x00e860a0(uVar4,4);
  func_0x00e97d5c(&uStack_108,6,pppppppiVar19);
  ppppppiStack_1ec = (int ******)(*(code *)*puStack_104)(uStack_108);
  uVar28 = (ulonglong)extraout_s0;
  pppppppiVar11 = pppppppiVar22;
  if (iVar20 != 0) {
    if (*(int *)(iVar20 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_128,0,0);
    puStack_234 = (undefined4 *)(iVar20 + 0x10);
    *puStack_234 = uStack_128;
    *(undefined4 *)(iVar20 + 0x14) = uStack_124;
    if (*(uint *)(iVar20 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&iStack_130,0,0);
    piStack_1fc = (int *)(iVar20 + 0x18);
    *piStack_1fc = iStack_130;
    *(undefined4 *)(iVar20 + 0x1c) = uStack_12c;
    if (*(uint *)(iVar20 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_134 = 0;
    uStack_138 = 0;
    UnityEngine.Vector2::_ctor(&uStack_138,0x3f800000,0xbf800000,0);
    *(undefined4 *)(iVar20 + 0x20) = uStack_138;
    *(undefined4 *)(iVar20 + 0x24) = uStack_134;
    if (*(uint *)(iVar20 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_13c = 0;
    pppppiStack_140 = (int *****)0x0;
    UnityEngine.Vector2::_ctor(&pppppiStack_140,0x3f800000,0xbf800000,0);
    ppppppiStack_1f0 = (int ******)(iVar20 + 0x28);
    *ppppppiStack_1f0 = pppppiStack_140;
    *(undefined4 *)(iVar20 + 0x2c) = uStack_13c;
    iVar8 = UnityEngine.Object::op_Inequality(0,ppppppiStack_1ec,0,0);
    uVar28 = (ulonglong)extraout_s0_00;
    if (iVar8 == 0) {
      iStack_228 = iVar20;
      pppppppiStack_21c = pppppppiVar19;
      if (pppppppiVar7 != (int *******)0x0) {
        pppppppiVar22 = pppppppiVar7 + 4;
        ppppppiVar6 = (int ******)0x0;
        pppppppiVar11 = &ppppppiStack_174;
        do {
          if (pppppppiVar7[3] <= ppppppiVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(pppppppiVar11,0,0);
          ppppppiVar6 = (int ******)((int)ppppppiVar6 + 1);
          *pppppppiVar22 = ppppppiStack_174;
          pppppppiVar22[1] = ppppppiStack_170;
          pppppppiVar22 = pppppppiVar22 + 2;
        } while ((int)ppppppiVar6 < 4);
LAB_0005a54e:
        pppppppiVar19 = pppppppiStack_21c;
        uVar4 = UIWidget::get_color(&uStack_184,pppppppiStack_21c,0);
        bVar25 = pppppppiVar19[0xd] != (int ******)0x0;
        if (bVar25) {
          uVar4 = uStack_178;
        }
        uVar28 = CONCAT44(extraout_s1_26,uVar4);
        pppppiVar31 = extraout_s2_00;
        if (bVar25) {
          pppppiVar31 = pppppppiVar19[0xd][5];
        }
        ppppppiVar6 = (int ******)0x0;
        if (bVar25) {
          ppppppiVar6 = pppppppiVar19[0x1c];
          pppppppiVar24 = pppppppiVar19;
        }
        if (bVar25 && ppppppiVar6 != (int ******)0x0) {
          uVar26 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_21,pppppiVar31),2,0x20);
          ppppppiVar6 = (int ******)uVar26;
          iVar20 = UIAtlas::get_premultipliedAlpha();
          if (iVar20 == 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            ppppppiStack_250 = ppppppiStack_17c;
            ppppppiStack_248 = (int ******)0x0;
            ppppppiStack_24c = ppppppiVar6;
            NGUITools::ApplyPMA(&uStack_194,0,uStack_184,uStack_180);
            ppppppiVar6 = ppppppiStack_188;
          }
          else {
            uStack_190 = uStack_180;
            uStack_194 = uStack_184;
            ppppppiStack_18c = ppppppiStack_17c;
          }
          ppppppiStack_248 = (int ******)0x0;
          ppppppiStack_250 = ppppppiStack_18c;
          ppppppiStack_24c = ppppppiVar6;
          UnityEngine.Color32::op_Implicit(&uStack_198,0,uStack_194,uStack_190);
          uStack_22c = uStack_198;
          pppppppiStack_238 = pppppppiVar7 + 4;
          piStack_1fc = (int *)PTR_DAT_0127c5c8;
          puStack_218 = (undefined4 *)PTR_DAT_0127c5cc;
          puStack_230 = (undefined4 *)PTR_DAT_0127c5d0;
          ppppppiStack_1ec = (int ******)0x0;
          iVar20 = iStack_228;
          pppppppiStack_220 = pppppppiVar7;
          do {
            pppppppiVar11 = (int *******)0x0;
            pppppppiStack_214 = pppppppiStack_238 + (int)ppppppiStack_1ec * 2;
            puStack_20c = puStack_234 + (int)ppppppiStack_1ec * 2;
            ppppppiVar6 = (int ******)((int)ppppppiStack_1ec + 1);
            pppppppiStack_210 = pppppppiStack_238 + (int)ppppppiVar6 * 2;
            puStack_208 = puStack_234 + (int)ppppppiVar6 * 2;
            ppppppiVar35 = (int ******)0x0;
            ppppppiStack_1f0 = ppppppiVar6;
            do {
              ppppppiVar13 = (int ******)(uint)*(byte *)(pppppppiVar24 + 0x1e);
              ppppppiVar21 = (int ******)((int)ppppppiVar35 + 1);
              ppppppiVar14 = ppppppiVar13;
              if (ppppppiVar13 == (int ******)0x0) {
                ppppppiVar14 = ppppppiStack_1ec;
              }
              if ((ppppppiVar13 != (int ******)0x0 || ppppppiVar14 != (int ******)0x1) ||
                 (pppppppiVar11 != (int *******)0x8)) {
                ppppppiVar14 = *(int *******)(iVar20 + 0xc);
                if (ppppppiVar14 <= ppppppiVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar14 = *(int *******)(iVar20 + 0xc);
                }
                uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                uVar4 = *puStack_208;
                unaff_d8 = CONCAT44(uVar5,uVar4);
                ppppppiStack_200 = ppppppiVar35;
                if (ppppppiVar14 <= ppppppiVar35) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiVar24 = (int *******)(iVar20 + (int)pppppppiVar11);
                uStack_1a0 = 0;
                uStack_1a4 = 0;
                uStack_19c = 0;
                ppppppiStack_250 = (int ******)0x0;
                uVar12 = UnityEngine.Vector3::_ctor(&uStack_1a4,uVar4,pppppppiVar24[5],0);
                pppppppiVar19 = pppppppiStack_220;
                uVar28 = (ulonglong)uVar12;
                if (iStack_1f4 == 0) goto LAB_0005a960;
                ppppppiStack_250 = (int ******)*piStack_1fc;
                BetterList<Vector3>::Add(iStack_1f4,uStack_1a4,uStack_1a0,uStack_19c);
                ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_1f0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                }
                uVar4 = *puStack_208;
                if (ppppppiVar6 <= ppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1ac = 0;
                uStack_1b0 = 0;
                uStack_1a8 = 0;
                ppppppiStack_250 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_1b0,uVar4,pppppppiVar24[7],0);
                ppppppiStack_250 = (int ******)*piStack_1fc;
                BetterList<Vector3>::Add(iStack_1f4,uStack_1b0,uStack_1ac,uStack_1a8);
                ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_1ec) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                }
                uVar4 = *puStack_20c;
                if (ppppppiVar6 <= ppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1b8 = 0;
                uStack_1bc = 0;
                uStack_1b4 = 0;
                ppppppiStack_250 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_1bc,uVar4,pppppppiVar24[7],0);
                ppppppiStack_250 = (int ******)*piStack_1fc;
                BetterList<Vector3>::Add(iStack_1f4,uStack_1bc,uStack_1b8,uStack_1b4);
                ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_1ec) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar20 + 0xc);
                }
                uVar4 = *puStack_20c;
                unaff_d8 = CONCAT44(uVar5,uVar4);
                if (ppppppiVar6 <= ppppppiStack_200) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1c4 = 0;
                uStack_1c8 = 0;
                uStack_1c0 = 0;
                ppppppiStack_250 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_1c8,uVar4,pppppppiVar24[5],0);
                ppppppiStack_250 = (int ******)*piStack_1fc;
                uVar12 = BetterList<Vector3>::Add(iStack_1f4,uStack_1c8,uStack_1c4,uStack_1c0);
                uVar28 = (ulonglong)uVar12;
                if (pppppppiVar19 == (int *******)0x0) goto LAB_0005a960;
                ppppppiVar6 = pppppppiVar19[3];
                if (ppppppiVar6 <= ppppppiStack_1f0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar19[3];
                }
                iVar20 = iStack_224;
                ppppppiVar35 = *pppppppiStack_210;
                unaff_d8 = CONCAT44(uVar5,ppppppiVar35);
                ppppppiStack_204 = ppppppiVar21;
                if (ppppppiVar6 <= ppppppiStack_200) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = (int)pppppppiVar19 + (int)pppppppiVar11;
                uStack_1cc = 0;
                uStack_1d0 = 0;
                uVar12 = UnityEngine.Vector2::_ctor
                                   (&uStack_1d0,ppppppiVar35,*(undefined4 *)(iVar8 + 0x14),0);
                uVar28 = (ulonglong)uVar12;
                if (iStack_1f8 == 0) goto LAB_0005a960;
                BetterList<Vector2>::Add(iStack_1f8,uStack_1d0,uStack_1cc,*puStack_218);
                ppppppiVar6 = pppppppiVar19[3];
                if (ppppppiVar6 <= ppppppiStack_1f0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar19[3];
                }
                ppppppiVar35 = *pppppppiStack_210;
                if (ppppppiVar6 <= ppppppiStack_204) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1d4 = 0;
                uStack_1d8 = 0;
                UnityEngine.Vector2::_ctor(&uStack_1d8,ppppppiVar35,*(undefined4 *)(iVar8 + 0x1c),0)
                ;
                puVar18 = puStack_218;
                BetterList<Vector2>::Add(iStack_1f8,uStack_1d8,uStack_1d4,*puStack_218);
                ppppppiVar6 = pppppppiVar19[3];
                if (ppppppiVar6 <= ppppppiStack_1ec) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar19[3];
                }
                ppppppiVar35 = *pppppppiStack_214;
                if (ppppppiVar6 <= ppppppiStack_204) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1dc = 0;
                uStack_1e0 = 0;
                UnityEngine.Vector2::_ctor(&uStack_1e0,ppppppiVar35,*(undefined4 *)(iVar8 + 0x1c),0)
                ;
                BetterList<Vector2>::Add(iStack_1f8,uStack_1e0,uStack_1dc,*puVar18);
                ppppppiVar6 = pppppppiVar19[3];
                if (ppppppiVar6 <= ppppppiStack_1ec) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar19[3];
                }
                ppppppiVar35 = *pppppppiStack_214;
                unaff_d8 = CONCAT44(uVar5,ppppppiVar35);
                if (ppppppiVar6 <= ppppppiStack_200) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_1e4 = 0;
                uStack_1e8 = 0;
                UnityEngine.Vector2::_ctor(&uStack_1e8,ppppppiVar35,*(undefined4 *)(iVar8 + 0x14),0)
                ;
                uVar12 = BetterList<Vector2>::Add(iStack_1f8,uStack_1e8,uStack_1e4,*puVar18);
                uVar4 = uStack_22c;
                puVar18 = puStack_230;
                uVar28 = (ulonglong)uVar12;
                pppppppiVar24 = pppppppiVar19;
                if (iVar20 == 0) goto LAB_0005a960;
                BetterList<Color32>::Add(iVar20,uStack_22c,*puStack_230);
                BetterList<Color32>::Add(iVar20,uVar4,*puVar18);
                BetterList<Color32>::Add(iVar20,uVar4,*puVar18);
                ppppppiVar14 = (int ******)BetterList<Color32>::Add(iVar20,uVar4,*puVar18);
                pppppppiVar24 = pppppppiStack_21c;
                ppppppiVar6 = ppppppiStack_1f0;
                ppppppiVar21 = ppppppiStack_204;
                iVar20 = iStack_228;
              }
              pppppppiVar11 = pppppppiVar11 + 2;
              ppppppiVar35 = ppppppiVar21;
            } while ((int)ppppppiVar21 < 3);
            ppppppiStack_1ec = ppppppiVar6;
            if (2 < (int)ppppppiVar6) {
              return ppppppiVar14;
            }
          } while( true );
        }
      }
    }
    else {
      pppppppiStack_220 = pppppppiVar7;
      if (pppppppiVar19[0x1c] != (int ******)0x0) {
        uVar4 = UIAtlas::get_pixelSize();
        unaff_d8 = CONCAT44(uVar4,uVar4);
        uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar22,0);
        uVar5 = UnityEngine.Rect::get_xMin(pppppppiVar24,0);
        unaff_d10 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2,0x20);
        uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar24,0);
        uVar5 = UnityEngine.Rect::get_xMax(pppppppiVar22,0);
        unaff_d12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2,0x20);
        uVar4 = UnityEngine.Rect::get_yMax(pppppppiVar22,0);
        uVar5 = UnityEngine.Rect::get_yMax(pppppppiVar24,0);
        unaff_d14 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar5,uVar5),2,0x20);
        uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar24,0);
        unaff_d9 = CONCAT44(uVar4,uVar4);
        uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar22,0);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(uVar4,uVar4),2,0x20);
        pppppppiStack_21c = pppppppiVar19;
        iVar8 = UIWidget::get_cachedTransform(pppppppiVar19,0);
        uVar28 = (ulonglong)extraout_s0_01;
        if (iVar8 != 0) {
          UnityEngine.Transform::get_localScale(&uStack_14c,iVar8,0);
          fVar9 = (float)UnityEngine.Mathf::Max(0,0,uStack_14c,0);
          fVar10 = (float)UnityEngine.Mathf::Max(0,0,pppppppiStack_148,0);
          ppppppiVar6 = ppppppiStack_1ec;
          uVar28 = (ulonglong)extraout_s0_02;
          pppppppiVar11 = pppppppiStack_148;
          if (ppppppiStack_1ec != (int ******)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(fVar10,fVar10);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(fVar9,fVar9);
            func_0x00e97d5c(&uStack_108,4,ppppppiStack_1ec);
            uVar4 = (*(code *)*puStack_104)(uStack_108);
            func_0x00e97d5c(&uStack_108,5,ppppppiVar6);
            uVar5 = (*(code *)*puStack_104)(uStack_108);
            uVar26 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar32 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&fStack_110,fVar9 / (float)uVar26,fVar10 / (float)uVar32,0);
            UnityEngine.Vector2::_ctor
                      (&iStack_118,(float)unaff_d10 / fStack_110,(float)unaff_d11 / fStack_10c,0);
            UnityEngine.Vector2::_ctor
                      (&uStack_120,(float)unaff_d9 / fStack_110,(float)unaff_d8 / fStack_10c,0);
            pppppppiVar11 = (int *******)UIWidget::get_pivot(pppppppiStack_21c,0);
            if ((pppppppiVar11 < (int *******)0x9) &&
               ((1 << ((uint)pppppppiVar11 & 0xff) & 0x124U) != 0)) {
              uVar4 = extraout_s1_00;
              uVar5 = extraout_s3_00;
              if (*(int *)(iVar20 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_01;
                uVar5 = extraout_s3_01;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar5,uStack_120),CONCAT44(uVar4,iStack_118),2);
              uVar26 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
              uVar4 = UnityEngine.Mathf::Min(0,0,(int)uVar26,0);
              *(undefined4 *)(iVar20 + 0x10) = uVar4;
              uVar12 = *(uint *)(iVar20 + 0xc);
              uVar4 = extraout_s1_02;
              uVar5 = extraout_s3_02;
              if (uVar12 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = *(uint *)(iVar20 + 0xc);
                uVar4 = extraout_s1_03;
                uVar5 = extraout_s3_03;
                if (uVar12 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)(iVar20 + 0xc);
                  uVar4 = extraout_s1_04;
                  uVar5 = extraout_s3_04;
                }
              }
              lVar27 = FloatVectorAdd(CONCAT44(uVar5,*puStack_234),CONCAT44(uVar4,iStack_118),2);
              *piStack_1fc = (int)lVar27;
              if (uVar12 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_05 << 0x20;
                if (*(int *)(iVar20 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_06 << 0x20;
                }
              }
              uVar26 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_120),2,0x20);
              uVar36 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar5 = *(undefined4 *)(iVar20 + 0x10);
              uVar4 = UnityEngine.Mathf::Max(0,iStack_118,(int)uVar26,0);
              lVar27 = FloatVectorAdd(CONCAT44(uVar36,uVar5),CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar20 + 0x20) = (int)lVar27;
              uVar4 = extraout_s3_05;
              if (*(uint *)(iVar20 + 0xc) < 4) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_07 << 0x20;
                uVar4 = extraout_s3_06;
                if (*(int *)(iVar20 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_08 << 0x20;
                  uVar4 = extraout_s3_07;
                }
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,iStack_118),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_120),2);
              unaff_d8 = CONCAT44(uVar36,*puStack_234);
              uVar4 = UnityEngine.Mathf::Max(0,(int)uVar26,0x3f800000,0);
              lVar27 = FloatVectorAdd(unaff_d8,CONCAT44(uVar4,uVar4),2);
              *ppppppiStack_1f0 = (int *****)lVar27;
              uVar4 = extraout_s3_08;
            }
            else {
              uVar12 = *(uint *)(iVar20 + 0xc);
              uVar4 = extraout_s1_00;
              if (uVar12 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = *(uint *)(iVar20 + 0xc);
                uVar4 = extraout_s1_09;
              }
              *piStack_1fc = iStack_118;
              if (uVar12 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_10;
              }
              uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uStack_120),2,0x20);
              uVar4 = UnityEngine.Mathf::Max(0,iStack_118,(int)uVar26,0);
              *(undefined4 *)(iVar20 + 0x20) = uVar4;
              uVar4 = extraout_s1_11;
              uVar5 = extraout_s3_09;
              if (*(uint *)(iVar20 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_12;
                uVar5 = extraout_s3_10;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar5,iStack_118),CONCAT44(uVar4,uStack_120),2);
              pppppiVar31 = (int *****)UnityEngine.Mathf::Max(0,(int)uVar26,0x3f800000,0);
              lVar27 = CONCAT44(extraout_s1_13,extraout_s0_03);
              *ppppppiStack_1f0 = pppppiVar31;
              uVar4 = extraout_s3_11;
            }
            uVar12 = *(uint *)(iVar20 + 0xc);
            if ((int)pppppppiVar11 - 6U < 3) {
              if (uVar12 == 0) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_14 << 0x20;
                uVar4 = extraout_s3_12;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,uStack_11c),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),iStack_114),2);
              uVar26 = FloatVectorSub(0xbf800000bf800000,uVar26,2,0x20);
              uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar26,0);
              *(undefined4 *)(iVar20 + 0x14) = uVar4;
              uVar12 = *(uint *)(iVar20 + 0xc);
              uVar4 = extraout_s1_15;
              uVar5 = extraout_s3_13;
              if (uVar12 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar12 = *(uint *)(iVar20 + 0xc);
                uVar4 = extraout_s1_16;
                uVar5 = extraout_s3_14;
                if (uVar12 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar12 = *(uint *)(iVar20 + 0xc);
                  uVar4 = extraout_s1_17;
                  uVar5 = extraout_s3_15;
                }
              }
              lVar27 = FloatVectorAdd(CONCAT44(uVar5,*(undefined4 *)(iVar20 + 0x14)),
                                      CONCAT44(uVar4,iStack_114),2);
              *(int *)(iVar20 + 0x1c) = (int)lVar27;
              if (uVar12 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_18 << 0x20;
                if (*(int *)(iVar20 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_19 << 0x20;
                }
              }
              uVar26 = FloatVectorSub(0xbf800000bf800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_11c),2,0x20);
              uVar36 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar5 = *(undefined4 *)(iVar20 + 0x14);
              uVar4 = UnityEngine.Mathf::Min(0,iStack_114,(int)uVar26,0);
              lVar27 = FloatVectorAdd(CONCAT44(uVar36,uVar5),CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar20 + 0x24) = (int)lVar27;
              uVar4 = extraout_s3_16;
              if (*(uint *)(iVar20 + 0xc) < 4) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_20 << 0x20;
                uVar4 = extraout_s3_17;
                if (*(int *)(iVar20 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_21 << 0x20;
                  uVar4 = extraout_s3_18;
                }
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,iStack_114),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_11c),2);
              unaff_d8 = CONCAT44(uVar36,*(undefined4 *)(iVar20 + 0x14));
              uVar4 = UnityEngine.Mathf::Min(0,(int)uVar26,0xbf800000,0);
              uVar28 = FloatVectorAdd(unaff_d8,CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar20 + 0x2c) = (int)uVar28;
            }
            else {
              if (uVar12 < 2) {
                func_0x00e89b48((int)lVar27);
                uVar4 = func_0x00e89944();
                lVar27 = CONCAT44(extraout_s1_22,uVar4);
                uVar12 = *(uint *)(iVar20 + 0xc);
              }
              piStack_1fc[1] = iStack_114;
              if (uVar12 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_23 << 0x20;
              }
              uVar26 = FloatVectorSub(0xbf800000bf800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_11c),2,0x20);
              uVar4 = UnityEngine.Mathf::Min(0,iStack_114,(int)uVar26,0);
              *(undefined4 *)(iVar20 + 0x24) = uVar4;
              uVar4 = extraout_s1_24;
              uVar5 = extraout_s3_19;
              if (*(uint *)(iVar20 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_25;
                uVar5 = extraout_s3_20;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar5,iStack_114),CONCAT44(uVar4,uStack_11c),2);
              pppppiVar31 = (int *****)UnityEngine.Mathf::Min(0,(int)uVar26,0xbf800000,0);
              uVar28 = (ulonglong)extraout_s0_04;
              ppppppiStack_1f0[1] = pppppiVar31;
            }
            pppppppiVar7 = pppppppiStack_220;
            if (pppppppiStack_220 != (int *******)0x0) {
              iStack_228 = iVar20;
              if (pppppppiStack_220[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar24,0);
              uVar5 = UnityEngine.Rect::get_yMax(pppppppiVar24,0);
              ppppppiStack_150 = (int ******)0x0;
              ppppppiStack_154 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_154,uVar4,uVar5,0);
              pppppppiVar7[4] = ppppppiStack_154;
              pppppppiVar7[5] = ppppppiStack_150;
              if (pppppppiVar7[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar22,0);
              uVar5 = UnityEngine.Rect::get_yMax(pppppppiVar22,0);
              ppppppiStack_158 = (int ******)0x0;
              ppppppiStack_15c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_15c,uVar4,uVar5,0);
              pppppppiVar7[6] = ppppppiStack_15c;
              pppppppiVar7[7] = ppppppiStack_158;
              if (pppppppiVar7[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar22,0);
              uVar5 = UnityEngine.Rect::get_yMin(pppppppiVar22,0);
              ppppppiStack_160 = (int ******)0x0;
              ppppppiStack_164 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_164,uVar4,uVar5,0);
              pppppppiVar7[8] = ppppppiStack_164;
              pppppppiVar7[9] = ppppppiStack_160;
              if (pppppppiVar7[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pppppppiVar11 = (int *******)UnityEngine.Rect::get_xMax(pppppppiVar24,0);
              uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar24,0);
              ppppppiStack_168 = (int ******)0x0;
              ppppppiStack_16c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_16c,pppppppiVar11,uVar4,0);
              pppppppiVar7[10] = ppppppiStack_16c;
              pppppppiVar7[0xb] = ppppppiStack_168;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
  }
LAB_0005a960:
  uVar26 = func_0x00e899f0((int)uVar28);
  iStack_408 = (int)((ulonglong)uVar26 >> 0x20);
  pppppppiVar19 = (int *******)uVar26;
  uStack_254 = 0x5a965;
  iStack_410 = extraout_r3_00;
  iStack_40c = extraout_r2_00;
  uStack_2b0 = unaff_d8;
  uStack_2a8 = unaff_d9;
  uStack_2a0 = unaff_d10;
  uStack_298 = unaff_d11;
  uStack_290 = unaff_d12;
  uStack_288 = unaff_d13;
  uStack_280 = unaff_d14;
  piStack_258 = aiStack_ac;
  if (cRam0141c348 == '\0') {
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    iVar20 = func_0x00e8e7f8(0xbd);
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar20 + 0x30);
    cRam0141c348 = '\x01';
  }
  pppppppiVar22 = pppppppiVar19 + 0x30;
  uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar22,0);
  uVar26 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar22,0);
  uVar32 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar22,0);
  uVar37 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_yMax(pppppppiVar22,0);
  pppppppiVar22 = (int *******)PTR_DAT_0127cd18;
  uVar38 = CONCAT44(uVar4,uVar4);
  if (pppppppiVar19[0x20] < (int ******)0x2) {
    uVar41 = FloatVectorSub(uVar38,uVar32,2,0x20);
    uVar42 = FloatVectorSub(uVar37,uVar26,2,0x20);
    uVar33 = CONCAT44(extraout_s1_27,pppppppiVar19[0x21]);
    if (pppppppiVar19[0x20] == (int ******)0x0) {
      uVar42 = FloatVectorMult(uVar42,uVar33,2,0x20);
      if (*(char *)(pppppppiVar19 + 0x22) == '\0') {
        uVar40 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar37 = FloatVectorAdd(uVar26,uVar42,2);
        uVar42 = 0;
      }
      else {
        uVar40 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar26 = FloatVectorSub(uVar37,uVar42,2,0x20);
        uVar42 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        uVar33 = 0x3f8000003f800000;
      }
    }
    else {
      uVar41 = FloatVectorMult(uVar41,uVar33,2,0x20);
      if (*(char *)(pppppppiVar19 + 0x22) == '\0') {
        uVar38 = FloatVectorAdd(uVar32,uVar41,2);
        uVar33 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        uVar42 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar40 = FloatVectorNeg(uVar33,2,2);
        uVar33 = 0x3f8000003f800000;
      }
      else {
        uVar40 = 0;
        uVar32 = FloatVectorSub(uVar38,uVar41,2,0x20);
        uVar41 = FloatVectorNeg(uVar33,2,2);
        uVar42 = 0;
        uVar33 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar40 = 0;
    uVar33 = 0x3f8000003f800000;
    uVar41 = 0xbf800000bf800000;
    uVar42 = 0;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
  pppppppiStack_42c = pppppppiVar19;
  func_0x00e87108(uVar4);
  pppppppiVar15 = (int *******)func_0x00e860a0(uVar4,4);
  pppppppiVar19 = (int *******)*pppppppiVar22;
  func_0x00e87108(pppppppiVar19);
  pppppppiVar16 = (int *******)func_0x00e860a0(pppppppiVar19,4);
  pppppppiVar7 = pppppppiVar15;
  if (pppppppiVar15 != (int *******)0x0) {
    pppppppiStack_3f4 = pppppppiVar22;
    if (pppppppiVar15[3] == (int ******)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar11 = (int *******)uVar40;
    ppppppiStack_2b4 = (int ******)0x0;
    ppppppiStack_2b8 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_2b8,(int)uVar33,pppppppiVar11,0);
    pppppppiStack_41c = pppppppiVar15 + 4;
    *pppppppiStack_41c = ppppppiStack_2b8;
    pppppppiVar15[5] = ppppppiStack_2b4;
    if (pppppppiVar15[3] < (int ******)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar22 = (int *******)uVar41;
    ppppppiStack_2bc = (int ******)0x0;
    ppppppiStack_2c0 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_2c0,(int)uVar33,pppppppiVar22,0);
    pppppppiVar15[6] = ppppppiStack_2c0;
    pppppppiVar15[7] = ppppppiStack_2bc;
    if (pppppppiVar15[3] < (int ******)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar7 = (int *******)uVar42;
    pppppppiVar19 = (int *******)0x0;
    ppppppiStack_2c4 = (int ******)0x0;
    ppppppiStack_2c8 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_2c8,pppppppiVar7,pppppppiVar22,0);
    pppppppiStack_420 = pppppppiVar15 + 8;
    *pppppppiStack_420 = ppppppiStack_2c8;
    pppppppiVar15[9] = ppppppiStack_2c4;
    if (pppppppiVar15[3] < (int ******)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppiStack_2cc = (int ******)0x0;
    ppppppiStack_2d0 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_2d0,pppppppiVar7,pppppppiVar11,0);
    pppppppiVar15[10] = ppppppiStack_2d0;
    pppppppiVar15[0xb] = ppppppiStack_2cc;
    pppppppiVar24 = pppppppiVar15;
    if (pppppppiVar16 != (int *******)0x0) {
      if (pppppppiVar16[3] == (int ******)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppppiVar11 = (int *******)uVar38;
      ppppppiStack_2d4 = (int ******)0x0;
      ppppppiStack_2d8 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_2d8,(int)uVar37,pppppppiVar11,0);
      pppppppiStack_424 = pppppppiVar16 + 4;
      *pppppppiStack_424 = ppppppiStack_2d8;
      pppppppiVar16[5] = ppppppiStack_2d4;
      if (pppppppiVar16[3] < (int ******)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_2dc = (int ******)0x0;
      ppppppiStack_2e0 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_2e0,(int)uVar37,(int)uVar32,0);
      pppppppiVar16[6] = ppppppiStack_2e0;
      pppppppiVar16[7] = ppppppiStack_2dc;
      if (pppppppiVar16[3] < (int ******)0x3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppppiVar7 = (int *******)uVar26;
      ppppppiStack_2e4 = (int ******)0x0;
      ppppppiStack_2e8 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_2e8,pppppppiVar7,(int)uVar32,0);
      pppppppiStack_428 = pppppppiVar16 + 8;
      *pppppppiStack_428 = ppppppiStack_2e8;
      pppppppiVar16[9] = ppppppiStack_2e4;
      if (pppppppiVar16[3] < (int ******)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_2ec = (int ******)0x0;
      ppppppiStack_2f0 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_2f0,pppppppiVar7,pppppppiVar11,0);
      pppppppiVar19 = pppppppiStack_42c;
      pppppppiVar16[10] = ppppppiStack_2f0;
      pppppppiVar16[0xb] = ppppppiStack_2ec;
      uVar4 = UIWidget::get_color(&pppppppiStack_300,pppppppiStack_42c,0);
      bVar25 = pppppppiVar19[0xd] != (int ******)0x0;
      if (bVar25) {
        uVar4 = uStack_2f4;
        pppppppiStack_3f8 = pppppppiVar16;
      }
      pppppiVar31 = extraout_s2_01;
      if (bVar25) {
        pppppiVar31 = pppppppiVar19[0xd][5];
      }
      ppppppiVar6 = (int ******)0x0;
      if (bVar25) {
        ppppppiVar6 = pppppppiVar19[0x1c];
      }
      pppppppiVar22 = pppppppiVar16;
      if (bVar25 && ppppppiVar6 != (int ******)0x0) {
        uVar29 = FloatVectorMult(CONCAT44(extraout_s1_28,uVar4),CONCAT44(extraout_s3_22,pppppiVar31)
                                 ,2,0x20);
        iVar20 = UIAtlas::get_premultipliedAlpha();
        uStack_47c = (int)uVar29;
        pppppppiVar11 = pppppppiStack_300;
        if (iVar20 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppppiStack_480 = pppppppiStack_2f8;
          uStack_478 = 0;
          NGUITools::ApplyPMA(&pppppppiStack_310,0,pppppppiStack_300,uStack_2fc);
          uStack_47c = uStack_304;
          uStack_2fc = uStack_30c;
          pppppppiStack_2f8 = pppppppiStack_308;
          pppppppiVar11 = pppppppiStack_310;
        }
        uStack_478 = 0;
        pppppppiStack_480 = pppppppiStack_2f8;
        UnityEngine.Color32::op_Implicit(&uStack_314,0,pppppppiVar11,uStack_2fc);
        pppppppiVar7 = pppppppiStack_3f4;
        uStack_414 = uStack_314;
        ppppppiVar6 = pppppppiStack_42c[0x20];
        if (ppppppiVar6 == (int ******)0x2) {
          pppppppiStack_480 = (int *******)(uint)*(byte *)(pppppppiStack_42c + 0x22);
          iVar20 = AdjustRadial(pppppppiStack_480,pppppppiVar15,pppppppiStack_3f8,
                                pppppppiStack_42c[0x21]);
          if (iVar20 == 0) {
            return (int ******)0x0;
          }
LAB_0005bcd0:
          pppppppiVar19 = (int *******)PTR_DAT_0127c5d0;
          pppppppiVar11 = (int *******)PTR_DAT_0127c5cc;
          pppppppiVar24 = (int *******)PTR_DAT_0127c5c8;
          pppppppiVar22 = (int *******)0x0;
          while( true ) {
            if (pppppppiVar15[3] <= pppppppiVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppppppiStack_480 = (int *******)0x0;
            UnityEngine.Vector2::op_Implicit
                      (&uStack_3f0,0,pppppppiVar15[(int)pppppppiVar22 * 2 + 4],
                       pppppppiVar15[(int)pppppppiVar22 * 2 + 5]);
            pppppppiVar7 = pppppppiVar15;
            pppppppiVar16 = pppppppiVar15;
            if (iStack_408 == 0) break;
            pppppppiStack_480 = (int *******)*pppppppiVar24;
            BetterList<Vector3>::Add(iStack_408,uStack_3f0,uStack_3ec,uStack_3e8);
            if (pppppppiStack_3f8[3] <= pppppppiVar22) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iStack_40c == 0) ||
               (BetterList<Vector2>::Add
                          (iStack_40c,pppppppiStack_3f8[(int)pppppppiVar22 * 2 + 4],
                           pppppppiStack_3f8[(int)pppppppiVar22 * 2 + 5],*pppppppiVar11),
               iStack_410 == 0)) break;
            ppppppiVar6 = (int ******)BetterList<Color32>::Add(iStack_410,uStack_414,*pppppppiVar19)
            ;
            pppppppiVar22 = (int *******)((int)pppppppiVar22 + 1);
            if (3 < (int)pppppppiVar22) {
              return ppppppiVar6;
            }
          }
        }
        else {
          pppppppiStack_418 = pppppppiVar15;
          if (ppppppiVar6 == (int ******)0x3) {
            ppppppiVar6 = *pppppppiStack_3f4;
            func_0x00e87108(ppppppiVar6);
            pppppppiVar16 = (int *******)func_0x00e860a0(ppppppiVar6,4);
            pppppppiVar19 = (int *******)*pppppppiVar7;
            pppppppiStack_3fc = pppppppiVar16;
            func_0x00e87108(pppppppiVar19);
            pppppppiStack_3f4 = (int *******)func_0x00e860a0(pppppppiVar19,4);
            pppppppiStack_464 = pppppppiVar16 + 0xb;
            pppppppiStack_44c = pppppppiVar16 + 10;
            pppppppiStack_450 = pppppppiVar16 + 8;
            pppppppiStack_444 = pppppppiVar16 + 4;
            pppppppiStack_454 = pppppppiVar16 + 6;
            pppppppiStack_448 = pppppppiStack_3f4 + 4;
            pppppppiStack_468 = pppppppiStack_3f4 + 0xb;
            pppppppiStack_458 = pppppppiStack_3f4 + 10;
            pppppppiStack_45c = pppppppiStack_3f4 + 8;
            pppppppiStack_460 = pppppppiStack_3f4 + 6;
            uVar26 = 0x3f0000003f000000;
            uVar32 = 0x3f8000003f800000;
            pppppppiVar22 = (int *******)0x0;
            pppppppiStack_400 = (int *******)PTR_DAT_0127c5c8;
            ppppppiStack_404 = (int ******)PTR_DAT_0127c5cc;
            pppppppiStack_430 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar3 = pppppppiStack_3f4, pppppppiVar23 = pppppppiStack_42c,
                  pppppppiVar24 = pppppppiVar15, pppppppiVar16 != (int *******)0x0) {
              if (pppppppiVar16[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_318 = (int ******)0x0;
              ppppppiStack_31c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_31c,0,0,0);
              *pppppppiStack_444 = ppppppiStack_31c;
              pppppppiStack_444[1] = ppppppiStack_318;
              if (pppppppiVar16[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_320 = (int ******)0x0;
              ppppppiStack_324 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_324,0,0x3f800000,0);
              *pppppppiStack_454 = ppppppiStack_324;
              pppppppiStack_454[1] = ppppppiStack_320;
              if (pppppppiVar16[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_328 = (int ******)0x0;
              ppppppiStack_32c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_32c,0x3f800000,0x3f800000,0);
              *pppppppiStack_450 = ppppppiStack_32c;
              pppppppiStack_450[1] = ppppppiStack_328;
              if (pppppppiVar16[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_330 = (int ******)0x0;
              ppppppiStack_334 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_334,0x3f800000,0,0);
              *pppppppiStack_44c = ppppppiStack_334;
              pppppppiStack_44c[1] = ppppppiStack_330;
              pppppppiVar7 = (int *******)0x0;
              pppppppiVar24 = pppppppiVar23;
              if (pppppppiVar3 == (int *******)0x0) break;
              if (pppppppiVar3[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_338 = (int ******)0x0;
              ppppppiStack_33c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_33c,0,0,0);
              *pppppppiStack_448 = ppppppiStack_33c;
              pppppppiStack_448[1] = ppppppiStack_338;
              if (pppppppiVar3[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_340 = (int ******)0x0;
              ppppppiStack_344 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_344,0,0x3f800000,0);
              *pppppppiStack_460 = ppppppiStack_344;
              pppppppiStack_460[1] = ppppppiStack_340;
              if (pppppppiVar3[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_348 = (int ******)0x0;
              ppppppiStack_34c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_34c,0x3f800000,0x3f800000,0);
              *pppppppiStack_45c = ppppppiStack_34c;
              pppppppiStack_45c[1] = ppppppiStack_348;
              if (pppppppiVar3[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_350 = (int ******)0x0;
              ppppppiStack_354 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_354,0x3f800000,0,0);
              *pppppppiStack_458 = ppppppiStack_354;
              pppppppiStack_458[1] = ppppppiStack_350;
              uVar36 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar39 = (undefined4)((ulonglong)uVar41 >> 0x20);
              uVar4 = 0x3f000000;
              uVar5 = 0x3f800000;
              if (*(char *)(pppppppiVar23 + 0x22) == '\0') {
                if ((int)pppppppiVar22 < 1) {
                  pppppppiVar19 = (int *******)(1 - (int)pppppppiVar22);
                  uVar17 = Rotate(0,pppppppiVar16,pppppppiVar19);
                  goto LAB_0005afb2;
                }
LAB_0005afb6:
                cVar1 = *(char *)(pppppppiVar23 + 0x22);
                bVar25 = cVar1 == '\0';
                if (pppppppiVar22 != (int *******)0x1) goto LAB_0005afe0;
                uVar17 = uVar5;
                if (cVar1 == '\0') {
                  uVar17 = uVar4;
                }
                uVar37 = CONCAT44(uVar36,uVar17);
                if (cVar1 == '\0') {
                  uVar4 = uVar5;
                }
                uVar41 = CONCAT44(uVar39,uVar4);
              }
              else {
                if (0 < (int)pppppppiVar22) {
                  uVar17 = Rotate(*(char *)(pppppppiVar23 + 0x22),pppppppiVar16,pppppppiVar22);
                  pppppppiVar19 = pppppppiVar22;
LAB_0005afb2:
                  Rotate(uVar17,pppppppiVar3,pppppppiVar19);
                  goto LAB_0005afb6;
                }
                bVar25 = false;
LAB_0005afe0:
                uVar41 = CONCAT44(uVar39,0x3f800000);
                if (bVar25) {
                  uVar4 = uVar5;
                }
                uVar37 = CONCAT44(uVar36,uVar4);
                if (bVar25) {
                  uVar41 = CONCAT44(uVar39,0x3f000000);
                }
              }
              if (pppppppiVar16[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar16[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              uVar5 = (undefined4)uVar41;
              uVar4 = (undefined4)uVar37;
              pppppppiStack_480 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar5,uVar4,pppppppiVar16[7]);
              pppppppiVar16[7] = ppppppiVar6;
              if (pppppppiVar16[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar16[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_480 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar5,uVar4,pppppppiVar16[9]);
              pppppppiVar16[9] = ppppppiVar6;
              if (pppppppiVar3[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar3[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_480 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar5,uVar4,pppppppiVar3[7]);
              pppppppiVar3[7] = ppppppiVar6;
              if (pppppppiVar3[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar3[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_480 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar5,uVar4,pppppppiVar3[9]);
              pppppppiVar3[9] = ppppppiVar6;
              uVar29 = FixedToFP(CONCAT44(pppppppiVar22,pppppppiVar22),0,0,0,0x20);
              uVar43 = FloatVectorAdd(CONCAT44(extraout_s1_29,pppppppiVar23[0x21]),
                                      CONCAT44(extraout_s1_29,pppppppiVar23[0x21]),2);
              pppppppiVar19 = (int *******)(uint)(pppppppiVar22 != (int *******)0x1);
              uVar29 = FloatVectorSub(uVar43,uVar29,2,0x20);
              pppppppiStack_480 = pppppppiVar19;
              pppppppiStack_440 = pppppppiVar22;
              ppppppiVar6 = (int ******)
                            AdjustRadial(ppppppiVar6,pppppppiVar16,pppppppiVar3,(int)uVar29);
              pppppppiVar7 = pppppppiStack_418;
              pppppppiVar11 = pppppppiVar22;
              if (ppppppiVar6 == (int ******)0x1) {
                if (*(char *)(pppppppiStack_42c + 0x22) == '\0') {
                  pppppppiVar19 = (int *******)(uint)(pppppppiStack_440 == (int *******)0x1);
                }
                if (pppppppiVar19 == (int *******)0x0) {
                  pppppppiVar16 = (int *******)0x4;
                  pppppppiVar19 = pppppppiStack_464;
                  pppppppiVar24 = pppppppiStack_468;
                  do {
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    pppppppiVar22 = pppppppiStack_3f8;
                    pppppppiVar16 = (int *******)((int)pppppppiVar16 + -1);
                    ppppppiVar35 = *pppppppiStack_41c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_420;
                    if (pppppppiStack_3fc[3] <= pppppppiVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_434 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar19[-1]);
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    ppppppiVar35 = pppppppiVar7[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar7[9];
                    if (pppppppiStack_3fc[3] <= pppppppiVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiVar7 = (int *******)
                                   UnityEngine.Mathf::Lerp
                                             (0,ppppppiVar35,ppppppiVar6,*pppppppiVar19);
                    ppppppiVar6 = pppppppiVar22[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar22[3];
                    }
                    ppppppiVar35 = *pppppppiStack_424;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_428;
                    if (pppppppiStack_3f4[3] <= pppppppiVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    puStack_438 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp
                                            (0,ppppppiVar35,ppppppiVar6,pppppppiVar24[-1]);
                    ppppppiVar6 = pppppppiVar22[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar22[3];
                    }
                    ppppppiVar35 = pppppppiVar22[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar22[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_3f4[3] <= pppppppiVar16) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiVar11 = (int *******)0x0;
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiVar22 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar24);
                    uStack_370 = 0;
                    uStack_374 = 0;
                    uStack_36c = 0;
                    pppppppiStack_480 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_374,pppppppiStack_434,pppppppiVar7,0);
                    if (iStack_408 == 0) goto LAB_0005bd86;
                    pppppppiVar7 = (int *******)*pppppppiStack_400;
                    pppppppiStack_480 = pppppppiVar7;
                    BetterList<Vector3>::Add(iStack_408,uStack_374,uStack_370,uStack_36c);
                    uStack_378 = 0;
                    uStack_37c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_37c,puStack_438,pppppppiVar22,0);
                    if ((iStack_40c == 0) ||
                       (BetterList<Vector2>::Add(iStack_40c,uStack_37c,uStack_378,*ppppppiStack_404)
                       , pppppppiVar7 = pppppppiStack_418, iStack_410 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_410,uStack_414,*pppppppiStack_430)
                    ;
                    pppppppiVar19 = pppppppiVar19 + -2;
                    pppppppiVar23 = pppppppiVar24 + -2;
                    pppppppiVar24 = pppppppiVar23;
                  } while (0 < (int)pppppppiVar16);
                }
                else {
                  pppppppiVar22 = (int *******)0x0;
                  pppppppiVar11 = pppppppiStack_444;
                  pppppppiVar24 = pppppppiStack_448;
                  do {
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    pppppppiVar19 = pppppppiStack_3fc;
                    ppppppiVar35 = *pppppppiStack_41c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_420;
                    if (pppppppiVar19[3] <= pppppppiVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_434 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar11);
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    ppppppiVar35 = pppppppiVar7[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar7[9];
                    if (pppppppiVar19[3] <= pppppppiVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    puStack_438 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp
                                            (0,ppppppiVar35,ppppppiVar6,pppppppiVar11[1]);
                    ppppppiVar6 = pppppppiStack_3f8[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiStack_3f8[3];
                    }
                    ppppppiVar35 = *pppppppiStack_424;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_428;
                    if (pppppppiStack_3f4[3] <= pppppppiVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    puStack_43c = (undefined4 *)
                                  UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar24)
                    ;
                    pppppppiVar19 = pppppppiStack_3f8;
                    ppppppiVar6 = pppppppiStack_3f8[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    ppppppiVar35 = pppppppiVar19[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiStack_3f8[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_3f4[3] <= pppppppiVar22) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiVar16 = (int *******)0x0;
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiVar7 = (int *******)
                                   UnityEngine.Mathf::Lerp
                                             (0,ppppppiVar35,ppppppiVar6,pppppppiVar24[1]);
                    uStack_35c = 0;
                    uStack_360 = 0;
                    uStack_358 = 0;
                    pppppppiStack_480 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_360,pppppppiStack_434,puStack_438,0);
                    if (iStack_408 == 0) goto LAB_0005bd86;
                    pppppppiVar19 = (int *******)*pppppppiStack_400;
                    pppppppiStack_480 = pppppppiVar19;
                    BetterList<Vector3>::Add(iStack_408,uStack_360,uStack_35c,uStack_358);
                    uStack_364 = 0;
                    uStack_368 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_368,puStack_43c,pppppppiVar7,0);
                    if ((iStack_40c == 0) ||
                       (BetterList<Vector2>::Add(iStack_40c,uStack_368,uStack_364,*ppppppiStack_404)
                       , pppppppiVar7 = pppppppiStack_418, iStack_410 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_410,uStack_414,*pppppppiStack_430)
                    ;
                    pppppppiVar22 = (int *******)((int)pppppppiVar22 + 1);
                    pppppppiVar11 = pppppppiVar11 + 2;
                    pppppppiVar23 = pppppppiVar24 + 2;
                    pppppppiVar24 = pppppppiVar23;
                  } while ((int)pppppppiVar22 < 4);
                }
              }
              pppppppiVar22 = (int *******)((int)pppppppiStack_440 + 1);
              pppppppiVar16 = pppppppiStack_3fc;
              pppppppiVar15 = pppppppiVar23;
              if (1 < (int)pppppppiVar22) {
                return ppppppiVar6;
              }
            }
          }
          else {
            if (ppppppiVar6 != (int ******)0x4) goto LAB_0005bcd0;
            uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
            func_0x00e87108(uVar4);
            pppppppiVar16 = (int *******)func_0x00e860a0(uVar4,0x10);
            pppppppiStack_434 = pppppppiVar16;
            System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                      (0,pppppppiVar16,*(undefined4 *)PTR_DAT_0127ccc0,0);
            pppppppiVar7 = pppppppiStack_3f4;
            ppppppiVar6 = *pppppppiStack_3f4;
            func_0x00e87108(ppppppiVar6);
            pppppppiVar11 = (int *******)func_0x00e860a0(ppppppiVar6,4);
            pppppppiVar19 = (int *******)*pppppppiVar7;
            pppppppiStack_400 = pppppppiVar11;
            func_0x00e87108(pppppppiVar19);
            pppppppiStack_3f4 = (int *******)func_0x00e860a0(pppppppiVar19,4);
            pppppppiStack_3fc = pppppppiVar16 + 4;
            pppppppiStack_46c = pppppppiVar11 + 0xb;
            pppppppiStack_454 = pppppppiVar11 + 10;
            pppppppiStack_458 = pppppppiVar11 + 8;
            pppppppiStack_44c = pppppppiVar11 + 4;
            pppppppiStack_45c = pppppppiVar11 + 6;
            pppppppiStack_450 = pppppppiStack_3f4 + 4;
            pppppppiStack_470 = pppppppiStack_3f4 + 0xb;
            pppppppiStack_460 = pppppppiStack_3f4 + 10;
            pppppppiStack_464 = pppppppiStack_3f4 + 8;
            pppppppiStack_468 = pppppppiStack_3f4 + 6;
            uVar26 = 0x4080000040800000;
            pppppppiVar22 = (int *******)0x0;
            puStack_438 = (undefined4 *)PTR_DAT_0127c5c8;
            puStack_43c = (undefined4 *)PTR_DAT_0127c5cc;
            pppppppiStack_440 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar15 = pppppppiStack_42c, pppppppiVar11 != (int *******)0x0) {
              if (pppppppiVar11[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_380 = (int ******)0x0;
              ppppppiStack_384 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_384,0,0,0);
              *pppppppiStack_44c = ppppppiStack_384;
              pppppppiStack_44c[1] = ppppppiStack_380;
              if (pppppppiVar11[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_388 = (int ******)0x0;
              ppppppiStack_38c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_38c,0,0x3f800000,0);
              *pppppppiStack_45c = ppppppiStack_38c;
              pppppppiStack_45c[1] = ppppppiStack_388;
              if (pppppppiVar11[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_390 = (int ******)0x0;
              ppppppiStack_394 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_394,0x3f800000,0x3f800000,0);
              *pppppppiStack_458 = ppppppiStack_394;
              pppppppiStack_458[1] = ppppppiStack_390;
              if (pppppppiVar11[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_398 = (int ******)0x0;
              ppppppiStack_39c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_39c,0x3f800000,0,0);
              pppppppiVar23 = pppppppiStack_3f4;
              *pppppppiStack_454 = ppppppiStack_39c;
              pppppppiStack_454[1] = ppppppiStack_398;
              pppppppiVar19 = (int *******)0x0;
              pppppppiVar7 = pppppppiVar15;
              if (pppppppiStack_3f4 == (int *******)0x0) break;
              if (pppppppiStack_3f4[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_3a0 = (int ******)0x0;
              ppppppiStack_3a4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_3a4,0,0,0);
              *pppppppiStack_450 = ppppppiStack_3a4;
              pppppppiStack_450[1] = ppppppiStack_3a0;
              if (pppppppiVar23[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_3a8 = (int ******)0x0;
              ppppppiStack_3ac = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_3ac,0,0x3f800000,0);
              *pppppppiStack_468 = ppppppiStack_3ac;
              pppppppiStack_468[1] = ppppppiStack_3a8;
              if (pppppppiStack_3f4[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_3b0 = (int ******)0x0;
              ppppppiStack_3b4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_3b4,0x3f800000,0x3f800000,0);
              *pppppppiStack_464 = ppppppiStack_3b4;
              pppppppiStack_464[1] = ppppppiStack_3b0;
              if (pppppppiStack_3f4[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_3b8 = (int ******)0x0;
              ppppppiStack_3bc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_3bc,0x3f800000,0,0);
              *pppppppiStack_460 = ppppppiStack_3bc;
              pppppppiStack_460[1] = ppppppiStack_3b8;
              if (*(char *)(pppppppiVar15 + 0x22) == '\0') {
                if ((int)pppppppiVar22 < 3) {
                  pppppppiVar19 = (int *******)(3 - (int)pppppppiVar22);
                  uVar4 = Rotate(0,pppppppiVar11,pppppppiVar19);
                  goto LAB_0005b75c;
                }
              }
              else if (0 < (int)pppppppiVar22) {
                uVar4 = Rotate(*(char *)(pppppppiVar15 + 0x22),pppppppiVar11,pppppppiVar22);
                pppppppiVar19 = pppppppiVar22;
LAB_0005b75c:
                Rotate(uVar4,pppppppiStack_3f4,pppppppiVar19);
              }
              pppppppiVar19 = (int *******)0x0;
              pppppppiVar11 = pppppppiStack_450;
              pppppppiVar23 = pppppppiVar16;
              pppppppiVar24 = pppppppiStack_44c;
              pppppppiStack_430 = pppppppiVar22;
              do {
                pppppppiVar7 = pppppppiStack_430;
                if (*(char *)(pppppppiVar15 + 0x22) != '\0') {
                  pppppppiVar7 = (int *******)(3 - (int)pppppppiStack_430);
                }
                pppppppiVar16 = (int *******)0x0;
                if (pppppppiVar23 == (int *******)0x0) goto LAB_0005bd86;
                ppppppiVar6 = pppppppiVar23[3];
                ppppppiVar35 = (int ******)((int)pppppppiVar7 << 2);
                if (ppppppiVar6 <= ppppppiVar35) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                ppppppiVar14 = pppppppiVar23[(int)pppppppiVar7 * 4 + 4];
                uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar14);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 1)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                ppppppiVar21 = pppppppiStack_3fc[(int)((uint)ppppppiVar35 | 1)];
                uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar21);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 2)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                pppppppiVar22 = (int *******)pppppppiStack_3fc[(int)((uint)ppppppiVar35 | 2)];
                uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),pppppppiVar22);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 3)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiVar7 = pppppppiStack_400;
                pppppppiVar16 = (int *******)pppppppiStack_400[3];
                ppppppiVar6 = pppppppiStack_3fc[(int)((uint)ppppppiVar35 | 3)];
                uVar40 = CONCAT44((int)((ulonglong)uVar40 >> 0x20),ppppppiVar6);
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar16 = (int *******)pppppppiVar7[3];
                }
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_480 = (int *******)0x0;
                ppppppiStack_404 = ppppppiVar21;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp(0,ppppppiVar14,ppppppiVar21,*pppppppiVar24);
                *pppppppiVar24 = ppppppiVar35;
                pppppppiVar16 = (int *******)pppppppiVar7[3];
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar16 = (int *******)pppppppiVar7[3];
                }
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_480 = (int *******)0x0;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp(0,pppppppiVar22,ppppppiVar6,pppppppiVar24[1])
                ;
                pppppppiVar24[1] = ppppppiVar35;
                pppppppiVar7 = (int *******)pppppppiStack_3f4[3];
                if (pppppppiVar7 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar7 = (int *******)pppppppiStack_3f4[3];
                }
                if (pppppppiVar7 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_480 = (int *******)0x0;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp
                                         (0,ppppppiVar14,ppppppiStack_404,*pppppppiVar11);
                pppppppiVar7 = pppppppiStack_3f4;
                *pppppppiVar11 = ppppppiVar35;
                pppppppiVar16 = (int *******)pppppppiStack_3f4[3];
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar16 = (int *******)pppppppiVar7[3];
                }
                if (pppppppiVar16 <= pppppppiVar19) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_480 = (int *******)0x0;
                ppppppiVar6 = (int ******)
                              UnityEngine.Mathf::Lerp(0,pppppppiVar22,ppppppiVar6,pppppppiVar11[1]);
                pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
                pppppppiVar24 = pppppppiVar24 + 2;
                pppppppiVar11[1] = ppppppiVar6;
                pppppppiVar11 = pppppppiVar11 + 2;
                pppppppiVar15 = pppppppiStack_42c;
                pppppppiVar23 = pppppppiStack_434;
              } while ((int)pppppppiVar19 < 4);
              uVar43 = FloatVectorMult(CONCAT44(extraout_s1_30,pppppppiStack_42c[0x21]),
                                       0x4080000040800000,2,0x20);
              uVar29 = FixedToFP(CONCAT44(pppppppiStack_430,pppppppiStack_430),0,0,0,0x20);
              pppppppiVar19 = (int *******)((int)pppppppiStack_430 % 2);
              pppppppiVar7 = (int *******)(uint)(pppppppiVar19 != (int *******)0x1);
              uVar29 = FloatVectorSub(uVar43,uVar29,2,0x20);
              pppppppiStack_480 = pppppppiVar7;
              ppppppiVar6 = (int ******)
                            AdjustRadial((int)pppppppiStack_430 - ((int)pppppppiStack_430 >> 0x1f) &
                                         0xfffffffe,pppppppiStack_400,pppppppiStack_3f4,(int)uVar29)
              ;
              if (ppppppiVar6 == (int ******)0x1) {
                if (*(char *)(pppppppiStack_42c + 0x22) == '\0') {
                  pppppppiVar7 = (int *******)(uint)(pppppppiVar19 == (int *******)0x1);
                }
                if (pppppppiVar7 == (int *******)0x0) {
                  pppppppiVar24 = (int *******)0x4;
                  pppppppiVar22 = pppppppiStack_470;
                  pppppppiVar16 = pppppppiStack_46c;
                  do {
                    pppppppiVar19 = pppppppiStack_418;
                    ppppppiVar6 = pppppppiStack_418[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    pppppppiVar24 = (int *******)((int)pppppppiVar24 + -1);
                    ppppppiVar35 = *pppppppiStack_41c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_420;
                    if (pppppppiStack_400[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    ppppppiStack_404 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar16[-1]);
                    ppppppiVar6 = pppppppiVar19[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    ppppppiVar35 = pppppppiVar19[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar19[9];
                    if (pppppppiStack_400[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_444 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar16);
                    ppppppiVar6 = pppppppiStack_3f8[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiStack_3f8[3];
                    }
                    ppppppiVar35 = *pppppppiStack_424;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_428;
                    if (pppppppiStack_3f4[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_448 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar22[-1]);
                    pppppppiVar19 = pppppppiStack_3f8;
                    ppppppiVar6 = pppppppiStack_3f8[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    ppppppiVar35 = pppppppiVar19[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiStack_3f8[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_3f4[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiVar7 = (int *******)
                                   UnityEngine.Mathf::Lerp
                                             (0,ppppppiVar35,ppppppiVar6,*pppppppiVar22);
                    pppppppiVar11 = (int *******)0x0;
                    uStack_3d8 = 0;
                    uStack_3dc = 0;
                    uStack_3d4 = 0;
                    pppppppiStack_480 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_3dc,ppppppiStack_404,pppppppiStack_444,0);
                    if (iStack_408 == 0) goto LAB_0005bd86;
                    pppppppiVar19 = (int *******)*puStack_438;
                    pppppppiStack_480 = pppppppiVar19;
                    BetterList<Vector3>::Add(iStack_408,uStack_3dc,uStack_3d8,uStack_3d4);
                    uStack_3e0 = 0;
                    uStack_3e4 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_3e4,pppppppiStack_448,pppppppiVar7,0);
                    if ((iStack_40c == 0) ||
                       (BetterList<Vector2>::Add(iStack_40c,uStack_3e4,uStack_3e0,*puStack_43c),
                       iStack_410 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_410,uStack_414,*pppppppiStack_440)
                    ;
                    pppppppiVar16 = pppppppiVar16 + -2;
                    pppppppiVar22 = pppppppiVar22 + -2;
                  } while (0 < (int)pppppppiVar24);
                }
                else {
                  pppppppiVar19 = (int *******)0x0;
                  pppppppiVar11 = pppppppiStack_450;
                  pppppppiVar16 = pppppppiStack_44c;
                  do {
                    pppppppiVar24 = pppppppiStack_418;
                    ppppppiVar6 = pppppppiStack_418[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar24[3];
                    }
                    pppppppiVar22 = pppppppiStack_3f8;
                    ppppppiVar35 = *pppppppiStack_41c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_420;
                    if (pppppppiStack_400[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    ppppppiStack_404 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar16);
                    ppppppiVar6 = pppppppiVar24[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar24[3];
                    }
                    ppppppiVar35 = pppppppiVar24[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar24[9];
                    if (pppppppiStack_400[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_444 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar16[1]);
                    ppppppiVar6 = pppppppiVar22[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar22[3];
                    }
                    ppppppiVar35 = *pppppppiStack_424;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_428;
                    if (pppppppiStack_3f4[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiStack_448 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar11);
                    ppppppiVar6 = pppppppiVar22[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar22[3];
                    }
                    ppppppiVar35 = pppppppiVar22[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar22[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_3f4[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_480 = (int *******)0x0;
                    pppppppiVar7 = (int *******)
                                   UnityEngine.Mathf::Lerp
                                             (0,ppppppiVar35,ppppppiVar6,pppppppiVar11[1]);
                    pppppppiVar24 = (int *******)0x0;
                    uStack_3c4 = 0;
                    uStack_3c8 = 0;
                    uStack_3c0 = 0;
                    pppppppiStack_480 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_3c8,ppppppiStack_404,pppppppiStack_444,0);
                    if (iStack_408 == 0) goto LAB_0005bd86;
                    pppppppiVar22 = (int *******)*puStack_438;
                    pppppppiStack_480 = pppppppiVar22;
                    BetterList<Vector3>::Add(iStack_408,uStack_3c8,uStack_3c4,uStack_3c0);
                    uStack_3cc = 0;
                    uStack_3d0 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_3d0,pppppppiStack_448,pppppppiVar7,0);
                    if ((iStack_40c == 0) ||
                       (BetterList<Vector2>::Add(iStack_40c,uStack_3d0,uStack_3cc,*puStack_43c),
                       iStack_410 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_410,uStack_414,*pppppppiStack_440)
                    ;
                    pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
                    pppppppiVar16 = pppppppiVar16 + 2;
                    pppppppiVar11 = pppppppiVar11 + 2;
                  } while ((int)pppppppiVar19 < 4);
                }
              }
              pppppppiVar22 = (int *******)((int)pppppppiStack_430 + 1);
              pppppppiVar11 = pppppppiStack_400;
              pppppppiVar16 = pppppppiStack_434;
              if (3 < (int)pppppppiVar22) {
                return ppppppiVar6;
              }
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar29 = func_0x00e899f0();
  iVar20 = (int)((ulonglong)uVar29 >> 0x20);
  pppppppiVar15 = (int *******)uVar29;
  uStack_484 = 0x5bd8b;
  iStack_5b0 = iVar20;
  iStack_5ac = extraout_r3_01;
  uStack_4e0 = uVar26;
  uStack_4d8 = uVar32;
  uStack_4d0 = uVar37;
  uStack_4c8 = uVar38;
  uStack_4c0 = uVar41;
  uStack_4b8 = uVar42;
  uStack_4b0 = uVar40;
  uStack_4a8 = uVar33;
  pppppppiStack_4a0 = pppppppiVar11;
  pppppppiStack_49c = pppppppiVar16;
  pppppppiStack_498 = pppppppiVar24;
  pppppppiStack_494 = pppppppiVar19;
  pppppppiStack_490 = pppppppiVar7;
  pppppppiStack_48c = pppppppiVar22;
  ppiStack_488 = &piStack_258;
  if (cRam0141c34c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    pppppppiVar7 = (int *******)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar4;
    uVar4 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar4;
  }
  pppppppiStack_4f4 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_4f0 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppppppiStack_4ec = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_4fc = 0;
  uStack_504 = 0;
  uStack_500 = 0;
  uStack_508 = 0;
  pppppppiStack_4f8 = (int *******)0x0;
  func_0x00e97d5c(&uStack_4e8,4,pppppppiVar15);
  iVar8 = (*(code *)*puStack_4e4)(uStack_4e8);
  pppppppiVar19 = (int *******)&pppppppiStack_4f8;
  pppppppiVar22 = extraout_r2_01;
  if (iVar8 != 0) {
    pppppppiVar16 = (int *******)UnityEngine.Material::get_mainTexture(iVar8,0);
    ppppppiVar6 = (int ******)UnityEngine.Object::op_Equality(0,pppppppiVar16,0,0);
    if (ppppppiVar6 != (int ******)0x0) {
      return ppppppiVar6;
    }
    pppppppiStack_4f8 = (int *******)pppppppiVar15[0x24];
    pppppppiStack_4f4 = (int *******)pppppppiVar15[0x25];
    pppppppiStack_4f0 = (int *******)pppppppiVar15[0x26];
    ppppppiStack_4ec = pppppppiVar15[0x27];
    if (pppppppiVar15[0x1c] != (int ******)0x0) {
      iVar8 = UIAtlas::get_coordinates();
      ppppppiVar6 = ppppppiStack_4ec;
      pppppppiVar24 = pppppppiStack_4f0;
      if (iVar8 == 1) {
        pppppppiStack_5a4 = pppppppiVar15;
        if (pppppppiVar16 == (int *******)0x0) goto LAB_0005c474;
        pppppppiStack_5b4 = pppppppiStack_4f8;
        pppppppiStack_5b8 = pppppppiStack_4f4;
        pppppppiStack_5a8 = extraout_r2_01;
        func_0x00e97d5c(&uStack_4e8,4,pppppppiVar16);
        uVar4 = (*(code *)*puStack_4e4)(uStack_4e8);
        func_0x00e97d5c(&uStack_4e8,5,pppppppiVar16);
        uStack_5e4 = (*(code *)*puStack_4e4)(uStack_4e8);
        pppppppiStack_5f0 = pppppppiVar24;
        ppppppiStack_5ec = ppppppiVar6;
        uStack_5e0 = 1;
        uStack_5dc = 0;
        uStack_5e8 = uVar4;
        NGUIMath::ConvertToPixels(&pppppppiStack_518,0,pppppppiStack_5b4,pppppppiStack_5b8);
        pppppppiStack_4f8 = pppppppiStack_518;
        pppppppiStack_4f4 = pppppppiStack_514;
        pppppppiStack_4f0 = pppppppiStack_510;
        ppppppiStack_4ec = ppppppiStack_50c;
        pppppppiVar15 = pppppppiStack_5a4;
        pppppppiVar22 = pppppppiStack_5a8;
      }
      pppppppiVar7 = (int *******)0x0;
      iVar8 = UIWidget::get_cachedTransform(pppppppiVar15,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_524,iVar8,0);
        pppppppiStack_5f0 = pppppppiStack_51c;
        ppppppiStack_5ec = (int ******)0x0;
        UnityEngine.Vector2::op_Implicit(&fStack_52c,0,uStack_524,uStack_520);
        pppppppiVar19 = pppppppiStack_51c;
        if (pppppppiVar15[0x1c] != (int ******)0x0) {
          pppppppiVar7 = (int *******)UIAtlas::get_pixelSize();
          pppppppiVar19 = (int *******)&pppppppiStack_4f8;
          fVar9 = (float)UnityEngine.Rect::get_width(pppppppiVar19,0);
          uVar32 = CONCAT44(fVar9,fVar9);
          fVar10 = (float)UnityEngine.Rect::get_height(pppppppiVar19,0);
          uVar26 = FloatVectorAbsolute(CONCAT44(extraout_s3_23,fVar9 / fStack_52c),4);
          uVar26 = FloatVectorMult(CONCAT44(pppppppiVar7,pppppppiVar7),uVar26,2,0x20);
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),_UNK_0005bfc4);
          uVar38 = FloatVectorAbsolute(CONCAT44(fVar10,fVar10 / fStack_528),4);
          uStack_5d8 = FloatVectorMult(CONCAT44(pppppppiVar7,pppppppiVar7),uVar38,2,0x20);
          if ((float)uStack_5d8 < _UNK_0005bfc4) {
            uVar4 = UnityEngine.Component::get_gameObject(pppppppiVar15,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiVar19 = (int *******)0x0;
            pppppppiVar7 = (int *******)NGUITools::GetHierarchy(0,uVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiStack_5f0 = (int *******)0x0;
            uVar4 = System.String::Concat
                              (0,*(undefined4 *)PTR_DAT_0127cd8c,pppppppiVar7,
                               *(undefined4 *)PTR_DAT_0127cd90);
            UnityEngine.Debug::LogWarning(0,uVar4,0);
            uVar26 = uVar37;
            uStack_5d8 = uVar37;
          }
          pppppppiStack_5a8 = pppppppiVar22;
          pppppppiStack_5a4 = pppppppiVar15;
          fVar9 = (float)UnityEngine.Rect::get_xMin(&pppppppiStack_4f8,0);
          if (pppppppiVar16 != (int *******)0x0) {
            uVar32 = CONCAT44(fVar9,fVar9);
            func_0x00e97d5c(&uStack_4e8,4,pppppppiVar16);
            uVar4 = (*(code *)*puStack_4e4)(uStack_4e8);
            fVar10 = (float)UnityEngine.Rect::get_yMin(&pppppppiStack_4f8,0);
            func_0x00e97d5c(&uStack_4e8,5,pppppppiVar16);
            uVar5 = (*(code *)*puStack_4e4)(uStack_4e8);
            uVar38 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar33 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&uStack_500,fVar9 / (float)uVar38,fVar10 / (float)uVar33,0);
            pppppppiVar22 = (int *******)UnityEngine.Rect::get_xMax(&pppppppiStack_4f8,0);
            func_0x00e97d5c(&uStack_4e8,4,pppppppiVar16);
            pppppppiVar19 = (int *******)(*(code *)*puStack_4e4)(uStack_4e8);
            fVar9 = (float)UnityEngine.Rect::get_yMax(&pppppppiStack_4f8,0);
            func_0x00e97d5c(&uStack_4e8,5,pppppppiVar16);
            uVar4 = (*(code *)*puStack_4e4)(uStack_4e8);
            uVar38 = FixedToFP(CONCAT44(pppppppiVar19,pppppppiVar19),0,0,0,0x20);
            uVar33 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (&uStack_508,(float)pppppppiVar22 / (float)uVar38,fVar9 / (float)uVar33,0);
            pppppppiVar7 = pppppppiStack_5a4;
            uStack_5d0 = CONCAT44(extraout_s1_31,uStack_504);
            uVar4 = UIWidget::get_color(&pppppppiStack_53c,pppppppiStack_5a4,0);
            bVar25 = pppppppiVar7[0xd] != (int ******)0x0;
            if (bVar25) {
              uVar4 = uStack_530;
            }
            pppppiVar31 = extraout_s2_02;
            if (bVar25) {
              pppppiVar31 = pppppppiVar7[0xd][5];
            }
            ppppppiVar6 = (int ******)0x0;
            if (bVar25) {
              ppppppiVar6 = pppppppiVar7[0x1c];
            }
            pppppppiVar15 = (int *******)&pppppppiStack_4f8;
            if (bVar25 && ppppppiVar6 != (int ******)0x0) {
              uVar32 = FloatVectorMult(CONCAT44(extraout_s1_32,uVar4),
                                       CONCAT44(extraout_s3_24,pppppiVar31),2,0x20);
              iVar8 = UIAtlas::get_premultipliedAlpha();
              ppppppiVar6 = (int ******)uVar32;
              pppppppiVar24 = pppppppiStack_534;
              pppppppiVar16 = pppppppiStack_53c;
              if (iVar8 == 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppppppiStack_5f0 = pppppppiStack_534;
                uStack_5e8 = 0;
                ppppppiStack_5ec = (int ******)uVar32;
                NGUITools::ApplyPMA(&pppppppiStack_54c,0,pppppppiStack_53c,uStack_538);
                ppppppiVar6 = ppppppiStack_540;
                pppppppiVar24 = pppppppiStack_544;
                uStack_538 = uStack_548;
                pppppppiVar16 = pppppppiStack_54c;
              }
              uStack_5e8 = 0;
              ppppppiStack_5ec = ppppppiVar6;
              UnityEngine.Color32::op_Implicit(&uStack_550,0,pppppppiVar16,uStack_538);
              lStack_5c8 = 0;
              uStack_5bc = uStack_550;
              pppppppiStack_5b4 = (int *******)PTR_DAT_0127c5c8;
              pppppppiStack_5b8 = (int *******)PTR_DAT_0127c5cc;
              pppppppiStack_5c0 = (int *******)PTR_DAT_0127c5d0;
              uVar4 = extraout_s5;
              do {
                lVar34 = FloatVectorAdd(uStack_5d8,lStack_5c8,2);
                uVar28 = (ulonglong)uStack_508;
                lVar27 = lVar34;
                if (1.0 < (float)lVar34) {
                  uVar32 = CONCAT44((int)((ulonglong)lVar34 >> 0x20),uStack_4fc);
                  uVar33 = FloatVectorSub(0x3f8000003f800000,lStack_5c8,2,0x20);
                  uVar38 = FloatVectorSub(CONCAT44(uVar4,uStack_504),uVar32,2,0x20);
                  uVar37 = FloatVectorSub(lVar34,lStack_5c8,2,0x20);
                  uVar38 = FloatVectorMult(uVar33,uVar38,2,0x20);
                  uStack_5d0 = FloatVectorAdd(uVar32,CONCAT44((int)((ulonglong)uVar37 >> 0x20),
                                                              (float)uVar38 / (float)uVar37),2);
                  lVar27 = 0x3f8000003f800000;
                }
                uVar33 = FloatVectorSub(0x3f8000003f800000,uStack_5d0,2,0x20);
                uVar38 = FloatVectorNeg(lVar27,2,2);
                uVar32 = FloatVectorNeg(lStack_5c8,2,2);
                lVar30 = lStack_5c8;
                uVar37 = 0;
                lStack_5c8 = lVar34;
                do {
                  pppppppiVar22 = (int *******)0x0;
                  uVar41 = FloatVectorAdd(uVar26,uVar37,2);
                  fVar10 = (float)uVar41;
                  fVar9 = fVar10;
                  if (1.0 < fVar10) {
                    uVar42 = CONCAT44((int)((ulonglong)lVar30 >> 0x20),uStack_500);
                    uVar43 = FloatVectorSub(0x3f8000003f800000,uVar37,2,0x20);
                    uVar29 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_508),
                                            uVar42,2,0x20);
                    uVar40 = FloatVectorSub(uVar41,uVar37,2,0x20);
                    uVar29 = FloatVectorMult(uVar43,uVar29,2,0x20);
                    uVar28 = FloatVectorAdd(uVar42,CONCAT44((int)((ulonglong)uVar40 >> 0x20),
                                                            (float)uVar29 / (float)uVar40),2);
                    fVar9 = 1.0;
                  }
                  pppppppiVar19 = (int *******)uVar32;
                  uStack_558 = 0;
                  uStack_55c = 0;
                  uStack_554 = 0;
                  pppppppiStack_5f0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_55c,fVar9,pppppppiVar19,0);
                  pppppppiVar11 = pppppppiStack_5b4;
                  pppppppiVar7 = (int *******)0x0;
                  pppppppiVar15 = pppppppiVar24;
                  if (iVar20 == 0) goto LAB_0005c474;
                  pppppppiStack_5f0 = (int *******)*pppppppiStack_5b4;
                  pppppppiStack_5a4 = pppppppiVar19;
                  BetterList<Vector3>::Add(iVar20,uStack_55c,uStack_558,uStack_554);
                  pppppppiVar15 = (int *******)0x0;
                  uStack_564 = 0;
                  uStack_568 = 0;
                  uStack_560 = 0;
                  pppppppiStack_5f0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_568,fVar9,(int)uVar38,0);
                  pppppppiStack_5f0 = (int *******)*pppppppiVar11;
                  BetterList<Vector3>::Add(iVar20,uStack_568,uStack_564,uStack_560);
                  uStack_570 = 0;
                  uStack_574 = 0;
                  pppppppiVar22 = (int *******)0x0;
                  uStack_56c = 0;
                  pppppppiStack_5f0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_574,(int)uVar37,(int)uVar38,0);
                  pppppppiStack_5f0 = (int *******)*pppppppiVar11;
                  BetterList<Vector3>::Add(iVar20,uStack_574,uStack_570,uStack_56c);
                  uStack_57c = 0;
                  uStack_580 = 0;
                  uStack_578 = 0;
                  pppppppiStack_5f0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_580,(int)uVar37,pppppppiStack_5a4,0);
                  pppppppiStack_5f0 = (int *******)*pppppppiVar11;
                  BetterList<Vector3>::Add(iVar20,uStack_580,uStack_57c,uStack_578);
                  pppppppiVar7 = (int *******)uVar28;
                  uVar42 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_33,uStack_4fc),2,
                                          0x20);
                  uStack_584 = 0;
                  uStack_588 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_588,pppppppiVar7,(int)uVar42,0);
                  pppppppiVar16 = pppppppiStack_5a8;
                  pppppppiVar23 = pppppppiStack_5b8;
                  pppppppiVar19 = pppppppiVar11;
                  if (pppppppiStack_5a8 == (int *******)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add
                            (pppppppiStack_5a8,uStack_588,uStack_584,*pppppppiStack_5b8);
                  uStack_58c = 0;
                  uStack_590 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_590,pppppppiVar7,(int)uVar33,0);
                  BetterList<Vector2>::Add(pppppppiVar16,uStack_590,uStack_58c,*pppppppiVar23);
                  uStack_594 = 0;
                  uStack_598 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_598,uStack_500,(int)uVar33,0);
                  BetterList<Vector2>::Add(pppppppiVar16,uStack_598,uStack_594,*pppppppiVar23);
                  uVar42 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_34,uStack_4fc),2,
                                          0x20);
                  uStack_59c = 0;
                  uStack_5a0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_5a0,uStack_500,(int)uVar42,0);
                  BetterList<Vector2>::Add(pppppppiVar16,uStack_5a0,uStack_59c,*pppppppiVar23);
                  iVar20 = iStack_5ac;
                  uVar4 = uStack_5bc;
                  pppppppiVar24 = pppppppiStack_5c0;
                  pppppppiVar7 = (int *******)0x0;
                  pppppppiVar19 = pppppppiVar23;
                  if (iStack_5ac == 0) goto LAB_0005c474;
                  BetterList<Color32>::Add(iStack_5ac,uStack_5bc,*pppppppiStack_5c0);
                  BetterList<Color32>::Add(iVar20,uVar4,*pppppppiVar24);
                  BetterList<Color32>::Add(iVar20,uVar4,*pppppppiVar24);
                  ppppppiVar6 = (int ******)BetterList<Color32>::Add(iVar20,uVar4,*pppppppiVar24);
                  lVar27 = (ulonglong)extraout_s3_25 << 0x20;
                  lVar30 = (ulonglong)extraout_s1_35 << 0x20;
                  iVar20 = iStack_5b0;
                  uVar37 = uVar41;
                } while (fVar10 < 1.0);
                uVar4 = extraout_s5_00;
                if (1.0 <= (float)lStack_5c8) {
                  return ppppppiVar6;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  pppppppiVar24 = pppppppiStack_5f0;
  uStack_5f4 = 0x5c479;
  if (extraout_r3_02 < _UNK_0005c81c) {
    return (int ******)0x0;
  }
  if ((_UNK_0005c820 < extraout_r3_02) && (pppppppiStack_5f0 != (int *******)0x1)) {
    return (int ******)0x1;
  }
  uStack_630 = uVar26;
  uStack_628 = uVar32;
  uStack_620 = uVar37;
  pppppppiStack_60c = pppppppiVar22;
  pppppppiStack_608 = pppppppiVar16;
  pppppppiStack_604 = pppppppiVar19;
  pppppppiStack_600 = pppppppiVar7;
  pppppppiStack_5fc = pppppppiVar15;
  pppiStack_5f8 = &ppiStack_488;
  uVar4 = UnityEngine.Mathf::Clamp01(0,extraout_r3_02,0);
  uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uVar4),2,0x20);
  uVar26 = FloatVectorMult(uVar26,CONCAT44(extraout_s1_36,_UNK_0005c824),2,0x20);
  uVar4 = (undefined4)uVar26;
  puVar18 = (undefined4 *)func_0x00e0c250(uVar4);
  fVar9 = (float)func_0x00e0c258(uVar4);
  if ((float)puVar18 <= fVar9) {
    uVar26 = 0x3f8000003f800000;
    if (fVar9 <= (float)puVar18) {
      uVar32 = uVar26;
    }
    else {
      uVar32 = FloatVectorMult(CONCAT44(puVar18,puVar18),CONCAT44(fVar9,1.0 / fVar9),2,0x20);
      if (pppppppiVar24 == (int *******)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar12 = *(uint *)(extraout_r1 + 0xc);
        if (uVar12 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(undefined4 *)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar5 = *(undefined4 *)(extraout_r1 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r1 + 0x10);
        uVar4 = (undefined4)uVar32;
        uStack_640 = 0;
        uVar5 = UnityEngine.Mathf::Lerp(0,uVar5,*puVar18,uVar4);
        *puVar18 = uVar5;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar18;
        if (extraout_r2_02 == 0) goto LAB_0005c8b2;
        uVar12 = *(uint *)(extraout_r2_02 + 0xc);
        if (uVar12 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r2_02 + 0xc);
        }
        if (uVar12 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(undefined4 *)(extraout_r2_02 + 0x20);
          if (*(int *)(extraout_r2_02 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar5 = *(undefined4 *)(extraout_r2_02 + 0x20);
        }
        puVar18 = (undefined4 *)(extraout_r2_02 + 0x10);
        uStack_640 = 0;
        uVar5 = UnityEngine.Mathf::Lerp(0,uVar5,*puVar18,uVar4);
        *puVar18 = uVar5;
        if (*(uint *)(extraout_r2_02 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r2_02 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        uVar26 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2_02 + 0x18) = *puVar18;
      }
    }
  }
  else {
    uVar32 = 0x3f8000003f800000;
    uVar26 = FloatVectorMult(CONCAT44(fVar9,fVar9),CONCAT44(puVar18,1.0 / (float)puVar18),2,0x20);
    if (pppppppiVar24 == (int *******)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar12 = *(uint *)(extraout_r1 + 0xc);
      if (uVar12 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar12 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar32 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar32 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar4 = (undefined4)uVar26;
      uStack_640 = 0;
      uVar5 = UnityEngine.Mathf::Lerp(0,(int)uVar32,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
      *(undefined4 *)(extraout_r1 + 0x14) = uVar5;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2_02 == 0) goto LAB_0005c8b2;
      uVar12 = *(uint *)(extraout_r2_02 + 0xc);
      if (uVar12 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(extraout_r2_02 + 0xc);
      }
      if (uVar12 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(undefined4 *)(extraout_r2_02 + 0x24);
        if (*(int *)(extraout_r2_02 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar5 = *(undefined4 *)(extraout_r2_02 + 0x24);
      }
      uStack_640 = 0;
      uVar5 = UnityEngine.Mathf::Lerp(0,uVar5,*(undefined4 *)(extraout_r2_02 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2_02 + 0x14) = uVar5;
      if (*(uint *)(extraout_r2_02 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r2_02 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r2_02 + 0x2c) = *(undefined4 *)(extraout_r2_02 + 0x14);
      uVar32 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (pppppppiVar24 == (int *******)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar32 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
    }
    else {
      uVar32 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar4 = (undefined4)uVar26;
    uStack_640 = 0;
    uVar5 = UnityEngine.Mathf::Lerp(0,(int)uVar32,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
    *(undefined4 *)(extraout_r1 + 0x1c) = uVar5;
    if (extraout_r2_02 != 0) {
      uVar12 = *(uint *)(extraout_r2_02 + 0xc);
      if (uVar12 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar12 = *(uint *)(extraout_r2_02 + 0xc);
      }
      if (uVar12 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(undefined4 *)(extraout_r2_02 + 0x24);
        if (*(int *)(extraout_r2_02 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar5 = *(undefined4 *)(extraout_r2_02 + 0x24);
      }
      uStack_640 = 0;
      uVar4 = UnityEngine.Mathf::Lerp(0,uVar5,*(undefined4 *)(extraout_r2_02 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2_02 + 0x1c) = uVar4;
      return (int ******)0x1;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    func_0x00e89944();
    uVar5 = *(undefined4 *)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
  }
  else {
LAB_0005c79c:
    uVar5 = *(undefined4 *)(extraout_r1 + 0x20);
  }
  puVar18 = (undefined4 *)(extraout_r1 + 0x10);
  uVar4 = (undefined4)uVar32;
  uStack_640 = 0;
  uVar5 = UnityEngine.Mathf::Lerp(0,uVar5,*puVar18,uVar4);
  *(undefined4 *)(extraout_r1 + 0x28) = uVar5;
  if (extraout_r2_02 == 0) {
LAB_0005c8b2:
    func_0x00e899f0();
    uStack_644 = 0x5c8b7;
    uStack_664 = 0;
    ppppppiStack_668 = (int ******)0x0;
    ppppppiVar6 = (int ******)0x0;
    if (0 < extraout_r2_03) {
      iVar20 = 0;
      uStack_660 = uVar32;
      puStack_654 = puVar18;
      iStack_650 = extraout_r1;
      uStack_64c = uVar4;
      ppppiStack_648 = &pppiStack_5f8;
      do {
        if (extraout_r1_00 == 0) {
          iVar20 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uVar4 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar4;
            uVar4 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar4;
          }
          puVar2 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar20 + 0x10) = 0x1e;
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          puVar2 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar20 + 0x14) = **(undefined4 **)(iVar8 + 0x50);
          *(undefined1 *)(iVar20 + 0x18) = 1;
          *(undefined1 *)(iVar20 + 0x28) = 1;
          uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127c770);
          *(undefined4 *)(iVar20 + 0x2c) = uVar4;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          ppppppiVar6 = (int ******)(*pcRam014249f4)(iVar20);
          return ppppppiVar6;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
        }
        UnityEngine.Vector2::_ctor(&ppppppiStack_668,uVar4,*(undefined4 *)(extraout_r1_00 + 0x2c),0)
        ;
        uVar12 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar12 < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar12 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar12) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar12) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
          if (uVar12 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar12 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar12) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar12 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_664;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar12) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar12) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar12 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
          if (uVar12 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar12 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar12 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar12 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_664;
          if (uVar12 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        iVar20 = iVar20 + 1;
        *(int *******)(extraout_r1_00 + 0x14) = ppppppiStack_668;
        ppppppiVar6 = ppppppiStack_668;
      } while (iVar20 < extraout_r2_03);
    }
    return ppppppiVar6;
  }
  if (*(uint *)(extraout_r2_02 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (*(uint *)(extraout_r2_02 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar5 = *(undefined4 *)(extraout_r2_02 + 0x20);
      if (*(int *)(extraout_r2_02 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      goto LAB_0005c804;
    }
  }
  uVar5 = *(undefined4 *)(extraout_r2_02 + 0x20);
LAB_0005c804:
  uStack_640 = 0;
  uVar4 = UnityEngine.Mathf::Lerp(0,uVar5,*(undefined4 *)(extraout_r2_02 + 0x10),uVar4);
  *(undefined4 *)(extraout_r2_02 + 0x28) = uVar4;
  return (int ******)0x1;
}



// void UISprite__SlicedFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x55d9c

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ****** UISprite::SlicedFill(int *******param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  int *******pppppppiVar3;
  undefined4 uVar4;
  int iVar5;
  int ******ppppppiVar6;
  int *******pppppppiVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  int *******pppppppiVar12;
  uint uVar13;
  int ******ppppppiVar14;
  int ******ppppppiVar15;
  int *******pppppppiVar16;
  int *******pppppppiVar17;
  undefined4 uVar18;
  int *******pppppppiVar19;
  undefined4 *puVar20;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int *******extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r3;
  int extraout_r3_00;
  float extraout_r3_01;
  int *******pppppppiVar21;
  int ******ppppppiVar22;
  int *******pppppppiVar23;
  int *******pppppppiVar24;
  bool bVar25;
  uint extraout_s0;
  uint extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  undefined4 extraout_s0_03;
  uint extraout_s0_04;
  undefined8 uVar26;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  longlong lVar27;
  uint extraout_s1_04;
  uint extraout_s1_05;
  uint extraout_s1_06;
  uint extraout_s1_07;
  undefined4 extraout_s1_08;
  undefined4 extraout_s1_09;
  undefined4 extraout_s1_10;
  undefined4 extraout_s1_11;
  undefined4 extraout_s1_12;
  uint extraout_s1_13;
  undefined4 extraout_s1_14;
  undefined4 extraout_s1_15;
  undefined4 extraout_s1_16;
  uint extraout_s1_17;
  uint extraout_s1_18;
  uint extraout_s1_19;
  uint extraout_s1_20;
  ulonglong uVar28;
  undefined4 extraout_s1_21;
  uint extraout_s1_22;
  undefined4 extraout_s1_23;
  undefined4 extraout_s1_24;
  undefined4 extraout_s1_25;
  undefined4 extraout_s1_26;
  undefined4 extraout_s1_27;
  undefined8 uVar29;
  undefined4 extraout_s1_28;
  undefined4 extraout_s1_29;
  undefined4 extraout_s1_30;
  undefined4 extraout_s1_31;
  undefined4 extraout_s1_32;
  undefined4 extraout_s1_33;
  uint extraout_s1_34;
  longlong lVar30;
  undefined4 extraout_s1_35;
  int *****extraout_s2;
  int *****pppppiVar31;
  int *****extraout_s2_00;
  int *****extraout_s2_01;
  undefined8 uVar32;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  undefined4 extraout_s3_06;
  undefined4 extraout_s3_07;
  undefined4 extraout_s3_08;
  undefined4 extraout_s3_09;
  undefined4 extraout_s3_10;
  undefined4 extraout_s3_11;
  undefined4 extraout_s3_12;
  undefined4 extraout_s3_13;
  undefined4 extraout_s3_14;
  undefined4 extraout_s3_15;
  undefined4 extraout_s3_16;
  undefined4 extraout_s3_17;
  undefined4 extraout_s3_18;
  undefined4 extraout_s3_19;
  undefined4 extraout_s3_20;
  undefined4 extraout_s3_21;
  undefined4 extraout_s3_22;
  undefined4 extraout_s3_23;
  uint extraout_s3_24;
  undefined8 uVar33;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  longlong lVar34;
  int ******ppppppiVar35;
  undefined8 unaff_d8;
  undefined4 uVar36;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar37;
  undefined8 unaff_d11;
  undefined8 uVar38;
  undefined8 unaff_d12;
  undefined4 uVar39;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  int ******ppppppiStack_5c8;
  undefined4 uStack_5c4;
  undefined8 uStack_5c0;
  undefined4 *puStack_5b4;
  int iStack_5b0;
  undefined4 uStack_5ac;
  int ***pppiStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  int *******pppppppiStack_56c;
  int *******pppppppiStack_568;
  int *******pppppppiStack_564;
  int *******pppppppiStack_560;
  int *******pppppppiStack_55c;
  int **ppiStack_558;
  undefined4 uStack_554;
  int *******pppppppiStack_550;
  int ******ppppppiStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined4 uStack_540;
  undefined4 uStack_53c;
  undefined8 uStack_538;
  undefined8 uStack_530;
  longlong lStack_528;
  int *******pppppppiStack_520;
  undefined4 uStack_51c;
  int *******pppppppiStack_518;
  int *******pppppppiStack_514;
  int iStack_510;
  int iStack_50c;
  int *******pppppppiStack_508;
  int *******pppppppiStack_504;
  undefined4 uStack_500;
  undefined4 uStack_4fc;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  int *******pppppppiStack_4ac;
  undefined4 uStack_4a8;
  int *******pppppppiStack_4a4;
  int ******ppppppiStack_4a0;
  int *******pppppppiStack_49c;
  undefined4 uStack_498;
  int *******pppppppiStack_494;
  undefined4 uStack_490;
  float fStack_48c;
  float fStack_488;
  undefined4 uStack_484;
  undefined4 uStack_480;
  int *******pppppppiStack_47c;
  int *******pppppppiStack_478;
  int *******pppppppiStack_474;
  int *******pppppppiStack_470;
  int ******ppppppiStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  int *******pppppppiStack_458;
  int *******pppppppiStack_454;
  int *******pppppppiStack_450;
  int ******ppppppiStack_44c;
  undefined4 uStack_448;
  undefined4 *puStack_444;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  int *******pppppppiStack_400;
  int *******pppppppiStack_3fc;
  int *******pppppppiStack_3f8;
  int *******pppppppiStack_3f4;
  int *******pppppppiStack_3f0;
  int *******pppppppiStack_3ec;
  int *piStack_3e8;
  undefined4 uStack_3e4;
  int *******pppppppiStack_3e0;
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  int *******pppppppiStack_3d0;
  int *******pppppppiStack_3cc;
  int *******pppppppiStack_3c8;
  int *******pppppppiStack_3c4;
  int *******pppppppiStack_3c0;
  int *******pppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  int *******pppppppiStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int *******pppppppiStack_3a8;
  int *******pppppppiStack_3a4;
  int *******pppppppiStack_3a0;
  undefined4 *puStack_39c;
  undefined4 *puStack_398;
  int *******pppppppiStack_394;
  int *******pppppppiStack_390;
  int *******pppppppiStack_38c;
  int *******pppppppiStack_388;
  int *******pppppppiStack_384;
  int *******pppppppiStack_380;
  int *******pppppppiStack_37c;
  int *******pppppppiStack_378;
  undefined4 uStack_374;
  int iStack_370;
  int iStack_36c;
  int iStack_368;
  int ******ppppppiStack_364;
  int *******pppppppiStack_360;
  int *******pppppppiStack_35c;
  int *******pppppppiStack_358;
  int *******pppppppiStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  int ******ppppppiStack_31c;
  int ******ppppppiStack_318;
  int ******ppppppiStack_314;
  int ******ppppppiStack_310;
  int ******ppppppiStack_30c;
  int ******ppppppiStack_308;
  int ******ppppppiStack_304;
  int ******ppppppiStack_300;
  int ******ppppppiStack_2fc;
  int ******ppppppiStack_2f8;
  int ******ppppppiStack_2f4;
  int ******ppppppiStack_2f0;
  int ******ppppppiStack_2ec;
  int ******ppppppiStack_2e8;
  int ******ppppppiStack_2e4;
  int ******ppppppiStack_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  int ******ppppppiStack_2b4;
  int ******ppppppiStack_2b0;
  int ******ppppppiStack_2ac;
  int ******ppppppiStack_2a8;
  int ******ppppppiStack_2a4;
  int ******ppppppiStack_2a0;
  int ******ppppppiStack_29c;
  int ******ppppppiStack_298;
  int ******ppppppiStack_294;
  int ******ppppppiStack_290;
  int ******ppppppiStack_28c;
  int ******ppppppiStack_288;
  int ******ppppppiStack_284;
  int ******ppppppiStack_280;
  int ******ppppppiStack_27c;
  int ******ppppppiStack_278;
  undefined4 uStack_274;
  int *******pppppppiStack_270;
  undefined4 uStack_26c;
  int *******pppppppiStack_268;
  undefined4 uStack_264;
  int *******pppppppiStack_260;
  undefined4 uStack_25c;
  int *******pppppppiStack_258;
  undefined4 uStack_254;
  int ******ppppppiStack_250;
  int ******ppppppiStack_24c;
  int ******ppppppiStack_248;
  int ******ppppppiStack_244;
  int ******ppppppiStack_240;
  int ******ppppppiStack_23c;
  int ******ppppppiStack_238;
  int ******ppppppiStack_234;
  int ******ppppppiStack_230;
  int ******ppppppiStack_22c;
  int ******ppppppiStack_228;
  int ******ppppppiStack_224;
  int ******ppppppiStack_220;
  int ******ppppppiStack_21c;
  int ******ppppppiStack_218;
  int ******ppppppiStack_214;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  int aiStack_1b8 [2];
  int ******ppppppiStack_1b0;
  int ******ppppppiStack_1ac;
  int ******ppppppiStack_1a8;
  int ******ppppppiStack_1a4;
  int ******ppppppiStack_1a0;
  undefined4 uStack_19c;
  int *******pppppppiStack_198;
  undefined4 *puStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  int iStack_184;
  int *******pppppppiStack_180;
  int *******pppppppiStack_17c;
  undefined4 *puStack_178;
  int *******pppppppiStack_174;
  int *******pppppppiStack_170;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  int ******ppppppiStack_164;
  int ******ppppppiStack_160;
  int *piStack_15c;
  int iStack_158;
  int iStack_154;
  int ******ppppppiStack_150;
  int ******ppppppiStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  int ******ppppppiStack_ec;
  int ******ppppppiStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int ******ppppppiStack_dc;
  undefined4 uStack_d8;
  int ******ppppppiStack_d4;
  int ******ppppppiStack_d0;
  int ******ppppppiStack_cc;
  int ******ppppppiStack_c8;
  int ******ppppppiStack_c4;
  int ******ppppppiStack_c0;
  int ******ppppppiStack_bc;
  int ******ppppppiStack_b8;
  int ******ppppppiStack_b4;
  int ******ppppppiStack_b0;
  undefined4 uStack_ac;
  int *******pppppppiStack_a8;
  int *****pppppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  
  iStack_184 = param_4;
  iStack_158 = param_3;
  iStack_154 = param_2;
  if (cRam0141c344 == '\0') {
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    cRam0141c344 = '\x01';
  }
  fStack_6c = 0.0;
  iStack_74 = 0;
  uStack_7c = 0;
  fStack_70 = 0.0;
  iStack_78 = 0;
  uStack_80 = 0;
  pppppppiVar21 = param_1 + 0x28;
  ppppppiStack_1ac = *pppppppiVar21;
  ppppppiStack_1a4 = param_1[0x2a];
  ppppppiStack_1a0 = param_1[0x2b];
  ppppppiStack_1a8 = param_1[0x29];
  ppppppiStack_1b0 = param_1[0x33];
  pppppppiVar24 = param_1 + 0x30;
  uStack_19c = 0;
  iVar5 = UnityEngine.Rect::op_Equality(0,*pppppppiVar24,param_1[0x31],param_1[0x32]);
  puVar2 = PTR_DAT_0127cd18;
  if (iVar5 == 1) {
    ppppppiVar6 = (int ******)SimpleFill(param_1,iStack_154,iStack_158,param_4);
    return ppppppiVar6;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar4);
  iVar5 = func_0x00e860a0(uVar4,4);
  uVar4 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar4);
  pppppppiVar7 = (int *******)func_0x00e860a0(uVar4,4);
  func_0x00e97d5c(&uStack_68,6,param_1);
  ppppppiStack_14c = (int ******)(*(code *)*puStack_64)(uStack_68);
  uVar28 = (ulonglong)extraout_s0;
  pppppppiVar12 = pppppppiVar21;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_88,0,0);
    puStack_194 = (undefined4 *)(iVar5 + 0x10);
    *puStack_194 = uStack_88;
    *(undefined4 *)(iVar5 + 0x14) = uStack_84;
    if (*(uint *)(iVar5 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&iStack_90,0,0);
    piStack_15c = (int *)(iVar5 + 0x18);
    *piStack_15c = iStack_90;
    *(undefined4 *)(iVar5 + 0x1c) = uStack_8c;
    if (*(uint *)(iVar5 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_94 = 0;
    uStack_98 = 0;
    UnityEngine.Vector2::_ctor(&uStack_98,0x3f800000,0xbf800000,0);
    *(undefined4 *)(iVar5 + 0x20) = uStack_98;
    *(undefined4 *)(iVar5 + 0x24) = uStack_94;
    if (*(uint *)(iVar5 + 0xc) < 4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uStack_9c = 0;
    pppppiStack_a0 = (int *****)0x0;
    UnityEngine.Vector2::_ctor(&pppppiStack_a0,0x3f800000,0xbf800000,0);
    ppppppiStack_150 = (int ******)(iVar5 + 0x28);
    *ppppppiStack_150 = pppppiStack_a0;
    *(undefined4 *)(iVar5 + 0x2c) = uStack_9c;
    iVar8 = UnityEngine.Object::op_Inequality(0,ppppppiStack_14c,0,0);
    uVar28 = (ulonglong)extraout_s0_00;
    if (iVar8 == 0) {
      iStack_188 = iVar5;
      pppppppiStack_17c = param_1;
      if (pppppppiVar7 != (int *******)0x0) {
        pppppppiVar21 = pppppppiVar7 + 4;
        ppppppiVar6 = (int ******)0x0;
        pppppppiVar12 = &ppppppiStack_d4;
        do {
          if (pppppppiVar7[3] <= ppppppiVar6) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(pppppppiVar12,0,0);
          ppppppiVar6 = (int ******)((int)ppppppiVar6 + 1);
          *pppppppiVar21 = ppppppiStack_d4;
          pppppppiVar21[1] = ppppppiStack_d0;
          pppppppiVar21 = pppppppiVar21 + 2;
        } while ((int)ppppppiVar6 < 4);
LAB_0005a54e:
        pppppppiVar21 = pppppppiStack_17c;
        uVar4 = UIWidget::get_color(&uStack_e4,pppppppiStack_17c,0);
        bVar25 = pppppppiVar21[0xd] != (int ******)0x0;
        if (bVar25) {
          uVar4 = uStack_d8;
        }
        uVar28 = CONCAT44(extraout_s1_25,uVar4);
        pppppiVar31 = extraout_s2;
        if (bVar25) {
          pppppiVar31 = pppppppiVar21[0xd][5];
        }
        ppppppiVar6 = (int ******)0x0;
        if (bVar25) {
          ppppppiVar6 = pppppppiVar21[0x1c];
          pppppppiVar24 = pppppppiVar21;
        }
        if (bVar25 && ppppppiVar6 != (int ******)0x0) {
          uVar26 = FloatVectorMult(uVar28,CONCAT44(extraout_s3_20,pppppiVar31),2,0x20);
          ppppppiVar6 = (int ******)uVar26;
          iVar5 = UIAtlas::get_premultipliedAlpha();
          if (iVar5 == 1) {
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            ppppppiStack_1b0 = ppppppiStack_dc;
            ppppppiStack_1a8 = (int ******)0x0;
            ppppppiStack_1ac = ppppppiVar6;
            NGUITools::ApplyPMA(&uStack_f4,0,uStack_e4,uStack_e0);
            ppppppiVar6 = ppppppiStack_e8;
          }
          else {
            uStack_f0 = uStack_e0;
            uStack_f4 = uStack_e4;
            ppppppiStack_ec = ppppppiStack_dc;
          }
          ppppppiStack_1a8 = (int ******)0x0;
          ppppppiStack_1b0 = ppppppiStack_ec;
          ppppppiStack_1ac = ppppppiVar6;
          UnityEngine.Color32::op_Implicit(&uStack_f8,0,uStack_f4,uStack_f0);
          uStack_18c = uStack_f8;
          pppppppiStack_198 = pppppppiVar7 + 4;
          piStack_15c = (int *)PTR_DAT_0127c5c8;
          puStack_178 = (undefined4 *)PTR_DAT_0127c5cc;
          puStack_190 = (undefined4 *)PTR_DAT_0127c5d0;
          ppppppiStack_14c = (int ******)0x0;
          iVar5 = iStack_188;
          pppppppiStack_180 = pppppppiVar7;
          do {
            pppppppiVar12 = (int *******)0x0;
            pppppppiStack_174 = pppppppiStack_198 + (int)ppppppiStack_14c * 2;
            puStack_16c = puStack_194 + (int)ppppppiStack_14c * 2;
            ppppppiVar6 = (int ******)((int)ppppppiStack_14c + 1);
            pppppppiStack_170 = pppppppiStack_198 + (int)ppppppiVar6 * 2;
            puStack_168 = puStack_194 + (int)ppppppiVar6 * 2;
            ppppppiVar35 = (int ******)0x0;
            ppppppiStack_150 = ppppppiVar6;
            do {
              ppppppiVar14 = (int ******)(uint)*(byte *)(pppppppiVar24 + 0x1e);
              ppppppiVar22 = (int ******)((int)ppppppiVar35 + 1);
              ppppppiVar15 = ppppppiVar14;
              if (ppppppiVar14 == (int ******)0x0) {
                ppppppiVar15 = ppppppiStack_14c;
              }
              if ((ppppppiVar14 != (int ******)0x0 || ppppppiVar15 != (int ******)0x1) ||
                 (pppppppiVar12 != (int *******)0x8)) {
                ppppppiVar15 = *(int *******)(iVar5 + 0xc);
                if (ppppppiVar15 <= ppppppiVar6) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar15 = *(int *******)(iVar5 + 0xc);
                }
                uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
                uVar4 = *puStack_168;
                unaff_d8 = CONCAT44(uVar9,uVar4);
                ppppppiStack_160 = ppppppiVar35;
                if (ppppppiVar15 <= ppppppiVar35) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiVar24 = (int *******)(iVar5 + (int)pppppppiVar12);
                uStack_100 = 0;
                uStack_104 = 0;
                uStack_fc = 0;
                ppppppiStack_1b0 = (int ******)0x0;
                uVar13 = UnityEngine.Vector3::_ctor(&uStack_104,uVar4,pppppppiVar24[5],0);
                pppppppiVar21 = pppppppiStack_180;
                uVar28 = (ulonglong)uVar13;
                if (iStack_154 == 0) goto LAB_0005a960;
                ppppppiStack_1b0 = (int ******)*piStack_15c;
                BetterList<Vector3>::Add(iStack_154,uStack_104,uStack_100,uStack_fc);
                ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_150) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                }
                uVar4 = *puStack_168;
                if (ppppppiVar6 <= ppppppiVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_10c = 0;
                uStack_110 = 0;
                uStack_108 = 0;
                ppppppiStack_1b0 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_110,uVar4,pppppppiVar24[7],0);
                ppppppiStack_1b0 = (int ******)*piStack_15c;
                BetterList<Vector3>::Add(iStack_154,uStack_110,uStack_10c,uStack_108);
                ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_14c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                }
                uVar4 = *puStack_16c;
                if (ppppppiVar6 <= ppppppiVar22) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_118 = 0;
                uStack_11c = 0;
                uStack_114 = 0;
                ppppppiStack_1b0 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_11c,uVar4,pppppppiVar24[7],0);
                ppppppiStack_1b0 = (int ******)*piStack_15c;
                BetterList<Vector3>::Add(iStack_154,uStack_11c,uStack_118,uStack_114);
                ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                if (ppppppiVar6 <= ppppppiStack_14c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = *(int *******)(iVar5 + 0xc);
                }
                uVar4 = *puStack_16c;
                unaff_d8 = CONCAT44(uVar9,uVar4);
                if (ppppppiVar6 <= ppppppiStack_160) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_124 = 0;
                uStack_128 = 0;
                uStack_120 = 0;
                ppppppiStack_1b0 = (int ******)0x0;
                UnityEngine.Vector3::_ctor(&uStack_128,uVar4,pppppppiVar24[5],0);
                ppppppiStack_1b0 = (int ******)*piStack_15c;
                uVar13 = BetterList<Vector3>::Add(iStack_154,uStack_128,uStack_124,uStack_120);
                uVar28 = (ulonglong)uVar13;
                if (pppppppiVar21 == (int *******)0x0) goto LAB_0005a960;
                ppppppiVar6 = pppppppiVar21[3];
                if (ppppppiVar6 <= ppppppiStack_150) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar21[3];
                }
                iVar5 = iStack_184;
                ppppppiVar35 = *pppppppiStack_170;
                unaff_d8 = CONCAT44(uVar9,ppppppiVar35);
                ppppppiStack_164 = ppppppiVar22;
                if (ppppppiVar6 <= ppppppiStack_160) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                iVar8 = (int)pppppppiVar21 + (int)pppppppiVar12;
                uStack_12c = 0;
                uStack_130 = 0;
                uVar13 = UnityEngine.Vector2::_ctor
                                   (&uStack_130,ppppppiVar35,*(undefined4 *)(iVar8 + 0x14),0);
                uVar28 = (ulonglong)uVar13;
                if (iStack_158 == 0) goto LAB_0005a960;
                BetterList<Vector2>::Add(iStack_158,uStack_130,uStack_12c,*puStack_178);
                ppppppiVar6 = pppppppiVar21[3];
                if (ppppppiVar6 <= ppppppiStack_150) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar21[3];
                }
                ppppppiVar35 = *pppppppiStack_170;
                if (ppppppiVar6 <= ppppppiStack_164) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_134 = 0;
                uStack_138 = 0;
                UnityEngine.Vector2::_ctor(&uStack_138,ppppppiVar35,*(undefined4 *)(iVar8 + 0x1c),0)
                ;
                puVar20 = puStack_178;
                BetterList<Vector2>::Add(iStack_158,uStack_138,uStack_134,*puStack_178);
                ppppppiVar6 = pppppppiVar21[3];
                if (ppppppiVar6 <= ppppppiStack_14c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar21[3];
                }
                ppppppiVar35 = *pppppppiStack_174;
                if (ppppppiVar6 <= ppppppiStack_164) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_13c = 0;
                uStack_140 = 0;
                UnityEngine.Vector2::_ctor(&uStack_140,ppppppiVar35,*(undefined4 *)(iVar8 + 0x1c),0)
                ;
                BetterList<Vector2>::Add(iStack_158,uStack_140,uStack_13c,*puVar20);
                ppppppiVar6 = pppppppiVar21[3];
                if (ppppppiVar6 <= ppppppiStack_14c) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar21[3];
                }
                ppppppiVar35 = *pppppppiStack_174;
                unaff_d8 = CONCAT44(uVar9,ppppppiVar35);
                if (ppppppiVar6 <= ppppppiStack_160) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                uStack_144 = 0;
                uStack_148 = 0;
                UnityEngine.Vector2::_ctor(&uStack_148,ppppppiVar35,*(undefined4 *)(iVar8 + 0x14),0)
                ;
                uVar13 = BetterList<Vector2>::Add(iStack_158,uStack_148,uStack_144,*puVar20);
                uVar4 = uStack_18c;
                puVar20 = puStack_190;
                uVar28 = (ulonglong)uVar13;
                pppppppiVar24 = pppppppiVar21;
                if (iVar5 == 0) goto LAB_0005a960;
                BetterList<Color32>::Add(iVar5,uStack_18c,*puStack_190);
                BetterList<Color32>::Add(iVar5,uVar4,*puVar20);
                BetterList<Color32>::Add(iVar5,uVar4,*puVar20);
                ppppppiVar15 = (int ******)BetterList<Color32>::Add(iVar5,uVar4,*puVar20);
                pppppppiVar24 = pppppppiStack_17c;
                ppppppiVar6 = ppppppiStack_150;
                ppppppiVar22 = ppppppiStack_164;
                iVar5 = iStack_188;
              }
              pppppppiVar12 = pppppppiVar12 + 2;
              ppppppiVar35 = ppppppiVar22;
            } while ((int)ppppppiVar22 < 3);
            ppppppiStack_14c = ppppppiVar6;
            if (2 < (int)ppppppiVar6) {
              return ppppppiVar15;
            }
          } while( true );
        }
      }
    }
    else {
      pppppppiStack_180 = pppppppiVar7;
      if (param_1[0x1c] != (int ******)0x0) {
        uVar4 = UIAtlas::get_pixelSize();
        unaff_d8 = CONCAT44(uVar4,uVar4);
        uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar21,0);
        uVar9 = UnityEngine.Rect::get_xMin(pppppppiVar24,0);
        unaff_d10 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar9,uVar9),2,0x20);
        uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar24,0);
        uVar9 = UnityEngine.Rect::get_xMax(pppppppiVar21,0);
        unaff_d12 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar9,uVar9),2,0x20);
        uVar4 = UnityEngine.Rect::get_yMax(pppppppiVar21,0);
        uVar9 = UnityEngine.Rect::get_yMax(pppppppiVar24,0);
        unaff_d14 = FloatVectorSub(CONCAT44(uVar4,uVar4),CONCAT44(uVar9,uVar9),2,0x20);
        uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar24,0);
        unaff_d9 = CONCAT44(uVar4,uVar4);
        uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar21,0);
        unaff_d13 = FloatVectorSub(unaff_d9,CONCAT44(uVar4,uVar4),2,0x20);
        pppppppiStack_17c = param_1;
        iVar8 = UIWidget::get_cachedTransform(param_1,0);
        uVar28 = (ulonglong)extraout_s0_01;
        if (iVar8 != 0) {
          UnityEngine.Transform::get_localScale(&uStack_ac,iVar8,0);
          fVar10 = (float)UnityEngine.Mathf::Max(0,0,uStack_ac,0);
          fVar11 = (float)UnityEngine.Mathf::Max(0,0,pppppppiStack_a8,0);
          ppppppiVar6 = ppppppiStack_14c;
          uVar28 = (ulonglong)extraout_s0_02;
          pppppppiVar12 = pppppppiStack_a8;
          if (ppppppiStack_14c != (int ******)0x0) {
            unaff_d9 = FloatVectorMult(unaff_d8,unaff_d12,2,0x20);
            unaff_d12 = CONCAT44(fVar11,fVar11);
            unaff_d10 = FloatVectorMult(unaff_d8,unaff_d10,2,0x20);
            unaff_d11 = FloatVectorMult(unaff_d8,unaff_d14,2,0x20);
            unaff_d8 = FloatVectorMult(unaff_d8,unaff_d13,2,0x20);
            unaff_d13 = CONCAT44(fVar10,fVar10);
            func_0x00e97d5c(&uStack_68,4,ppppppiStack_14c);
            uVar4 = (*(code *)*puStack_64)(uStack_68);
            func_0x00e97d5c(&uStack_68,5,ppppppiVar6);
            uVar9 = (*(code *)*puStack_64)(uStack_68);
            uVar26 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar32 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&fStack_70,fVar10 / (float)uVar26,fVar11 / (float)uVar32,0);
            UnityEngine.Vector2::_ctor
                      (&iStack_78,(float)unaff_d10 / fStack_70,(float)unaff_d11 / fStack_6c,0);
            UnityEngine.Vector2::_ctor
                      (&uStack_80,(float)unaff_d9 / fStack_70,(float)unaff_d8 / fStack_6c,0);
            pppppppiVar12 = (int *******)UIWidget::get_pivot(pppppppiStack_17c,0);
            if ((pppppppiVar12 < (int *******)0x9) &&
               ((1 << ((uint)pppppppiVar12 & 0xff) & 0x124U) != 0)) {
              uVar4 = extraout_s1;
              uVar9 = extraout_s3;
              if (*(int *)(iVar5 + 0xc) == 0) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_00;
                uVar9 = extraout_s3_00;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar9,uStack_80),CONCAT44(uVar4,iStack_78),2);
              uVar26 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
              uVar4 = UnityEngine.Mathf::Min(0,0,(int)uVar26,0);
              *(undefined4 *)(iVar5 + 0x10) = uVar4;
              uVar13 = *(uint *)(iVar5 + 0xc);
              uVar4 = extraout_s1_01;
              uVar9 = extraout_s3_01;
              if (uVar13 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = *(uint *)(iVar5 + 0xc);
                uVar4 = extraout_s1_02;
                uVar9 = extraout_s3_02;
                if (uVar13 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar13 = *(uint *)(iVar5 + 0xc);
                  uVar4 = extraout_s1_03;
                  uVar9 = extraout_s3_03;
                }
              }
              lVar27 = FloatVectorAdd(CONCAT44(uVar9,*puStack_194),CONCAT44(uVar4,iStack_78),2);
              *piStack_15c = (int)lVar27;
              if (uVar13 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_04 << 0x20;
                if (*(int *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_05 << 0x20;
                }
              }
              uVar26 = FloatVectorSub(0x3f8000003f800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_80),2,0x20);
              uVar36 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar9 = *(undefined4 *)(iVar5 + 0x10);
              uVar4 = UnityEngine.Mathf::Max(0,iStack_78,(int)uVar26,0);
              lVar27 = FloatVectorAdd(CONCAT44(uVar36,uVar9),CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar5 + 0x20) = (int)lVar27;
              uVar4 = extraout_s3_04;
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_06 << 0x20;
                uVar4 = extraout_s3_05;
                if (*(int *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_07 << 0x20;
                  uVar4 = extraout_s3_06;
                }
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,iStack_78),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_80),2);
              unaff_d8 = CONCAT44(uVar36,*puStack_194);
              uVar4 = UnityEngine.Mathf::Max(0,(int)uVar26,0x3f800000,0);
              lVar27 = FloatVectorAdd(unaff_d8,CONCAT44(uVar4,uVar4),2);
              *ppppppiStack_150 = (int *****)lVar27;
              uVar4 = extraout_s3_07;
            }
            else {
              uVar13 = *(uint *)(iVar5 + 0xc);
              uVar4 = extraout_s1;
              if (uVar13 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = *(uint *)(iVar5 + 0xc);
                uVar4 = extraout_s1_08;
              }
              *piStack_15c = iStack_78;
              if (uVar13 < 3) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_09;
              }
              uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uStack_80),2,0x20);
              uVar4 = UnityEngine.Mathf::Max(0,iStack_78,(int)uVar26,0);
              *(undefined4 *)(iVar5 + 0x20) = uVar4;
              uVar4 = extraout_s1_10;
              uVar9 = extraout_s3_08;
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_11;
                uVar9 = extraout_s3_09;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar9,iStack_78),CONCAT44(uVar4,uStack_80),2);
              pppppiVar31 = (int *****)UnityEngine.Mathf::Max(0,(int)uVar26,0x3f800000,0);
              lVar27 = CONCAT44(extraout_s1_12,extraout_s0_03);
              *ppppppiStack_150 = pppppiVar31;
              uVar4 = extraout_s3_10;
            }
            uVar13 = *(uint *)(iVar5 + 0xc);
            if ((int)pppppppiVar12 - 6U < 3) {
              if (uVar13 == 0) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_13 << 0x20;
                uVar4 = extraout_s3_11;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,uStack_7c),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),iStack_74),2);
              uVar26 = FloatVectorSub(0xbf800000bf800000,uVar26,2,0x20);
              uVar4 = UnityEngine.Mathf::Max(0,0,(int)uVar26,0);
              *(undefined4 *)(iVar5 + 0x14) = uVar4;
              uVar13 = *(uint *)(iVar5 + 0xc);
              uVar4 = extraout_s1_14;
              uVar9 = extraout_s3_12;
              if (uVar13 < 2) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar13 = *(uint *)(iVar5 + 0xc);
                uVar4 = extraout_s1_15;
                uVar9 = extraout_s3_13;
                if (uVar13 == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  uVar13 = *(uint *)(iVar5 + 0xc);
                  uVar4 = extraout_s1_16;
                  uVar9 = extraout_s3_14;
                }
              }
              lVar27 = FloatVectorAdd(CONCAT44(uVar9,*(undefined4 *)(iVar5 + 0x14)),
                                      CONCAT44(uVar4,iStack_74),2);
              *(int *)(iVar5 + 0x1c) = (int)lVar27;
              if (uVar13 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_17 << 0x20;
                if (*(int *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_18 << 0x20;
                }
              }
              uVar26 = FloatVectorSub(0xbf800000bf800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_7c),2,0x20);
              uVar36 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
              uVar9 = *(undefined4 *)(iVar5 + 0x14);
              uVar4 = UnityEngine.Mathf::Min(0,iStack_74,(int)uVar26,0);
              lVar27 = FloatVectorAdd(CONCAT44(uVar36,uVar9),CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar5 + 0x24) = (int)lVar27;
              uVar4 = extraout_s3_15;
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_19 << 0x20;
                uVar4 = extraout_s3_16;
                if (*(int *)(iVar5 + 0xc) == 0) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  lVar27 = (ulonglong)extraout_s1_20 << 0x20;
                  uVar4 = extraout_s3_17;
                }
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar4,iStack_74),
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_7c),2);
              unaff_d8 = CONCAT44(uVar36,*(undefined4 *)(iVar5 + 0x14));
              uVar4 = UnityEngine.Mathf::Min(0,(int)uVar26,0xbf800000,0);
              uVar28 = FloatVectorAdd(unaff_d8,CONCAT44(uVar4,uVar4),2);
              *(int *)(iVar5 + 0x2c) = (int)uVar28;
            }
            else {
              if (uVar13 < 2) {
                func_0x00e89b48((int)lVar27);
                uVar4 = func_0x00e89944();
                lVar27 = CONCAT44(extraout_s1_21,uVar4);
                uVar13 = *(uint *)(iVar5 + 0xc);
              }
              piStack_15c[1] = iStack_74;
              if (uVar13 < 3) {
                func_0x00e89b48((int)lVar27);
                func_0x00e89944();
                lVar27 = (ulonglong)extraout_s1_22 << 0x20;
              }
              uVar26 = FloatVectorSub(0xbf800000bf800000,
                                      CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_7c),2,0x20);
              uVar4 = UnityEngine.Mathf::Min(0,iStack_74,(int)uVar26,0);
              *(undefined4 *)(iVar5 + 0x24) = uVar4;
              uVar4 = extraout_s1_23;
              uVar9 = extraout_s3_18;
              if (*(uint *)(iVar5 + 0xc) < 4) {
                func_0x00e89b48();
                func_0x00e89944();
                uVar4 = extraout_s1_24;
                uVar9 = extraout_s3_19;
              }
              uVar26 = FloatVectorAdd(CONCAT44(uVar9,iStack_74),CONCAT44(uVar4,uStack_7c),2);
              pppppiVar31 = (int *****)UnityEngine.Mathf::Min(0,(int)uVar26,0xbf800000,0);
              uVar28 = (ulonglong)extraout_s0_04;
              ppppppiStack_150[1] = pppppiVar31;
            }
            pppppppiVar7 = pppppppiStack_180;
            if (pppppppiStack_180 != (int *******)0x0) {
              iStack_188 = iVar5;
              if (pppppppiStack_180[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar24,0);
              uVar9 = UnityEngine.Rect::get_yMax(pppppppiVar24,0);
              ppppppiStack_b0 = (int ******)0x0;
              ppppppiStack_b4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_b4,uVar4,uVar9,0);
              pppppppiVar7[4] = ppppppiStack_b4;
              pppppppiVar7[5] = ppppppiStack_b0;
              if (pppppppiVar7[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar21,0);
              uVar9 = UnityEngine.Rect::get_yMax(pppppppiVar21,0);
              ppppppiStack_b8 = (int ******)0x0;
              ppppppiStack_bc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_bc,uVar4,uVar9,0);
              pppppppiVar7[6] = ppppppiStack_bc;
              pppppppiVar7[7] = ppppppiStack_b8;
              if (pppppppiVar7[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar21,0);
              uVar9 = UnityEngine.Rect::get_yMin(pppppppiVar21,0);
              ppppppiStack_c0 = (int ******)0x0;
              ppppppiStack_c4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_c4,uVar4,uVar9,0);
              pppppppiVar7[8] = ppppppiStack_c4;
              pppppppiVar7[9] = ppppppiStack_c0;
              if (pppppppiVar7[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              pppppppiVar12 = (int *******)UnityEngine.Rect::get_xMax(pppppppiVar24,0);
              uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar24,0);
              ppppppiStack_c8 = (int ******)0x0;
              ppppppiStack_cc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_cc,pppppppiVar12,uVar4,0);
              pppppppiVar7[10] = ppppppiStack_cc;
              pppppppiVar7[0xb] = ppppppiStack_c8;
              goto LAB_0005a54e;
            }
          }
        }
      }
    }
  }
LAB_0005a960:
  uVar26 = func_0x00e899f0((int)uVar28);
  iStack_368 = (int)((ulonglong)uVar26 >> 0x20);
  pppppppiVar21 = (int *******)uVar26;
  aiStack_1b8[1] = 0x5a965;
  iStack_370 = extraout_r3;
  iStack_36c = extraout_r2;
  uStack_210 = unaff_d8;
  uStack_208 = unaff_d9;
  uStack_200 = unaff_d10;
  uStack_1f8 = unaff_d11;
  uStack_1f0 = unaff_d12;
  uStack_1e8 = unaff_d13;
  uStack_1e0 = unaff_d14;
  aiStack_1b8[0] = (int)register0x00000054 + -8;
  if (cRam0141c348 == '\0') {
    uVar4 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    iVar5 = func_0x00e8e7f8(0xbd);
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar5 + 0x30);
    cRam0141c348 = '\x01';
  }
  pppppppiVar7 = pppppppiVar21 + 0x30;
  uVar4 = UnityEngine.Rect::get_xMin(pppppppiVar7,0);
  uVar26 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_yMin(pppppppiVar7,0);
  uVar32 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_xMax(pppppppiVar7,0);
  uVar37 = CONCAT44(uVar4,uVar4);
  uVar4 = UnityEngine.Rect::get_yMax(pppppppiVar7,0);
  pppppppiVar7 = (int *******)PTR_DAT_0127cd18;
  uVar38 = CONCAT44(uVar4,uVar4);
  if (pppppppiVar21[0x20] < (int ******)0x2) {
    uVar41 = FloatVectorSub(uVar38,uVar32,2,0x20);
    uVar42 = FloatVectorSub(uVar37,uVar26,2,0x20);
    uVar33 = CONCAT44(extraout_s1_26,pppppppiVar21[0x21]);
    if (pppppppiVar21[0x20] == (int ******)0x0) {
      uVar42 = FloatVectorMult(uVar42,uVar33,2,0x20);
      if (*(char *)(pppppppiVar21 + 0x22) == '\0') {
        uVar40 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar37 = FloatVectorAdd(uVar26,uVar42,2);
        uVar42 = 0;
      }
      else {
        uVar40 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar26 = FloatVectorSub(uVar37,uVar42,2,0x20);
        uVar42 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        uVar33 = 0x3f8000003f800000;
      }
    }
    else {
      uVar41 = FloatVectorMult(uVar41,uVar33,2,0x20);
      if (*(char *)(pppppppiVar21 + 0x22) == '\0') {
        uVar38 = FloatVectorAdd(uVar32,uVar41,2);
        uVar33 = FloatVectorSub(0x3f8000003f800000,uVar33,2,0x20);
        uVar42 = 0;
        uVar41 = 0xbf800000bf800000;
        uVar40 = FloatVectorNeg(uVar33,2,2);
        uVar33 = 0x3f8000003f800000;
      }
      else {
        uVar40 = 0;
        uVar32 = FloatVectorSub(uVar38,uVar41,2,0x20);
        uVar41 = FloatVectorNeg(uVar33,2,2);
        uVar42 = 0;
        uVar33 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar40 = 0;
    uVar33 = 0x3f8000003f800000;
    uVar41 = 0xbf800000bf800000;
    uVar42 = 0;
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
  pppppppiStack_38c = pppppppiVar21;
  func_0x00e87108(uVar4);
  pppppppiVar16 = (int *******)func_0x00e860a0(uVar4,4);
  pppppppiVar21 = (int *******)*pppppppiVar7;
  func_0x00e87108(pppppppiVar21);
  pppppppiVar17 = (int *******)func_0x00e860a0(pppppppiVar21,4);
  pppppppiVar19 = pppppppiVar16;
  if (pppppppiVar16 != (int *******)0x0) {
    pppppppiStack_354 = pppppppiVar7;
    if (pppppppiVar16[3] == (int ******)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar12 = (int *******)uVar40;
    ppppppiStack_214 = (int ******)0x0;
    ppppppiStack_218 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_218,(int)uVar33,pppppppiVar12,0);
    pppppppiStack_37c = pppppppiVar16 + 4;
    *pppppppiStack_37c = ppppppiStack_218;
    pppppppiVar16[5] = ppppppiStack_214;
    if (pppppppiVar16[3] < (int ******)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar7 = (int *******)uVar41;
    ppppppiStack_21c = (int ******)0x0;
    ppppppiStack_220 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_220,(int)uVar33,pppppppiVar7,0);
    pppppppiVar16[6] = ppppppiStack_220;
    pppppppiVar16[7] = ppppppiStack_21c;
    if (pppppppiVar16[3] < (int ******)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar19 = (int *******)uVar42;
    pppppppiVar21 = (int *******)0x0;
    ppppppiStack_224 = (int ******)0x0;
    ppppppiStack_228 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_228,pppppppiVar19,pppppppiVar7,0);
    pppppppiStack_380 = pppppppiVar16 + 8;
    *pppppppiStack_380 = ppppppiStack_228;
    pppppppiVar16[9] = ppppppiStack_224;
    if (pppppppiVar16[3] < (int ******)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppiStack_22c = (int ******)0x0;
    ppppppiStack_230 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_230,pppppppiVar19,pppppppiVar12,0);
    pppppppiVar16[10] = ppppppiStack_230;
    pppppppiVar16[0xb] = ppppppiStack_22c;
    pppppppiVar24 = pppppppiVar16;
    if (pppppppiVar17 != (int *******)0x0) {
      if (pppppppiVar17[3] == (int ******)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppppiVar12 = (int *******)uVar38;
      ppppppiStack_234 = (int ******)0x0;
      ppppppiStack_238 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_238,(int)uVar37,pppppppiVar12,0);
      pppppppiStack_384 = pppppppiVar17 + 4;
      *pppppppiStack_384 = ppppppiStack_238;
      pppppppiVar17[5] = ppppppiStack_234;
      if (pppppppiVar17[3] < (int ******)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_23c = (int ******)0x0;
      ppppppiStack_240 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_240,(int)uVar37,(int)uVar32,0);
      pppppppiVar17[6] = ppppppiStack_240;
      pppppppiVar17[7] = ppppppiStack_23c;
      if (pppppppiVar17[3] < (int ******)0x3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppppiVar19 = (int *******)uVar26;
      ppppppiStack_244 = (int ******)0x0;
      ppppppiStack_248 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_248,pppppppiVar19,(int)uVar32,0);
      pppppppiStack_388 = pppppppiVar17 + 8;
      *pppppppiStack_388 = ppppppiStack_248;
      pppppppiVar17[9] = ppppppiStack_244;
      if (pppppppiVar17[3] < (int ******)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_24c = (int ******)0x0;
      ppppppiStack_250 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_250,pppppppiVar19,pppppppiVar12,0);
      pppppppiVar21 = pppppppiStack_38c;
      pppppppiVar17[10] = ppppppiStack_250;
      pppppppiVar17[0xb] = ppppppiStack_24c;
      uVar4 = UIWidget::get_color(&pppppppiStack_260,pppppppiStack_38c,0);
      bVar25 = pppppppiVar21[0xd] != (int ******)0x0;
      if (bVar25) {
        uVar4 = uStack_254;
        pppppppiStack_358 = pppppppiVar17;
      }
      pppppiVar31 = extraout_s2_00;
      if (bVar25) {
        pppppiVar31 = pppppppiVar21[0xd][5];
      }
      ppppppiVar6 = (int ******)0x0;
      if (bVar25) {
        ppppppiVar6 = pppppppiVar21[0x1c];
      }
      pppppppiVar7 = pppppppiVar17;
      if (bVar25 && ppppppiVar6 != (int ******)0x0) {
        uVar29 = FloatVectorMult(CONCAT44(extraout_s1_27,uVar4),CONCAT44(extraout_s3_21,pppppiVar31)
                                 ,2,0x20);
        iVar5 = UIAtlas::get_premultipliedAlpha();
        uStack_3dc = (int)uVar29;
        pppppppiVar12 = pppppppiStack_260;
        if (iVar5 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppppiStack_3e0 = pppppppiStack_258;
          uStack_3d8 = 0;
          NGUITools::ApplyPMA(&pppppppiStack_270,0,pppppppiStack_260,uStack_25c);
          uStack_3dc = uStack_264;
          uStack_25c = uStack_26c;
          pppppppiStack_258 = pppppppiStack_268;
          pppppppiVar12 = pppppppiStack_270;
        }
        uStack_3d8 = 0;
        pppppppiStack_3e0 = pppppppiStack_258;
        UnityEngine.Color32::op_Implicit(&uStack_274,0,pppppppiVar12,uStack_25c);
        pppppppiVar19 = pppppppiStack_354;
        uStack_374 = uStack_274;
        ppppppiVar6 = pppppppiStack_38c[0x20];
        if (ppppppiVar6 == (int ******)0x2) {
          pppppppiStack_3e0 = (int *******)(uint)*(byte *)(pppppppiStack_38c + 0x22);
          iVar5 = AdjustRadial(pppppppiStack_3e0,pppppppiVar16,pppppppiStack_358,
                               pppppppiStack_38c[0x21]);
          if (iVar5 == 0) {
            return (int ******)0x0;
          }
LAB_0005bcd0:
          pppppppiVar21 = (int *******)PTR_DAT_0127c5d0;
          pppppppiVar12 = (int *******)PTR_DAT_0127c5cc;
          pppppppiVar24 = (int *******)PTR_DAT_0127c5c8;
          pppppppiVar7 = (int *******)0x0;
          while( true ) {
            if (pppppppiVar16[3] <= pppppppiVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppppppiStack_3e0 = (int *******)0x0;
            UnityEngine.Vector2::op_Implicit
                      (&uStack_350,0,pppppppiVar16[(int)pppppppiVar7 * 2 + 4],
                       pppppppiVar16[(int)pppppppiVar7 * 2 + 5]);
            pppppppiVar19 = pppppppiVar16;
            pppppppiVar17 = pppppppiVar16;
            if (iStack_368 == 0) break;
            pppppppiStack_3e0 = (int *******)*pppppppiVar24;
            BetterList<Vector3>::Add(iStack_368,uStack_350,uStack_34c,uStack_348);
            if (pppppppiStack_358[3] <= pppppppiVar7) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iStack_36c == 0) ||
               (BetterList<Vector2>::Add
                          (iStack_36c,pppppppiStack_358[(int)pppppppiVar7 * 2 + 4],
                           pppppppiStack_358[(int)pppppppiVar7 * 2 + 5],*pppppppiVar12),
               iStack_370 == 0)) break;
            ppppppiVar6 = (int ******)BetterList<Color32>::Add(iStack_370,uStack_374,*pppppppiVar21)
            ;
            pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
            if (3 < (int)pppppppiVar7) {
              return ppppppiVar6;
            }
          }
        }
        else {
          pppppppiStack_378 = pppppppiVar16;
          if (ppppppiVar6 == (int ******)0x3) {
            ppppppiVar6 = *pppppppiStack_354;
            func_0x00e87108(ppppppiVar6);
            pppppppiVar17 = (int *******)func_0x00e860a0(ppppppiVar6,4);
            pppppppiVar21 = (int *******)*pppppppiVar19;
            pppppppiStack_35c = pppppppiVar17;
            func_0x00e87108(pppppppiVar21);
            pppppppiStack_354 = (int *******)func_0x00e860a0(pppppppiVar21,4);
            pppppppiStack_3c4 = pppppppiVar17 + 0xb;
            pppppppiStack_3ac = pppppppiVar17 + 10;
            pppppppiStack_3b0 = pppppppiVar17 + 8;
            pppppppiStack_3a4 = pppppppiVar17 + 4;
            pppppppiStack_3b4 = pppppppiVar17 + 6;
            pppppppiStack_3a8 = pppppppiStack_354 + 4;
            pppppppiStack_3c8 = pppppppiStack_354 + 0xb;
            pppppppiStack_3b8 = pppppppiStack_354 + 10;
            pppppppiStack_3bc = pppppppiStack_354 + 8;
            pppppppiStack_3c0 = pppppppiStack_354 + 6;
            uVar26 = 0x3f0000003f000000;
            uVar32 = 0x3f8000003f800000;
            pppppppiVar7 = (int *******)0x0;
            pppppppiStack_360 = (int *******)PTR_DAT_0127c5c8;
            ppppppiStack_364 = (int ******)PTR_DAT_0127c5cc;
            pppppppiStack_390 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar3 = pppppppiStack_354, pppppppiVar23 = pppppppiStack_38c,
                  pppppppiVar24 = pppppppiVar16, pppppppiVar17 != (int *******)0x0) {
              if (pppppppiVar17[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_278 = (int ******)0x0;
              ppppppiStack_27c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_27c,0,0,0);
              *pppppppiStack_3a4 = ppppppiStack_27c;
              pppppppiStack_3a4[1] = ppppppiStack_278;
              if (pppppppiVar17[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_280 = (int ******)0x0;
              ppppppiStack_284 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_284,0,0x3f800000,0);
              *pppppppiStack_3b4 = ppppppiStack_284;
              pppppppiStack_3b4[1] = ppppppiStack_280;
              if (pppppppiVar17[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_288 = (int ******)0x0;
              ppppppiStack_28c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_28c,0x3f800000,0x3f800000,0);
              *pppppppiStack_3b0 = ppppppiStack_28c;
              pppppppiStack_3b0[1] = ppppppiStack_288;
              if (pppppppiVar17[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_290 = (int ******)0x0;
              ppppppiStack_294 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_294,0x3f800000,0,0);
              *pppppppiStack_3ac = ppppppiStack_294;
              pppppppiStack_3ac[1] = ppppppiStack_290;
              pppppppiVar19 = (int *******)0x0;
              pppppppiVar24 = pppppppiVar23;
              if (pppppppiVar3 == (int *******)0x0) break;
              if (pppppppiVar3[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_298 = (int ******)0x0;
              ppppppiStack_29c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_29c,0,0,0);
              *pppppppiStack_3a8 = ppppppiStack_29c;
              pppppppiStack_3a8[1] = ppppppiStack_298;
              if (pppppppiVar3[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2a0 = (int ******)0x0;
              ppppppiStack_2a4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2a4,0,0x3f800000,0);
              *pppppppiStack_3c0 = ppppppiStack_2a4;
              pppppppiStack_3c0[1] = ppppppiStack_2a0;
              if (pppppppiVar3[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2a8 = (int ******)0x0;
              ppppppiStack_2ac = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2ac,0x3f800000,0x3f800000,0);
              *pppppppiStack_3bc = ppppppiStack_2ac;
              pppppppiStack_3bc[1] = ppppppiStack_2a8;
              if (pppppppiVar3[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2b0 = (int ******)0x0;
              ppppppiStack_2b4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2b4,0x3f800000,0,0);
              *pppppppiStack_3b8 = ppppppiStack_2b4;
              pppppppiStack_3b8[1] = ppppppiStack_2b0;
              uVar36 = (undefined4)((ulonglong)uVar37 >> 0x20);
              uVar39 = (undefined4)((ulonglong)uVar41 >> 0x20);
              uVar4 = 0x3f000000;
              uVar9 = 0x3f800000;
              if (*(char *)(pppppppiVar23 + 0x22) == '\0') {
                if ((int)pppppppiVar7 < 1) {
                  pppppppiVar21 = (int *******)(1 - (int)pppppppiVar7);
                  uVar18 = Rotate(0,pppppppiVar17,pppppppiVar21);
                  goto LAB_0005afb2;
                }
LAB_0005afb6:
                cVar1 = *(char *)(pppppppiVar23 + 0x22);
                bVar25 = cVar1 == '\0';
                if (pppppppiVar7 != (int *******)0x1) goto LAB_0005afe0;
                uVar18 = uVar9;
                if (cVar1 == '\0') {
                  uVar18 = uVar4;
                }
                uVar37 = CONCAT44(uVar36,uVar18);
                if (cVar1 == '\0') {
                  uVar4 = uVar9;
                }
                uVar41 = CONCAT44(uVar39,uVar4);
              }
              else {
                if (0 < (int)pppppppiVar7) {
                  uVar18 = Rotate(*(char *)(pppppppiVar23 + 0x22),pppppppiVar17,pppppppiVar7);
                  pppppppiVar21 = pppppppiVar7;
LAB_0005afb2:
                  Rotate(uVar18,pppppppiVar3,pppppppiVar21);
                  goto LAB_0005afb6;
                }
                bVar25 = false;
LAB_0005afe0:
                uVar41 = CONCAT44(uVar39,0x3f800000);
                if (bVar25) {
                  uVar4 = uVar9;
                }
                uVar37 = CONCAT44(uVar36,uVar4);
                if (bVar25) {
                  uVar41 = CONCAT44(uVar39,0x3f000000);
                }
              }
              if (pppppppiVar17[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar17[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              uVar9 = (undefined4)uVar41;
              uVar4 = (undefined4)uVar37;
              pppppppiStack_3e0 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar9,uVar4,pppppppiVar17[7]);
              pppppppiVar17[7] = ppppppiVar6;
              if (pppppppiVar17[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar17[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_3e0 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar9,uVar4,pppppppiVar17[9]);
              pppppppiVar17[9] = ppppppiVar6;
              if (pppppppiVar3[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar3[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_3e0 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar9,uVar4,pppppppiVar3[7]);
              pppppppiVar3[7] = ppppppiVar6;
              if (pppppppiVar3[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar3[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_3e0 = (int *******)0x0;
              ppppppiVar6 = (int ******)UnityEngine.Mathf::Lerp(0,uVar9,uVar4,pppppppiVar3[9]);
              pppppppiVar3[9] = ppppppiVar6;
              uVar29 = FixedToFP(CONCAT44(pppppppiVar7,pppppppiVar7),0,0,0,0x20);
              uVar43 = FloatVectorAdd(CONCAT44(extraout_s1_28,pppppppiVar23[0x21]),
                                      CONCAT44(extraout_s1_28,pppppppiVar23[0x21]),2);
              pppppppiVar21 = (int *******)(uint)(pppppppiVar7 != (int *******)0x1);
              uVar29 = FloatVectorSub(uVar43,uVar29,2,0x20);
              pppppppiStack_3e0 = pppppppiVar21;
              pppppppiStack_3a0 = pppppppiVar7;
              ppppppiVar6 = (int ******)
                            AdjustRadial(ppppppiVar6,pppppppiVar17,pppppppiVar3,(int)uVar29);
              pppppppiVar19 = pppppppiStack_378;
              pppppppiVar12 = pppppppiVar7;
              if (ppppppiVar6 == (int ******)0x1) {
                if (*(char *)(pppppppiStack_38c + 0x22) == '\0') {
                  pppppppiVar21 = (int *******)(uint)(pppppppiStack_3a0 == (int *******)0x1);
                }
                if (pppppppiVar21 == (int *******)0x0) {
                  pppppppiVar17 = (int *******)0x4;
                  pppppppiVar21 = pppppppiStack_3c4;
                  pppppppiVar24 = pppppppiStack_3c8;
                  do {
                    ppppppiVar6 = pppppppiVar19[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    pppppppiVar12 = pppppppiStack_358;
                    pppppppiVar17 = (int *******)((int)pppppppiVar17 + -1);
                    ppppppiVar35 = *pppppppiStack_37c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_380;
                    if (pppppppiStack_35c[3] <= pppppppiVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_394 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar21[-1]);
                    ppppppiVar6 = pppppppiVar19[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    ppppppiVar35 = pppppppiVar19[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar19[9];
                    if (pppppppiStack_35c[3] <= pppppppiVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiVar19 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar21);
                    ppppppiVar6 = pppppppiVar12[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar12[3];
                    }
                    ppppppiVar35 = *pppppppiStack_384;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_388;
                    if (pppppppiStack_354[3] <= pppppppiVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    puStack_398 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp
                                            (0,ppppppiVar35,ppppppiVar6,pppppppiVar24[-1]);
                    ppppppiVar6 = pppppppiVar12[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar12[3];
                    }
                    ppppppiVar35 = pppppppiVar12[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar12[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_354[3] <= pppppppiVar17) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiVar12 = (int *******)0x0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiVar7 = (int *******)
                                   UnityEngine.Mathf::Lerp
                                             (0,ppppppiVar35,ppppppiVar6,*pppppppiVar24);
                    uStack_2d0 = 0;
                    uStack_2d4 = 0;
                    uStack_2cc = 0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_2d4,pppppppiStack_394,pppppppiVar19,0);
                    if (iStack_368 == 0) goto LAB_0005bd86;
                    pppppppiVar19 = (int *******)*pppppppiStack_360;
                    pppppppiStack_3e0 = pppppppiVar19;
                    BetterList<Vector3>::Add(iStack_368,uStack_2d4,uStack_2d0,uStack_2cc);
                    uStack_2d8 = 0;
                    uStack_2dc = 0;
                    UnityEngine.Vector2::_ctor(&uStack_2dc,puStack_398,pppppppiVar7,0);
                    if ((iStack_36c == 0) ||
                       (BetterList<Vector2>::Add(iStack_36c,uStack_2dc,uStack_2d8,*ppppppiStack_364)
                       , pppppppiVar19 = pppppppiStack_378, iStack_370 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_370,uStack_374,*pppppppiStack_390)
                    ;
                    pppppppiVar21 = pppppppiVar21 + -2;
                    pppppppiVar23 = pppppppiVar24 + -2;
                    pppppppiVar24 = pppppppiVar23;
                  } while (0 < (int)pppppppiVar17);
                }
                else {
                  pppppppiVar7 = (int *******)0x0;
                  pppppppiVar12 = pppppppiStack_3a4;
                  pppppppiVar24 = pppppppiStack_3a8;
                  do {
                    ppppppiVar6 = pppppppiVar19[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    pppppppiVar21 = pppppppiStack_35c;
                    ppppppiVar35 = *pppppppiStack_37c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_380;
                    if (pppppppiVar21[3] <= pppppppiVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_394 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar12);
                    ppppppiVar6 = pppppppiVar19[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar19[3];
                    }
                    ppppppiVar35 = pppppppiVar19[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar19[9];
                    if (pppppppiVar21[3] <= pppppppiVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    puStack_398 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp
                                            (0,ppppppiVar35,ppppppiVar6,pppppppiVar12[1]);
                    ppppppiVar6 = pppppppiStack_358[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiStack_358[3];
                    }
                    ppppppiVar35 = *pppppppiStack_384;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_388;
                    if (pppppppiStack_354[3] <= pppppppiVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    puStack_39c = (undefined4 *)
                                  UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar24)
                    ;
                    pppppppiVar21 = pppppppiStack_358;
                    ppppppiVar6 = pppppppiStack_358[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar21[3];
                    }
                    ppppppiVar35 = pppppppiVar21[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiStack_358[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_354[3] <= pppppppiVar7) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiVar17 = (int *******)0x0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiVar19 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar24[1]);
                    uStack_2bc = 0;
                    uStack_2c0 = 0;
                    uStack_2b8 = 0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_2c0,pppppppiStack_394,puStack_398,0);
                    if (iStack_368 == 0) goto LAB_0005bd86;
                    pppppppiVar21 = (int *******)*pppppppiStack_360;
                    pppppppiStack_3e0 = pppppppiVar21;
                    BetterList<Vector3>::Add(iStack_368,uStack_2c0,uStack_2bc,uStack_2b8);
                    uStack_2c4 = 0;
                    uStack_2c8 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_2c8,puStack_39c,pppppppiVar19,0);
                    if ((iStack_36c == 0) ||
                       (BetterList<Vector2>::Add(iStack_36c,uStack_2c8,uStack_2c4,*ppppppiStack_364)
                       , pppppppiVar19 = pppppppiStack_378, iStack_370 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_370,uStack_374,*pppppppiStack_390)
                    ;
                    pppppppiVar7 = (int *******)((int)pppppppiVar7 + 1);
                    pppppppiVar12 = pppppppiVar12 + 2;
                    pppppppiVar23 = pppppppiVar24 + 2;
                    pppppppiVar24 = pppppppiVar23;
                  } while ((int)pppppppiVar7 < 4);
                }
              }
              pppppppiVar7 = (int *******)((int)pppppppiStack_3a0 + 1);
              pppppppiVar17 = pppppppiStack_35c;
              pppppppiVar16 = pppppppiVar23;
              if (1 < (int)pppppppiVar7) {
                return ppppppiVar6;
              }
            }
          }
          else {
            if (ppppppiVar6 != (int ******)0x4) goto LAB_0005bcd0;
            uVar4 = *(undefined4 *)PTR_DAT_0127cc94;
            func_0x00e87108(uVar4);
            pppppppiVar17 = (int *******)func_0x00e860a0(uVar4,0x10);
            pppppppiStack_394 = pppppppiVar17;
            System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                      (0,pppppppiVar17,*(undefined4 *)PTR_DAT_0127ccc0,0);
            pppppppiVar19 = pppppppiStack_354;
            ppppppiVar6 = *pppppppiStack_354;
            func_0x00e87108(ppppppiVar6);
            pppppppiVar12 = (int *******)func_0x00e860a0(ppppppiVar6,4);
            pppppppiVar21 = (int *******)*pppppppiVar19;
            pppppppiStack_360 = pppppppiVar12;
            func_0x00e87108(pppppppiVar21);
            pppppppiStack_354 = (int *******)func_0x00e860a0(pppppppiVar21,4);
            pppppppiStack_35c = pppppppiVar17 + 4;
            pppppppiStack_3cc = pppppppiVar12 + 0xb;
            pppppppiStack_3b4 = pppppppiVar12 + 10;
            pppppppiStack_3b8 = pppppppiVar12 + 8;
            pppppppiStack_3ac = pppppppiVar12 + 4;
            pppppppiStack_3bc = pppppppiVar12 + 6;
            pppppppiStack_3b0 = pppppppiStack_354 + 4;
            pppppppiStack_3d0 = pppppppiStack_354 + 0xb;
            pppppppiStack_3c0 = pppppppiStack_354 + 10;
            pppppppiStack_3c4 = pppppppiStack_354 + 8;
            pppppppiStack_3c8 = pppppppiStack_354 + 6;
            uVar26 = 0x4080000040800000;
            pppppppiVar7 = (int *******)0x0;
            puStack_398 = (undefined4 *)PTR_DAT_0127c5c8;
            puStack_39c = (undefined4 *)PTR_DAT_0127c5cc;
            pppppppiStack_3a0 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar16 = pppppppiStack_38c, pppppppiVar12 != (int *******)0x0) {
              if (pppppppiVar12[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2e0 = (int ******)0x0;
              ppppppiStack_2e4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2e4,0,0,0);
              *pppppppiStack_3ac = ppppppiStack_2e4;
              pppppppiStack_3ac[1] = ppppppiStack_2e0;
              if (pppppppiVar12[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2e8 = (int ******)0x0;
              ppppppiStack_2ec = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2ec,0,0x3f800000,0);
              *pppppppiStack_3bc = ppppppiStack_2ec;
              pppppppiStack_3bc[1] = ppppppiStack_2e8;
              if (pppppppiVar12[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2f0 = (int ******)0x0;
              ppppppiStack_2f4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2f4,0x3f800000,0x3f800000,0);
              *pppppppiStack_3b8 = ppppppiStack_2f4;
              pppppppiStack_3b8[1] = ppppppiStack_2f0;
              if (pppppppiVar12[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_2f8 = (int ******)0x0;
              ppppppiStack_2fc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_2fc,0x3f800000,0,0);
              pppppppiVar23 = pppppppiStack_354;
              *pppppppiStack_3b4 = ppppppiStack_2fc;
              pppppppiStack_3b4[1] = ppppppiStack_2f8;
              pppppppiVar21 = (int *******)0x0;
              pppppppiVar19 = pppppppiVar16;
              if (pppppppiStack_354 == (int *******)0x0) break;
              if (pppppppiStack_354[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_300 = (int ******)0x0;
              ppppppiStack_304 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_304,0,0,0);
              *pppppppiStack_3b0 = ppppppiStack_304;
              pppppppiStack_3b0[1] = ppppppiStack_300;
              if (pppppppiVar23[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_308 = (int ******)0x0;
              ppppppiStack_30c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_30c,0,0x3f800000,0);
              *pppppppiStack_3c8 = ppppppiStack_30c;
              pppppppiStack_3c8[1] = ppppppiStack_308;
              if (pppppppiStack_354[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_310 = (int ******)0x0;
              ppppppiStack_314 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_314,0x3f800000,0x3f800000,0);
              *pppppppiStack_3c4 = ppppppiStack_314;
              pppppppiStack_3c4[1] = ppppppiStack_310;
              if (pppppppiStack_354[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_318 = (int ******)0x0;
              ppppppiStack_31c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_31c,0x3f800000,0,0);
              *pppppppiStack_3c0 = ppppppiStack_31c;
              pppppppiStack_3c0[1] = ppppppiStack_318;
              if (*(char *)(pppppppiVar16 + 0x22) == '\0') {
                if ((int)pppppppiVar7 < 3) {
                  pppppppiVar21 = (int *******)(3 - (int)pppppppiVar7);
                  uVar4 = Rotate(0,pppppppiVar12,pppppppiVar21);
                  goto LAB_0005b75c;
                }
              }
              else if (0 < (int)pppppppiVar7) {
                uVar4 = Rotate(*(char *)(pppppppiVar16 + 0x22),pppppppiVar12,pppppppiVar7);
                pppppppiVar21 = pppppppiVar7;
LAB_0005b75c:
                Rotate(uVar4,pppppppiStack_354,pppppppiVar21);
              }
              pppppppiVar21 = (int *******)0x0;
              pppppppiVar12 = pppppppiStack_3b0;
              pppppppiVar23 = pppppppiVar17;
              pppppppiVar24 = pppppppiStack_3ac;
              pppppppiStack_390 = pppppppiVar7;
              do {
                pppppppiVar19 = pppppppiStack_390;
                if (*(char *)(pppppppiVar16 + 0x22) != '\0') {
                  pppppppiVar19 = (int *******)(3 - (int)pppppppiStack_390);
                }
                pppppppiVar17 = (int *******)0x0;
                if (pppppppiVar23 == (int *******)0x0) goto LAB_0005bd86;
                ppppppiVar6 = pppppppiVar23[3];
                ppppppiVar35 = (int ******)((int)pppppppiVar19 << 2);
                if (ppppppiVar6 <= ppppppiVar35) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                ppppppiVar15 = pppppppiVar23[(int)pppppppiVar19 * 4 + 4];
                uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar15);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 1)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                ppppppiVar22 = pppppppiStack_35c[(int)((uint)ppppppiVar35 | 1)];
                uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar22);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 2)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar6 = pppppppiVar23[3];
                }
                pppppppiVar7 = (int *******)pppppppiStack_35c[(int)((uint)ppppppiVar35 | 2)];
                uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),pppppppiVar7);
                if (ppppppiVar6 <= (int ******)((uint)ppppppiVar35 | 3)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiVar19 = pppppppiStack_360;
                pppppppiVar17 = (int *******)pppppppiStack_360[3];
                ppppppiVar6 = pppppppiStack_35c[(int)((uint)ppppppiVar35 | 3)];
                uVar40 = CONCAT44((int)((ulonglong)uVar40 >> 0x20),ppppppiVar6);
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar17 = (int *******)pppppppiVar19[3];
                }
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_3e0 = (int *******)0x0;
                ppppppiStack_364 = ppppppiVar22;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp(0,ppppppiVar15,ppppppiVar22,*pppppppiVar24);
                *pppppppiVar24 = ppppppiVar35;
                pppppppiVar17 = (int *******)pppppppiVar19[3];
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar17 = (int *******)pppppppiVar19[3];
                }
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_3e0 = (int *******)0x0;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp(0,pppppppiVar7,ppppppiVar6,pppppppiVar24[1]);
                pppppppiVar24[1] = ppppppiVar35;
                pppppppiVar19 = (int *******)pppppppiStack_354[3];
                if (pppppppiVar19 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar19 = (int *******)pppppppiStack_354[3];
                }
                if (pppppppiVar19 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_3e0 = (int *******)0x0;
                ppppppiVar35 = (int ******)
                               UnityEngine.Mathf::Lerp
                                         (0,ppppppiVar15,ppppppiStack_364,*pppppppiVar12);
                pppppppiVar19 = pppppppiStack_354;
                *pppppppiVar12 = ppppppiVar35;
                pppppppiVar17 = (int *******)pppppppiStack_354[3];
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar17 = (int *******)pppppppiVar19[3];
                }
                if (pppppppiVar17 <= pppppppiVar21) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_3e0 = (int *******)0x0;
                ppppppiVar6 = (int ******)
                              UnityEngine.Mathf::Lerp(0,pppppppiVar7,ppppppiVar6,pppppppiVar12[1]);
                pppppppiVar21 = (int *******)((int)pppppppiVar21 + 1);
                pppppppiVar24 = pppppppiVar24 + 2;
                pppppppiVar12[1] = ppppppiVar6;
                pppppppiVar12 = pppppppiVar12 + 2;
                pppppppiVar16 = pppppppiStack_38c;
                pppppppiVar23 = pppppppiStack_394;
              } while ((int)pppppppiVar21 < 4);
              uVar43 = FloatVectorMult(CONCAT44(extraout_s1_29,pppppppiStack_38c[0x21]),
                                       0x4080000040800000,2,0x20);
              uVar29 = FixedToFP(CONCAT44(pppppppiStack_390,pppppppiStack_390),0,0,0,0x20);
              pppppppiVar21 = (int *******)((int)pppppppiStack_390 % 2);
              pppppppiVar19 = (int *******)(uint)(pppppppiVar21 != (int *******)0x1);
              uVar29 = FloatVectorSub(uVar43,uVar29,2,0x20);
              pppppppiStack_3e0 = pppppppiVar19;
              ppppppiVar6 = (int ******)
                            AdjustRadial((int)pppppppiStack_390 - ((int)pppppppiStack_390 >> 0x1f) &
                                         0xfffffffe,pppppppiStack_360,pppppppiStack_354,(int)uVar29)
              ;
              if (ppppppiVar6 == (int ******)0x1) {
                if (*(char *)(pppppppiStack_38c + 0x22) == '\0') {
                  pppppppiVar19 = (int *******)(uint)(pppppppiVar21 == (int *******)0x1);
                }
                if (pppppppiVar19 == (int *******)0x0) {
                  pppppppiVar24 = (int *******)0x4;
                  pppppppiVar7 = pppppppiStack_3d0;
                  pppppppiVar17 = pppppppiStack_3cc;
                  do {
                    pppppppiVar21 = pppppppiStack_378;
                    ppppppiVar6 = pppppppiStack_378[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar21[3];
                    }
                    pppppppiVar24 = (int *******)((int)pppppppiVar24 + -1);
                    ppppppiVar35 = *pppppppiStack_37c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_380;
                    if (pppppppiStack_360[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    ppppppiStack_364 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar17[-1]);
                    ppppppiVar6 = pppppppiVar21[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar21[3];
                    }
                    ppppppiVar35 = pppppppiVar21[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar21[9];
                    if (pppppppiStack_360[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_3a4 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar17);
                    ppppppiVar6 = pppppppiStack_358[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiStack_358[3];
                    }
                    ppppppiVar35 = *pppppppiStack_384;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_388;
                    if (pppppppiStack_354[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_3a8 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar7[-1]);
                    pppppppiVar21 = pppppppiStack_358;
                    ppppppiVar6 = pppppppiStack_358[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar21[3];
                    }
                    ppppppiVar35 = pppppppiVar21[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiStack_358[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_354[3] <= pppppppiVar24) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiVar19 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar7);
                    pppppppiVar12 = (int *******)0x0;
                    uStack_338 = 0;
                    uStack_33c = 0;
                    uStack_334 = 0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_33c,ppppppiStack_364,pppppppiStack_3a4,0);
                    if (iStack_368 == 0) goto LAB_0005bd86;
                    pppppppiVar21 = (int *******)*puStack_398;
                    pppppppiStack_3e0 = pppppppiVar21;
                    BetterList<Vector3>::Add(iStack_368,uStack_33c,uStack_338,uStack_334);
                    uStack_340 = 0;
                    uStack_344 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_344,pppppppiStack_3a8,pppppppiVar19,0);
                    if ((iStack_36c == 0) ||
                       (BetterList<Vector2>::Add(iStack_36c,uStack_344,uStack_340,*puStack_39c),
                       iStack_370 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_370,uStack_374,*pppppppiStack_3a0)
                    ;
                    pppppppiVar17 = pppppppiVar17 + -2;
                    pppppppiVar7 = pppppppiVar7 + -2;
                  } while (0 < (int)pppppppiVar24);
                }
                else {
                  pppppppiVar21 = (int *******)0x0;
                  pppppppiVar12 = pppppppiStack_3b0;
                  pppppppiVar17 = pppppppiStack_3ac;
                  do {
                    pppppppiVar24 = pppppppiStack_378;
                    ppppppiVar6 = pppppppiStack_378[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar24[3];
                    }
                    pppppppiVar7 = pppppppiStack_358;
                    ppppppiVar35 = *pppppppiStack_37c;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_380;
                    if (pppppppiStack_360[3] <= pppppppiVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    ppppppiStack_364 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar17);
                    ppppppiVar6 = pppppppiVar24[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar24[3];
                    }
                    ppppppiVar35 = pppppppiVar24[5];
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar24[9];
                    if (pppppppiStack_360[3] <= pppppppiVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_3a4 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar17[1]);
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    ppppppiVar35 = *pppppppiStack_384;
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = *pppppppiStack_388;
                    if (pppppppiStack_354[3] <= pppppppiVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiStack_3a8 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,*pppppppiVar12);
                    ppppppiVar6 = pppppppiVar7[3];
                    if (ppppppiVar6 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar6 = pppppppiVar7[3];
                    }
                    ppppppiVar35 = pppppppiVar7[5];
                    uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar35);
                    if (ppppppiVar6 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar6 = pppppppiVar7[9];
                    uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),ppppppiVar6);
                    if (pppppppiStack_354[3] <= pppppppiVar21) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_3e0 = (int *******)0x0;
                    pppppppiVar19 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar6,pppppppiVar12[1]);
                    pppppppiVar24 = (int *******)0x0;
                    uStack_324 = 0;
                    uStack_328 = 0;
                    uStack_320 = 0;
                    pppppppiStack_3e0 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_328,ppppppiStack_364,pppppppiStack_3a4,0);
                    if (iStack_368 == 0) goto LAB_0005bd86;
                    pppppppiVar7 = (int *******)*puStack_398;
                    pppppppiStack_3e0 = pppppppiVar7;
                    BetterList<Vector3>::Add(iStack_368,uStack_328,uStack_324,uStack_320);
                    uStack_32c = 0;
                    uStack_330 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_330,pppppppiStack_3a8,pppppppiVar19,0);
                    if ((iStack_36c == 0) ||
                       (BetterList<Vector2>::Add(iStack_36c,uStack_330,uStack_32c,*puStack_39c),
                       iStack_370 == 0)) goto LAB_0005bd86;
                    ppppppiVar6 = (int ******)
                                  BetterList<Color32>::Add(iStack_370,uStack_374,*pppppppiStack_3a0)
                    ;
                    pppppppiVar21 = (int *******)((int)pppppppiVar21 + 1);
                    pppppppiVar17 = pppppppiVar17 + 2;
                    pppppppiVar12 = pppppppiVar12 + 2;
                  } while ((int)pppppppiVar21 < 4);
                }
              }
              pppppppiVar7 = (int *******)((int)pppppppiStack_390 + 1);
              pppppppiVar12 = pppppppiStack_360;
              pppppppiVar17 = pppppppiStack_394;
              if (3 < (int)pppppppiVar7) {
                return ppppppiVar6;
              }
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar29 = func_0x00e899f0();
  iVar5 = (int)((ulonglong)uVar29 >> 0x20);
  pppppppiVar16 = (int *******)uVar29;
  uStack_3e4 = 0x5bd8b;
  iStack_510 = iVar5;
  iStack_50c = extraout_r3_00;
  uStack_440 = uVar26;
  uStack_438 = uVar32;
  uStack_430 = uVar37;
  uStack_428 = uVar38;
  uStack_420 = uVar41;
  uStack_418 = uVar42;
  uStack_410 = uVar40;
  uStack_408 = uVar33;
  pppppppiStack_400 = pppppppiVar12;
  pppppppiStack_3fc = pppppppiVar17;
  pppppppiStack_3f8 = pppppppiVar24;
  pppppppiStack_3f4 = pppppppiVar21;
  pppppppiStack_3f0 = pppppppiVar19;
  pppppppiStack_3ec = pppppppiVar7;
  piStack_3e8 = aiStack_1b8;
  if (cRam0141c34c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    pppppppiVar19 = (int *******)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar4;
    uVar4 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar4;
  }
  pppppppiStack_454 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_450 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppppppiStack_44c = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_45c = 0;
  uStack_464 = 0;
  uStack_460 = 0;
  uStack_468 = 0;
  pppppppiStack_458 = (int *******)0x0;
  func_0x00e97d5c(&uStack_448,4,pppppppiVar16);
  iVar8 = (*(code *)*puStack_444)(uStack_448);
  pppppppiVar21 = (int *******)&pppppppiStack_458;
  pppppppiVar24 = extraout_r2_00;
  if (iVar8 != 0) {
    pppppppiVar17 = (int *******)UnityEngine.Material::get_mainTexture(iVar8,0);
    ppppppiVar6 = (int ******)UnityEngine.Object::op_Equality(0,pppppppiVar17,0,0);
    if (ppppppiVar6 != (int ******)0x0) {
      return ppppppiVar6;
    }
    pppppppiStack_458 = (int *******)pppppppiVar16[0x24];
    pppppppiStack_454 = (int *******)pppppppiVar16[0x25];
    pppppppiStack_450 = (int *******)pppppppiVar16[0x26];
    ppppppiStack_44c = pppppppiVar16[0x27];
    if (pppppppiVar16[0x1c] != (int ******)0x0) {
      iVar8 = UIAtlas::get_coordinates();
      ppppppiVar6 = ppppppiStack_44c;
      pppppppiVar12 = pppppppiStack_450;
      if (iVar8 == 1) {
        pppppppiStack_504 = pppppppiVar16;
        if (pppppppiVar17 == (int *******)0x0) goto LAB_0005c474;
        pppppppiStack_514 = pppppppiStack_458;
        pppppppiStack_518 = pppppppiStack_454;
        pppppppiStack_508 = extraout_r2_00;
        func_0x00e97d5c(&uStack_448,4,pppppppiVar17);
        uVar4 = (*(code *)*puStack_444)(uStack_448);
        func_0x00e97d5c(&uStack_448,5,pppppppiVar17);
        uStack_544 = (*(code *)*puStack_444)(uStack_448);
        pppppppiStack_550 = pppppppiVar12;
        ppppppiStack_54c = ppppppiVar6;
        uStack_540 = 1;
        uStack_53c = 0;
        uStack_548 = uVar4;
        NGUIMath::ConvertToPixels(&pppppppiStack_478,0,pppppppiStack_514,pppppppiStack_518);
        pppppppiStack_458 = pppppppiStack_478;
        pppppppiStack_454 = pppppppiStack_474;
        pppppppiStack_450 = pppppppiStack_470;
        ppppppiStack_44c = ppppppiStack_46c;
        pppppppiVar16 = pppppppiStack_504;
        pppppppiVar24 = pppppppiStack_508;
      }
      pppppppiVar19 = (int *******)0x0;
      iVar8 = UIWidget::get_cachedTransform(pppppppiVar16,0);
      if (iVar8 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_484,iVar8,0);
        pppppppiStack_550 = pppppppiStack_47c;
        ppppppiStack_54c = (int ******)0x0;
        UnityEngine.Vector2::op_Implicit(&fStack_48c,0,uStack_484,uStack_480);
        pppppppiVar21 = pppppppiStack_47c;
        if (pppppppiVar16[0x1c] != (int ******)0x0) {
          pppppppiVar19 = (int *******)UIAtlas::get_pixelSize();
          pppppppiVar21 = (int *******)&pppppppiStack_458;
          fVar10 = (float)UnityEngine.Rect::get_width(pppppppiVar21,0);
          uVar32 = CONCAT44(fVar10,fVar10);
          fVar11 = (float)UnityEngine.Rect::get_height(pppppppiVar21,0);
          uVar26 = FloatVectorAbsolute(CONCAT44(extraout_s3_22,fVar10 / fStack_48c),4);
          uVar26 = FloatVectorMult(CONCAT44(pppppppiVar19,pppppppiVar19),uVar26,2,0x20);
          uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),_UNK_0005bfc4);
          uVar38 = FloatVectorAbsolute(CONCAT44(fVar11,fVar11 / fStack_488),4);
          uStack_538 = FloatVectorMult(CONCAT44(pppppppiVar19,pppppppiVar19),uVar38,2,0x20);
          if ((float)uStack_538 < _UNK_0005bfc4) {
            uVar4 = UnityEngine.Component::get_gameObject(pppppppiVar16,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiVar21 = (int *******)0x0;
            pppppppiVar19 = (int *******)NGUITools::GetHierarchy(0,uVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiStack_550 = (int *******)0x0;
            uVar4 = System.String::Concat
                              (0,*(undefined4 *)PTR_DAT_0127cd8c,pppppppiVar19,
                               *(undefined4 *)PTR_DAT_0127cd90);
            UnityEngine.Debug::LogWarning(0,uVar4,0);
            uVar26 = uVar37;
            uStack_538 = uVar37;
          }
          pppppppiStack_508 = pppppppiVar24;
          pppppppiStack_504 = pppppppiVar16;
          fVar10 = (float)UnityEngine.Rect::get_xMin(&pppppppiStack_458,0);
          if (pppppppiVar17 != (int *******)0x0) {
            uVar32 = CONCAT44(fVar10,fVar10);
            func_0x00e97d5c(&uStack_448,4,pppppppiVar17);
            uVar4 = (*(code *)*puStack_444)(uStack_448);
            fVar11 = (float)UnityEngine.Rect::get_yMin(&pppppppiStack_458,0);
            func_0x00e97d5c(&uStack_448,5,pppppppiVar17);
            uVar9 = (*(code *)*puStack_444)(uStack_448);
            uVar38 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar33 = FixedToFP(CONCAT44(uVar9,uVar9),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&uStack_460,fVar10 / (float)uVar38,fVar11 / (float)uVar33,0);
            pppppppiVar24 = (int *******)UnityEngine.Rect::get_xMax(&pppppppiStack_458,0);
            func_0x00e97d5c(&uStack_448,4,pppppppiVar17);
            pppppppiVar21 = (int *******)(*(code *)*puStack_444)(uStack_448);
            fVar10 = (float)UnityEngine.Rect::get_yMax(&pppppppiStack_458,0);
            func_0x00e97d5c(&uStack_448,5,pppppppiVar17);
            uVar4 = (*(code *)*puStack_444)(uStack_448);
            uVar38 = FixedToFP(CONCAT44(pppppppiVar21,pppppppiVar21),0,0,0,0x20);
            uVar33 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (&uStack_468,(float)pppppppiVar24 / (float)uVar38,fVar10 / (float)uVar33,0);
            pppppppiVar19 = pppppppiStack_504;
            uStack_530 = CONCAT44(extraout_s1_30,uStack_464);
            uVar4 = UIWidget::get_color(&pppppppiStack_49c,pppppppiStack_504,0);
            bVar25 = pppppppiVar19[0xd] != (int ******)0x0;
            if (bVar25) {
              uVar4 = uStack_490;
            }
            pppppiVar31 = extraout_s2_01;
            if (bVar25) {
              pppppiVar31 = pppppppiVar19[0xd][5];
            }
            ppppppiVar6 = (int ******)0x0;
            if (bVar25) {
              ppppppiVar6 = pppppppiVar19[0x1c];
            }
            pppppppiVar16 = (int *******)&pppppppiStack_458;
            if (bVar25 && ppppppiVar6 != (int ******)0x0) {
              uVar32 = FloatVectorMult(CONCAT44(extraout_s1_31,uVar4),
                                       CONCAT44(extraout_s3_23,pppppiVar31),2,0x20);
              iVar8 = UIAtlas::get_premultipliedAlpha();
              ppppppiVar6 = (int ******)uVar32;
              pppppppiVar12 = pppppppiStack_494;
              pppppppiVar17 = pppppppiStack_49c;
              if (iVar8 == 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppppppiStack_550 = pppppppiStack_494;
                uStack_548 = 0;
                ppppppiStack_54c = (int ******)uVar32;
                NGUITools::ApplyPMA(&pppppppiStack_4ac,0,pppppppiStack_49c,uStack_498);
                ppppppiVar6 = ppppppiStack_4a0;
                pppppppiVar12 = pppppppiStack_4a4;
                uStack_498 = uStack_4a8;
                pppppppiVar17 = pppppppiStack_4ac;
              }
              uStack_548 = 0;
              ppppppiStack_54c = ppppppiVar6;
              UnityEngine.Color32::op_Implicit(&uStack_4b0,0,pppppppiVar17,uStack_498);
              lStack_528 = 0;
              uStack_51c = uStack_4b0;
              pppppppiStack_514 = (int *******)PTR_DAT_0127c5c8;
              pppppppiStack_518 = (int *******)PTR_DAT_0127c5cc;
              pppppppiStack_520 = (int *******)PTR_DAT_0127c5d0;
              uVar4 = extraout_s5;
              do {
                lVar34 = FloatVectorAdd(uStack_538,lStack_528,2);
                uVar28 = (ulonglong)uStack_468;
                lVar27 = lVar34;
                if (1.0 < (float)lVar34) {
                  uVar32 = CONCAT44((int)((ulonglong)lVar34 >> 0x20),uStack_45c);
                  uVar33 = FloatVectorSub(0x3f8000003f800000,lStack_528,2,0x20);
                  uVar38 = FloatVectorSub(CONCAT44(uVar4,uStack_464),uVar32,2,0x20);
                  uVar37 = FloatVectorSub(lVar34,lStack_528,2,0x20);
                  uVar38 = FloatVectorMult(uVar33,uVar38,2,0x20);
                  uStack_530 = FloatVectorAdd(uVar32,CONCAT44((int)((ulonglong)uVar37 >> 0x20),
                                                              (float)uVar38 / (float)uVar37),2);
                  lVar27 = 0x3f8000003f800000;
                }
                uVar33 = FloatVectorSub(0x3f8000003f800000,uStack_530,2,0x20);
                uVar38 = FloatVectorNeg(lVar27,2,2);
                uVar32 = FloatVectorNeg(lStack_528,2,2);
                lVar30 = lStack_528;
                uVar37 = 0;
                lStack_528 = lVar34;
                do {
                  pppppppiVar24 = (int *******)0x0;
                  uVar41 = FloatVectorAdd(uVar26,uVar37,2);
                  fVar11 = (float)uVar41;
                  fVar10 = fVar11;
                  if (1.0 < fVar11) {
                    uVar42 = CONCAT44((int)((ulonglong)lVar30 >> 0x20),uStack_460);
                    uVar43 = FloatVectorSub(0x3f8000003f800000,uVar37,2,0x20);
                    uVar29 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_468),
                                            uVar42,2,0x20);
                    uVar40 = FloatVectorSub(uVar41,uVar37,2,0x20);
                    uVar29 = FloatVectorMult(uVar43,uVar29,2,0x20);
                    uVar28 = FloatVectorAdd(uVar42,CONCAT44((int)((ulonglong)uVar40 >> 0x20),
                                                            (float)uVar29 / (float)uVar40),2);
                    fVar10 = 1.0;
                  }
                  pppppppiVar21 = (int *******)uVar32;
                  uStack_4b8 = 0;
                  uStack_4bc = 0;
                  uStack_4b4 = 0;
                  pppppppiStack_550 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_4bc,fVar10,pppppppiVar21,0);
                  pppppppiVar7 = pppppppiStack_514;
                  pppppppiVar19 = (int *******)0x0;
                  pppppppiVar16 = pppppppiVar12;
                  if (iVar5 == 0) goto LAB_0005c474;
                  pppppppiStack_550 = (int *******)*pppppppiStack_514;
                  pppppppiStack_504 = pppppppiVar21;
                  BetterList<Vector3>::Add(iVar5,uStack_4bc,uStack_4b8,uStack_4b4);
                  pppppppiVar16 = (int *******)0x0;
                  uStack_4c4 = 0;
                  uStack_4c8 = 0;
                  uStack_4c0 = 0;
                  pppppppiStack_550 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_4c8,fVar10,(int)uVar38,0);
                  pppppppiStack_550 = (int *******)*pppppppiVar7;
                  BetterList<Vector3>::Add(iVar5,uStack_4c8,uStack_4c4,uStack_4c0);
                  uStack_4d0 = 0;
                  uStack_4d4 = 0;
                  pppppppiVar24 = (int *******)0x0;
                  uStack_4cc = 0;
                  pppppppiStack_550 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_4d4,(int)uVar37,(int)uVar38,0);
                  pppppppiStack_550 = (int *******)*pppppppiVar7;
                  BetterList<Vector3>::Add(iVar5,uStack_4d4,uStack_4d0,uStack_4cc);
                  uStack_4dc = 0;
                  uStack_4e0 = 0;
                  uStack_4d8 = 0;
                  pppppppiStack_550 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_4e0,(int)uVar37,pppppppiStack_504,0);
                  pppppppiStack_550 = (int *******)*pppppppiVar7;
                  BetterList<Vector3>::Add(iVar5,uStack_4e0,uStack_4dc,uStack_4d8);
                  pppppppiVar19 = (int *******)uVar28;
                  uVar42 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_32,uStack_45c),2,
                                          0x20);
                  uStack_4e4 = 0;
                  uStack_4e8 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_4e8,pppppppiVar19,(int)uVar42,0);
                  pppppppiVar17 = pppppppiStack_508;
                  pppppppiVar23 = pppppppiStack_518;
                  pppppppiVar21 = pppppppiVar7;
                  if (pppppppiStack_508 == (int *******)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add
                            (pppppppiStack_508,uStack_4e8,uStack_4e4,*pppppppiStack_518);
                  uStack_4ec = 0;
                  uStack_4f0 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_4f0,pppppppiVar19,(int)uVar33,0);
                  BetterList<Vector2>::Add(pppppppiVar17,uStack_4f0,uStack_4ec,*pppppppiVar23);
                  uStack_4f4 = 0;
                  uStack_4f8 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_4f8,uStack_460,(int)uVar33,0);
                  BetterList<Vector2>::Add(pppppppiVar17,uStack_4f8,uStack_4f4,*pppppppiVar23);
                  uVar42 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_33,uStack_45c),2,
                                          0x20);
                  uStack_4fc = 0;
                  uStack_500 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_500,uStack_460,(int)uVar42,0);
                  BetterList<Vector2>::Add(pppppppiVar17,uStack_500,uStack_4fc,*pppppppiVar23);
                  iVar5 = iStack_50c;
                  uVar4 = uStack_51c;
                  pppppppiVar12 = pppppppiStack_520;
                  pppppppiVar19 = (int *******)0x0;
                  pppppppiVar21 = pppppppiVar23;
                  if (iStack_50c == 0) goto LAB_0005c474;
                  BetterList<Color32>::Add(iStack_50c,uStack_51c,*pppppppiStack_520);
                  BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar12);
                  BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar12);
                  ppppppiVar6 = (int ******)BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar12);
                  lVar27 = (ulonglong)extraout_s3_24 << 0x20;
                  lVar30 = (ulonglong)extraout_s1_34 << 0x20;
                  iVar5 = iStack_510;
                  uVar37 = uVar41;
                } while (fVar11 < 1.0);
                uVar4 = extraout_s5_00;
                if (1.0 <= (float)lStack_528) {
                  return ppppppiVar6;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  pppppppiVar12 = pppppppiStack_550;
  uStack_554 = 0x5c479;
  if (extraout_r3_01 < _UNK_0005c81c) {
    return (int ******)0x0;
  }
  if ((_UNK_0005c820 < extraout_r3_01) && (pppppppiStack_550 != (int *******)0x1)) {
    return (int ******)0x1;
  }
  uStack_590 = uVar26;
  uStack_588 = uVar32;
  uStack_580 = uVar37;
  pppppppiStack_56c = pppppppiVar24;
  pppppppiStack_568 = pppppppiVar17;
  pppppppiStack_564 = pppppppiVar21;
  pppppppiStack_560 = pppppppiVar19;
  pppppppiStack_55c = pppppppiVar16;
  ppiStack_558 = &piStack_3e8;
  uVar4 = UnityEngine.Mathf::Clamp01(0,extraout_r3_01,0);
  uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uVar4),2,0x20);
  uVar26 = FloatVectorMult(uVar26,CONCAT44(extraout_s1_35,_UNK_0005c824),2,0x20);
  uVar4 = (undefined4)uVar26;
  puVar20 = (undefined4 *)func_0x00e0c250(uVar4);
  fVar10 = (float)func_0x00e0c258(uVar4);
  if ((float)puVar20 <= fVar10) {
    uVar26 = 0x3f8000003f800000;
    if (fVar10 <= (float)puVar20) {
      uVar32 = uVar26;
    }
    else {
      uVar32 = FloatVectorMult(CONCAT44(puVar20,puVar20),CONCAT44(fVar10,1.0 / fVar10),2,0x20);
      if (pppppppiVar12 == (int *******)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar13 = *(uint *)(extraout_r1 + 0xc);
        if (uVar13 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(undefined4 *)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar9 = *(undefined4 *)(extraout_r1 + 0x20);
        }
        puVar20 = (undefined4 *)(extraout_r1 + 0x10);
        uVar4 = (undefined4)uVar32;
        uStack_5a0 = 0;
        uVar9 = UnityEngine.Mathf::Lerp(0,uVar9,*puVar20,uVar4);
        *puVar20 = uVar9;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar20;
        if (extraout_r2_01 == 0) goto LAB_0005c8b2;
        uVar13 = *(uint *)(extraout_r2_01 + 0xc);
        if (uVar13 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r2_01 + 0xc);
        }
        if (uVar13 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar9 = *(undefined4 *)(extraout_r2_01 + 0x20);
          if (*(int *)(extraout_r2_01 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar9 = *(undefined4 *)(extraout_r2_01 + 0x20);
        }
        puVar20 = (undefined4 *)(extraout_r2_01 + 0x10);
        uStack_5a0 = 0;
        uVar9 = UnityEngine.Mathf::Lerp(0,uVar9,*puVar20,uVar4);
        *puVar20 = uVar9;
        if (*(uint *)(extraout_r2_01 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r2_01 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        uVar26 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2_01 + 0x18) = *puVar20;
      }
    }
  }
  else {
    uVar32 = 0x3f8000003f800000;
    uVar26 = FloatVectorMult(CONCAT44(fVar10,fVar10),CONCAT44(puVar20,1.0 / (float)puVar20),2,0x20);
    if (pppppppiVar12 == (int *******)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar13 = *(uint *)(extraout_r1 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar13 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar32 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar32 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar4 = (undefined4)uVar26;
      uStack_5a0 = 0;
      uVar9 = UnityEngine.Mathf::Lerp(0,(int)uVar32,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
      *(undefined4 *)(extraout_r1 + 0x14) = uVar9;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2_01 == 0) goto LAB_0005c8b2;
      uVar13 = *(uint *)(extraout_r2_01 + 0xc);
      if (uVar13 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(extraout_r2_01 + 0xc);
      }
      if (uVar13 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = *(undefined4 *)(extraout_r2_01 + 0x24);
        if (*(int *)(extraout_r2_01 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar9 = *(undefined4 *)(extraout_r2_01 + 0x24);
      }
      uStack_5a0 = 0;
      uVar9 = UnityEngine.Mathf::Lerp(0,uVar9,*(undefined4 *)(extraout_r2_01 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2_01 + 0x14) = uVar9;
      if (*(uint *)(extraout_r2_01 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r2_01 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r2_01 + 0x2c) = *(undefined4 *)(extraout_r2_01 + 0x14);
      uVar32 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (pppppppiVar12 == (int *******)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = (undefined4)((ulonglong)uVar32 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar32 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
    }
    else {
      uVar32 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar4 = (undefined4)uVar26;
    uStack_5a0 = 0;
    uVar9 = UnityEngine.Mathf::Lerp(0,(int)uVar32,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
    *(undefined4 *)(extraout_r1 + 0x1c) = uVar9;
    if (extraout_r2_01 != 0) {
      uVar13 = *(uint *)(extraout_r2_01 + 0xc);
      if (uVar13 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar13 = *(uint *)(extraout_r2_01 + 0xc);
      }
      if (uVar13 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = *(undefined4 *)(extraout_r2_01 + 0x24);
        if (*(int *)(extraout_r2_01 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar9 = *(undefined4 *)(extraout_r2_01 + 0x24);
      }
      uStack_5a0 = 0;
      uVar4 = UnityEngine.Mathf::Lerp(0,uVar9,*(undefined4 *)(extraout_r2_01 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2_01 + 0x1c) = uVar4;
      return (int ******)0x1;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    func_0x00e89944();
    uVar9 = *(undefined4 *)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
  }
  else {
LAB_0005c79c:
    uVar9 = *(undefined4 *)(extraout_r1 + 0x20);
  }
  puVar20 = (undefined4 *)(extraout_r1 + 0x10);
  uVar4 = (undefined4)uVar32;
  uStack_5a0 = 0;
  uVar9 = UnityEngine.Mathf::Lerp(0,uVar9,*puVar20,uVar4);
  *(undefined4 *)(extraout_r1 + 0x28) = uVar9;
  if (extraout_r2_01 == 0) {
LAB_0005c8b2:
    func_0x00e899f0();
    uStack_5a4 = 0x5c8b7;
    uStack_5c4 = 0;
    ppppppiStack_5c8 = (int ******)0x0;
    ppppppiVar6 = (int ******)0x0;
    if (0 < extraout_r2_02) {
      iVar5 = 0;
      uStack_5c0 = uVar32;
      puStack_5b4 = puVar20;
      iStack_5b0 = extraout_r1;
      uStack_5ac = uVar4;
      pppiStack_5a8 = &ppiStack_558;
      do {
        if (extraout_r1_00 == 0) {
          iVar5 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uVar4 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar4;
            uVar4 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar4;
          }
          puVar2 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar5 + 0x10) = 0x1e;
          iVar8 = *(int *)puVar2;
          if (((*(byte *)(iVar8 + 0xad) & 1) != 0) && (*(int *)(iVar8 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar8 = *(int *)puVar2;
          }
          puVar2 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar5 + 0x14) = **(undefined4 **)(iVar8 + 0x50);
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x28) = 1;
          uVar4 = func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127c770);
          *(undefined4 *)(iVar5 + 0x2c) = uVar4;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          ppppppiVar6 = (int ******)(*pcRam014249f4)(iVar5);
          return ppppppiVar6;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
        }
        UnityEngine.Vector2::_ctor(&ppppppiStack_5c8,uVar4,*(undefined4 *)(extraout_r1_00 + 0x2c),0)
        ;
        uVar13 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar13 < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar13 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar13) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar13) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
          if (uVar13 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar13 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar13) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar13 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_5c4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar13) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar13) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar13 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
          if (uVar13 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar13 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar13 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar13 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_5c4;
          if (uVar13 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        iVar5 = iVar5 + 1;
        *(int *******)(extraout_r1_00 + 0x14) = ppppppiStack_5c8;
        ppppppiVar6 = ppppppiStack_5c8;
      } while (iVar5 < extraout_r2_02);
    }
    return ppppppiVar6;
  }
  if (*(uint *)(extraout_r2_01 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (*(uint *)(extraout_r2_01 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = *(undefined4 *)(extraout_r2_01 + 0x20);
      if (*(int *)(extraout_r2_01 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      goto LAB_0005c804;
    }
  }
  uVar9 = *(undefined4 *)(extraout_r2_01 + 0x20);
LAB_0005c804:
  uStack_5a0 = 0;
  uVar4 = UnityEngine.Mathf::Lerp(0,uVar9,*(undefined4 *)(extraout_r2_01 + 0x10),uVar4);
  *(undefined4 *)(extraout_r2_01 + 0x28) = uVar4;
  return (int ******)0x1;
}



// void UISprite__FilledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x56964

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UISprite::FilledFill(int *******param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  undefined *puVar2;
  int *******pppppppiVar3;
  int *******pppppppiVar4;
  undefined4 uVar5;
  int iVar6;
  int *******pppppppiVar7;
  int *******pppppppiVar8;
  int ******ppppppiVar9;
  undefined4 uVar10;
  int *******pppppppiVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int extraout_r1;
  int extraout_r1_00;
  int *******extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r3;
  float extraout_r3_00;
  int *******pppppppiVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int *******unaff_r8;
  int *******unaff_r11;
  bool bVar21;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar22;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  uint extraout_s1_07;
  longlong lVar23;
  undefined4 extraout_s1_08;
  int *****extraout_s2;
  int *****pppppiVar24;
  int *****extraout_s2_00;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  uint extraout_s3_02;
  longlong lVar25;
  undefined8 uVar26;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  longlong lVar27;
  undefined8 uVar28;
  int ******ppppppiVar29;
  undefined8 uVar30;
  int ******ppppppiVar31;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  int ******ppppppiVar35;
  undefined4 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  int iStack_418;
  undefined4 uStack_414;
  undefined8 uStack_410;
  undefined4 *puStack_404;
  int iStack_400;
  undefined4 uStack_3fc;
  int **ppiStack_3f8;
  undefined4 uStack_3f4;
  undefined4 uStack_3f0;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  int *******pppppppiStack_3bc;
  int *******pppppppiStack_3b8;
  int *******pppppppiStack_3b4;
  int *******pppppppiStack_3b0;
  int *******pppppppiStack_3ac;
  int *piStack_3a8;
  undefined4 uStack_3a4;
  int *******pppppppiStack_3a0;
  int ******ppppppiStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined8 uStack_388;
  undefined8 uStack_380;
  longlong lStack_378;
  int *******pppppppiStack_370;
  undefined4 uStack_36c;
  int *******pppppppiStack_368;
  int *******pppppppiStack_364;
  int iStack_360;
  int iStack_35c;
  int *******pppppppiStack_358;
  int *******pppppppiStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  int *******pppppppiStack_2fc;
  undefined4 uStack_2f8;
  int *******pppppppiStack_2f4;
  int ******ppppppiStack_2f0;
  int *******pppppppiStack_2ec;
  undefined4 uStack_2e8;
  int *******pppppppiStack_2e4;
  undefined4 uStack_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  int *******pppppppiStack_2cc;
  int *******pppppppiStack_2c8;
  int *******pppppppiStack_2c4;
  int *******pppppppiStack_2c0;
  int ******ppppppiStack_2bc;
  uint uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  int *******pppppppiStack_2a8;
  int *******pppppppiStack_2a4;
  int *******pppppppiStack_2a0;
  int ******ppppppiStack_29c;
  undefined4 uStack_298;
  undefined4 *puStack_294;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  int *******pppppppiStack_250;
  int *******pppppppiStack_24c;
  int *******pppppppiStack_248;
  int *******pppppppiStack_244;
  int *******pppppppiStack_240;
  int *******pppppppiStack_23c;
  int aiStack_238 [2];
  int *******pppppppiStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  int *******pppppppiStack_220;
  int *******pppppppiStack_21c;
  int *******pppppppiStack_218;
  int *******pppppppiStack_214;
  int *******pppppppiStack_210;
  int *******pppppppiStack_20c;
  int *******pppppppiStack_208;
  int *******pppppppiStack_204;
  int *******pppppppiStack_200;
  int *******pppppppiStack_1fc;
  int *******pppppppiStack_1f8;
  int *******pppppppiStack_1f4;
  int *******pppppppiStack_1f0;
  undefined4 *puStack_1ec;
  undefined4 *puStack_1e8;
  int *******pppppppiStack_1e4;
  int *******pppppppiStack_1e0;
  int *******pppppppiStack_1dc;
  int *******pppppppiStack_1d8;
  int *******pppppppiStack_1d4;
  int *******pppppppiStack_1d0;
  int *******pppppppiStack_1cc;
  int *******pppppppiStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int ******ppppppiStack_1b4;
  int *******pppppppiStack_1b0;
  int *******pppppppiStack_1ac;
  int *******pppppppiStack_1a8;
  int *******pppppppiStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int ******ppppppiStack_16c;
  int ******ppppppiStack_168;
  int ******ppppppiStack_164;
  int ******ppppppiStack_160;
  int ******ppppppiStack_15c;
  int ******ppppppiStack_158;
  int ******ppppppiStack_154;
  int ******ppppppiStack_150;
  int ******ppppppiStack_14c;
  int ******ppppppiStack_148;
  int ******ppppppiStack_144;
  int ******ppppppiStack_140;
  int ******ppppppiStack_13c;
  int ******ppppppiStack_138;
  int ******ppppppiStack_134;
  int ******ppppppiStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int ******ppppppiStack_104;
  int ******ppppppiStack_100;
  int ******ppppppiStack_fc;
  int ******ppppppiStack_f8;
  int ******ppppppiStack_f4;
  int ******ppppppiStack_f0;
  int ******ppppppiStack_ec;
  int ******ppppppiStack_e8;
  int ******ppppppiStack_e4;
  int ******ppppppiStack_e0;
  int ******ppppppiStack_dc;
  int ******ppppppiStack_d8;
  int ******ppppppiStack_d4;
  int ******ppppppiStack_d0;
  int ******ppppppiStack_cc;
  int ******ppppppiStack_c8;
  undefined4 uStack_c4;
  int *******pppppppiStack_c0;
  undefined4 uStack_bc;
  int *******pppppppiStack_b8;
  undefined4 uStack_b4;
  int *******pppppppiStack_b0;
  undefined4 uStack_ac;
  int *******pppppppiStack_a8;
  undefined4 uStack_a4;
  int ******ppppppiStack_a0;
  int ******ppppppiStack_9c;
  int ******ppppppiStack_98;
  int ******ppppppiStack_94;
  int ******ppppppiStack_90;
  int ******ppppppiStack_8c;
  int ******ppppppiStack_88;
  int ******ppppppiStack_84;
  int ******ppppppiStack_80;
  int ******ppppppiStack_7c;
  int ******ppppppiStack_78;
  int ******ppppppiStack_74;
  int ******ppppppiStack_70;
  int ******ppppppiStack_6c;
  int ******ppppppiStack_68;
  undefined4 uStack_64;
  
  iStack_1c0 = param_4;
  iStack_1bc = param_3;
  iStack_1b8 = param_2;
  if (cRam0141c348 == '\0') {
    uVar5 = func_0x00e8e7f8(0xbc);
    *(undefined4 *)PTR_DAT_0127cd18 = uVar5;
    uVar5 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar5;
    uVar5 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar5;
    iVar6 = func_0x00e8e7f8(0xbd);
    *(undefined4 *)PTR_DAT_0127ccc0 = *(undefined4 *)(iVar6 + 0x30);
    cRam0141c348 = '\x01';
  }
  pppppppiVar19 = param_1 + 0x30;
  uVar5 = UnityEngine.Rect::get_xMin(pppppppiVar19,0);
  uVar28 = CONCAT44(uVar5,uVar5);
  uVar5 = UnityEngine.Rect::get_yMin(pppppppiVar19,0);
  uVar30 = CONCAT44(uVar5,uVar5);
  uVar5 = UnityEngine.Rect::get_xMax(pppppppiVar19,0);
  uVar32 = CONCAT44(uVar5,uVar5);
  uVar5 = UnityEngine.Rect::get_yMax(pppppppiVar19,0);
  pppppppiVar19 = (int *******)PTR_DAT_0127cd18;
  uVar34 = CONCAT44(uVar5,uVar5);
  if (param_1[0x20] < (int ******)0x2) {
    uVar39 = FloatVectorSub(uVar34,uVar30,2,0x20);
    uVar40 = FloatVectorSub(uVar32,uVar28,2,0x20);
    uVar26 = CONCAT44(extraout_s1,param_1[0x21]);
    if (param_1[0x20] == (int ******)0x0) {
      uVar40 = FloatVectorMult(uVar40,uVar26,2,0x20);
      if (*(char *)(param_1 + 0x22) == '\0') {
        uVar37 = 0;
        uVar39 = 0xbf800000bf800000;
        uVar32 = FloatVectorAdd(uVar28,uVar40,2);
        uVar40 = 0;
      }
      else {
        uVar37 = 0;
        uVar39 = 0xbf800000bf800000;
        uVar28 = FloatVectorSub(uVar32,uVar40,2,0x20);
        uVar40 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
        uVar26 = 0x3f8000003f800000;
      }
    }
    else {
      uVar39 = FloatVectorMult(uVar39,uVar26,2,0x20);
      if (*(char *)(param_1 + 0x22) == '\0') {
        uVar34 = FloatVectorAdd(uVar30,uVar39,2);
        uVar26 = FloatVectorSub(0x3f8000003f800000,uVar26,2,0x20);
        uVar40 = 0;
        uVar39 = 0xbf800000bf800000;
        uVar37 = FloatVectorNeg(uVar26,2,2);
        uVar26 = 0x3f8000003f800000;
      }
      else {
        uVar37 = 0;
        uVar30 = FloatVectorSub(uVar34,uVar39,2,0x20);
        uVar39 = FloatVectorNeg(uVar26,2,2);
        uVar40 = 0;
        uVar26 = 0x3f8000003f800000;
      }
    }
  }
  else {
    uVar37 = 0;
    uVar26 = 0x3f8000003f800000;
    uVar39 = 0xbf800000bf800000;
    uVar40 = 0;
  }
  uVar5 = *(undefined4 *)PTR_DAT_0127cd18;
  pppppppiStack_1dc = param_1;
  func_0x00e87108(uVar5);
  pppppppiVar7 = (int *******)func_0x00e860a0(uVar5,4);
  pppppppiVar18 = (int *******)*pppppppiVar19;
  func_0x00e87108(pppppppiVar18);
  pppppppiVar8 = (int *******)func_0x00e860a0(pppppppiVar18,4);
  pppppppiVar11 = pppppppiVar7;
  if (pppppppiVar7 != (int *******)0x0) {
    pppppppiStack_1a4 = pppppppiVar19;
    if (pppppppiVar7[3] == (int ******)0x0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    unaff_r8 = (int *******)uVar37;
    uStack_64 = (int ******)0x0;
    ppppppiStack_68 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_68,(int)uVar26,unaff_r8,0);
    pppppppiStack_1cc = pppppppiVar7 + 4;
    *pppppppiStack_1cc = ppppppiStack_68;
    pppppppiVar7[5] = uStack_64;
    if (pppppppiVar7[3] < (int ******)0x2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar19 = (int *******)uVar39;
    ppppppiStack_6c = (int ******)0x0;
    ppppppiStack_70 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_70,(int)uVar26,pppppppiVar19,0);
    pppppppiVar7[6] = ppppppiStack_70;
    pppppppiVar7[7] = ppppppiStack_6c;
    if (pppppppiVar7[3] < (int ******)0x3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    pppppppiVar11 = (int *******)uVar40;
    pppppppiVar18 = (int *******)0x0;
    ppppppiStack_74 = (int ******)0x0;
    ppppppiStack_78 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_78,pppppppiVar11,pppppppiVar19,0);
    pppppppiStack_1d0 = pppppppiVar7 + 8;
    *pppppppiStack_1d0 = ppppppiStack_78;
    pppppppiVar7[9] = ppppppiStack_74;
    if (pppppppiVar7[3] < (int ******)0x4) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    ppppppiStack_7c = (int ******)0x0;
    ppppppiStack_80 = (int ******)0x0;
    UnityEngine.Vector2::_ctor(&ppppppiStack_80,pppppppiVar11,unaff_r8,0);
    pppppppiVar7[10] = ppppppiStack_80;
    pppppppiVar7[0xb] = ppppppiStack_7c;
    unaff_r11 = pppppppiVar7;
    if (pppppppiVar8 != (int *******)0x0) {
      if (pppppppiVar8[3] == (int ******)0x0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      unaff_r8 = (int *******)uVar34;
      ppppppiStack_84 = (int ******)0x0;
      ppppppiStack_88 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_88,(int)uVar32,unaff_r8,0);
      pppppppiStack_1d4 = pppppppiVar8 + 4;
      *pppppppiStack_1d4 = ppppppiStack_88;
      pppppppiVar8[5] = ppppppiStack_84;
      if (pppppppiVar8[3] < (int ******)0x2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_8c = (int ******)0x0;
      ppppppiStack_90 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_90,(int)uVar32,(int)uVar30,0);
      pppppppiVar8[6] = ppppppiStack_90;
      pppppppiVar8[7] = ppppppiStack_8c;
      if (pppppppiVar8[3] < (int ******)0x3) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      pppppppiVar11 = (int *******)uVar28;
      ppppppiStack_94 = (int ******)0x0;
      ppppppiStack_98 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_98,pppppppiVar11,(int)uVar30,0);
      pppppppiStack_1d8 = pppppppiVar8 + 8;
      *pppppppiStack_1d8 = ppppppiStack_98;
      pppppppiVar8[9] = ppppppiStack_94;
      if (pppppppiVar8[3] < (int ******)0x4) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      ppppppiStack_9c = (int ******)0x0;
      ppppppiStack_a0 = (int ******)0x0;
      UnityEngine.Vector2::_ctor(&ppppppiStack_a0,pppppppiVar11,unaff_r8,0);
      pppppppiVar18 = pppppppiStack_1dc;
      pppppppiVar8[10] = ppppppiStack_a0;
      pppppppiVar8[0xb] = ppppppiStack_9c;
      uVar5 = UIWidget::get_color(&pppppppiStack_b0,pppppppiStack_1dc,0);
      bVar21 = pppppppiVar18[0xd] != (int ******)0x0;
      if (bVar21) {
        uVar5 = uStack_a4;
        pppppppiStack_1a8 = pppppppiVar8;
      }
      pppppiVar24 = extraout_s2;
      if (bVar21) {
        pppppiVar24 = pppppppiVar18[0xd][5];
      }
      ppppppiVar9 = (int ******)0x0;
      if (bVar21) {
        ppppppiVar9 = pppppppiVar18[0x1c];
      }
      pppppppiVar19 = pppppppiVar8;
      if (bVar21 && ppppppiVar9 != (int ******)0x0) {
        uVar22 = FloatVectorMult(CONCAT44(extraout_s1_00,uVar5),CONCAT44(extraout_s3,pppppiVar24),2,
                                 0x20);
        iVar6 = UIAtlas::get_premultipliedAlpha();
        uStack_22c = (int)uVar22;
        unaff_r8 = pppppppiStack_b0;
        if (iVar6 == 1) {
          if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
             (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
            func_0x00e97f1c();
          }
          pppppppiStack_230 = pppppppiStack_a8;
          uStack_228 = 0;
          NGUITools::ApplyPMA(&pppppppiStack_c0,0,pppppppiStack_b0,uStack_ac);
          uStack_22c = uStack_b4;
          uStack_ac = uStack_bc;
          pppppppiStack_a8 = pppppppiStack_b8;
          unaff_r8 = pppppppiStack_c0;
        }
        uStack_228 = 0;
        pppppppiStack_230 = pppppppiStack_a8;
        UnityEngine.Color32::op_Implicit(&uStack_c4,0,unaff_r8,uStack_ac);
        pppppppiVar11 = pppppppiStack_1a4;
        uStack_1c4 = uStack_c4;
        ppppppiVar9 = pppppppiStack_1dc[0x20];
        if (ppppppiVar9 == (int ******)0x2) {
          pppppppiStack_230 = (int *******)(uint)*(byte *)(pppppppiStack_1dc + 0x22);
          iVar6 = AdjustRadial(pppppppiStack_230,pppppppiVar7,pppppppiStack_1a8,
                               pppppppiStack_1dc[0x21]);
          if (iVar6 == 0) {
            return 0;
          }
LAB_0005bcd0:
          pppppppiVar18 = (int *******)PTR_DAT_0127c5d0;
          unaff_r8 = (int *******)PTR_DAT_0127c5cc;
          unaff_r11 = (int *******)PTR_DAT_0127c5c8;
          pppppppiVar19 = (int *******)0x0;
          while( true ) {
            if (pppppppiVar7[3] <= pppppppiVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            pppppppiStack_230 = (int *******)0x0;
            UnityEngine.Vector2::op_Implicit
                      (&uStack_1a0,0,pppppppiVar7[(int)pppppppiVar19 * 2 + 4],
                       pppppppiVar7[(int)pppppppiVar19 * 2 + 5]);
            pppppppiVar11 = pppppppiVar7;
            pppppppiVar8 = pppppppiVar7;
            if (iStack_1b8 == 0) break;
            pppppppiStack_230 = (int *******)*unaff_r11;
            BetterList<Vector3>::Add(iStack_1b8,uStack_1a0,uStack_19c,uStack_198);
            if (pppppppiStack_1a8[3] <= pppppppiVar19) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            if ((iStack_1bc == 0) ||
               (BetterList<Vector2>::Add
                          (iStack_1bc,pppppppiStack_1a8[(int)pppppppiVar19 * 2 + 4],
                           pppppppiStack_1a8[(int)pppppppiVar19 * 2 + 5],*unaff_r8), iStack_1c0 == 0
               )) break;
            iVar6 = BetterList<Color32>::Add(iStack_1c0,uStack_1c4,*pppppppiVar18);
            pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
            if (3 < (int)pppppppiVar19) {
              return iVar6;
            }
          }
        }
        else {
          pppppppiStack_1c8 = pppppppiVar7;
          if (ppppppiVar9 == (int ******)0x3) {
            ppppppiVar9 = *pppppppiStack_1a4;
            func_0x00e87108(ppppppiVar9);
            pppppppiVar8 = (int *******)func_0x00e860a0(ppppppiVar9,4);
            pppppppiVar18 = (int *******)*pppppppiVar11;
            pppppppiStack_1ac = pppppppiVar8;
            func_0x00e87108(pppppppiVar18);
            pppppppiStack_1a4 = (int *******)func_0x00e860a0(pppppppiVar18,4);
            pppppppiStack_214 = pppppppiVar8 + 0xb;
            pppppppiStack_1fc = pppppppiVar8 + 10;
            pppppppiStack_200 = pppppppiVar8 + 8;
            pppppppiStack_1f4 = pppppppiVar8 + 4;
            pppppppiStack_204 = pppppppiVar8 + 6;
            pppppppiStack_1f8 = pppppppiStack_1a4 + 4;
            pppppppiStack_218 = pppppppiStack_1a4 + 0xb;
            pppppppiStack_208 = pppppppiStack_1a4 + 10;
            pppppppiStack_20c = pppppppiStack_1a4 + 8;
            pppppppiStack_210 = pppppppiStack_1a4 + 6;
            uVar28 = 0x3f0000003f000000;
            uVar30 = 0x3f8000003f800000;
            pppppppiVar19 = (int *******)0x0;
            pppppppiStack_1b0 = (int *******)PTR_DAT_0127c5c8;
            ppppppiStack_1b4 = (int ******)PTR_DAT_0127c5cc;
            pppppppiStack_1e0 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar4 = pppppppiStack_1a4, pppppppiVar20 = pppppppiStack_1dc,
                  unaff_r11 = pppppppiVar7, pppppppiVar8 != (int *******)0x0) {
              if (pppppppiVar8[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_c8 = (int ******)0x0;
              ppppppiStack_cc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_cc,0,0,0);
              *pppppppiStack_1f4 = ppppppiStack_cc;
              pppppppiStack_1f4[1] = ppppppiStack_c8;
              if (pppppppiVar8[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_d0 = (int ******)0x0;
              ppppppiStack_d4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_d4,0,0x3f800000,0);
              *pppppppiStack_204 = ppppppiStack_d4;
              pppppppiStack_204[1] = ppppppiStack_d0;
              if (pppppppiVar8[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_d8 = (int ******)0x0;
              ppppppiStack_dc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_dc,0x3f800000,0x3f800000,0);
              *pppppppiStack_200 = ppppppiStack_dc;
              pppppppiStack_200[1] = ppppppiStack_d8;
              if (pppppppiVar8[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_e0 = (int ******)0x0;
              ppppppiStack_e4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_e4,0x3f800000,0,0);
              *pppppppiStack_1fc = ppppppiStack_e4;
              pppppppiStack_1fc[1] = ppppppiStack_e0;
              pppppppiVar11 = (int *******)0x0;
              unaff_r11 = pppppppiVar20;
              if (pppppppiVar4 == (int *******)0x0) break;
              if (pppppppiVar4[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_e8 = (int ******)0x0;
              ppppppiStack_ec = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_ec,0,0,0);
              *pppppppiStack_1f8 = ppppppiStack_ec;
              pppppppiStack_1f8[1] = ppppppiStack_e8;
              if (pppppppiVar4[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_f0 = (int ******)0x0;
              ppppppiStack_f4 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_f4,0,0x3f800000,0);
              *pppppppiStack_210 = ppppppiStack_f4;
              pppppppiStack_210[1] = ppppppiStack_f0;
              if (pppppppiVar4[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_f8 = (int ******)0x0;
              ppppppiStack_fc = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_fc,0x3f800000,0x3f800000,0);
              *pppppppiStack_20c = ppppppiStack_fc;
              pppppppiStack_20c[1] = ppppppiStack_f8;
              if (pppppppiVar4[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_100 = (int ******)0x0;
              ppppppiStack_104 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_104,0x3f800000,0,0);
              *pppppppiStack_208 = ppppppiStack_104;
              pppppppiStack_208[1] = ppppppiStack_100;
              uVar33 = (undefined4)((ulonglong)uVar32 >> 0x20);
              uVar36 = (undefined4)((ulonglong)uVar39 >> 0x20);
              uVar5 = 0x3f000000;
              uVar15 = 0x3f800000;
              if (*(char *)(pppppppiVar20 + 0x22) == '\0') {
                if ((int)pppppppiVar19 < 1) {
                  pppppppiVar18 = (int *******)(1 - (int)pppppppiVar19);
                  uVar10 = Rotate(0,pppppppiVar8,pppppppiVar18);
                  goto LAB_0005afb2;
                }
LAB_0005afb6:
                cVar1 = *(char *)(pppppppiVar20 + 0x22);
                bVar21 = cVar1 == '\0';
                if (pppppppiVar19 != (int *******)0x1) goto LAB_0005afe0;
                uVar10 = uVar15;
                if (cVar1 == '\0') {
                  uVar10 = uVar5;
                }
                uVar32 = CONCAT44(uVar33,uVar10);
                if (cVar1 == '\0') {
                  uVar5 = uVar15;
                }
                uVar39 = CONCAT44(uVar36,uVar5);
              }
              else {
                if (0 < (int)pppppppiVar19) {
                  uVar10 = Rotate(*(char *)(pppppppiVar20 + 0x22),pppppppiVar8,pppppppiVar19);
                  pppppppiVar18 = pppppppiVar19;
LAB_0005afb2:
                  Rotate(uVar10,pppppppiVar4,pppppppiVar18);
                  goto LAB_0005afb6;
                }
                bVar21 = false;
LAB_0005afe0:
                uVar39 = CONCAT44(uVar36,0x3f800000);
                if (bVar21) {
                  uVar5 = uVar15;
                }
                uVar32 = CONCAT44(uVar33,uVar5);
                if (bVar21) {
                  uVar39 = CONCAT44(uVar36,0x3f000000);
                }
              }
              if (pppppppiVar8[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar8[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              uVar15 = (undefined4)uVar39;
              uVar5 = (undefined4)uVar32;
              pppppppiStack_230 = (int *******)0x0;
              ppppppiVar9 = (int ******)UnityEngine.Mathf::Lerp(0,uVar15,uVar5,pppppppiVar8[7]);
              pppppppiVar8[7] = ppppppiVar9;
              if (pppppppiVar8[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar8[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_230 = (int *******)0x0;
              ppppppiVar9 = (int ******)UnityEngine.Mathf::Lerp(0,uVar15,uVar5,pppppppiVar8[9]);
              pppppppiVar8[9] = ppppppiVar9;
              if (pppppppiVar4[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar4[3] < (int ******)0x2) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_230 = (int *******)0x0;
              ppppppiVar9 = (int ******)UnityEngine.Mathf::Lerp(0,uVar15,uVar5,pppppppiVar4[7]);
              pppppppiVar4[7] = ppppppiVar9;
              if (pppppppiVar4[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
                if (pppppppiVar4[3] < (int ******)0x3) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
              }
              pppppppiStack_230 = (int *******)0x0;
              ppppppiVar9 = (int ******)UnityEngine.Mathf::Lerp(0,uVar15,uVar5,pppppppiVar4[9]);
              pppppppiVar4[9] = ppppppiVar9;
              uVar22 = FixedToFP(CONCAT44(pppppppiVar19,pppppppiVar19),0,0,0,0x20);
              uVar41 = FloatVectorAdd(CONCAT44(extraout_s1_01,pppppppiVar20[0x21]),
                                      CONCAT44(extraout_s1_01,pppppppiVar20[0x21]),2);
              pppppppiVar18 = (int *******)(uint)(pppppppiVar19 != (int *******)0x1);
              uVar22 = FloatVectorSub(uVar41,uVar22,2,0x20);
              pppppppiStack_230 = pppppppiVar18;
              pppppppiStack_1f0 = pppppppiVar19;
              iVar6 = AdjustRadial(ppppppiVar9,pppppppiVar8,pppppppiVar4,(int)uVar22);
              pppppppiVar11 = pppppppiStack_1c8;
              unaff_r8 = pppppppiVar19;
              if (iVar6 == 1) {
                if (*(char *)(pppppppiStack_1dc + 0x22) == '\0') {
                  pppppppiVar18 = (int *******)(uint)(pppppppiStack_1f0 == (int *******)0x1);
                }
                if (pppppppiVar18 == (int *******)0x0) {
                  pppppppiVar8 = (int *******)0x4;
                  pppppppiVar18 = pppppppiStack_214;
                  unaff_r11 = pppppppiStack_218;
                  do {
                    ppppppiVar9 = pppppppiVar11[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    pppppppiVar19 = pppppppiStack_1a8;
                    pppppppiVar8 = (int *******)((int)pppppppiVar8 + -1);
                    ppppppiVar31 = *pppppppiStack_1cc;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d0;
                    if (pppppppiStack_1ac[3] <= pppppppiVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1e4 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,pppppppiVar18[-1]);
                    ppppppiVar9 = pppppppiVar11[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    ppppppiVar31 = pppppppiVar11[5];
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar11[9];
                    if (pppppppiStack_1ac[3] <= pppppppiVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiVar11 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*pppppppiVar18);
                    ppppppiVar9 = pppppppiVar19[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar19[3];
                    }
                    ppppppiVar31 = *pppppppiStack_1d4;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d8;
                    if (pppppppiStack_1a4[3] <= pppppppiVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    puStack_1e8 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,unaff_r11[-1]);
                    ppppppiVar9 = pppppppiVar19[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar19[3];
                    }
                    ppppppiVar31 = pppppppiVar19[5];
                    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar31);
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar19[9];
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),ppppppiVar9);
                    if (pppppppiStack_1a4[3] <= pppppppiVar8) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    unaff_r8 = (int *******)0x0;
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiVar19 =
                         (int *******)UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*unaff_r11)
                    ;
                    uStack_120 = 0;
                    uStack_124 = 0;
                    uStack_11c = 0;
                    pppppppiStack_230 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_124,pppppppiStack_1e4,pppppppiVar11,0);
                    if (iStack_1b8 == 0) goto LAB_0005bd86;
                    pppppppiVar11 = (int *******)*pppppppiStack_1b0;
                    pppppppiStack_230 = pppppppiVar11;
                    BetterList<Vector3>::Add(iStack_1b8,uStack_124,uStack_120,uStack_11c);
                    uStack_128 = 0;
                    uStack_12c = 0;
                    UnityEngine.Vector2::_ctor(&uStack_12c,puStack_1e8,pppppppiVar19,0);
                    if ((iStack_1bc == 0) ||
                       (BetterList<Vector2>::Add(iStack_1bc,uStack_12c,uStack_128,*ppppppiStack_1b4)
                       , pppppppiVar11 = pppppppiStack_1c8, iStack_1c0 == 0)) goto LAB_0005bd86;
                    iVar6 = BetterList<Color32>::Add(iStack_1c0,uStack_1c4,*pppppppiStack_1e0);
                    pppppppiVar18 = pppppppiVar18 + -2;
                    pppppppiVar20 = unaff_r11 + -2;
                    unaff_r11 = pppppppiVar20;
                  } while (0 < (int)pppppppiVar8);
                }
                else {
                  pppppppiVar19 = (int *******)0x0;
                  unaff_r8 = pppppppiStack_1f4;
                  unaff_r11 = pppppppiStack_1f8;
                  do {
                    ppppppiVar9 = pppppppiVar11[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    pppppppiVar18 = pppppppiStack_1ac;
                    ppppppiVar31 = *pppppppiStack_1cc;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d0;
                    if (pppppppiVar18[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1e4 =
                         (int *******)UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*unaff_r8);
                    ppppppiVar9 = pppppppiVar11[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    ppppppiVar31 = pppppppiVar11[5];
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar11[9];
                    if (pppppppiVar18[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    puStack_1e8 = (undefined4 *)
                                  UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,unaff_r8[1]);
                    ppppppiVar9 = pppppppiStack_1a8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiStack_1a8[3];
                    }
                    ppppppiVar31 = *pppppppiStack_1d4;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d8;
                    if (pppppppiStack_1a4[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    puStack_1ec = (undefined4 *)
                                  UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*unaff_r11);
                    pppppppiVar18 = pppppppiStack_1a8;
                    ppppppiVar9 = pppppppiStack_1a8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar18[3];
                    }
                    ppppppiVar31 = pppppppiVar18[5];
                    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar31);
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiStack_1a8[9];
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),ppppppiVar9);
                    if (pppppppiStack_1a4[3] <= pppppppiVar19) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiVar8 = (int *******)0x0;
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiVar11 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,unaff_r11[1]);
                    uStack_10c = 0;
                    uStack_110 = 0;
                    uStack_108 = 0;
                    pppppppiStack_230 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_110,pppppppiStack_1e4,puStack_1e8,0);
                    if (iStack_1b8 == 0) goto LAB_0005bd86;
                    pppppppiVar18 = (int *******)*pppppppiStack_1b0;
                    pppppppiStack_230 = pppppppiVar18;
                    BetterList<Vector3>::Add(iStack_1b8,uStack_110,uStack_10c,uStack_108);
                    uStack_114 = 0;
                    uStack_118 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_118,puStack_1ec,pppppppiVar11,0);
                    if ((iStack_1bc == 0) ||
                       (BetterList<Vector2>::Add(iStack_1bc,uStack_118,uStack_114,*ppppppiStack_1b4)
                       , pppppppiVar11 = pppppppiStack_1c8, iStack_1c0 == 0)) goto LAB_0005bd86;
                    iVar6 = BetterList<Color32>::Add(iStack_1c0,uStack_1c4,*pppppppiStack_1e0);
                    pppppppiVar19 = (int *******)((int)pppppppiVar19 + 1);
                    unaff_r8 = unaff_r8 + 2;
                    pppppppiVar20 = unaff_r11 + 2;
                    unaff_r11 = pppppppiVar20;
                  } while ((int)pppppppiVar19 < 4);
                }
              }
              pppppppiVar19 = (int *******)((int)pppppppiStack_1f0 + 1);
              pppppppiVar8 = pppppppiStack_1ac;
              pppppppiVar7 = pppppppiVar20;
              if (1 < (int)pppppppiVar19) {
                return iVar6;
              }
            }
          }
          else {
            if (ppppppiVar9 != (int ******)0x4) goto LAB_0005bcd0;
            uVar5 = *(undefined4 *)PTR_DAT_0127cc94;
            func_0x00e87108(uVar5);
            pppppppiVar8 = (int *******)func_0x00e860a0(uVar5,0x10);
            pppppppiStack_1e4 = pppppppiVar8;
            System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
                      (0,pppppppiVar8,*(undefined4 *)PTR_DAT_0127ccc0,0);
            pppppppiVar11 = pppppppiStack_1a4;
            ppppppiVar9 = *pppppppiStack_1a4;
            func_0x00e87108(ppppppiVar9);
            unaff_r8 = (int *******)func_0x00e860a0(ppppppiVar9,4);
            pppppppiVar18 = (int *******)*pppppppiVar11;
            pppppppiStack_1b0 = unaff_r8;
            func_0x00e87108(pppppppiVar18);
            pppppppiStack_1a4 = (int *******)func_0x00e860a0(pppppppiVar18,4);
            pppppppiStack_1ac = pppppppiVar8 + 4;
            pppppppiStack_21c = unaff_r8 + 0xb;
            pppppppiStack_204 = unaff_r8 + 10;
            pppppppiStack_208 = unaff_r8 + 8;
            pppppppiStack_1fc = unaff_r8 + 4;
            pppppppiStack_20c = unaff_r8 + 6;
            pppppppiStack_200 = pppppppiStack_1a4 + 4;
            pppppppiStack_220 = pppppppiStack_1a4 + 0xb;
            pppppppiStack_210 = pppppppiStack_1a4 + 10;
            pppppppiStack_214 = pppppppiStack_1a4 + 8;
            pppppppiStack_218 = pppppppiStack_1a4 + 6;
            uVar28 = 0x4080000040800000;
            pppppppiVar19 = (int *******)0x0;
            puStack_1e8 = (undefined4 *)PTR_DAT_0127c5c8;
            puStack_1ec = (undefined4 *)PTR_DAT_0127c5cc;
            pppppppiStack_1f0 = (int *******)PTR_DAT_0127c5d0;
            while (pppppppiVar7 = pppppppiStack_1dc, unaff_r8 != (int *******)0x0) {
              if (unaff_r8[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_130 = (int ******)0x0;
              ppppppiStack_134 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_134,0,0,0);
              *pppppppiStack_1fc = ppppppiStack_134;
              pppppppiStack_1fc[1] = ppppppiStack_130;
              if (unaff_r8[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_138 = (int ******)0x0;
              ppppppiStack_13c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_13c,0,0x3f800000,0);
              *pppppppiStack_20c = ppppppiStack_13c;
              pppppppiStack_20c[1] = ppppppiStack_138;
              if (unaff_r8[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_140 = (int ******)0x0;
              ppppppiStack_144 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_144,0x3f800000,0x3f800000,0);
              *pppppppiStack_208 = ppppppiStack_144;
              pppppppiStack_208[1] = ppppppiStack_140;
              if (unaff_r8[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_148 = (int ******)0x0;
              ppppppiStack_14c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_14c,0x3f800000,0,0);
              pppppppiVar20 = pppppppiStack_1a4;
              *pppppppiStack_204 = ppppppiStack_14c;
              pppppppiStack_204[1] = ppppppiStack_148;
              pppppppiVar18 = (int *******)0x0;
              pppppppiVar11 = pppppppiVar7;
              if (pppppppiStack_1a4 == (int *******)0x0) break;
              if (pppppppiStack_1a4[3] == (int ******)0x0) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_150 = (int ******)0x0;
              ppppppiStack_154 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_154,0,0,0);
              *pppppppiStack_200 = ppppppiStack_154;
              pppppppiStack_200[1] = ppppppiStack_150;
              if (pppppppiVar20[3] < (int ******)0x2) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_158 = (int ******)0x0;
              ppppppiStack_15c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_15c,0,0x3f800000,0);
              *pppppppiStack_218 = ppppppiStack_15c;
              pppppppiStack_218[1] = ppppppiStack_158;
              if (pppppppiStack_1a4[3] < (int ******)0x3) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_160 = (int ******)0x0;
              ppppppiStack_164 = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_164,0x3f800000,0x3f800000,0);
              *pppppppiStack_214 = ppppppiStack_164;
              pppppppiStack_214[1] = ppppppiStack_160;
              if (pppppppiStack_1a4[3] < (int ******)0x4) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              ppppppiStack_168 = (int ******)0x0;
              ppppppiStack_16c = (int ******)0x0;
              UnityEngine.Vector2::_ctor(&ppppppiStack_16c,0x3f800000,0,0);
              *pppppppiStack_210 = ppppppiStack_16c;
              pppppppiStack_210[1] = ppppppiStack_168;
              if (*(char *)(pppppppiVar7 + 0x22) == '\0') {
                if ((int)pppppppiVar19 < 3) {
                  pppppppiVar18 = (int *******)(3 - (int)pppppppiVar19);
                  uVar5 = Rotate(0,unaff_r8,pppppppiVar18);
                  goto LAB_0005b75c;
                }
              }
              else if (0 < (int)pppppppiVar19) {
                uVar5 = Rotate(*(char *)(pppppppiVar7 + 0x22),unaff_r8,pppppppiVar19);
                pppppppiVar18 = pppppppiVar19;
LAB_0005b75c:
                Rotate(uVar5,pppppppiStack_1a4,pppppppiVar18);
              }
              pppppppiVar18 = (int *******)0x0;
              unaff_r8 = pppppppiStack_200;
              pppppppiVar20 = pppppppiVar8;
              unaff_r11 = pppppppiStack_1fc;
              pppppppiStack_1e0 = pppppppiVar19;
              do {
                pppppppiVar11 = pppppppiStack_1e0;
                if (*(char *)(pppppppiVar7 + 0x22) != '\0') {
                  pppppppiVar11 = (int *******)(3 - (int)pppppppiStack_1e0);
                }
                pppppppiVar8 = (int *******)0x0;
                if (pppppppiVar20 == (int *******)0x0) goto LAB_0005bd86;
                ppppppiVar9 = pppppppiVar20[3];
                ppppppiVar31 = (int ******)((int)pppppppiVar11 << 2);
                if (ppppppiVar9 <= ppppppiVar31) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar9 = pppppppiVar20[3];
                }
                ppppppiVar35 = pppppppiVar20[(int)pppppppiVar11 * 4 + 4];
                uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),ppppppiVar35);
                if (ppppppiVar9 <= (int ******)((uint)ppppppiVar31 | 1)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar9 = pppppppiVar20[3];
                }
                ppppppiVar29 = pppppppiStack_1ac[(int)((uint)ppppppiVar31 | 1)];
                uVar30 = CONCAT44((int)((ulonglong)uVar30 >> 0x20),ppppppiVar29);
                if (ppppppiVar9 <= (int ******)((uint)ppppppiVar31 | 2)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  ppppppiVar9 = pppppppiVar20[3];
                }
                pppppppiVar19 = (int *******)pppppppiStack_1ac[(int)((uint)ppppppiVar31 | 2)];
                uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),pppppppiVar19);
                if (ppppppiVar9 <= (int ******)((uint)ppppppiVar31 | 3)) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiVar11 = pppppppiStack_1b0;
                pppppppiVar8 = (int *******)pppppppiStack_1b0[3];
                ppppppiVar9 = pppppppiStack_1ac[(int)((uint)ppppppiVar31 | 3)];
                uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),ppppppiVar9);
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar8 = (int *******)pppppppiVar11[3];
                }
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_230 = (int *******)0x0;
                ppppppiStack_1b4 = ppppppiVar29;
                ppppppiVar31 = (int ******)
                               UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiVar29,*unaff_r11);
                *unaff_r11 = ppppppiVar31;
                pppppppiVar8 = (int *******)pppppppiVar11[3];
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar8 = (int *******)pppppppiVar11[3];
                }
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_230 = (int *******)0x0;
                ppppppiVar31 = (int ******)
                               UnityEngine.Mathf::Lerp(0,pppppppiVar19,ppppppiVar9,unaff_r11[1]);
                unaff_r11[1] = ppppppiVar31;
                pppppppiVar11 = (int *******)pppppppiStack_1a4[3];
                if (pppppppiVar11 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar11 = (int *******)pppppppiStack_1a4[3];
                }
                if (pppppppiVar11 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_230 = (int *******)0x0;
                ppppppiVar31 = (int ******)
                               UnityEngine.Mathf::Lerp(0,ppppppiVar35,ppppppiStack_1b4,*unaff_r8);
                pppppppiVar11 = pppppppiStack_1a4;
                *unaff_r8 = ppppppiVar31;
                pppppppiVar8 = (int *******)pppppppiStack_1a4[3];
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                  pppppppiVar8 = (int *******)pppppppiVar11[3];
                }
                if (pppppppiVar8 <= pppppppiVar18) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                pppppppiStack_230 = (int *******)0x0;
                ppppppiVar9 = (int ******)
                              UnityEngine.Mathf::Lerp(0,pppppppiVar19,ppppppiVar9,unaff_r8[1]);
                pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
                unaff_r11 = unaff_r11 + 2;
                unaff_r8[1] = ppppppiVar9;
                unaff_r8 = unaff_r8 + 2;
                pppppppiVar7 = pppppppiStack_1dc;
                pppppppiVar20 = pppppppiStack_1e4;
              } while ((int)pppppppiVar18 < 4);
              uVar41 = FloatVectorMult(CONCAT44(extraout_s1_02,pppppppiStack_1dc[0x21]),
                                       0x4080000040800000,2,0x20);
              uVar22 = FixedToFP(CONCAT44(pppppppiStack_1e0,pppppppiStack_1e0),0,0,0,0x20);
              pppppppiVar18 = (int *******)((int)pppppppiStack_1e0 % 2);
              pppppppiVar11 = (int *******)(uint)(pppppppiVar18 != (int *******)0x1);
              uVar22 = FloatVectorSub(uVar41,uVar22,2,0x20);
              pppppppiStack_230 = pppppppiVar11;
              iVar6 = AdjustRadial((int)pppppppiStack_1e0 - ((int)pppppppiStack_1e0 >> 0x1f) &
                                   0xfffffffe,pppppppiStack_1b0,pppppppiStack_1a4,(int)uVar22);
              if (iVar6 == 1) {
                if (*(char *)(pppppppiStack_1dc + 0x22) == '\0') {
                  pppppppiVar11 = (int *******)(uint)(pppppppiVar18 == (int *******)0x1);
                }
                if (pppppppiVar11 == (int *******)0x0) {
                  unaff_r11 = (int *******)0x4;
                  pppppppiVar19 = pppppppiStack_220;
                  pppppppiVar8 = pppppppiStack_21c;
                  do {
                    pppppppiVar18 = pppppppiStack_1c8;
                    ppppppiVar9 = pppppppiStack_1c8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar18[3];
                    }
                    unaff_r11 = (int *******)((int)unaff_r11 + -1);
                    ppppppiVar31 = *pppppppiStack_1cc;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d0;
                    if (pppppppiStack_1b0[3] <= unaff_r11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    ppppppiStack_1b4 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,pppppppiVar8[-1]);
                    ppppppiVar9 = pppppppiVar18[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar18[3];
                    }
                    ppppppiVar31 = pppppppiVar18[5];
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar18[9];
                    if (pppppppiStack_1b0[3] <= unaff_r11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1f4 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*pppppppiVar8);
                    ppppppiVar9 = pppppppiStack_1a8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiStack_1a8[3];
                    }
                    ppppppiVar31 = *pppppppiStack_1d4;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d8;
                    if (pppppppiStack_1a4[3] <= unaff_r11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1f8 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,pppppppiVar19[-1]);
                    pppppppiVar18 = pppppppiStack_1a8;
                    ppppppiVar9 = pppppppiStack_1a8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar18[3];
                    }
                    ppppppiVar31 = pppppppiVar18[5];
                    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar31);
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiStack_1a8[9];
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),ppppppiVar9);
                    if (pppppppiStack_1a4[3] <= unaff_r11) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiVar11 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*pppppppiVar19);
                    unaff_r8 = (int *******)0x0;
                    uStack_188 = 0;
                    uStack_18c = 0;
                    uStack_184 = 0;
                    pppppppiStack_230 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_18c,ppppppiStack_1b4,pppppppiStack_1f4,0);
                    if (iStack_1b8 == 0) goto LAB_0005bd86;
                    pppppppiVar18 = (int *******)*puStack_1e8;
                    pppppppiStack_230 = pppppppiVar18;
                    BetterList<Vector3>::Add(iStack_1b8,uStack_18c,uStack_188,uStack_184);
                    uStack_190 = 0;
                    uStack_194 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_194,pppppppiStack_1f8,pppppppiVar11,0);
                    if ((iStack_1bc == 0) ||
                       (BetterList<Vector2>::Add(iStack_1bc,uStack_194,uStack_190,*puStack_1ec),
                       iStack_1c0 == 0)) goto LAB_0005bd86;
                    iVar6 = BetterList<Color32>::Add(iStack_1c0,uStack_1c4,*pppppppiStack_1f0);
                    pppppppiVar8 = pppppppiVar8 + -2;
                    pppppppiVar19 = pppppppiVar19 + -2;
                  } while (0 < (int)unaff_r11);
                }
                else {
                  pppppppiVar18 = (int *******)0x0;
                  unaff_r8 = pppppppiStack_200;
                  pppppppiVar8 = pppppppiStack_1fc;
                  do {
                    pppppppiVar11 = pppppppiStack_1c8;
                    ppppppiVar9 = pppppppiStack_1c8[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    pppppppiVar19 = pppppppiStack_1a8;
                    ppppppiVar31 = *pppppppiStack_1cc;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d0;
                    if (pppppppiStack_1b0[3] <= pppppppiVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    ppppppiStack_1b4 =
                         (int ******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*pppppppiVar8);
                    ppppppiVar9 = pppppppiVar11[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar11[3];
                    }
                    ppppppiVar31 = pppppppiVar11[5];
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar11[9];
                    if (pppppppiStack_1b0[3] <= pppppppiVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1f4 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,pppppppiVar8[1]);
                    ppppppiVar9 = pppppppiVar19[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar19[3];
                    }
                    ppppppiVar31 = *pppppppiStack_1d4;
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = *pppppppiStack_1d8;
                    if (pppppppiStack_1a4[3] <= pppppppiVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiStack_1f8 =
                         (int *******)UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,*unaff_r8);
                    ppppppiVar9 = pppppppiVar19[3];
                    if (ppppppiVar9 == (int ******)0x0) {
                      func_0x00e89b48();
                      func_0x00e89944();
                      ppppppiVar9 = pppppppiVar19[3];
                    }
                    ppppppiVar31 = pppppppiVar19[5];
                    uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),ppppppiVar31);
                    if (ppppppiVar9 < (int ******)0x3) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    ppppppiVar9 = pppppppiVar19[9];
                    uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),ppppppiVar9);
                    if (pppppppiStack_1a4[3] <= pppppppiVar18) {
                      func_0x00e89b48();
                      func_0x00e89944();
                    }
                    pppppppiStack_230 = (int *******)0x0;
                    pppppppiVar11 =
                         (int *******)
                         UnityEngine.Mathf::Lerp(0,ppppppiVar31,ppppppiVar9,unaff_r8[1]);
                    unaff_r11 = (int *******)0x0;
                    uStack_174 = 0;
                    uStack_178 = 0;
                    uStack_170 = 0;
                    pppppppiStack_230 = (int *******)0x0;
                    UnityEngine.Vector3::_ctor(&uStack_178,ppppppiStack_1b4,pppppppiStack_1f4,0);
                    if (iStack_1b8 == 0) goto LAB_0005bd86;
                    pppppppiVar19 = (int *******)*puStack_1e8;
                    pppppppiStack_230 = pppppppiVar19;
                    BetterList<Vector3>::Add(iStack_1b8,uStack_178,uStack_174,uStack_170);
                    uStack_17c = 0;
                    uStack_180 = 0;
                    UnityEngine.Vector2::_ctor(&uStack_180,pppppppiStack_1f8,pppppppiVar11,0);
                    if ((iStack_1bc == 0) ||
                       (BetterList<Vector2>::Add(iStack_1bc,uStack_180,uStack_17c,*puStack_1ec),
                       iStack_1c0 == 0)) goto LAB_0005bd86;
                    iVar6 = BetterList<Color32>::Add(iStack_1c0,uStack_1c4,*pppppppiStack_1f0);
                    pppppppiVar18 = (int *******)((int)pppppppiVar18 + 1);
                    pppppppiVar8 = pppppppiVar8 + 2;
                    unaff_r8 = unaff_r8 + 2;
                  } while ((int)pppppppiVar18 < 4);
                }
              }
              pppppppiVar19 = (int *******)((int)pppppppiStack_1e0 + 1);
              unaff_r8 = pppppppiStack_1b0;
              pppppppiVar8 = pppppppiStack_1e4;
              if (3 < (int)pppppppiVar19) {
                return iVar6;
              }
            }
          }
        }
      }
    }
  }
LAB_0005bd86:
  uVar22 = func_0x00e899f0();
  iVar6 = (int)((ulonglong)uVar22 >> 0x20);
  pppppppiVar7 = (int *******)uVar22;
  aiStack_238[1] = 0x5bd8b;
  iStack_360 = iVar6;
  iStack_35c = extraout_r3;
  uStack_290 = uVar28;
  uStack_288 = uVar30;
  uStack_280 = uVar32;
  uStack_278 = uVar34;
  uStack_270 = uVar39;
  uStack_268 = uVar40;
  uStack_260 = uVar37;
  uStack_258 = uVar26;
  pppppppiStack_250 = unaff_r8;
  pppppppiStack_24c = pppppppiVar8;
  pppppppiStack_248 = unaff_r11;
  pppppppiStack_244 = pppppppiVar18;
  pppppppiStack_240 = pppppppiVar11;
  pppppppiStack_23c = pppppppiVar19;
  aiStack_238[0] = (int)register0x00000054 + -8;
  if (cRam0141c34c == '\0') {
    uVar5 = func_0x00e8e7f8(0x37);
    pppppppiVar11 = (int *******)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar5;
    uVar5 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar5;
    uVar5 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar5;
    uVar5 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar5;
    uVar5 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar5;
    uVar5 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar5;
  }
  pppppppiStack_2a4 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_2a0 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppppppiStack_29c = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_2ac = 0;
  uStack_2b4 = 0;
  uStack_2b0 = 0;
  uStack_2b8 = 0;
  pppppppiStack_2a8 = (int *******)0x0;
  func_0x00e97d5c(&uStack_298,4,pppppppiVar7);
  iVar12 = (*(code *)*puStack_294)(uStack_298);
  pppppppiVar19 = (int *******)&pppppppiStack_2a8;
  pppppppiVar18 = extraout_r2;
  if (iVar12 != 0) {
    pppppppiVar8 = (int *******)UnityEngine.Material::get_mainTexture(iVar12,0);
    iVar12 = UnityEngine.Object::op_Equality(0,pppppppiVar8,0,0);
    if (iVar12 != 0) {
      return iVar12;
    }
    pppppppiStack_2a8 = (int *******)pppppppiVar7[0x24];
    pppppppiStack_2a4 = (int *******)pppppppiVar7[0x25];
    pppppppiStack_2a0 = (int *******)pppppppiVar7[0x26];
    ppppppiStack_29c = pppppppiVar7[0x27];
    if (pppppppiVar7[0x1c] != (int ******)0x0) {
      iVar12 = UIAtlas::get_coordinates();
      ppppppiVar9 = ppppppiStack_29c;
      pppppppiVar20 = pppppppiStack_2a0;
      if (iVar12 == 1) {
        pppppppiStack_354 = pppppppiVar7;
        if (pppppppiVar8 == (int *******)0x0) goto LAB_0005c474;
        pppppppiStack_364 = pppppppiStack_2a8;
        pppppppiStack_368 = pppppppiStack_2a4;
        pppppppiStack_358 = extraout_r2;
        func_0x00e97d5c(&uStack_298,4,pppppppiVar8);
        uVar5 = (*(code *)*puStack_294)(uStack_298);
        func_0x00e97d5c(&uStack_298,5,pppppppiVar8);
        uStack_394 = (*(code *)*puStack_294)(uStack_298);
        pppppppiStack_3a0 = pppppppiVar20;
        ppppppiStack_39c = ppppppiVar9;
        uStack_390 = 1;
        uStack_38c = 0;
        uStack_398 = uVar5;
        NGUIMath::ConvertToPixels(&pppppppiStack_2c8,0,pppppppiStack_364,pppppppiStack_368);
        pppppppiStack_2a8 = pppppppiStack_2c8;
        pppppppiStack_2a4 = pppppppiStack_2c4;
        pppppppiStack_2a0 = pppppppiStack_2c0;
        ppppppiStack_29c = ppppppiStack_2bc;
        pppppppiVar7 = pppppppiStack_354;
        pppppppiVar18 = pppppppiStack_358;
      }
      pppppppiVar11 = (int *******)0x0;
      iVar12 = UIWidget::get_cachedTransform(pppppppiVar7,0);
      if (iVar12 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_2d4,iVar12,0);
        pppppppiStack_3a0 = pppppppiStack_2cc;
        ppppppiStack_39c = (int ******)0x0;
        UnityEngine.Vector2::op_Implicit(&fStack_2dc,0,uStack_2d4,uStack_2d0);
        pppppppiVar19 = pppppppiStack_2cc;
        if (pppppppiVar7[0x1c] != (int ******)0x0) {
          pppppppiVar11 = (int *******)UIAtlas::get_pixelSize();
          pppppppiVar19 = (int *******)&pppppppiStack_2a8;
          fVar13 = (float)UnityEngine.Rect::get_width(pppppppiVar19,0);
          uVar30 = CONCAT44(fVar13,fVar13);
          fVar14 = (float)UnityEngine.Rect::get_height(pppppppiVar19,0);
          uVar28 = FloatVectorAbsolute(CONCAT44(extraout_s3_00,fVar13 / fStack_2dc),4);
          uVar28 = FloatVectorMult(CONCAT44(pppppppiVar11,pppppppiVar11),uVar28,2,0x20);
          uVar32 = CONCAT44((int)((ulonglong)uVar32 >> 0x20),_UNK_0005bfc4);
          uVar34 = FloatVectorAbsolute(CONCAT44(fVar14,fVar14 / fStack_2d8),4);
          uStack_388 = FloatVectorMult(CONCAT44(pppppppiVar11,pppppppiVar11),uVar34,2,0x20);
          if ((float)uStack_388 < _UNK_0005bfc4) {
            uVar5 = UnityEngine.Component::get_gameObject(pppppppiVar7,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiVar19 = (int *******)0x0;
            pppppppiVar11 = (int *******)NGUITools::GetHierarchy(0,uVar5,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiStack_3a0 = (int *******)0x0;
            uVar5 = System.String::Concat
                              (0,*(undefined4 *)PTR_DAT_0127cd8c,pppppppiVar11,
                               *(undefined4 *)PTR_DAT_0127cd90);
            UnityEngine.Debug::LogWarning(0,uVar5,0);
            uVar28 = uVar32;
            uStack_388 = uVar32;
          }
          pppppppiStack_358 = pppppppiVar18;
          pppppppiStack_354 = pppppppiVar7;
          fVar13 = (float)UnityEngine.Rect::get_xMin(&pppppppiStack_2a8,0);
          if (pppppppiVar8 != (int *******)0x0) {
            uVar30 = CONCAT44(fVar13,fVar13);
            func_0x00e97d5c(&uStack_298,4,pppppppiVar8);
            uVar5 = (*(code *)*puStack_294)(uStack_298);
            fVar14 = (float)UnityEngine.Rect::get_yMin(&pppppppiStack_2a8,0);
            func_0x00e97d5c(&uStack_298,5,pppppppiVar8);
            uVar15 = (*(code *)*puStack_294)(uStack_298);
            uVar34 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            uVar26 = FixedToFP(CONCAT44(uVar15,uVar15),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&uStack_2b0,fVar13 / (float)uVar34,fVar14 / (float)uVar26,0);
            pppppppiVar18 = (int *******)UnityEngine.Rect::get_xMax(&pppppppiStack_2a8,0);
            func_0x00e97d5c(&uStack_298,4,pppppppiVar8);
            pppppppiVar19 = (int *******)(*(code *)*puStack_294)(uStack_298);
            fVar13 = (float)UnityEngine.Rect::get_yMax(&pppppppiStack_2a8,0);
            func_0x00e97d5c(&uStack_298,5,pppppppiVar8);
            uVar5 = (*(code *)*puStack_294)(uStack_298);
            uVar34 = FixedToFP(CONCAT44(pppppppiVar19,pppppppiVar19),0,0,0,0x20);
            uVar26 = FixedToFP(CONCAT44(uVar5,uVar5),0,0,0,0x20);
            UnityEngine.Vector2::_ctor
                      (&uStack_2b8,(float)pppppppiVar18 / (float)uVar34,fVar13 / (float)uVar26,0);
            pppppppiVar11 = pppppppiStack_354;
            uStack_380 = CONCAT44(extraout_s1_03,uStack_2b4);
            uVar5 = UIWidget::get_color(&pppppppiStack_2ec,pppppppiStack_354,0);
            bVar21 = pppppppiVar11[0xd] != (int ******)0x0;
            if (bVar21) {
              uVar5 = uStack_2e0;
            }
            pppppiVar24 = extraout_s2_00;
            if (bVar21) {
              pppppiVar24 = pppppppiVar11[0xd][5];
            }
            ppppppiVar9 = (int ******)0x0;
            if (bVar21) {
              ppppppiVar9 = pppppppiVar11[0x1c];
            }
            pppppppiVar7 = (int *******)&pppppppiStack_2a8;
            if (bVar21 && ppppppiVar9 != (int ******)0x0) {
              uVar30 = FloatVectorMult(CONCAT44(extraout_s1_04,uVar5),
                                       CONCAT44(extraout_s3_01,pppppiVar24),2,0x20);
              iVar12 = UIAtlas::get_premultipliedAlpha();
              ppppppiVar9 = (int ******)uVar30;
              pppppppiVar20 = pppppppiStack_2e4;
              pppppppiVar8 = pppppppiStack_2ec;
              if (iVar12 == 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppppppiStack_3a0 = pppppppiStack_2e4;
                uStack_398 = 0;
                ppppppiStack_39c = (int ******)uVar30;
                NGUITools::ApplyPMA(&pppppppiStack_2fc,0,pppppppiStack_2ec,uStack_2e8);
                ppppppiVar9 = ppppppiStack_2f0;
                pppppppiVar20 = pppppppiStack_2f4;
                uStack_2e8 = uStack_2f8;
                pppppppiVar8 = pppppppiStack_2fc;
              }
              uStack_398 = 0;
              ppppppiStack_39c = ppppppiVar9;
              UnityEngine.Color32::op_Implicit(&uStack_300,0,pppppppiVar8,uStack_2e8);
              lStack_378 = 0;
              uStack_36c = uStack_300;
              pppppppiStack_364 = (int *******)PTR_DAT_0127c5c8;
              pppppppiStack_368 = (int *******)PTR_DAT_0127c5cc;
              pppppppiStack_370 = (int *******)PTR_DAT_0127c5d0;
              uVar5 = extraout_s5;
              do {
                lVar27 = FloatVectorAdd(uStack_388,lStack_378,2);
                uVar38 = (ulonglong)uStack_2b8;
                lVar25 = lVar27;
                if (1.0 < (float)lVar27) {
                  uVar30 = CONCAT44((int)((ulonglong)lVar27 >> 0x20),uStack_2ac);
                  uVar26 = FloatVectorSub(0x3f8000003f800000,lStack_378,2,0x20);
                  uVar34 = FloatVectorSub(CONCAT44(uVar5,uStack_2b4),uVar30,2,0x20);
                  uVar32 = FloatVectorSub(lVar27,lStack_378,2,0x20);
                  uVar34 = FloatVectorMult(uVar26,uVar34,2,0x20);
                  uStack_380 = FloatVectorAdd(uVar30,CONCAT44((int)((ulonglong)uVar32 >> 0x20),
                                                              (float)uVar34 / (float)uVar32),2);
                  lVar25 = 0x3f8000003f800000;
                }
                uVar26 = FloatVectorSub(0x3f8000003f800000,uStack_380,2,0x20);
                uVar34 = FloatVectorNeg(lVar25,2,2);
                uVar30 = FloatVectorNeg(lStack_378,2,2);
                lVar23 = lStack_378;
                uVar32 = 0;
                lStack_378 = lVar27;
                do {
                  pppppppiVar18 = (int *******)0x0;
                  uVar39 = FloatVectorAdd(uVar28,uVar32,2);
                  fVar14 = (float)uVar39;
                  fVar13 = fVar14;
                  if (1.0 < fVar14) {
                    uVar40 = CONCAT44((int)((ulonglong)lVar23 >> 0x20),uStack_2b0);
                    uVar41 = FloatVectorSub(0x3f8000003f800000,uVar32,2,0x20);
                    uVar22 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar25 >> 0x20),uStack_2b8),
                                            uVar40,2,0x20);
                    uVar37 = FloatVectorSub(uVar39,uVar32,2,0x20);
                    uVar22 = FloatVectorMult(uVar41,uVar22,2,0x20);
                    uVar38 = FloatVectorAdd(uVar40,CONCAT44((int)((ulonglong)uVar37 >> 0x20),
                                                            (float)uVar22 / (float)uVar37),2);
                    fVar13 = 1.0;
                  }
                  pppppppiVar19 = (int *******)uVar30;
                  uStack_308 = 0;
                  uStack_30c = 0;
                  uStack_304 = 0;
                  pppppppiStack_3a0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_30c,fVar13,pppppppiVar19,0);
                  pppppppiVar4 = pppppppiStack_364;
                  pppppppiVar11 = (int *******)0x0;
                  pppppppiVar7 = pppppppiVar20;
                  if (iVar6 == 0) goto LAB_0005c474;
                  pppppppiStack_3a0 = (int *******)*pppppppiStack_364;
                  pppppppiStack_354 = pppppppiVar19;
                  BetterList<Vector3>::Add(iVar6,uStack_30c,uStack_308,uStack_304);
                  pppppppiVar7 = (int *******)0x0;
                  uStack_314 = 0;
                  uStack_318 = 0;
                  uStack_310 = 0;
                  pppppppiStack_3a0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_318,fVar13,(int)uVar34,0);
                  pppppppiStack_3a0 = (int *******)*pppppppiVar4;
                  BetterList<Vector3>::Add(iVar6,uStack_318,uStack_314,uStack_310);
                  uStack_320 = 0;
                  uStack_324 = 0;
                  pppppppiVar18 = (int *******)0x0;
                  uStack_31c = 0;
                  pppppppiStack_3a0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_324,(int)uVar32,(int)uVar34,0);
                  pppppppiStack_3a0 = (int *******)*pppppppiVar4;
                  BetterList<Vector3>::Add(iVar6,uStack_324,uStack_320,uStack_31c);
                  uStack_32c = 0;
                  uStack_330 = 0;
                  uStack_328 = 0;
                  pppppppiStack_3a0 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_330,(int)uVar32,pppppppiStack_354,0);
                  pppppppiStack_3a0 = (int *******)*pppppppiVar4;
                  BetterList<Vector3>::Add(iVar6,uStack_330,uStack_32c,uStack_328);
                  pppppppiVar11 = (int *******)uVar38;
                  uVar40 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_05,uStack_2ac),2,
                                          0x20);
                  uStack_334 = 0;
                  uStack_338 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_338,pppppppiVar11,(int)uVar40,0);
                  pppppppiVar8 = pppppppiStack_358;
                  pppppppiVar3 = pppppppiStack_368;
                  pppppppiVar19 = pppppppiVar4;
                  if (pppppppiStack_358 == (int *******)0x0) goto LAB_0005c474;
                  BetterList<Vector2>::Add
                            (pppppppiStack_358,uStack_338,uStack_334,*pppppppiStack_368);
                  uStack_33c = 0;
                  uStack_340 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_340,pppppppiVar11,(int)uVar26,0);
                  BetterList<Vector2>::Add(pppppppiVar8,uStack_340,uStack_33c,*pppppppiVar3);
                  uStack_344 = 0;
                  uStack_348 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_348,uStack_2b0,(int)uVar26,0);
                  BetterList<Vector2>::Add(pppppppiVar8,uStack_348,uStack_344,*pppppppiVar3);
                  uVar40 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_06,uStack_2ac),2,
                                          0x20);
                  uStack_34c = 0;
                  uStack_350 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_350,uStack_2b0,(int)uVar40,0);
                  BetterList<Vector2>::Add(pppppppiVar8,uStack_350,uStack_34c,*pppppppiVar3);
                  iVar6 = iStack_35c;
                  uVar5 = uStack_36c;
                  pppppppiVar20 = pppppppiStack_370;
                  pppppppiVar11 = (int *******)0x0;
                  pppppppiVar19 = pppppppiVar3;
                  if (iStack_35c == 0) goto LAB_0005c474;
                  BetterList<Color32>::Add(iStack_35c,uStack_36c,*pppppppiStack_370);
                  BetterList<Color32>::Add(iVar6,uVar5,*pppppppiVar20);
                  BetterList<Color32>::Add(iVar6,uVar5,*pppppppiVar20);
                  iVar12 = BetterList<Color32>::Add(iVar6,uVar5,*pppppppiVar20);
                  lVar25 = (ulonglong)extraout_s3_02 << 0x20;
                  lVar23 = (ulonglong)extraout_s1_07 << 0x20;
                  iVar6 = iStack_360;
                  uVar32 = uVar39;
                } while (fVar14 < 1.0);
                uVar5 = extraout_s5_00;
                if (1.0 <= (float)lStack_378) {
                  return iVar12;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  pppppppiVar20 = pppppppiStack_3a0;
  uStack_3a4 = 0x5c479;
  if (extraout_r3_00 < _UNK_0005c81c) {
    return 0;
  }
  if ((_UNK_0005c820 < extraout_r3_00) && (pppppppiStack_3a0 != (int *******)0x1)) {
    return 1;
  }
  uStack_3e0 = uVar28;
  uStack_3d8 = uVar30;
  uStack_3d0 = uVar32;
  pppppppiStack_3bc = pppppppiVar18;
  pppppppiStack_3b8 = pppppppiVar8;
  pppppppiStack_3b4 = pppppppiVar19;
  pppppppiStack_3b0 = pppppppiVar11;
  pppppppiStack_3ac = pppppppiVar7;
  piStack_3a8 = aiStack_238;
  uVar5 = UnityEngine.Mathf::Clamp01(0,extraout_r3_00,0);
  uVar28 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar5,uVar5),2,0x20);
  uVar28 = FloatVectorMult(uVar28,CONCAT44(extraout_s1_08,_UNK_0005c824),2,0x20);
  uVar5 = (undefined4)uVar28;
  puVar16 = (undefined4 *)func_0x00e0c250(uVar5);
  fVar13 = (float)func_0x00e0c258(uVar5);
  if ((float)puVar16 <= fVar13) {
    uVar28 = 0x3f8000003f800000;
    if (fVar13 <= (float)puVar16) {
      uVar30 = uVar28;
    }
    else {
      uVar30 = FloatVectorMult(CONCAT44(puVar16,puVar16),CONCAT44(fVar13,1.0 / fVar13),2,0x20);
      if (pppppppiVar20 == (int *******)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r1 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(undefined4 *)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar15 = *(undefined4 *)(extraout_r1 + 0x20);
        }
        puVar16 = (undefined4 *)(extraout_r1 + 0x10);
        uVar5 = (undefined4)uVar30;
        uStack_3f0 = 0;
        uVar15 = UnityEngine.Mathf::Lerp(0,uVar15,*puVar16,uVar5);
        *puVar16 = uVar15;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar16;
        if (extraout_r2_00 == 0) goto LAB_0005c8b2;
        uVar17 = *(uint *)(extraout_r2_00 + 0xc);
        if (uVar17 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r2_00 + 0xc);
        }
        if (uVar17 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar15 = *(undefined4 *)(extraout_r2_00 + 0x20);
          if (*(int *)(extraout_r2_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar15 = *(undefined4 *)(extraout_r2_00 + 0x20);
        }
        puVar16 = (undefined4 *)(extraout_r2_00 + 0x10);
        uStack_3f0 = 0;
        uVar15 = UnityEngine.Mathf::Lerp(0,uVar15,*puVar16,uVar5);
        *puVar16 = uVar15;
        if (*(uint *)(extraout_r2_00 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r2_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        uVar28 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2_00 + 0x18) = *puVar16;
      }
    }
  }
  else {
    uVar30 = 0x3f8000003f800000;
    uVar28 = FloatVectorMult(CONCAT44(fVar13,fVar13),CONCAT44(puVar16,1.0 / (float)puVar16),2,0x20);
    if (pppppppiVar20 == (int *******)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r1 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar17 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar30 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar30 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar5 = (undefined4)uVar28;
      uStack_3f0 = 0;
      uVar15 = UnityEngine.Mathf::Lerp(0,(int)uVar30,*(undefined4 *)(extraout_r1 + 0x14),uVar5);
      *(undefined4 *)(extraout_r1 + 0x14) = uVar15;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2_00 == 0) goto LAB_0005c8b2;
      uVar17 = *(uint *)(extraout_r2_00 + 0xc);
      if (uVar17 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2_00 + 0xc);
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(undefined4 *)(extraout_r2_00 + 0x24);
        if (*(int *)(extraout_r2_00 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar15 = *(undefined4 *)(extraout_r2_00 + 0x24);
      }
      uStack_3f0 = 0;
      uVar15 = UnityEngine.Mathf::Lerp(0,uVar15,*(undefined4 *)(extraout_r2_00 + 0x14),uVar5);
      *(undefined4 *)(extraout_r2_00 + 0x14) = uVar15;
      if (*(uint *)(extraout_r2_00 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r2_00 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r2_00 + 0x2c) = *(undefined4 *)(extraout_r2_00 + 0x14);
      uVar30 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (pppppppiVar20 == (int *******)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar5 = (undefined4)((ulonglong)uVar30 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar30 = CONCAT44(uVar5,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
    }
    else {
      uVar30 = CONCAT44(uVar5,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar5 = (undefined4)uVar28;
    uStack_3f0 = 0;
    uVar15 = UnityEngine.Mathf::Lerp(0,(int)uVar30,*(undefined4 *)(extraout_r1 + 0x14),uVar5);
    *(undefined4 *)(extraout_r1 + 0x1c) = uVar15;
    if (extraout_r2_00 != 0) {
      uVar17 = *(uint *)(extraout_r2_00 + 0xc);
      if (uVar17 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar17 = *(uint *)(extraout_r2_00 + 0xc);
      }
      if (uVar17 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar15 = *(undefined4 *)(extraout_r2_00 + 0x24);
        if (*(int *)(extraout_r2_00 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar15 = *(undefined4 *)(extraout_r2_00 + 0x24);
      }
      uStack_3f0 = 0;
      uVar5 = UnityEngine.Mathf::Lerp(0,uVar15,*(undefined4 *)(extraout_r2_00 + 0x14),uVar5);
      *(undefined4 *)(extraout_r2_00 + 0x1c) = uVar5;
      return 1;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    func_0x00e89944();
    uVar15 = *(undefined4 *)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
  }
  else {
LAB_0005c79c:
    uVar15 = *(undefined4 *)(extraout_r1 + 0x20);
  }
  puVar16 = (undefined4 *)(extraout_r1 + 0x10);
  uVar5 = (undefined4)uVar30;
  uStack_3f0 = 0;
  uVar15 = UnityEngine.Mathf::Lerp(0,uVar15,*puVar16,uVar5);
  *(undefined4 *)(extraout_r1 + 0x28) = uVar15;
  if (extraout_r2_00 == 0) {
LAB_0005c8b2:
    func_0x00e899f0();
    uStack_3f4 = 0x5c8b7;
    uStack_414 = 0;
    iStack_418 = 0;
    iVar6 = 0;
    if (0 < extraout_r2_01) {
      iVar12 = 0;
      uStack_410 = uVar30;
      puStack_404 = puVar16;
      iStack_400 = extraout_r1;
      uStack_3fc = uVar5;
      ppiStack_3f8 = &piStack_3a8;
      do {
        if (extraout_r1_00 == 0) {
          iVar6 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar5 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar5;
            uVar5 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar5;
            uVar5 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar5;
          }
          puVar2 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar6 + 0x10) = 0x1e;
          iVar12 = *(int *)puVar2;
          if (((*(byte *)(iVar12 + 0xad) & 1) != 0) && (*(int *)(iVar12 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar12 = *(int *)puVar2;
          }
          puVar2 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar6 + 0x14) = **(undefined4 **)(iVar12 + 0x50);
          *(undefined1 *)(iVar6 + 0x18) = 1;
          *(undefined1 *)(iVar6 + 0x28) = 1;
          uVar5 = func_0x00e919f4(*(undefined4 *)puVar2);
          System.Collections.Generic.List<Cookie>::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127c770);
          *(undefined4 *)(iVar6 + 0x2c) = uVar5;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar6 = (*pcRam014249f4)(iVar6);
          return iVar6;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(undefined4 *)(extraout_r1_00 + 0x28);
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar5 = *(undefined4 *)(extraout_r1_00 + 0x28);
        }
        UnityEngine.Vector2::_ctor(&iStack_418,uVar5,*(undefined4 *)(extraout_r1_00 + 0x2c),0);
        uVar17 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar17 < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar17) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
          if (uVar17 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar17) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar17 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_414;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar17) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar17 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
          if (uVar17 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar17 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar17 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_414;
          if (uVar17 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        iVar12 = iVar12 + 1;
        *(int *)(extraout_r1_00 + 0x14) = iStack_418;
        iVar6 = iStack_418;
      } while (iVar12 < extraout_r2_01);
    }
    return iVar6;
  }
  if (*(uint *)(extraout_r2_00 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (*(uint *)(extraout_r2_00 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar15 = *(undefined4 *)(extraout_r2_00 + 0x20);
      if (*(int *)(extraout_r2_00 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      goto LAB_0005c804;
    }
  }
  uVar15 = *(undefined4 *)(extraout_r2_00 + 0x20);
LAB_0005c804:
  uStack_3f0 = 0;
  uVar5 = UnityEngine.Mathf::Lerp(0,uVar15,*(undefined4 *)(extraout_r2_00 + 0x10),uVar5);
  *(undefined4 *)(extraout_r2_00 + 0x28) = uVar5;
  return 1;
}



// void UISprite__TiledFill (UISprite_o* __this, BetterList_Vector3__o* verts, BetterList_Vector2__o* uvs, BetterList_Color32__o* cols, const MethodInfo* method);
// RVA 0x57d8c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int UISprite::TiledFill(int *******param_1,int param_2,float param_3,int param_4)

{
  undefined *puVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int ******ppppppiVar9;
  undefined4 *puVar10;
  uint uVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r2;
  int extraout_r2_00;
  float extraout_r3;
  int *******pppppppiVar12;
  int *******unaff_r5;
  int *******pppppppiVar13;
  int iVar14;
  float unaff_r10;
  bool bVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  uint extraout_s1_03;
  longlong lVar16;
  undefined4 extraout_s1_04;
  int *****extraout_s2;
  int *****pppppiVar17;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined8 uVar18;
  uint extraout_s3_01;
  longlong lVar19;
  undefined8 uVar20;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  longlong lVar21;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined4 *puStack_1d4;
  int iStack_1d0;
  undefined4 uStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  float fStack_18c;
  float fStack_188;
  int *******pppppppiStack_184;
  int *******pppppppiStack_180;
  int *******pppppppiStack_17c;
  int aiStack_178 [2];
  int *******pppppppiStack_170;
  int ******ppppppiStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  longlong lStack_148;
  int *******pppppppiStack_140;
  undefined4 uStack_13c;
  int *******pppppppiStack_138;
  int *******pppppppiStack_134;
  int iStack_130;
  int iStack_12c;
  float fStack_128;
  int *******pppppppiStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  int *******pppppppiStack_c4;
  int ******ppppppiStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  int *******pppppppiStack_b4;
  undefined4 uStack_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int *******pppppppiStack_9c;
  int *******pppppppiStack_98;
  int *******pppppppiStack_94;
  int *******pppppppiStack_90;
  int ******ppppppiStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  int *******pppppppiStack_70;
  int ******ppppppiStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iStack_130 = param_2;
  iStack_12c = param_4;
  if (cRam0141c34c == '\0') {
    uVar4 = func_0x00e8e7f8(0x37);
    unaff_r5 = (int *******)0x1;
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar4;
    uVar4 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b4);
    *(undefined4 *)PTR_DAT_0127c5c8 = uVar4;
    uVar4 = func_0x00e8e864(0x800000b5);
    *(undefined4 *)PTR_DAT_0127c5cc = uVar4;
    uVar4 = func_0x00e8e864(0x800000b6);
    *(undefined4 *)PTR_DAT_0127c5d0 = uVar4;
    uVar4 = func_0x00e8f1d0(0xb3);
    *(undefined4 *)PTR_DAT_0127cd8c = uVar4;
    uVar4 = func_0x00e8f1d0(0xb4);
    cRam0141c34c = '\x01';
    *(undefined4 *)PTR_DAT_0127cd90 = uVar4;
  }
  pppppppiStack_74 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pppppppiStack_70 = *(int ********)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  ppppppiStack_6c = *(int *******)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  pppppppiStack_78 = (int *******)0x0;
  func_0x00e97d5c(&uStack_68,4,param_1);
  iVar5 = (*(code *)*uStack_64)(uStack_68);
  pppppppiVar12 = (int *******)&pppppppiStack_78;
  if (iVar5 != 0) {
    unaff_r10 = (float)UnityEngine.Material::get_mainTexture(iVar5,0);
    iVar5 = UnityEngine.Object::op_Equality(0,unaff_r10,0,0);
    if (iVar5 != 0) {
      return iVar5;
    }
    pppppppiStack_78 = (int *******)param_1[0x24];
    pppppppiStack_74 = (int *******)param_1[0x25];
    pppppppiStack_70 = (int *******)param_1[0x26];
    ppppppiStack_6c = param_1[0x27];
    if (param_1[0x1c] != (int ******)0x0) {
      iVar5 = UIAtlas::get_coordinates();
      ppppppiVar9 = ppppppiStack_6c;
      pppppppiVar13 = pppppppiStack_70;
      if (iVar5 == 1) {
        fStack_128 = param_3;
        pppppppiStack_124 = param_1;
        if (unaff_r10 == 0.0) goto LAB_0005c474;
        pppppppiStack_134 = pppppppiStack_78;
        pppppppiStack_138 = pppppppiStack_74;
        func_0x00e97d5c(&uStack_68,4,unaff_r10);
        uVar4 = (*(code *)*uStack_64)(uStack_68);
        func_0x00e97d5c(&uStack_68,5,unaff_r10);
        uStack_164 = (*(code *)*uStack_64)(uStack_68);
        pppppppiStack_170 = pppppppiVar13;
        ppppppiStack_16c = ppppppiVar9;
        uStack_160 = 1;
        uStack_15c = 0;
        uStack_168 = uVar4;
        NGUIMath::ConvertToPixels(&pppppppiStack_98,0,pppppppiStack_134,pppppppiStack_138);
        pppppppiStack_78 = pppppppiStack_98;
        pppppppiStack_74 = pppppppiStack_94;
        pppppppiStack_70 = pppppppiStack_90;
        ppppppiStack_6c = ppppppiStack_8c;
        param_1 = pppppppiStack_124;
        param_3 = fStack_128;
      }
      unaff_r5 = (int *******)0x0;
      iVar5 = UIWidget::get_cachedTransform(param_1,0);
      if (iVar5 != 0) {
        UnityEngine.Transform::get_localScale(&uStack_a4,iVar5,0);
        pppppppiStack_170 = pppppppiStack_9c;
        ppppppiStack_16c = (int ******)0x0;
        UnityEngine.Vector2::op_Implicit(&fStack_ac,0,uStack_a4,uStack_a0);
        pppppppiVar12 = pppppppiStack_9c;
        if (param_1[0x1c] != (int ******)0x0) {
          unaff_r5 = (int *******)UIAtlas::get_pixelSize();
          pppppppiVar12 = (int *******)&pppppppiStack_78;
          fVar6 = (float)UnityEngine.Rect::get_width(pppppppiVar12,0);
          unaff_d9 = CONCAT44(fVar6,fVar6);
          fVar7 = (float)UnityEngine.Rect::get_height(pppppppiVar12,0);
          uVar25 = FloatVectorAbsolute(CONCAT44(extraout_s3,fVar6 / fStack_ac),4);
          unaff_d8 = FloatVectorMult(CONCAT44(unaff_r5,unaff_r5),uVar25,2,0x20);
          unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),_UNK_0005bfc4);
          uVar25 = FloatVectorAbsolute(CONCAT44(fVar7,fVar7 / fStack_a8),4);
          uStack_158 = FloatVectorMult(CONCAT44(unaff_r5,unaff_r5),uVar25,2,0x20);
          if ((float)uStack_158 < _UNK_0005bfc4) {
            uVar4 = UnityEngine.Component::get_gameObject(param_1,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiVar12 = (int *******)0x0;
            unaff_r5 = (int *******)NGUITools::GetHierarchy(0,uVar4,0);
            if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
               (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
              func_0x00e97f1c();
            }
            pppppppiStack_170 = (int *******)0x0;
            uVar4 = System.String::Concat
                              (0,*(undefined4 *)PTR_DAT_0127cd8c,unaff_r5,
                               *(undefined4 *)PTR_DAT_0127cd90);
            UnityEngine.Debug::LogWarning(0,uVar4,0);
            unaff_d8 = unaff_d10;
            uStack_158 = unaff_d10;
          }
          fStack_128 = param_3;
          pppppppiStack_124 = param_1;
          fVar6 = (float)UnityEngine.Rect::get_xMin(&pppppppiStack_78,0);
          if (unaff_r10 != 0.0) {
            unaff_d9 = CONCAT44(fVar6,fVar6);
            func_0x00e97d5c(&uStack_68,4,unaff_r10);
            uVar4 = (*(code *)*uStack_64)(uStack_68);
            fVar7 = (float)UnityEngine.Rect::get_yMin(&pppppppiStack_78,0);
            func_0x00e97d5c(&uStack_68,5,unaff_r10);
            uVar8 = (*(code *)*uStack_64)(uStack_68);
            uVar25 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            uVar20 = FixedToFP(CONCAT44(uVar8,uVar8),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&uStack_80,fVar6 / (float)uVar25,fVar7 / (float)uVar20,0);
            param_3 = (float)UnityEngine.Rect::get_xMax(&pppppppiStack_78,0);
            func_0x00e97d5c(&uStack_68,4,unaff_r10);
            pppppppiVar12 = (int *******)(*(code *)*uStack_64)(uStack_68);
            fVar6 = (float)UnityEngine.Rect::get_yMax(&pppppppiStack_78,0);
            func_0x00e97d5c(&uStack_68,5,unaff_r10);
            uVar4 = (*(code *)*uStack_64)(uStack_68);
            uVar25 = FixedToFP(CONCAT44(pppppppiVar12,pppppppiVar12),0,0,0,0x20);
            uVar20 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
            UnityEngine.Vector2::_ctor(&uStack_88,param_3 / (float)uVar25,fVar6 / (float)uVar20,0);
            unaff_r5 = pppppppiStack_124;
            uStack_150 = CONCAT44(extraout_s1,uStack_84);
            uVar4 = UIWidget::get_color(&fStack_bc,pppppppiStack_124,0);
            bVar15 = unaff_r5[0xd] != (int ******)0x0;
            if (bVar15) {
              uVar4 = uStack_b0;
            }
            pppppiVar17 = extraout_s2;
            if (bVar15) {
              pppppiVar17 = unaff_r5[0xd][5];
            }
            ppppppiVar9 = (int ******)0x0;
            if (bVar15) {
              ppppppiVar9 = unaff_r5[0x1c];
            }
            param_1 = (int *******)&pppppppiStack_78;
            if (bVar15 && ppppppiVar9 != (int ******)0x0) {
              uVar25 = FloatVectorMult(CONCAT44(extraout_s1_00,uVar4),
                                       CONCAT44(extraout_s3_00,pppppiVar17),2,0x20);
              iVar5 = UIAtlas::get_premultipliedAlpha();
              ppppppiVar9 = (int ******)uVar25;
              pppppppiVar13 = pppppppiStack_b4;
              unaff_r10 = fStack_bc;
              if (iVar5 == 1) {
                if (((*(byte *)(*(int *)PTR_DAT_0127c7d4 + 0xad) & 1) != 0) &&
                   (*(int *)(*(int *)PTR_DAT_0127c7d4 + 0x60) == 0)) {
                  func_0x00e97f1c();
                }
                pppppppiStack_170 = pppppppiStack_b4;
                uStack_168 = 0;
                ppppppiStack_16c = (int ******)uVar25;
                NGUITools::ApplyPMA(&fStack_cc,0,fStack_bc,uStack_b8);
                ppppppiVar9 = ppppppiStack_c0;
                pppppppiVar13 = pppppppiStack_c4;
                uStack_b8 = uStack_c8;
                unaff_r10 = fStack_cc;
              }
              uStack_168 = 0;
              ppppppiStack_16c = ppppppiVar9;
              UnityEngine.Color32::op_Implicit(&uStack_d0,0,unaff_r10,uStack_b8);
              lStack_148 = 0;
              uStack_13c = uStack_d0;
              pppppppiStack_134 = (int *******)PTR_DAT_0127c5c8;
              pppppppiStack_138 = (int *******)PTR_DAT_0127c5cc;
              pppppppiStack_140 = (int *******)PTR_DAT_0127c5d0;
              uVar4 = extraout_s5;
              do {
                lVar21 = FloatVectorAdd(uStack_158,lStack_148,2);
                uVar22 = (ulonglong)uStack_88;
                lVar19 = lVar21;
                if (1.0 < (float)lVar21) {
                  uVar25 = CONCAT44((int)((ulonglong)lVar21 >> 0x20),uStack_7c);
                  uVar26 = FloatVectorSub(0x3f8000003f800000,lStack_148,2,0x20);
                  uVar23 = FloatVectorSub(CONCAT44(uVar4,uStack_84),uVar25,2,0x20);
                  uVar20 = FloatVectorSub(lVar21,lStack_148,2,0x20);
                  uVar23 = FloatVectorMult(uVar26,uVar23,2,0x20);
                  uStack_150 = FloatVectorAdd(uVar25,CONCAT44((int)((ulonglong)uVar20 >> 0x20),
                                                              (float)uVar23 / (float)uVar20),2);
                  lVar19 = 0x3f8000003f800000;
                }
                uVar20 = FloatVectorSub(0x3f8000003f800000,uStack_150,2,0x20);
                uVar25 = FloatVectorNeg(lVar19,2,2);
                unaff_d9 = FloatVectorNeg(lStack_148,2,2);
                lVar16 = lStack_148;
                unaff_d10 = 0;
                lStack_148 = lVar21;
                do {
                  param_3 = 0.0;
                  uVar23 = FloatVectorAdd(unaff_d8,unaff_d10,2);
                  fVar7 = (float)uVar23;
                  fVar6 = fVar7;
                  if (1.0 < fVar7) {
                    uVar26 = CONCAT44((int)((ulonglong)lVar16 >> 0x20),uStack_80);
                    uVar27 = FloatVectorSub(0x3f8000003f800000,unaff_d10,2,0x20);
                    uVar24 = FloatVectorSub(CONCAT44((int)((ulonglong)lVar19 >> 0x20),uStack_88),
                                            uVar26,2,0x20);
                    uVar18 = FloatVectorSub(uVar23,unaff_d10,2,0x20);
                    uVar24 = FloatVectorMult(uVar27,uVar24,2,0x20);
                    uVar22 = FloatVectorAdd(uVar26,CONCAT44((int)((ulonglong)uVar18 >> 0x20),
                                                            (float)uVar24 / (float)uVar18),2);
                    fVar6 = 1.0;
                  }
                  pppppppiVar12 = (int *******)unaff_d9;
                  uStack_d8 = 0;
                  uStack_dc = 0;
                  uStack_d4 = 0;
                  pppppppiStack_170 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_dc,fVar6,pppppppiVar12,0);
                  pppppppiVar3 = pppppppiStack_134;
                  unaff_r5 = (int *******)0x0;
                  param_1 = pppppppiVar13;
                  if (param_2 == 0) goto LAB_0005c474;
                  pppppppiStack_170 = (int *******)*pppppppiStack_134;
                  pppppppiStack_124 = pppppppiVar12;
                  BetterList<Vector3>::Add(param_2,uStack_dc,uStack_d8,uStack_d4);
                  param_1 = (int *******)0x0;
                  uStack_e4 = 0;
                  uStack_e8 = 0;
                  uStack_e0 = 0;
                  pppppppiStack_170 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_e8,fVar6,(int)uVar25,0);
                  pppppppiStack_170 = (int *******)*pppppppiVar3;
                  BetterList<Vector3>::Add(param_2,uStack_e8,uStack_e4,uStack_e0);
                  uStack_f0 = 0;
                  uStack_f4 = 0;
                  param_3 = 0.0;
                  uStack_ec = 0;
                  pppppppiStack_170 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_f4,(int)unaff_d10,(int)uVar25,0);
                  pppppppiStack_170 = (int *******)*pppppppiVar3;
                  BetterList<Vector3>::Add(param_2,uStack_f4,uStack_f0,uStack_ec);
                  uStack_fc = 0;
                  uStack_100 = 0;
                  uStack_f8 = 0;
                  pppppppiStack_170 = (int *******)0x0;
                  UnityEngine.Vector3::_ctor(&uStack_100,(int)unaff_d10,pppppppiStack_124,0);
                  pppppppiStack_170 = (int *******)*pppppppiVar3;
                  BetterList<Vector3>::Add(param_2,uStack_100,uStack_fc,uStack_f8);
                  unaff_r5 = (int *******)uVar22;
                  uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_01,uStack_7c),2,
                                          0x20);
                  uStack_104 = 0;
                  uStack_108 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_108,unaff_r5,(int)uVar26,0);
                  unaff_r10 = fStack_128;
                  pppppppiVar2 = pppppppiStack_138;
                  pppppppiVar12 = pppppppiVar3;
                  if (fStack_128 == 0.0) goto LAB_0005c474;
                  BetterList<Vector2>::Add(fStack_128,uStack_108,uStack_104,*pppppppiStack_138);
                  uStack_10c = 0;
                  uStack_110 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_110,unaff_r5,(int)uVar20,0);
                  BetterList<Vector2>::Add(unaff_r10,uStack_110,uStack_10c,*pppppppiVar2);
                  uStack_114 = 0;
                  uStack_118 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_118,uStack_80,(int)uVar20,0);
                  BetterList<Vector2>::Add(unaff_r10,uStack_118,uStack_114,*pppppppiVar2);
                  uVar26 = FloatVectorSub(0x3f8000003f800000,CONCAT44(extraout_s1_02,uStack_7c),2,
                                          0x20);
                  uStack_11c = 0;
                  uStack_120 = 0;
                  UnityEngine.Vector2::_ctor(&uStack_120,uStack_80,(int)uVar26,0);
                  BetterList<Vector2>::Add(unaff_r10,uStack_120,uStack_11c,*pppppppiVar2);
                  iVar5 = iStack_12c;
                  uVar4 = uStack_13c;
                  pppppppiVar13 = pppppppiStack_140;
                  unaff_r5 = (int *******)0x0;
                  pppppppiVar12 = pppppppiVar2;
                  if (iStack_12c == 0) goto LAB_0005c474;
                  BetterList<Color32>::Add(iStack_12c,uStack_13c,*pppppppiStack_140);
                  BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar13);
                  BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar13);
                  iVar5 = BetterList<Color32>::Add(iVar5,uVar4,*pppppppiVar13);
                  lVar19 = (ulonglong)extraout_s3_01 << 0x20;
                  lVar16 = (ulonglong)extraout_s1_03 << 0x20;
                  param_2 = iStack_130;
                  unaff_d10 = uVar23;
                } while (fVar7 < 1.0);
                uVar4 = extraout_s5_00;
                if (1.0 <= (float)lStack_148) {
                  return iVar5;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
LAB_0005c474:
  func_0x00e899f0();
  pppppppiVar13 = pppppppiStack_170;
  aiStack_178[1] = 0x5c479;
  if (extraout_r3 < _UNK_0005c81c) {
    return 0;
  }
  if ((_UNK_0005c820 < extraout_r3) && (pppppppiStack_170 != (int *******)0x1)) {
    return 1;
  }
  uStack_1b0 = unaff_d8;
  uStack_1a8 = unaff_d9;
  uStack_1a0 = unaff_d10;
  fStack_18c = param_3;
  fStack_188 = unaff_r10;
  pppppppiStack_184 = pppppppiVar12;
  pppppppiStack_180 = unaff_r5;
  pppppppiStack_17c = param_1;
  aiStack_178[0] = (int)register0x00000054 + -8;
  uVar4 = UnityEngine.Mathf::Clamp01(0,extraout_r3,0);
  uVar25 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar4,uVar4),2,0x20);
  uVar25 = FloatVectorMult(uVar25,CONCAT44(extraout_s1_04,_UNK_0005c824),2,0x20);
  uVar4 = (undefined4)uVar25;
  puVar10 = (undefined4 *)func_0x00e0c250(uVar4);
  fVar6 = (float)func_0x00e0c258(uVar4);
  if ((float)puVar10 <= fVar6) {
    uVar25 = 0x3f8000003f800000;
    if (fVar6 <= (float)puVar10) {
      uVar20 = uVar25;
    }
    else {
      uVar20 = FloatVectorMult(CONCAT44(puVar10,puVar10),CONCAT44(fVar6,1.0 / fVar6),2,0x20);
      if (pppppppiVar13 == (int *******)0x1) {
        if (extraout_r1 == 0) goto LAB_0005c8b2;
        uVar11 = *(uint *)(extraout_r1 + 0xc);
        if (uVar11 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(undefined4 *)(extraout_r1 + 0x20);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar8 = *(undefined4 *)(extraout_r1 + 0x20);
        }
        puVar10 = (undefined4 *)(extraout_r1 + 0x10);
        uVar4 = (undefined4)uVar20;
        uStack_1c0 = 0;
        uVar8 = UnityEngine.Mathf::Lerp(0,uVar8,*puVar10,uVar4);
        *puVar10 = uVar8;
        if (*(uint *)(extraout_r1 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        *(undefined4 *)(extraout_r1 + 0x18) = *puVar10;
        if (extraout_r2 == 0) goto LAB_0005c8b2;
        uVar11 = *(uint *)(extraout_r2 + 0xc);
        if (uVar11 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r2 + 0xc);
        }
        if (uVar11 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(undefined4 *)(extraout_r2 + 0x20);
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar8 = *(undefined4 *)(extraout_r2 + 0x20);
        }
        puVar10 = (undefined4 *)(extraout_r2 + 0x10);
        uStack_1c0 = 0;
        uVar8 = UnityEngine.Mathf::Lerp(0,uVar8,*puVar10,uVar4);
        *puVar10 = uVar8;
        if (*(uint *)(extraout_r2 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(extraout_r2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        uVar25 = 0x3f8000003f800000;
        *(undefined4 *)(extraout_r2 + 0x18) = *puVar10;
      }
    }
  }
  else {
    uVar20 = 0x3f8000003f800000;
    uVar25 = FloatVectorMult(CONCAT44(fVar6,fVar6),CONCAT44(puVar10,1.0 / (float)puVar10),2,0x20);
    if (pppppppiVar13 == (int *******)0x0) {
      if (extraout_r1 == 0) goto LAB_0005c8b2;
      uVar11 = *(uint *)(extraout_r1 + 0xc);
      if (uVar11 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = *(uint *)(extraout_r1 + 0xc);
      }
      if (uVar11 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar20 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar20 = CONCAT44(0x3f800000,*(undefined4 *)(extraout_r1 + 0x24));
      }
      uVar4 = (undefined4)uVar25;
      uStack_1c0 = 0;
      uVar8 = UnityEngine.Mathf::Lerp(0,(int)uVar20,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
      *(undefined4 *)(extraout_r1 + 0x14) = uVar8;
      if (*(uint *)(extraout_r1 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r1 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x14);
      if (extraout_r2 == 0) goto LAB_0005c8b2;
      uVar11 = *(uint *)(extraout_r2 + 0xc);
      if (uVar11 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = *(uint *)(extraout_r2 + 0xc);
      }
      if (uVar11 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(undefined4 *)(extraout_r2 + 0x24);
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar8 = *(undefined4 *)(extraout_r2 + 0x24);
      }
      uStack_1c0 = 0;
      uVar8 = UnityEngine.Mathf::Lerp(0,uVar8,*(undefined4 *)(extraout_r2 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2 + 0x14) = uVar8;
      if (*(uint *)(extraout_r2 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(extraout_r2 + 0x2c) = *(undefined4 *)(extraout_r2 + 0x14);
      uVar20 = 0x3f8000003f800000;
    }
  }
  if (extraout_r1 == 0) goto LAB_0005c8b2;
  if (pppppppiVar13 == (int *******)0x1) {
    if (*(uint *)(extraout_r1 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar4 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if (*(uint *)(extraout_r1 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar20 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
      if (*(int *)(extraout_r1 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
    }
    else {
      uVar20 = CONCAT44(uVar4,*(undefined4 *)(extraout_r1 + 0x24));
    }
    uVar4 = (undefined4)uVar25;
    uStack_1c0 = 0;
    uVar8 = UnityEngine.Mathf::Lerp(0,(int)uVar20,*(undefined4 *)(extraout_r1 + 0x14),uVar4);
    *(undefined4 *)(extraout_r1 + 0x1c) = uVar8;
    if (extraout_r2 != 0) {
      uVar11 = *(uint *)(extraout_r2 + 0xc);
      if (uVar11 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar11 = *(uint *)(extraout_r2 + 0xc);
      }
      if (uVar11 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(undefined4 *)(extraout_r2 + 0x24);
        if (*(int *)(extraout_r2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar8 = *(undefined4 *)(extraout_r2 + 0x24);
      }
      uStack_1c0 = 0;
      uVar4 = UnityEngine.Mathf::Lerp(0,uVar8,*(undefined4 *)(extraout_r2 + 0x14),uVar4);
      *(undefined4 *)(extraout_r2 + 0x1c) = uVar4;
      return 1;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(extraout_r1 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (2 < *(uint *)(extraout_r1 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    func_0x00e89944();
    uVar8 = *(undefined4 *)(extraout_r1 + 0x20);
    if (*(int *)(extraout_r1 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
  }
  else {
LAB_0005c79c:
    uVar8 = *(undefined4 *)(extraout_r1 + 0x20);
  }
  puVar10 = (undefined4 *)(extraout_r1 + 0x10);
  uVar4 = (undefined4)uVar20;
  uStack_1c0 = 0;
  uVar8 = UnityEngine.Mathf::Lerp(0,uVar8,*puVar10,uVar4);
  *(undefined4 *)(extraout_r1 + 0x28) = uVar8;
  if (extraout_r2 == 0) {
LAB_0005c8b2:
    func_0x00e899f0();
    uStack_1c4 = 0x5c8b7;
    uStack_1e4 = 0;
    iStack_1e8 = 0;
    iVar5 = 0;
    if (0 < extraout_r2_00) {
      iVar14 = 0;
      uStack_1e0 = uVar20;
      puStack_1d4 = puVar10;
      iStack_1d0 = extraout_r1;
      uStack_1cc = uVar4;
      piStack_1c8 = aiStack_178;
      do {
        if (extraout_r1_00 == 0) {
          iVar5 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar4 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar4;
            uVar4 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar4;
            uVar4 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar4;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar5 + 0x10) = 0x1e;
          iVar14 = *(int *)puVar1;
          if (((*(byte *)(iVar14 + 0xad) & 1) != 0) && (*(int *)(iVar14 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar14 = *(int *)puVar1;
          }
          puVar1 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar5 + 0x14) = **(undefined4 **)(iVar14 + 0x50);
          *(undefined1 *)(iVar5 + 0x18) = 1;
          *(undefined1 *)(iVar5 + 0x28) = 1;
          uVar4 = func_0x00e919f4(*(undefined4 *)puVar1);
          System.Collections.Generic.List<Cookie>::_ctor(uVar4,*(undefined4 *)PTR_DAT_0127c770);
          *(undefined4 *)(iVar5 + 0x2c) = uVar4;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar5 = (*pcRam014249f4)(iVar5);
          return iVar5;
        }
        if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
          if (*(uint *)(extraout_r1_00 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar4 = *(undefined4 *)(extraout_r1_00 + 0x28);
        }
        UnityEngine.Vector2::_ctor(&iStack_1e8,uVar4,*(undefined4 *)(extraout_r1_00 + 0x2c),0);
        uVar11 = *(uint *)(extraout_r1_00 + 0xc);
        if (uVar11 < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar11 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          }
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
          if (3 < uVar11) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          if (2 < uVar11) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
          if (uVar11 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar11 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
          if (1 < uVar11) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          if (uVar11 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
          if (*(int *)(extraout_r1_00 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(extraout_r1_00 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_1e4;
        }
        else {
          *(undefined4 *)(extraout_r1_00 + 0x28) = *(undefined4 *)(extraout_r1_00 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1_00 + 0x2c) = *(undefined4 *)(extraout_r1_00 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1_00 + 0x20) = *(undefined4 *)(extraout_r1_00 + 0x1c);
          if (2 < uVar11) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          if (1 < uVar11) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar11 = *(uint *)(extraout_r1_00 + 0xc);
          *(undefined4 *)(extraout_r1_00 + 0x24) = *(undefined4 *)(extraout_r1_00 + 0x18);
          if (uVar11 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar11 = *(uint *)(extraout_r1_00 + 0xc);
            if (uVar11 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar11 = *(uint *)(extraout_r1_00 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1_00 + 0x18) = *(undefined4 *)(extraout_r1_00 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1_00 + 0x1c) = *(undefined4 *)(extraout_r1_00 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1_00 + 0x10) = uStack_1e4;
          if (uVar11 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        iVar14 = iVar14 + 1;
        *(int *)(extraout_r1_00 + 0x14) = iStack_1e8;
        iVar5 = iStack_1e8;
      } while (iVar14 < extraout_r2_00);
    }
    return iVar5;
  }
  if (*(uint *)(extraout_r2 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (*(uint *)(extraout_r2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(undefined4 *)(extraout_r2 + 0x20);
      if (*(int *)(extraout_r2 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      goto LAB_0005c804;
    }
  }
  uVar8 = *(undefined4 *)(extraout_r2 + 0x20);
LAB_0005c804:
  uStack_1c0 = 0;
  uVar4 = UnityEngine.Mathf::Lerp(0,uVar8,*(undefined4 *)(extraout_r2 + 0x10),uVar4);
  *(undefined4 *)(extraout_r2 + 0x28) = uVar4;
  return 1;
}



// bool UISprite__AdjustRadial (UISprite_o* __this, UnityEngine_Vector2_array* xy, UnityEngine_Vector2_array* uv, float fill, bool invert, const MethodInfo* method);
// RVA 0x58478

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
UISprite::AdjustRadial(undefined4 param_1,int param_2,int param_3,float param_4,int param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r2;
  int iVar8;
  undefined4 extraout_s1;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [12];
  
  if (param_4 < _UNK_0005c81c) {
    return 0;
  }
  if ((_UNK_0005c820 < param_4) && (param_5 != 1)) {
    return 1;
  }
  uVar2 = UnityEngine.Mathf::Clamp01(0,param_4,0);
  uVar10 = FloatVectorSub(0x3f8000003f800000,CONCAT44(uVar2,uVar2),2,0x20);
  uVar10 = FloatVectorMult(uVar10,CONCAT44(extraout_s1,_UNK_0005c824),2,0x20);
  uVar2 = (undefined4)uVar10;
  puVar3 = (undefined4 *)func_0x00e0c250(uVar2);
  fVar4 = (float)func_0x00e0c258(uVar2);
  if ((float)puVar3 <= fVar4) {
    uVar10 = 0x3f8000003f800000;
    if (fVar4 <= (float)puVar3) {
      uVar9 = uVar10;
    }
    else {
      uVar9 = FloatVectorMult(CONCAT44(puVar3,puVar3),CONCAT44(fVar4,1.0 / fVar4),2,0x20);
      if (param_5 == 1) {
        if (param_2 == 0) goto LAB_0005c8b2;
        uVar5 = *(uint *)(param_2 + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(param_2 + 0xc);
        }
        if (uVar5 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(undefined4 *)(param_2 + 0x20);
          if (*(int *)(param_2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar6 = *(undefined4 *)(param_2 + 0x20);
        }
        puVar3 = (undefined4 *)(param_2 + 0x10);
        uVar2 = (undefined4)uVar9;
        uStack_50 = 0;
        uVar6 = UnityEngine.Mathf::Lerp(0,uVar6,*puVar3,uVar2);
        *puVar3 = uVar6;
        if (*(uint *)(param_2 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(param_2 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        *(undefined4 *)(param_2 + 0x18) = *puVar3;
        if (param_3 == 0) goto LAB_0005c8b2;
        uVar5 = *(uint *)(param_3 + 0xc);
        if (uVar5 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(param_3 + 0xc);
        }
        if (uVar5 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar6 = *(undefined4 *)(param_3 + 0x20);
          if (*(int *)(param_3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar6 = *(undefined4 *)(param_3 + 0x20);
        }
        puVar3 = (undefined4 *)(param_3 + 0x10);
        uStack_50 = 0;
        uVar6 = UnityEngine.Mathf::Lerp(0,uVar6,*puVar3,uVar2);
        *puVar3 = uVar6;
        if (*(uint *)(param_3 + 0xc) < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          if (*(int *)(param_3 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        uVar10 = 0x3f8000003f800000;
        *(undefined4 *)(param_3 + 0x18) = *puVar3;
      }
    }
  }
  else {
    uVar9 = 0x3f8000003f800000;
    uVar10 = FloatVectorMult(CONCAT44(fVar4,fVar4),CONCAT44(puVar3,1.0 / (float)puVar3),2,0x20);
    if (param_5 == 0) {
      if (param_2 == 0) goto LAB_0005c8b2;
      uVar5 = *(uint *)(param_2 + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)(param_2 + 0xc);
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar9 = CONCAT44(0x3f800000,*(undefined4 *)(param_2 + 0x24));
        if (*(int *)(param_2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar9 = CONCAT44(0x3f800000,*(undefined4 *)(param_2 + 0x24));
      }
      uVar2 = (undefined4)uVar10;
      uStack_50 = 0;
      uVar6 = UnityEngine.Mathf::Lerp(0,(int)uVar9,*(undefined4 *)(param_2 + 0x14),uVar2);
      *(undefined4 *)(param_2 + 0x14) = uVar6;
      if (*(uint *)(param_2 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(param_2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x14);
      if (param_3 == 0) goto LAB_0005c8b2;
      uVar5 = *(uint *)(param_3 + 0xc);
      if (uVar5 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)(param_3 + 0xc);
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(undefined4 *)(param_3 + 0x24);
        if (*(int *)(param_3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar6 = *(undefined4 *)(param_3 + 0x24);
      }
      uStack_50 = 0;
      uVar6 = UnityEngine.Mathf::Lerp(0,uVar6,*(undefined4 *)(param_3 + 0x14),uVar2);
      *(undefined4 *)(param_3 + 0x14) = uVar6;
      if (*(uint *)(param_3 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        if (*(int *)(param_3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_3 + 0x14);
      uVar9 = 0x3f8000003f800000;
    }
  }
  if (param_2 == 0) goto LAB_0005c8b2;
  if (param_5 == 1) {
    if (*(uint *)(param_2 + 0xc) < 2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if (*(uint *)(param_2 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar9 = CONCAT44(uVar2,*(undefined4 *)(param_2 + 0x24));
      if (*(int *)(param_2 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
    }
    else {
      uVar9 = CONCAT44(uVar2,*(undefined4 *)(param_2 + 0x24));
    }
    uVar2 = (undefined4)uVar10;
    uStack_50 = 0;
    uVar6 = UnityEngine.Mathf::Lerp(0,(int)uVar9,*(undefined4 *)(param_2 + 0x14),uVar2);
    *(undefined4 *)(param_2 + 0x1c) = uVar6;
    if (param_3 != 0) {
      uVar5 = *(uint *)(param_3 + 0xc);
      if (uVar5 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(uint *)(param_3 + 0xc);
      }
      if (uVar5 < 3) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar6 = *(undefined4 *)(param_3 + 0x24);
        if (*(int *)(param_3 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar6 = *(undefined4 *)(param_3 + 0x24);
      }
      uStack_50 = 0;
      uVar2 = UnityEngine.Mathf::Lerp(0,uVar6,*(undefined4 *)(param_3 + 0x14),uVar2);
      *(undefined4 *)(param_3 + 0x1c) = uVar2;
      return 1;
    }
    goto LAB_0005c8b2;
  }
  if (*(uint *)(param_2 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (2 < *(uint *)(param_2 + 0xc)) goto LAB_0005c79c;
    func_0x00e89b48();
    func_0x00e89944();
    uVar6 = *(undefined4 *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
  }
  else {
LAB_0005c79c:
    uVar6 = *(undefined4 *)(param_2 + 0x20);
  }
  puVar3 = (undefined4 *)(param_2 + 0x10);
  uVar2 = (undefined4)uVar9;
  uStack_50 = 0;
  uVar6 = UnityEngine.Mathf::Lerp(0,uVar6,*puVar3,uVar2);
  *(undefined4 *)(param_2 + 0x28) = uVar6;
  if (param_3 == 0) {
LAB_0005c8b2:
    func_0x00e899f0();
    uStack_54 = 0x5c8b7;
    uStack_74 = 0;
    uStack_78 = 0;
    uVar6 = 0;
    if (0 < extraout_r2) {
      iVar8 = 0;
      uStack_70 = uVar9;
      iStack_68 = param_3;
      puStack_64 = puVar3;
      iStack_60 = param_2;
      uStack_5c = uVar2;
      puStack_58 = auStack_4c + 0x44;
      do {
        if (extraout_r1 == 0) {
          iVar8 = func_0x00e899f0();
          if (cRam0141c350 == '\0') {
            uVar2 = func_0x00e8e7f8(1);
            *(undefined4 *)PTR_DAT_0127c380 = uVar2;
            uVar2 = func_0x00e8e7f8(0x54);
            *(undefined4 *)PTR_DAT_0127c784 = uVar2;
            uVar2 = func_0x00e8e864(0x8000007c);
            cRam0141c350 = '\x01';
            *(undefined4 *)PTR_DAT_0127c770 = uVar2;
          }
          puVar1 = PTR_DAT_0127c380;
          *(undefined4 *)(iVar8 + 0x10) = 0x1e;
          iVar7 = *(int *)puVar1;
          if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
            func_0x00e97f1c();
            iVar7 = *(int *)puVar1;
          }
          puVar1 = PTR_DAT_0127c784;
          *(undefined4 *)(iVar8 + 0x14) = **(undefined4 **)(iVar7 + 0x50);
          *(undefined1 *)(iVar8 + 0x18) = 1;
          *(undefined1 *)(iVar8 + 0x28) = 1;
          uVar2 = func_0x00e919f4(*(undefined4 *)puVar1);
          System.Collections.Generic.List<Cookie>::_ctor(uVar2,*(undefined4 *)PTR_DAT_0127c770);
          *(undefined4 *)(iVar8 + 0x2c) = uVar2;
          if (pcRam014249f4 == (code *)0x0) {
            pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
          }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*pcRam014249f4)(iVar8);
          return uVar2;
        }
        if (*(uint *)(extraout_r1 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *(undefined4 *)(extraout_r1 + 0x28);
          if (*(uint *)(extraout_r1 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        else {
          uVar2 = *(undefined4 *)(extraout_r1 + 0x28);
        }
        UnityEngine.Vector2::_ctor(&uStack_78,uVar2,*(undefined4 *)(extraout_r1 + 0x2c),0);
        uVar5 = *(uint *)(extraout_r1 + 0xc);
        if (uVar5 < 4) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          if (uVar5 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(extraout_r1 + 0xc);
          }
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
          if (3 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          if (2 < uVar5) goto LAB_0005c98e;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x20);
          if (uVar5 < 3) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            if (uVar5 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = *(uint *)(extraout_r1 + 0xc);
            }
            goto LAB_0005c992;
          }
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
LAB_0005c9e4:
          *(undefined4 *)(extraout_r1 + 0x24) = *(undefined4 *)(extraout_r1 + 0x18);
LAB_0005c9e8:
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
          if (1 < uVar5) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          if (uVar5 != 0) goto LAB_0005c9fc;
          func_0x00e89b48();
          func_0x00e89944();
          *(undefined4 *)(extraout_r1 + 0x1c) = *(undefined4 *)(extraout_r1 + 0x10);
          if (*(int *)(extraout_r1 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            goto LAB_0005ca00;
          }
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
        }
        else {
          *(undefined4 *)(extraout_r1 + 0x28) = *(undefined4 *)(extraout_r1 + 0x24);
LAB_0005c98e:
          *(undefined4 *)(extraout_r1 + 0x2c) = *(undefined4 *)(extraout_r1 + 0x20);
LAB_0005c992:
          *(undefined4 *)(extraout_r1 + 0x20) = *(undefined4 *)(extraout_r1 + 0x1c);
          if (2 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          if (1 < uVar5) goto LAB_0005c9e4;
          func_0x00e89b48();
          func_0x00e89944();
          uVar5 = *(uint *)(extraout_r1 + 0xc);
          *(undefined4 *)(extraout_r1 + 0x24) = *(undefined4 *)(extraout_r1 + 0x18);
          if (uVar5 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar5 = *(uint *)(extraout_r1 + 0xc);
            if (uVar5 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar5 = *(uint *)(extraout_r1 + 0xc);
            }
            goto LAB_0005c9e8;
          }
          *(undefined4 *)(extraout_r1 + 0x18) = *(undefined4 *)(extraout_r1 + 0x14);
LAB_0005c9fc:
          *(undefined4 *)(extraout_r1 + 0x1c) = *(undefined4 *)(extraout_r1 + 0x10);
LAB_0005ca00:
          *(undefined4 *)(extraout_r1 + 0x10) = uStack_74;
          if (uVar5 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
        }
        iVar8 = iVar8 + 1;
        *(undefined4 *)(extraout_r1 + 0x14) = uStack_78;
        uVar6 = uStack_78;
      } while (iVar8 < extraout_r2);
    }
    return uVar6;
  }
  if (*(uint *)(param_3 + 0xc) < 4) {
    func_0x00e89b48();
    func_0x00e89944();
    if (*(uint *)(param_3 + 0xc) < 3) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar6 = *(undefined4 *)(param_3 + 0x20);
      if (*(int *)(param_3 + 0xc) == 0) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      goto LAB_0005c804;
    }
  }
  uVar6 = *(undefined4 *)(param_3 + 0x20);
LAB_0005c804:
  uStack_50 = 0;
  uVar2 = UnityEngine.Mathf::Lerp(0,uVar6,*(undefined4 *)(param_3 + 0x10),uVar2);
  *(undefined4 *)(param_3 + 0x28) = uVar2;
  return 1;
}



// void UISprite__Rotate (UISprite_o* __this, UnityEngine_Vector2_array* v, int32_t offset, const MethodInfo* method);
// RVA 0x588b8

void UISprite::Rotate(undefined4 param_1,int param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_24 = 0;
  uStack_28 = 0;
  if (0 < param_3) {
    iVar4 = 0;
    do {
      if (param_2 == 0) {
        iVar4 = func_0x00e899f0();
        if (cRam0141c350 == '\0') {
          uVar5 = func_0x00e8e7f8(1);
          *(undefined4 *)PTR_DAT_0127c380 = uVar5;
          uVar5 = func_0x00e8e7f8(0x54);
          *(undefined4 *)PTR_DAT_0127c784 = uVar5;
          uVar5 = func_0x00e8e864(0x8000007c);
          cRam0141c350 = '\x01';
          *(undefined4 *)PTR_DAT_0127c770 = uVar5;
        }
        puVar1 = PTR_DAT_0127c380;
        *(undefined4 *)(iVar4 + 0x10) = 0x1e;
        iVar3 = *(int *)puVar1;
        if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
          func_0x00e97f1c();
          iVar3 = *(int *)puVar1;
        }
        puVar1 = PTR_DAT_0127c784;
        *(undefined4 *)(iVar4 + 0x14) = **(undefined4 **)(iVar3 + 0x50);
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined1 *)(iVar4 + 0x28) = 1;
        uVar5 = func_0x00e919f4(*(undefined4 *)puVar1);
        System.Collections.Generic.List<Cookie>::_ctor(uVar5,*(undefined4 *)PTR_DAT_0127c770);
        *(undefined4 *)(iVar4 + 0x2c) = uVar5;
        if (pcRam014249f4 == (code *)0x0) {
          pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
        }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam014249f4)(iVar4);
        return;
      }
      if (*(uint *)(param_2 + 0xc) < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar5 = *(undefined4 *)(param_2 + 0x28);
        if (*(uint *)(param_2 + 0xc) < 4) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      else {
        uVar5 = *(undefined4 *)(param_2 + 0x28);
      }
      UnityEngine.Vector2::_ctor(&uStack_28,uVar5,*(undefined4 *)(param_2 + 0x2c),0);
      uVar2 = *(uint *)(param_2 + 0xc);
      if (uVar2 < 4) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        if (uVar2 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *(uint *)(param_2 + 0xc);
        }
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x24);
        if (3 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        if (2 < uVar2) goto LAB_0005c98e;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x20);
        if (uVar2 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *(uint *)(param_2 + 0xc);
          if (uVar2 < 2) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *(uint *)(param_2 + 0xc);
          }
          goto LAB_0005c992;
        }
        *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
LAB_0005c9e4:
        *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
LAB_0005c9e8:
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
        if (1 < uVar2) goto LAB_0005c9fc;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        if (uVar2 != 0) goto LAB_0005c9fc;
        func_0x00e89b48();
        func_0x00e89944();
        *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
        if (*(int *)(param_2 + 0xc) == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *(uint *)(param_2 + 0xc);
          goto LAB_0005ca00;
        }
        *(undefined4 *)(param_2 + 0x10) = uStack_24;
      }
      else {
        *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_2 + 0x24);
LAB_0005c98e:
        *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_2 + 0x20);
LAB_0005c992:
        *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
        if (2 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        if (1 < uVar2) goto LAB_0005c9e4;
        func_0x00e89b48();
        func_0x00e89944();
        uVar2 = *(uint *)(param_2 + 0xc);
        *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
        if (uVar2 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar2 = *(uint *)(param_2 + 0xc);
          if (uVar2 == 0) {
            func_0x00e89b48();
            func_0x00e89944();
            uVar2 = *(uint *)(param_2 + 0xc);
          }
          goto LAB_0005c9e8;
        }
        *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
LAB_0005c9fc:
        *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
LAB_0005ca00:
        *(undefined4 *)(param_2 + 0x10) = uStack_24;
        if (uVar2 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
        }
      }
      iVar4 = iVar4 + 1;
      *(undefined4 *)(param_2 + 0x14) = uStack_28;
    } while (iVar4 < param_3);
  }
  return;
}



