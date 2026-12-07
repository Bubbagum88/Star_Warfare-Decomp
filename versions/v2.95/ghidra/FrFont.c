// FrFont - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, float CharacterSpacing, const MethodInfo* method);
// RVA 0xed894

undefined4 FrFont::GetTextWidth(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 != 0) {
    uVar5 = 0;
    for (iVar4 = 0; iVar2 = System.String::get_Length(param_2,0), iVar4 < iVar2; iVar4 = iVar4 + 1)
    {
      uVar1 = System.String::get_Chars(param_2,iVar4,0);
      uVar1 = getCharWidth(param_1,uVar1);
      uVar5 = FloatVectorAdd(uVar5,CONCAT44(uVar1,uVar1),2);
      System.String::get_Length(param_2,0);
      uVar5 = FloatVectorAdd(uVar5,CONCAT44(param_3,param_3),2);
    }
    return (int)uVar5;
  }
  uVar5 = func_0x00e899f0();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar4 == 0) {
    iVar4 = func_0x00e899f0();
    return *(undefined4 *)(iVar4 + 0x18);
  }
  uVar6 = 0;
  iVar2 = 0;
  while (iVar3 = System.String::get_Length(iVar4,0), iVar2 < iVar3) {
    uVar1 = System.String::get_Chars(iVar4,iVar2,0);
    uVar1 = getCharWidth((int)uVar5,uVar1);
    iVar2 = iVar2 + 1;
    uVar6 = FloatVectorAdd(uVar6,CONCAT44(uVar1,uVar1),2);
  }
  return (int)uVar6;
}



// float FrFont__GetTextWidth (FrFont_o* __this, System_String_o* text, const MethodInfo* method);
// RVA 0xed900

undefined4 FrFont::GetTextWidth(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    iVar3 = func_0x00e899f0();
    return *(undefined4 *)(iVar3 + 0x18);
  }
  uVar4 = 0;
  iVar3 = 0;
  while (iVar2 = System.String::get_Length(param_2,0), iVar3 < iVar2) {
    uVar1 = System.String::get_Chars(param_2,iVar3,0);
    uVar1 = getCharWidth(param_1,uVar1);
    iVar3 = iVar3 + 1;
    uVar4 = FloatVectorAdd(uVar4,CONCAT44(uVar1,uVar1),2);
  }
  return (int)uVar4;
}



// int32_t FrFont__get_CellHeight (FrFont_o* __this, const MethodInfo* method);
// RVA 0xed94c

undefined4 FrFont::get_CellHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// int32_t FrFont__get_TextureWidth (FrFont_o* __this, const MethodInfo* method);
// RVA 0xed950

undefined4 FrFont::get_TextureWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// int32_t FrFont__get_CellWidth (FrFont_o* __this, const MethodInfo* method);
// RVA 0xed954

undefined4 FrFont::get_CellWidth(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// float FrFont__getCharWidth (FrFont_o* __this, uint16_t c, const MethodInfo* method);
// RVA 0xed958

int FrFont::getCharWidth(int param_1,undefined *param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 extraout_r1;
  int *piVar8;
  int extraout_r2;
  undefined1 *puVar9;
  int iVar10;
  undefined8 unaff_d8;
  undefined4 uVar11;
  undefined8 unaff_d9;
  undefined8 uVar12;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 *puStack_c0;
  undefined *puStack_bc;
  undefined1 *puStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [8];
  int *piStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 *puStack_9c;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined *puStack_7c;
  int iStack_78;
  undefined1 *puStack_74;
  int iStack_70;
  undefined1 *puStack_6c;
  undefined1 auStack_68 [8];
  
  cVar3 = cRam0141cd50;
  puVar1 = auStack_68 + 0x60;
  puVar9 = auStack_68 + 0x28;
  puStack_6c = auStack_b0;
  iStack_78 = iRam000f1b6c + 0xf1992;
  puStack_7c = PTR____gxx_personality_sj0_0127c070;
  iStack_70 = (uRam000f1b70 | 1) + 0xf19ac;
  puStack_74 = puVar1;
  __Unwind_SjLj_Register(auStack_94);
  if (cVar3 == '\0') {
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(9);
    *(undefined4 *)PTR_DAT_0127c378 = uVar4;
    uStack_90 = 0xffffffff;
    uVar4 = func_0x00e8e7f8(0x14d);
    *(undefined4 *)PTR_DAT_0127d81c = uVar4;
    cRam0141cd50 = '\x01';
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uStack_90 = 0xffffffff;
    func_0x00e97d5c(&iStack_a0,0x15);
    uStack_90 = 0xffffffff;
    piVar5 = (int *)(*(code *)*puStack_9c)(iStack_a0,param_2 + -0x20);
    param_2 = PTR_DAT_0127d81c;
    iVar10 = *(int *)(param_1 + 0x1c);
    iVar6 = *(int *)PTR_DAT_0127d81c;
    if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
      uStack_90 = 0xffffffff;
      func_0x00e97f1c();
      iVar6 = *(int *)param_2;
    }
    puVar9 = (undefined1 *)0x0;
    if (piVar5 != (int *)0x0) {
      uVar4 = **(undefined4 **)(iVar6 + 0x50);
      if (*(int *)(*piVar5 + 0x18) != *(int *)(*(int *)PTR_DAT_0127c378 + 0x18)) {
        uStack_90 = 0xffffffff;
        piStack_a8 = piVar5;
        iStack_a4 = iVar10;
        func_0x00e89e94(&iStack_a0);
        uStack_90 = 1;
        func_0x00e89b0c(iStack_a0);
        uStack_90 = 2;
        func_0x00e89944();
        iVar10 = iStack_a4;
        piVar5 = piStack_a8;
        if ((undefined *)(iStack_a0 + -0xc) != PTR___ZNSs4_Rep20_S_empty_rep_storageE_0127c390) {
          piVar8 = (int *)(iStack_a0 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar8);
            iVar6 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 < 1) {
            __ZNSs4_Rep10_M_destroyERKSaIcE((undefined *)(iStack_a0 + -0xc),auStack_98);
          }
        }
      }
      uStack_90 = 0xffffffff;
      puVar7 = (undefined4 *)func_0x00e91bd4(piVar5);
      uVar11 = *puVar7;
      __Unwind_SjLj_Unregister(auStack_94);
      uVar12 = FixedToFP(CONCAT44(iVar10 << 1,iVar10 << 1),0,0,0,0x20);
      uVar12 = FloatVectorAdd(uVar12,CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),uVar11),2);
      uVar12 = FloatVectorMult(CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar4),uVar12,2,0x20);
      return (int)uVar12;
    }
  }
  uStack_90 = 0xffffffff;
  uVar12 = func_0x00e899f0();
  iVar10 = (int)uVar12;
  uStack_b4 = 0xf1b6b;
  puStack_c0 = puVar9;
  puStack_bc = param_2;
  puStack_b8 = puVar1;
  if (cRam0141cdf8 == '\0') {
    uVar4 = func_0x00e8e7f8(0xbc,(int)((ulonglong)uVar12 >> 0x20),
                            *(undefined1 *)(extraout_r2 + 0x1d));
    *(undefined4 *)PTR_DAT_0127cd18 = uVar4;
    uVar4 = func_0x00e8e7f8(0x164);
    *(undefined4 *)PTR_DAT_0127d838 = uVar4;
    cRam0141cdf8 = '\x01';
  }
  uVar4 = *(undefined4 *)PTR_DAT_0127cd18;
  func_0x00e87108(uVar4);
  uVar4 = func_0x00e860a0(uVar4,4);
  *(undefined4 *)(iVar10 + 0x70) = uVar4;
  if (((*(byte *)(*(int *)PTR_DAT_0127d838 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127d838 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  Sprite::_ctor(iVar10);
  *(undefined4 *)(iVar10 + 0x2c) = 0;
  *(undefined1 *)(iVar10 + 100) = 1;
  *(undefined1 *)(iVar10 + 0x24) = 0;
  iVar6 = *(int *)(iVar10 + 0x70);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xc) == 0) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    UnityEngine.Vector2::get_zero(&uStack_c8,0,0);
    *(undefined4 *)(iVar6 + 0x10) = uStack_c8;
    *(undefined4 *)(iVar6 + 0x14) = uStack_c4;
    iVar6 = *(int *)(iVar10 + 0x70);
    if (iVar6 != 0) {
      if (*(uint *)(iVar6 + 0xc) < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      UnityEngine.Vector2::get_zero(&uStack_d0,0,0);
      *(undefined4 *)(iVar6 + 0x18) = uStack_d0;
      *(undefined4 *)(iVar6 + 0x1c) = uStack_cc;
      iVar6 = *(int *)(iVar10 + 0x70);
      if (iVar6 != 0) {
        if (*(uint *)(iVar6 + 0xc) < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        UnityEngine.Vector2::get_zero(&uStack_d8,0,0);
        *(undefined4 *)(iVar6 + 0x20) = uStack_d8;
        *(undefined4 *)(iVar6 + 0x24) = uStack_d4;
        iVar10 = *(int *)(iVar10 + 0x70);
        if (iVar10 != 0) {
          if (*(uint *)(iVar10 + 0xc) < 4) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          UnityEngine.Vector2::get_zero(&iStack_e0,0,0);
          *(int *)(iVar10 + 0x28) = iStack_e0;
          *(undefined4 *)(iVar10 + 0x2c) = uStack_dc;
          return iStack_e0;
        }
      }
    }
  }
  iVar10 = func_0x00e899f0();
  *(undefined1 *)(iVar10 + 0x38) = extraout_r1;
  return iVar10;
}



// UnityEngine_Material_o* FrFont__getTexture (FrFont_o* __this, const MethodInfo* method);
// RVA 0xedcec

undefined4 FrFont::getTexture(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// void FrFont___ctor (FrFont_o* __this, const MethodInfo* method);
// RVA 0xee058

int FrFont::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141cd4c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c98c;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd0);
    *(undefined4 *)PTR_DAT_0127c98c = uVar1;
    cRam0141cd4c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.ArrayList::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  return param_1;
}



// void FrFont__set_TextureWidth (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0b0

void FrFont::set_TextureWidth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



// void FrFont__set_TextureHeight (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0b4

void FrFont::set_TextureHeight(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// int32_t FrFont__get_TextureHeight (FrFont_o* __this, const MethodInfo* method);
// RVA 0xee0b8

undefined4 FrFont::get_TextureHeight(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// void FrFont__set_CellWidth (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0bc

void FrFont::set_CellWidth(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// void FrFont__set_CellHeight (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0c0

void FrFont::set_CellHeight(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// void FrFont__set_OffsetX (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0c4

void FrFont::set_OffsetX(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



// int32_t FrFont__get_OffsetX (FrFont_o* __this, const MethodInfo* method);
// RVA 0xee0c8

undefined4 FrFont::get_OffsetX(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// void FrFont__set_OffsetY (FrFont_o* __this, int32_t value, const MethodInfo* method);
// RVA 0xee0cc

void FrFont::set_OffsetY(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



// int32_t FrFont__get_OffsetY (FrFont_o* __this, const MethodInfo* method);
// RVA 0xee0d0

undefined4 FrFont::get_OffsetY(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



