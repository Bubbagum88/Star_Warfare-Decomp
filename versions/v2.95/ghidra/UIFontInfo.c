// UIFontInfo - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIFontInfo___ctor (UIFontInfo_o* __this, System_String_o* name, UnityEngine_Material_o* material, UnityEngine_TextAsset_o* conf, const MethodInfo* method);
// RVA 0xfc320

int UIFontInfo::_ctor(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141ce5c == '\0') {
    uVar2 = func_0x00e8e7f8(0x171);
    *(undefined4 *)PTR_DAT_0127d69c = uVar2;
    uVar2 = func_0x00e8e7f8(0x172);
    *(undefined4 *)PTR_DAT_0127d814 = uVar2;
    uVar2 = func_0x00e8e7f8(0xb7);
    *(undefined4 *)PTR_DAT_0127cc94 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d5);
    *(undefined4 *)PTR_DAT_0127d9f0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1d6);
    *(undefined4 *)PTR_DAT_0127d9f4 = uVar2;
    cRam0141ce5c = '\x01';
  }
  uVar2 = 0;
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_40 = 0;
  uStack_3c = uVar10;
  uStack_38 = uVar11;
  uStack_34 = uVar12;
  System.Object::_ctor(param_1,0);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 0xc) = param_4;
  iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127d69c);
  Configure::_ctor();
  if ((param_4 != 0) && (uVar4 = UnityEngine.TextAsset::get_text(param_4,0), iVar3 != 0)) {
    Configure::Load(iVar3,uVar4);
    iVar5 = Configure::GetValue(iVar3,param_2,*(undefined4 *)PTR_DAT_0127d9f0);
    uVar4 = 0;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0xc) == 0) {
        uVar4 = *(undefined4 *)(iVar5 + 0x10);
      }
      else {
        uVar4 = 0;
      }
    }
    uVar4 = System.Int32::Parse(0,uVar4,0);
    puVar1 = PTR_DAT_0127d814;
    uVar9 = FixedToFP(CONCAT44(uVar4,uVar4),0,0,0,0x20);
    *(int *)(param_1 + 0x14) = (int)uVar9;
    uVar4 = *(undefined4 *)puVar1;
    func_0x00e87108((int)uVar9,uVar4);
    iVar5 = func_0x00e860a0(uVar4,0x200);
    *(int *)(param_1 + 0x10) = iVar5;
    iVar6 = 0x10;
    uVar8 = 0;
    while (iVar5 != 0) {
      if (*(uint *)(iVar5 + 0xc) <= uVar8) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      uStack_50 = uVar2;
      uStack_4c = uVar10;
      uStack_48 = uVar11;
      uStack_44 = uVar12;
      UnityEngine.Rect::_ctor(&uStack_50,0,0,0,0,0);
      uVar8 = uVar8 + 1;
      *(undefined8 *)(iVar5 + iVar6) = CONCAT44(uStack_4c,uStack_50);
      ((undefined8 *)(iVar5 + iVar6))[1] = CONCAT44(uStack_44,uStack_48);
      if (0x1ff < (int)uVar8) {
        uVar2 = *(undefined4 *)PTR_DAT_0127cc94;
        func_0x00e87108(uVar2);
        iVar5 = func_0x00e860a0(uVar2,0x200);
        iVar6 = 0x10;
        uVar8 = 0;
        *(int *)(param_1 + 0x18) = iVar5;
        goto LAB_001004fc;
      }
      iVar6 = iVar6 + 0x10;
      iVar5 = *(int *)(param_1 + 0x10);
    }
  }
LAB_0010066e:
  iVar3 = func_0x00e899f0();
  return *(int *)(iVar3 + 8);
LAB_001004fc:
  if (iVar5 == 0) goto LAB_0010066e;
  if (*(uint *)(iVar5 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  uVar8 = uVar8 + 1;
  *(undefined4 *)(iVar5 + iVar6) = 0;
  puVar1 = PTR_DAT_0127d9f4;
  if (0x1ff < (int)uVar8) {
    iVar5 = Configure::CountArray2(iVar3,param_2,*(undefined4 *)PTR_DAT_0127d9f4);
    if (iVar5 < 1) {
      return iVar5;
    }
    iVar6 = 0;
    goto LAB_00100540;
  }
  iVar6 = iVar6 + 4;
  iVar5 = *(int *)(param_1 + 0x18);
  goto LAB_001004fc;
LAB_00100540:
  uVar2 = Configure::GetArray2(iVar3,param_2,*(undefined4 *)puVar1,iVar6,0);
  uVar8 = System.Int32::Parse(0,uVar2,0);
  UnityEngine.Rect::_ctor(&uStack_40,0,0,0,0,0);
  uVar2 = Configure::GetArray2(iVar3,param_2,*(undefined4 *)puVar1,iVar6,2);
  uVar2 = System.Single::Parse(0,uVar2,0);
  UnityEngine.Rect::set_x(&uStack_40,uVar2,0);
  uVar2 = Configure::GetArray2(iVar3,param_2,*(undefined4 *)puVar1,iVar6,3);
  uVar2 = System.Single::Parse(0,uVar2,0);
  UnityEngine.Rect::set_y(&uStack_40,uVar2,0);
  uVar2 = Configure::GetArray2(iVar3,param_2,*(undefined4 *)puVar1,iVar6,4);
  uVar2 = System.Single::Parse(0,uVar2,0);
  UnityEngine.Rect::set_width(&uStack_40,uVar2,0);
  uVar2 = Configure::GetArray2(iVar3,param_2,*(undefined4 *)puVar1,iVar6,5);
  uVar2 = System.Single::Parse(0,uVar2,0);
  UnityEngine.Rect::set_height(&uStack_40,uVar2,0);
  iVar7 = *(int *)(param_1 + 0x18);
  uVar2 = UnityEngine.Rect::get_width(&uStack_40,0);
  if (iVar7 == 0) goto LAB_0010066e;
  if (*(uint *)(iVar7 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  *(undefined4 *)(iVar7 + uVar8 * 4 + 0x10) = uVar2;
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar7 == 0) goto LAB_0010066e;
  if (*(uint *)(iVar7 + 0xc) <= uVar8) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar7 = iVar7 + uVar8 * 0x10;
  iVar6 = iVar6 + 1;
  *(ulonglong *)(iVar7 + 0x10) = CONCAT44(uStack_3c,uStack_40);
  *(ulonglong *)(iVar7 + 0x18) = CONCAT44(uStack_34,uStack_38);
  if (iVar5 <= iVar6) {
    return iVar5;
  }
  goto LAB_00100540;
}



// UnityEngine_Material_o* UIFontInfo__GetMaterial (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc674

undefined4 UIFontInfo::GetMaterial(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// UnityEngine_TextAsset_o* UIFontInfo__GetConf (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc678

undefined4 UIFontInfo::GetConf(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// UnityEngine_Rect_o UIFontInfo__GetUVRect (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc67c

undefined8 * UIFontInfo::GetUVRect(undefined8 *param_1,int param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
    return *(undefined8 **)(iVar2 + 0x14);
  }
  if ((int)*(uint *)(iVar2 + 0xc) <= (int)param_3) {
    param_3 = 0;
  }
  if (*(uint *)(iVar2 + 0xc) <= param_3) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  iVar2 = iVar2 + param_3 * 0x10;
  puVar1 = (undefined8 *)(iVar2 + 0x10);
  uVar3 = *(undefined8 *)(iVar2 + 0x18);
  *param_1 = *puVar1;
  param_1[1] = uVar3;
  return puVar1;
}



// float UIFontInfo__GetHeight (UIFontInfo_o* __this, const MethodInfo* method);
// RVA 0xfc6b0

undefined4 UIFontInfo::GetHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// float UIFontInfo__GetWidth (UIFontInfo_o* __this, uint16_t ch, const MethodInfo* method);
// RVA 0xfc6b4

undefined8 * UIFontInfo::GetWidth(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    if ((int)*(uint *)(iVar3 + 0xc) <= (int)param_2) {
      param_2 = 0;
    }
    if (*(uint *)(iVar3 + 0xc) <= param_2) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    return *(undefined8 **)(iVar3 + param_2 * 4 + 0x10);
  }
  uVar7 = func_0x00e899f0();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
    UIControl::_ctor();
    *(undefined8 *)(iVar3 + 0x34) = 0;
    UnityEngine.Color::get_white(&uStack_54,0,0);
    *(undefined8 *)(iVar3 + 0x3c) = uStack_54;
    *(undefined8 *)(iVar3 + 0x44) = uStack_4c;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined8 *)(iVar3 + 0x50) = 0;
    return (undefined8 *)(iVar3 + 0x3c);
  }
  puVar5 = (undefined8 *)0x0;
  iVar4 = 0;
  while (iVar2 = System.String::get_Length(iVar3,0), iVar4 < iVar2) {
    uVar1 = System.String::get_Chars(iVar3,iVar4,0);
    uVar1 = GetWidth((int)uVar7,uVar1);
    iVar4 = iVar4 + 1;
    uVar6 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    puVar5 = (undefined8 *)((int)puVar5 + (int)uVar6);
  }
  return puVar5;
}



// int32_t UIFontInfo__GetTextWidth (UIFontInfo_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xfc6e0

undefined8 * UIFontInfo::GetTextWidth(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  
  if (param_2 == 0) {
    iVar3 = func_0x00e899f0();
    UIControl::_ctor();
    *(undefined8 *)(iVar3 + 0x34) = 0;
    UnityEngine.Color::get_white(&uStack_44,0,0);
    *(undefined8 *)(iVar3 + 0x3c) = uStack_44;
    *(undefined8 *)(iVar3 + 0x44) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    *(undefined8 *)(iVar3 + 0x50) = 0;
    return (undefined8 *)(iVar3 + 0x3c);
  }
  puVar4 = (undefined8 *)0x0;
  iVar3 = 0;
  while (iVar2 = System.String::get_Length(param_2,0), iVar3 < iVar2) {
    uVar1 = System.String::get_Chars(param_2,iVar3,0);
    uVar1 = GetWidth(param_1,uVar1);
    iVar3 = iVar3 + 1;
    uVar5 = FPToFixed(CONCAT44(uVar1,uVar1),0,0,3,0x20);
    puVar4 = (undefined8 *)((int)puVar4 + (int)uVar5);
  }
  return puVar4;
}



