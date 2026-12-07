// UnitMaterial - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UnitMaterial___ctor (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf0c04

void UnitMaterial::_ctor(void)

{
  return;
}



// bool UnitMaterial__Load (UnitMaterial_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf0c0c

uint UnitMaterial::Load(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int extraout_r2;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (cRam0141cef4 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x1ce);
    cRam0141cef4 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d4 = uVar2;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d9d4,param_2,0);
  *(undefined4 *)(param_1 + 8) = param_2;
  piVar3 = (int *)UnityEngine.Resources::Load(0,uVar2,0);
  piVar8 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    uVar7 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7a8 + 0xa8);
    piVar8 = (int *)0x0;
    if ((uVar7 <= *(byte *)(*piVar3 + 0xa8)) &&
       (*(int *)(*(int *)(*piVar3 + 0x58) + uVar7 * 4 + -4) == *(int *)PTR_DAT_0127c7a8)) {
      piVar8 = piVar3;
    }
  }
  *(int **)(param_1 + 0xc) = piVar8;
  iVar4 = UnityEngine.Object::op_Equality(0,piVar8,0,0);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar11 = func_0x00e899f0();
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      uVar5 = (uint)uVar11;
      uVar7 = uVar5;
      if (iVar4 != 0) {
        uVar9 = 0;
        while( true ) {
          uVar7 = *(uint *)(iVar4 + 0xc);
          if ((int)uVar7 <= (int)uVar9) break;
          if (uVar7 <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar7 = (uint)*(short *)(iVar4 + 0x10 + uVar9 * 2);
          if (-1 < (int)uVar7) {
            if (*(int *)(uVar5 + 0x34) == 0) {
LAB_000f4d98:
              iVar4 = func_0x00e899f0();
              if (cRam0141cef8 == '\0') {
                uVar2 = func_0x00e8e7f8(1);
                cRam0141cef8 = '\x01';
                *(undefined4 *)PTR_DAT_0127c380 = uVar2;
              }
              puVar1 = PTR_DAT_0127c380;
              *(undefined4 *)(iVar4 + 0xc) = 0;
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              uVar7 = **(uint **)(iVar10 + 0x50);
              *(uint *)(iVar4 + 8) = uVar7;
              return uVar7;
            }
            if ((int)uVar7 < *(int *)(*(int *)(uVar5 + 0x34) + 0xc)) {
              iVar10 = *(int *)(uVar5 + 0x38);
              if (iVar10 == 0) goto LAB_000f4d98;
              if (extraout_r2 == 1) {
                if (*(uint *)(iVar10 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                cVar6 = *(char *)(iVar10 + uVar7 + 0x10) + '\x01';
              }
              else {
                if (*(uint *)(iVar10 + 0xc) <= uVar7) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                cVar6 = *(char *)(iVar10 + uVar7 + 0x10) + -1;
              }
              *(char *)(iVar10 + uVar7 + 0x10) = cVar6;
            }
          }
          uVar9 = uVar9 + 1;
        }
      }
      return uVar7;
    }
    UnityEngine.Material::get_mainTexture(*(int *)(param_1 + 0xc),0);
  }
  return 1;
}



// void UnitMaterial__Free (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf0d9c

void UnitMaterial::Free(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam0141cef8 == '\0') {
    uVar2 = func_0x00e8e7f8(1);
    cRam0141cef8 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
  }
  puVar1 = PTR_DAT_0127c380;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  *(undefined4 *)(param_1 + 8) = **(undefined4 **)(iVar3 + 0x50);
  return;
}



// UnityEngine_Material_o* UnitMaterial__GetMaterial (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf2754

undefined4 UnitMaterial::GetMaterial(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



