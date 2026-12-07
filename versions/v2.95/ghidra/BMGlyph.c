// BMGlyph - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BMGlyph___ctor (BMGlyph_o* __this, const MethodInfo* method);
// RVA 0x3a320

void BMGlyph::_ctor(void)

{
  return;
}



// void BMGlyph__Trim (BMGlyph_o* __this, int32_t xMin, int32_t yMin, int32_t xMax, int32_t yMax, const MethodInfo* method);
// RVA 0x3a3dc

void BMGlyph::Trim(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar5 = iVar3;
  if (iVar2 < param_2) {
    *(int *)(param_1 + 0xc) = param_2;
    iVar5 = iVar3 - (param_2 - iVar2);
    *(int *)(param_1 + 0x14) = iVar5;
    *(int *)(param_1 + 0x1c) = (param_2 - iVar2) + *(int *)(param_1 + 0x1c);
  }
  iVar1 = iVar6;
  if (iVar4 < param_3) {
    *(int *)(param_1 + 0x10) = param_3;
    iVar1 = iVar6 - (param_3 - iVar4);
    *(int *)(param_1 + 0x18) = iVar1;
    *(int *)(param_1 + 0x20) = (param_3 - iVar4) + *(int *)(param_1 + 0x20);
  }
  if (param_4 < iVar2 + iVar3) {
    *(int *)(param_1 + 0x14) = (param_4 - (iVar2 + iVar3)) + iVar5;
  }
  if (param_5 < iVar6 + iVar4) {
    *(int *)(param_1 + 0x18) = iVar1 + (param_5 - (iVar6 + iVar4));
  }
  return;
}



// int32_t BMGlyph__GetKerning (BMGlyph_o* __this, int32_t previousChar, const MethodInfo* method);
// RVA 0x3a43c

undefined4 BMGlyph::GetKerning(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  int unaff_r4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    func_0x00e97d5c(&uStack_28,0x14);
    iVar1 = (*(code *)*uStack_24)(uStack_28);
    if (0 < iVar1) {
      iVar5 = 1;
      do {
        if (*(int *)(param_1 + 0x2c) == 0) {
LAB_0003e4b8:
          uVar6 = func_0x00e899f0();
          iVar4 = (int)((ulonglong)uVar6 >> 0x20);
          iVar2 = (int)uVar6;
          uStack_2c = 0x3e4bd;
          iStack_48 = param_2;
          puStack_44 = (undefined1 *)&uStack_28;
          iStack_40 = param_1;
          iStack_3c = unaff_r4;
          iStack_38 = iVar1;
          iStack_34 = iVar5;
          iStack_30 = (int)register0x00000054 + -8;
          if (cRam0141bfc4 == '\0') {
            puStack_44 = (undefined1 *)&uStack_28;
            uVar3 = func_0x00e8e7f8(0x6b);
            *(undefined4 *)PTR_DAT_0127c794 = uVar3;
            uVar3 = func_0x00e8e864(0x80000097);
            *(undefined4 *)PTR_DAT_0127c77c = uVar3;
            cRam0141bfc4 = '\x01';
          }
          iVar1 = *(int *)(iVar2 + 0x2c);
          if (iVar1 == 0) {
            iVar1 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
            System.Collections.Generic.List<int>::_ctor(iVar1,*(undefined4 *)PTR_DAT_0127c77c);
            *(int *)(iVar2 + 0x2c) = iVar1;
            if (iVar1 == 0) goto LAB_0003e5c8;
          }
          iVar5 = 1;
          goto LAB_0003e540;
        }
        unaff_r4 = iVar5 + -1;
        func_0x00e97d5c(&uStack_28,0x1f);
        iVar2 = (*(code *)*uStack_24)(uStack_28,unaff_r4);
        if (iVar2 == param_2) {
          if (*(int *)(param_1 + 0x2c) != 0) {
            func_0x00e97d5c(&uStack_28,0x1f);
            uVar3 = (*(code *)*uStack_24)(uStack_28,iVar5);
            return uVar3;
          }
          goto LAB_0003e4b8;
        }
        iVar2 = iVar5 + 1;
        iVar5 = iVar5 + 2;
      } while (iVar2 < iVar1);
    }
  }
  return 0;
  while( true ) {
    if (iVar1 <= iVar5 + -1) {
      func_0x00e97d5c(&uStack_50,0x16);
      (*(code *)*puStack_4c)(uStack_50,iVar4);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_50,0x16);
        uVar3 = (*(code *)*puStack_4c)(uStack_50,extraout_r2);
        return uVar3;
      }
      break;
    }
    func_0x00e97d5c(&uStack_50,0x1f);
    iVar1 = (*(code *)*puStack_4c)(uStack_50,iVar5 + -1);
    if (iVar1 == iVar4) {
      if (*(int *)(iVar2 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_50,0x20);
        uVar3 = (*(code *)*puStack_4c)(uStack_50,iVar5,extraout_r2);
        return uVar3;
      }
      break;
    }
    iVar1 = *(int *)(iVar2 + 0x2c);
    iVar5 = iVar5 + 2;
    if (iVar1 == 0) break;
LAB_0003e540:
    func_0x00e97d5c(&uStack_50,0x14,iVar1);
    iVar1 = (*(code *)*puStack_4c)(uStack_50);
    if (*(int *)(iVar2 + 0x2c) == 0) break;
  }
LAB_0003e5c8:
  uVar3 = func_0x00e899f0();
  return uVar3;
}



// void BMGlyph__SetKerning (BMGlyph_o* __this, int32_t previousChar, int32_t amount, const MethodInfo* method);
// RVA 0x3a4bc

void BMGlyph::SetKerning(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (cRam0141bfc4 == '\0') {
    uVar1 = func_0x00e8e7f8(0x6b);
    *(undefined4 *)PTR_DAT_0127c794 = uVar1;
    uVar1 = func_0x00e8e864(0x80000097);
    *(undefined4 *)PTR_DAT_0127c77c = uVar1;
    cRam0141bfc4 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 0x2c);
  if (iVar3 == 0) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c794);
    System.Collections.Generic.List<int>::_ctor(iVar3,*(undefined4 *)PTR_DAT_0127c77c);
    *(int *)(param_1 + 0x2c) = iVar3;
    if (iVar3 == 0) goto LAB_0003e5c8;
  }
  iVar2 = 1;
  do {
    func_0x00e97d5c(&uStack_28,0x14,iVar3);
    iVar3 = (*(code *)*puStack_24)(uStack_28);
    if (*(int *)(param_1 + 0x2c) == 0) break;
    if (iVar3 <= iVar2 + -1) {
      func_0x00e97d5c(&uStack_28,0x16);
      (*(code *)*puStack_24)(uStack_28,param_2);
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_28,0x16);
        (*(code *)*puStack_24)(uStack_28,param_3);
        return;
      }
      break;
    }
    func_0x00e97d5c(&uStack_28,0x1f);
    iVar3 = (*(code *)*puStack_24)(uStack_28,iVar2 + -1);
    if (iVar3 == param_2) {
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x00e97d5c(&uStack_28,0x20);
        (*(code *)*puStack_24)(uStack_28,iVar2,param_3);
        return;
      }
      break;
    }
    iVar3 = *(int *)(param_1 + 0x2c);
    iVar2 = iVar2 + 2;
  } while (iVar3 != 0);
LAB_0003e5c8:
  func_0x00e899f0();
  return;
}



