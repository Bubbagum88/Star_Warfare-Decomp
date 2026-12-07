// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a084

int BMFont::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141bfbc == '\0') {
    uVar1 = func_0x00e8e7f8(0x69);
    *(undefined4 *)PTR_DAT_0127c790 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6a);
    *(undefined4 *)PTR_DAT_0127c6c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000095);
    *(undefined4 *)PTR_DAT_0127c778 = uVar1;
    uVar1 = func_0x00e8e864(0x80000096);
    *(undefined4 *)PTR_DAT_0127c6b8 = uVar1;
    cRam0141bfbc = '\x01';
  }
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c790);
  System.Collections.Generic.List<Cookie>::_ctor(uVar1,*(undefined4 *)PTR_DAT_0127c778);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c0);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (uVar1,*(undefined4 *)PTR_DAT_0127c6b8);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return param_1;
}



// bool BMFont__get_isValid (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a154

uint BMFont::get_isValid(int param_1)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    iVar1 = func_0x00e899f0();
    return *(uint *)(iVar1 + 8);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return (uint)(0 < iVar1);
}



// int32_t BMFont__get_charSize (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a180

undefined4 BMFont::get_charSize(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void BMFont__set_charSize (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a184

void BMFont::set_charSize(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



// int32_t BMFont__get_baseOffset (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a188

undefined4 BMFont::get_baseOffset(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void BMFont__set_baseOffset (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a18c

void BMFont::set_baseOffset(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// int32_t BMFont__get_texWidth (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a190

undefined4 BMFont::get_texWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void BMFont__set_texWidth (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a194

void BMFont::set_texWidth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// int32_t BMFont__get_texHeight (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a198

undefined4 BMFont::get_texHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// void BMFont__set_texHeight (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a19c

void BMFont::set_texHeight(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// int32_t BMFont__get_glyphCount (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a1a0

undefined4 BMFont::get_glyphCount(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  iVar1 = get_isValid();
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar1 = func_0x00e899f0();
      return *(undefined4 *)(iVar1 + 0x18);
    }
    func_0x00e97d5c(&uStack_14,0x14);
    uVar2 = (*(code *)*puStack_10)(uStack_14);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// System_String_o* BMFont__get_spriteName (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a1d0

undefined4 BMFont::get_spriteName(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// void BMFont__set_spriteName (BMFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x3a1d4

void BMFont::set_spriteName(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, bool createIfMissing, const MethodInfo* method);
// RVA 0x3a1d8

int BMFont::GetGlyph(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfc0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar1;
    cRam0141bfc0 = '\x01';
  }
  iStack_2c = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(uStack_28,iVar5);
          iVar4 = extraout_r2;
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x20);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_0003e31c;
          uVar1 = *(undefined4 *)(iVar3 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar1,iVar3);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x00e97d5c(&uStack_28,0x27);
      iVar5 = (*(code *)*puStack_24)(uStack_28,param_2,&iStack_2c);
      iVar2 = iVar5;
      if (iVar5 == 0) {
        iVar2 = param_3;
      }
      if (iVar5 != 0 || iVar2 != 1) {
        return iStack_2c;
      }
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(iVar5,0);
      iVar2 = extraout_r2_00;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = param_2;
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      iStack_2c = iVar5;
      if (iVar5 != 0 && iVar2 != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,iVar5);
        iVar2 = iStack_2c;
        if (*(int *)(param_1 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,param_2,iVar2);
          return iStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  iVar2 = func_0x00e899f0();
  return iVar2;
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3a328

int BMFont::GetGlyph(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r2;
  int iVar4;
  int extraout_r2_00;
  int iVar5;
  int iStack_34;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iStack_34 = 0;
  if (cRam0141bfc0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar1;
    cRam0141bfc0 = '\x01';
  }
  iStack_2c = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(uStack_28,iVar5);
          iVar4 = extraout_r2;
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_1 + 0x20);
          }
          if (iVar3 == 0 || iVar4 == 0) goto LAB_0003e31c;
          uVar1 = *(undefined4 *)(iVar3 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar1,iVar3);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      func_0x00e97d5c(&uStack_28,0x27);
      iVar5 = (*(code *)*puStack_24)(uStack_28,param_2,&iStack_2c);
      iVar2 = iVar5;
      if (iVar5 == 0) {
        iVar2 = iStack_34;
      }
      if (iVar5 != 0 || iVar2 != 1) {
        return iStack_2c;
      }
      iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(iVar5,0);
      iVar2 = extraout_r2_00;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 8) = param_2;
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      iStack_2c = iVar5;
      if (iVar5 != 0 && iVar2 != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,iVar5);
        iVar2 = iStack_2c;
        if (*(int *)(param_1 + 0x20) != 0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,param_2,iVar2);
          return iStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  iVar2 = func_0x00e899f0();
  return iVar2;
}



// void BMFont__Clear (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a330

void BMFont::Clear(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  int extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_48;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_14;
  undefined4 *puStack_10;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    (*(code *)*puStack_10)(iStack_14);
    if (*(int *)(param_1 + 0x1c) != 0) {
      func_0x00e97d5c(&iStack_14,0x17);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  uVar8 = func_0x00e899f0();
  iVar1 = get_isValid();
  if (iVar1 == 1) {
    if (*(int *)((int)uVar8 + 0x1c) == 0) {
LAB_0003e3d8:
      uVar8 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar6 = *(int *)(iVar5 + 0x10);
      iVar7 = *(int *)(iVar5 + 0x18);
      iVar1 = iVar4;
      if (iVar3 < iVar2) {
        *(int *)(iVar5 + 0xc) = iVar2;
        iVar1 = iVar4 - (iVar2 - iVar3);
        *(int *)(iVar5 + 0x14) = iVar1;
        *(int *)(iVar5 + 0x1c) = (iVar2 - iVar3) + *(int *)(iVar5 + 0x1c);
      }
      iVar2 = iVar7;
      if (iVar6 < extraout_r2_00) {
        *(int *)(iVar5 + 0x10) = extraout_r2_00;
        iVar2 = iVar7 - (extraout_r2_00 - iVar6);
        *(int *)(iVar5 + 0x18) = iVar2;
        *(int *)(iVar5 + 0x20) = (extraout_r2_00 - iVar6) + *(int *)(iVar5 + 0x20);
      }
      if (extraout_r3_00 < iVar3 + iVar4) {
        *(int *)(iVar5 + 0x14) = (extraout_r3_00 - (iVar3 + iVar4)) + iVar1;
      }
      if (iStack_48 < iVar7 + iVar6) {
        *(int *)(iVar5 + 0x18) = iVar2 + (iStack_48 - (iVar7 + iVar6));
      }
      return;
    }
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar1 = (*(code *)*puStack_38)(uStack_3c);
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        if (*(int *)((int)uVar8 + 0x1c) == 0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_3c,0x1f);
        iVar2 = (*(code *)*puStack_38)(uStack_3c,iVar5);
        if (iVar2 != 0) {
          iStack_48 = iStack_14;
          BMGlyph::Trim(iVar2,(int)((ulonglong)uVar8 >> 0x20),extraout_r2,extraout_r3);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  return;
}



// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x3a368

void BMFont::Trim(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iStack_34;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar1 = get_isValid();
  if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x1c) == 0) {
LAB_0003e3d8:
      uVar8 = func_0x00e899f0();
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      iVar5 = (int)uVar8;
      iVar4 = *(int *)(iVar5 + 0x14);
      iVar3 = *(int *)(iVar5 + 0xc);
      iVar6 = *(int *)(iVar5 + 0x10);
      iVar7 = *(int *)(iVar5 + 0x18);
      iVar1 = iVar4;
      if (iVar3 < iVar2) {
        *(int *)(iVar5 + 0xc) = iVar2;
        iVar1 = iVar4 - (iVar2 - iVar3);
        *(int *)(iVar5 + 0x14) = iVar1;
        *(int *)(iVar5 + 0x1c) = (iVar2 - iVar3) + *(int *)(iVar5 + 0x1c);
      }
      iVar2 = iVar7;
      if (iVar6 < extraout_r2) {
        *(int *)(iVar5 + 0x10) = extraout_r2;
        iVar2 = iVar7 - (extraout_r2 - iVar6);
        *(int *)(iVar5 + 0x18) = iVar2;
        *(int *)(iVar5 + 0x20) = (extraout_r2 - iVar6) + *(int *)(iVar5 + 0x20);
      }
      if (extraout_r3 < iVar3 + iVar4) {
        *(int *)(iVar5 + 0x14) = (extraout_r3 - (iVar3 + iVar4)) + iVar1;
      }
      if (iStack_34 < iVar7 + iVar6) {
        *(int *)(iVar5 + 0x18) = iVar2 + (iStack_34 - (iVar7 + iVar6));
      }
      return;
    }
    func_0x00e97d5c(&uStack_28,0x14);
    iVar1 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        if (*(int *)(param_1 + 0x1c) == 0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*puStack_24)(uStack_28,iVar5);
        if (iVar2 != 0) {
          iStack_34 = param_5;
          BMGlyph::Trim(iVar2,param_2,param_3,param_4);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  return;
}



