// BMFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void BMFont___ctor (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a084

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::_ctor(BMFont *__this,void *method)

{
  undefined4 uVar1;
  void *pvVar2;
  
  if (cRam0141bfbc == '\0') {
    uVar1 = func_0x00e8e7f8(0x69);
    *(undefined4 *)PTR_DAT_0127c790 = uVar1;
    uVar1 = func_0x00e8e7f8(0x6a);
    *(undefined4 *)PTR_DAT_0127c6c0 = uVar1;
    uVar1 = func_0x00e8e864(0x80000095);
    *(undefined4 *)PTR_DAT_0127c778 = uVar1;
    uVar1 = func_0x00e8e864(0x80000096);
    method = PTR_DAT_0127c6b8;
    *(undefined4 *)PTR_DAT_0127c6b8 = uVar1;
    cRam0141bfbc = '\x01';
  }
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c790,method);
  System.Collections.Generic.List<Cookie>::_ctor(pvVar2,*(void **)PTR_DAT_0127c778);
  __this->mSaved = pvVar2;
  pvVar2 = (void *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c6c0);
  System.Collections.Generic.Dictionary<int,_GUILayoutUtility.LayoutCache>::_ctor
            (pvVar2,*(void **)PTR_DAT_0127c6b8);
  __this->mDict = pvVar2;
  return;
}



// bool BMFont__get_isValid (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a154

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BMFont::get_isValid(BMFont *__this,void *method)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  
  if (__this->mSaved == (void *)0x0) {
    iVar1 = func_0x00e899f0();
    return SUB41(*(undefined4 *)(iVar1 + 8),0);
  }
  func_0x00e97d5c(&uStack_10,0x14);
  iVar1 = (*(code *)*puStack_c)(uStack_10);
  return 0 < iVar1;
}



// int32_t BMFont__get_charSize (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_charSize(BMFont *__this,void *method)

{
  return __this->mSize;
}



// void BMFont__set_charSize (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a184

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_charSize(BMFont *__this,int value,void *method)

{
  __this->mSize = value;
  return;
}



// int32_t BMFont__get_baseOffset (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a188

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_baseOffset(BMFont *__this,void *method)

{
  return __this->mBase;
}



// void BMFont__set_baseOffset (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a18c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_baseOffset(BMFont *__this,int value,void *method)

{
  __this->mBase = value;
  return;
}



// int32_t BMFont__get_texWidth (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_texWidth(BMFont *__this,void *method)

{
  return __this->mWidth;
}



// void BMFont__set_texWidth (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a194

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_texWidth(BMFont *__this,int value,void *method)

{
  __this->mWidth = value;
  return;
}



// int32_t BMFont__get_texHeight (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a198

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_texHeight(BMFont *__this,void *method)

{
  return __this->mHeight;
}



// void BMFont__set_texHeight (BMFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0x3a19c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_texHeight(BMFont *__this,int value,void *method)

{
  __this->mHeight = value;
  return;
}



// int32_t BMFont__get_glyphCount (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BMFont::get_glyphCount(BMFont *__this,void *method)

{
  bool bVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  
  bVar1 = get_isValid(__this,method);
  if (bVar1) {
    if (__this->mSaved == (void *)0x0) {
      iVar2 = func_0x00e899f0();
      return *(int *)(iVar2 + 0x18);
    }
    func_0x00e97d5c(&uStack_14,0x14);
    iVar2 = (*(code *)*puStack_10)(uStack_14);
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}



// System_String_o* BMFont__get_spriteName (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String * BMFont::get_spriteName(BMFont *__this,void *method)

{
  return __this->mSpriteName;
}



// void BMFont__set_spriteName (BMFont_o* __this, System_String_o* value, const MethodInfo* method);
// RVA 0x3a1d4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::set_spriteName(BMFont *__this,System_String *value,void *method)

{
  __this->mSpriteName = value;
  return;
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, bool createIfMissing, const MethodInfo* method);
// RVA 0x3a1d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,bool createIfMissing,void *method)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  BMGlyph *pBVar6;
  void *extraout_r2;
  void *pvVar7;
  void *extraout_r2_00;
  int iVar8;
  BMGlyph *pBStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfc0 == '\0') {
    uVar2 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar2;
    cRam0141bfc0 = '\x01';
  }
  pBStack_2c = (BMGlyph *)0x0;
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (iVar3 == 0) {
      if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar3 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar3) {
        iVar8 = 0;
        do {
          if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar4 = (*(code *)*puStack_24)(uStack_28,iVar8);
          pvVar7 = extraout_r2;
          if (iVar4 != 0) {
            pvVar7 = __this->mDict;
          }
          if (iVar4 == 0 || pvVar7 == (void *)0x0) goto LAB_0003e31c;
          uVar2 = *(undefined4 *)(iVar4 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar2,iVar4);
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar3);
      }
    }
    if (__this->mDict != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x27);
      uVar5 = (*(code *)*puStack_24)(uStack_28,index,&pBStack_2c);
      uVar1 = uVar5;
      if (uVar5 == 0) {
        uVar1 = (uint)createIfMissing;
      }
      if (uVar5 != 0 || uVar1 != 1) {
        return pBStack_2c;
      }
      pBVar6 = (BMGlyph *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(pBVar6,(void *)0x0);
      pvVar7 = extraout_r2_00;
      if (pBVar6 != (BMGlyph *)0x0) {
        pBVar6->index = index;
        pvVar7 = __this->mSaved;
      }
      pBStack_2c = pBVar6;
      if (pBVar6 != (BMGlyph *)0x0 && pvVar7 != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,pBVar6);
        pBVar6 = pBStack_2c;
        if (__this->mDict != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,index,pBVar6);
          return pBStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  pBVar6 = (BMGlyph *)func_0x00e899f0();
  return pBVar6;
}



// BMGlyph_o* BMFont__GetGlyph (BMFont_o* __this, int32_t index, const MethodInfo* method);
// RVA 0x3a328

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BMGlyph * BMFont::GetGlyph(BMFont *__this,int index,void *method)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  BMGlyph *pBVar4;
  void *extraout_r2;
  void *pvVar5;
  void *extraout_r2_00;
  int iVar6;
  int iStack_34;
  BMGlyph *pBStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iStack_34 = 0;
  if (cRam0141bfc0 == '\0') {
    uVar1 = func_0x00e8e7f8(0x68);
    *(undefined4 *)PTR_DAT_0127c5c4 = uVar1;
    cRam0141bfc0 = '\x01';
  }
  pBStack_2c = (BMGlyph *)0x0;
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&uStack_28,10);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (iVar2 == 0) {
      if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
      func_0x00e97d5c(&uStack_28,0x14);
      iVar2 = (*(code *)*puStack_24)(uStack_28);
      if (0 < iVar2) {
        iVar6 = 0;
        do {
          if (__this->mSaved == (void *)0x0) goto LAB_0003e31c;
          func_0x00e97d5c(&uStack_28,0x1f);
          iVar3 = (*(code *)*puStack_24)(uStack_28,iVar6);
          pvVar5 = extraout_r2;
          if (iVar3 != 0) {
            pvVar5 = __this->mDict;
          }
          if (iVar3 == 0 || pvVar5 == (void *)0x0) goto LAB_0003e31c;
          uVar1 = *(undefined4 *)(iVar3 + 8);
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,uVar1,iVar3);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar2);
      }
    }
    if (__this->mDict != (void *)0x0) {
      func_0x00e97d5c(&uStack_28,0x27);
      iVar6 = (*(code *)*puStack_24)(uStack_28,index,&pBStack_2c);
      iVar2 = iVar6;
      if (iVar6 == 0) {
        iVar2 = iStack_34;
      }
      if (iVar6 != 0 || iVar2 != 1) {
        return pBStack_2c;
      }
      pBVar4 = (BMGlyph *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c5c4);
      System.Object::_ctor(pBVar4,(void *)0x0);
      pvVar5 = extraout_r2_00;
      if (pBVar4 != (BMGlyph *)0x0) {
        pBVar4->index = index;
        pvVar5 = __this->mSaved;
      }
      pBStack_2c = pBVar4;
      if (pBVar4 != (BMGlyph *)0x0 && pvVar5 != (void *)0x0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,pBVar4);
        pBVar4 = pBStack_2c;
        if (__this->mDict != (void *)0x0) {
          func_0x00e97d5c(&uStack_28,0x12);
          (*(code *)*puStack_24)(uStack_28,index,pBVar4);
          return pBStack_2c;
        }
      }
    }
  }
LAB_0003e31c:
  pBVar4 = (BMGlyph *)func_0x00e899f0();
  return pBVar4;
}



// void BMFont__Clear (BMFont_o* __this, const MethodInfo* method);
// RVA 0x3a330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Clear(BMFont *__this,void *method)

{
  bool bVar1;
  BMFont *__this_00;
  int iVar2;
  BMGlyph *__this_01;
  void *method_00;
  int iVar3;
  int yMin;
  int extraout_r2;
  int xMax;
  int extraout_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int in_stack_ffffffb8;
  void *in_stack_ffffffbc;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int iStack_14;
  undefined4 *puStack_10;
  
  uVar9 = CONCAT44(method,__this);
  if (__this->mDict != (void *)0x0) {
    func_0x00e97d5c(&iStack_14,0x1f);
    uVar9 = (*(code *)*puStack_10)(iStack_14);
    if (__this->mSaved != (void *)0x0) {
      func_0x00e97d5c(&iStack_14,0x17);
      (*(code *)*puStack_10)(iStack_14);
      return;
    }
  }
  uVar9 = func_0x00e899f0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  method_00 = (void *)((ulonglong)uVar9 >> 0x20);
  __this_00 = (BMFont *)uVar9;
  bVar1 = get_isValid(__this_00,method_00);
  if (bVar1) {
    if (__this_00->mSaved == (void *)0x0) {
LAB_0003e3d8:
      uVar9 = func_0x00e899f0();
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      iVar5 = *(int *)(iVar6 + 0x14);
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(iVar6 + 0x10);
      iVar8 = *(int *)(iVar6 + 0x18);
      iVar2 = iVar5;
      if (iVar4 < iVar3) {
        *(int *)(iVar6 + 0xc) = iVar3;
        iVar2 = iVar5 - (iVar3 - iVar4);
        *(int *)(iVar6 + 0x14) = iVar2;
        *(int *)(iVar6 + 0x1c) = (iVar3 - iVar4) + *(int *)(iVar6 + 0x1c);
      }
      iVar3 = iVar8;
      if (iVar7 < extraout_r2) {
        *(int *)(iVar6 + 0x10) = extraout_r2;
        iVar3 = iVar8 - (extraout_r2 - iVar7);
        *(int *)(iVar6 + 0x18) = iVar3;
        *(int *)(iVar6 + 0x20) = (extraout_r2 - iVar7) + *(int *)(iVar6 + 0x20);
      }
      if (extraout_r3 < iVar4 + iVar5) {
        *(int *)(iVar6 + 0x14) = (extraout_r3 - (iVar4 + iVar5)) + iVar2;
      }
      if (in_stack_ffffffb8 < iVar8 + iVar7) {
        *(int *)(iVar6 + 0x18) = iVar3 + (in_stack_ffffffb8 - (iVar8 + iVar7));
      }
      return;
    }
    func_0x00e97d5c(&uStack_3c,0x14);
    iVar2 = (*(code *)*puStack_38)(uStack_3c);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        if (__this_00->mSaved == (void *)0x0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_3c,0x1f);
        __this_01 = (BMGlyph *)(*(code *)*puStack_38)(uStack_3c,iVar6);
        if (__this_01 != (BMGlyph *)0x0) {
          in_stack_ffffffb8 = iStack_14;
          BMGlyph::Trim(__this_01,(int)method_00,yMin,xMax,iStack_14,in_stack_ffffffbc);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return;
}



// void BMFont__Trim (BMFont_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x3a368

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BMFont::Trim(BMFont *__this,int xMin,int yMin,int xMax,int yMax,void *method)

{
  bool bVar1;
  int iVar2;
  BMGlyph *__this_00;
  int iVar3;
  int extraout_r2;
  int extraout_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int in_stack_ffffffcc;
  void *in_stack_ffffffd0;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  bVar1 = get_isValid(__this,(void *)xMin);
  if (bVar1) {
    if (__this->mSaved == (void *)0x0) {
LAB_0003e3d8:
      uVar9 = func_0x00e899f0();
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      iVar6 = (int)uVar9;
      iVar5 = *(int *)(iVar6 + 0x14);
      iVar4 = *(int *)(iVar6 + 0xc);
      iVar7 = *(int *)(iVar6 + 0x10);
      iVar8 = *(int *)(iVar6 + 0x18);
      iVar2 = iVar5;
      if (iVar4 < iVar3) {
        *(int *)(iVar6 + 0xc) = iVar3;
        iVar2 = iVar5 - (iVar3 - iVar4);
        *(int *)(iVar6 + 0x14) = iVar2;
        *(int *)(iVar6 + 0x1c) = (iVar3 - iVar4) + *(int *)(iVar6 + 0x1c);
      }
      iVar3 = iVar8;
      if (iVar7 < extraout_r2) {
        *(int *)(iVar6 + 0x10) = extraout_r2;
        iVar3 = iVar8 - (extraout_r2 - iVar7);
        *(int *)(iVar6 + 0x18) = iVar3;
        *(int *)(iVar6 + 0x20) = (extraout_r2 - iVar7) + *(int *)(iVar6 + 0x20);
      }
      if (extraout_r3 < iVar4 + iVar5) {
        *(int *)(iVar6 + 0x14) = (extraout_r3 - (iVar4 + iVar5)) + iVar2;
      }
      if (in_stack_ffffffcc < iVar8 + iVar7) {
        *(int *)(iVar6 + 0x18) = iVar3 + (in_stack_ffffffcc - (iVar8 + iVar7));
      }
      return;
    }
    func_0x00e97d5c(&uStack_28,0x14);
    iVar2 = (*(code *)*puStack_24)(uStack_28);
    if (0 < iVar2) {
      iVar6 = 0;
      do {
        if (__this->mSaved == (void *)0x0) goto LAB_0003e3d8;
        func_0x00e97d5c(&uStack_28,0x1f);
        __this_00 = (BMGlyph *)(*(code *)*puStack_24)(uStack_28,iVar6);
        if (__this_00 != (BMGlyph *)0x0) {
          in_stack_ffffffcc = yMax;
          BMGlyph::Trim(__this_00,xMin,yMin,xMax,yMax,in_stack_ffffffd0);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
  }
  return;
}



