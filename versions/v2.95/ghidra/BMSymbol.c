// BMSymbol - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void BMSymbol___ctor (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5cc

void BMSymbol::_ctor(void)

{
  return;
}



// int32_t BMSymbol__get_length (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5d4

int BMSymbol::get_length(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    return *(int *)(param_1 + 0x18);
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = func_0x00e899f0();
    return *(int *)(iVar1 + 0x1c);
  }
  iVar1 = System.String::get_Length(*(int *)(param_1 + 8),0);
  *(int *)(param_1 + 0x18) = iVar1;
  return iVar1;
}



// int32_t BMSymbol__get_offsetX (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5f4

undefined4 BMSymbol::get_offsetX(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



// int32_t BMSymbol__get_offsetY (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5f8

undefined4 BMSymbol::get_offsetY(int param_1)

{
  return *(undefined4 *)(param_1 + 0x20);
}



// int32_t BMSymbol__get_width (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a5fc

undefined4 BMSymbol::get_width(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



// int32_t BMSymbol__get_height (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a600

undefined4 BMSymbol::get_height(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



// int32_t BMSymbol__get_advance (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a604

undefined4 BMSymbol::get_advance(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



// UnityEngine_Rect_o BMSymbol__get_uvRect (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a608

void BMSymbol::get_uvRect(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  *param_1 = *(undefined8 *)(param_2 + 0x30);
  param_1[1] = uVar1;
  return;
}



// void BMSymbol__MarkAsDirty (BMSymbol_o* __this, const MethodInfo* method);
// RVA 0x3a614

void BMSymbol::MarkAsDirty(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  return;
}



// bool BMSymbol__Validate (BMSymbol_o* __this, UIAtlas_o* atlas, const MethodInfo* method);
// RVA 0x3a61c

uint BMSymbol::Validate(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s3;
  float fVar12;
  undefined8 unaff_d8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  uint uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  
  if (cRam0141bfc8 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141bfc8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_3c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_48 = 0;
  uVar9 = 0;
  iVar4 = UnityEngine.Object::op_Equality(0,param_2,0,0);
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x14) == '\0') {
      uVar3 = *(undefined4 *)(param_1 + 0xc);
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      iVar4 = System.String::IsNullOrEmpty(0,uVar3,0);
      if (iVar4 != 0) {
        return 0;
      }
      iVar10 = 0;
      iVar4 = UnityEngine.Object::op_Inequality(0,param_2,0,0);
      if (iVar4 == 1) {
        if (param_2 == 0) goto LAB_0003e8ea;
        iVar10 = UIAtlas::GetSprite(param_2,*(undefined4 *)(param_1 + 0xc),0);
      }
      if (param_1 == 0) goto LAB_0003e8ea;
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = iVar10;
      if (iVar10 != 0) {
        if (param_2 == 0) goto LAB_0003e8ea;
        iVar4 = UIAtlas::get_texture(param_2,0);
        iVar10 = UnityEngine.Object::op_Equality(0,iVar4,0,0);
        if (iVar10 == 1) {
          *piVar1 = 0;
        }
        else {
          iVar10 = *piVar1;
          if (iVar10 == 0) {
LAB_0003e8ea:
            puVar6 = (undefined4 *)func_0x00e899f0();
            uVar11 = FixedToFP(CONCAT44(extraout_s1_00,uStack_84),0,0,0,0x20);
            uStack_c8 = uStack_8c;
            uStack_c4 = uStack_88;
            fVar8 = (float)uVar11;
            uStack_d8 = uStack_8c;
            uStack_d4 = uStack_88;
            uStack_e0 = extraout_r2;
            uStack_dc = extraout_r3;
            if (fVar8 != 0.0) {
              uVar11 = FixedToFP(CONCAT44(uStack_80,uStack_80),0,0,0,0x20);
              fVar12 = (float)uVar11;
              uStack_88 = uStack_80;
              if (fVar12 != 0.0) {
                uStack_c0 = unaff_d8;
                fVar7 = (float)UnityEngine.Rect::get_xMin(auStack_d0,0);
                UnityEngine.Rect::set_xMin(&uStack_e0,fVar7 / fVar8,0);
                fVar7 = (float)UnityEngine.Rect::get_xMax(auStack_d0,0);
                UnityEngine.Rect::set_xMax(&uStack_e0,fVar7 / fVar8,0);
                fVar8 = (float)UnityEngine.Rect::get_yMax(auStack_d0,0);
                uVar11 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,fVar8 / fVar12),2,0x20);
                UnityEngine.Rect::set_yMin(&uStack_e0,(int)uVar11,0);
                fVar8 = (float)UnityEngine.Rect::get_yMin(auStack_d0,0);
                uVar11 = FloatVectorSub(0x3f8000003f800000,CONCAT44(fVar8,fVar8 / fVar12),2,0x20);
                uStack_88 = UnityEngine.Rect::set_yMax(&uStack_e0,(int)uVar11,0);
              }
            }
            *puVar6 = uStack_e0;
            puVar6[1] = uStack_dc;
            puVar6[2] = uStack_d8;
            puVar6[3] = uStack_d4;
            return uStack_88;
          }
          uStack_48 = *(undefined4 *)(iVar10 + 0xc);
          uStack_44 = *(undefined4 *)(iVar10 + 0x10);
          uStack_40 = *(undefined4 *)(iVar10 + 0x14);
          uStack_3c = *(uint *)(iVar10 + 0x18);
          *(undefined4 *)(param_1 + 0x30) = uStack_48;
          *(undefined4 *)(param_1 + 0x34) = uStack_44;
          *(undefined4 *)(param_1 + 0x38) = uStack_40;
          *(uint *)(param_1 + 0x3c) = uStack_3c;
          iVar10 = UIAtlas::get_coordinates(param_2,0);
          uVar9 = uStack_3c;
          uVar2 = uStack_40;
          uVar5 = uStack_44;
          uVar3 = uStack_48;
          if (iVar10 == 0) {
            if (iVar4 == 0) goto LAB_0003e8ea;
            uVar3 = *(undefined4 *)(param_1 + 0x30);
            uVar5 = *(undefined4 *)(param_1 + 0x34);
            uStack_88 = *(uint *)(param_1 + 0x3c);
            uStack_8c = *(undefined4 *)(param_1 + 0x38);
            func_0x00e97d5c(&uStack_38,4,iVar4);
            uStack_84 = (*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,5,iVar4);
            uStack_80 = (*(code *)*puStack_34)(uStack_38);
            NGUIMath::ConvertToTexCoords(&uStack_58,uStack_88,uVar3,uVar5);
            *(undefined4 *)(param_1 + 0x30) = uStack_58;
            *(undefined4 *)(param_1 + 0x34) = uStack_54;
            *(undefined4 *)(param_1 + 0x38) = uStack_50;
            *(undefined4 *)(param_1 + 0x3c) = uStack_4c;
          }
          else {
            if (iVar4 == 0) goto LAB_0003e8ea;
            func_0x00e97d5c(&uStack_38,4,iVar4);
            uStack_84 = (*(code *)*puStack_34)(uStack_38);
            func_0x00e97d5c(&uStack_38,5,iVar4);
            uStack_80 = (*(code *)*puStack_34)(uStack_38);
            uStack_8c = uVar2;
            uStack_88 = uVar9;
            NGUIMath::ConvertToPixels(&uStack_68,1,uVar3,uVar5);
            uStack_48 = uStack_68;
            uStack_44 = uStack_64;
            uStack_40 = uStack_60;
            uStack_3c = uStack_5c;
          }
          if (*piVar1 == 0) goto LAB_0003e8ea;
          uVar5 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
          unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(*piVar1 + 0x30));
          uVar3 = UnityEngine.Rect::get_width(&uStack_48,0);
          uVar11 = FloatVectorMult(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar11,0);
          *(undefined4 *)(param_1 + 0x1c) = uVar3;
          if (*(int *)(param_1 + 0x10) == 0) goto LAB_0003e8ea;
          unaff_d8 = CONCAT44(uVar5,*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x38));
          uVar3 = UnityEngine.Rect::get_width(&uStack_48,0);
          uVar11 = FloatVectorMult(unaff_d8,CONCAT44(uVar3,uVar3),2,0x20);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar11,0);
          *(undefined4 *)(param_1 + 0x20) = uVar3;
          uVar3 = UnityEngine.Rect::get_width(&uStack_48,0);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,uVar3,0);
          *(undefined4 *)(param_1 + 0x24) = uVar3;
          uVar3 = UnityEngine.Rect::get_height(&uStack_48,0);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,uVar3,0);
          *(undefined4 *)(param_1 + 0x28) = uVar3;
          uVar3 = UnityEngine.Rect::get_width(&uStack_48,0);
          iVar4 = *(int *)(param_1 + 0x10);
          if (iVar4 == 0) goto LAB_0003e8ea;
          uVar11 = FloatVectorAdd(CONCAT44(extraout_s3,*(undefined4 *)(iVar4 + 0x34)),
                                  CONCAT44(extraout_s1,*(undefined4 *)(iVar4 + 0x30)),2);
          uVar5 = UnityEngine.Rect::get_width(&uStack_48,0);
          uVar11 = FloatVectorMult(uVar11,CONCAT44(uVar5,uVar5),2,0x20);
          uVar11 = FloatVectorAdd(CONCAT44(uVar3,uVar3),uVar11,2);
          uVar3 = UnityEngine.Mathf::RoundToInt(0,(int)uVar11,0);
          *(undefined4 *)(param_1 + 0x2c) = uVar3;
          *(undefined1 *)(param_1 + 0x14) = 1;
        }
      }
    }
    uVar9 = (uint)(*(int *)(param_1 + 0x10) != 0);
  }
  return uVar9;
}



