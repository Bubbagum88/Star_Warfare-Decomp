// UnitMaterial - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void UnitMaterial___ctor (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf0c04

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::_ctor(UnitMaterial *__this,void *method)

{
  return;
}



// bool UnitMaterial__Load (UnitMaterial_o* __this, System_String_o* name, const MethodInfo* method);
// RVA 0xf0c0c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnitMaterial::Load(UnitMaterial *__this,System_String *name,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  System_String *path;
  UnityEngine_Object *pUVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int extraout_r2;
  uint uVar8;
  UnityEngine_Object *x;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  if (cRam0141cef4 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
    uVar3 = func_0x00e8e7f8(0x7d);
    *(undefined4 *)PTR_DAT_0127c7a8 = uVar3;
    uVar3 = func_0x00e8f1d0(0x1ce);
    cRam0141cef4 = '\x01';
    *(undefined4 *)PTR_DAT_0127d9d4 = uVar3;
  }
  if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
     (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  path = System.String::Concat((void *)0x0,*(System_String **)PTR_DAT_0127d9d4,name,(void *)0x0);
  __this->strName = name;
  pUVar4 = UnityEngine.Resources::Load((void *)0x0,path,(void *)0x0);
  x = (UnityEngine_Object *)0x0;
  if (pUVar4 != (UnityEngine_Object *)0x0) {
    uVar8 = (uint)*(byte *)(*(int *)PTR_DAT_0127c7a8 + 0xa8);
    x = (UnityEngine_Object *)0x0;
    if ((uVar8 <= *(byte *)((int)pUVar4->klass + 0xa8)) &&
       (*(int *)(*(int *)((int)pUVar4->klass + 0x58) + uVar8 * 4 + -4) == *(int *)PTR_DAT_0127c7a8))
    {
      x = pUVar4;
    }
  }
  __this->material = (UnityEngine_Material *)x;
  bVar2 = UnityEngine.Object::op_Equality((void *)0x0,x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (!bVar2) {
    if (__this->material == (UnityEngine_Material *)0x0) {
      uVar11 = func_0x00e899f0();
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar5 = (uint)uVar11;
      uVar8 = uVar5;
      if (iVar6 != 0) {
        uVar9 = 0;
        while( true ) {
          uVar8 = *(uint *)(iVar6 + 0xc);
          if ((int)uVar8 <= (int)uVar9) break;
          if (uVar8 <= uVar9) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          uVar8 = (uint)*(short *)(iVar6 + 0x10 + uVar9 * 2);
          if (-1 < (int)uVar8) {
            if (*(int *)(uVar5 + 0x34) == 0) {
LAB_000f4d98:
              iVar6 = func_0x00e899f0();
              if (cRam0141cef8 == '\0') {
                uVar3 = func_0x00e8e7f8(1);
                cRam0141cef8 = '\x01';
                *(undefined4 *)PTR_DAT_0127c380 = uVar3;
              }
              puVar1 = PTR_DAT_0127c380;
              *(undefined4 *)(iVar6 + 0xc) = 0;
              iVar10 = *(int *)puVar1;
              if (((*(byte *)(iVar10 + 0xad) & 1) != 0) && (*(int *)(iVar10 + 0x60) == 0)) {
                func_0x00e97f1c();
                iVar10 = *(int *)puVar1;
              }
              uVar3 = **(undefined4 **)(iVar10 + 0x50);
              *(undefined4 *)(iVar6 + 8) = uVar3;
              return SUB41(uVar3,0);
            }
            if ((int)uVar8 < *(int *)(*(int *)(uVar5 + 0x34) + 0xc)) {
              iVar10 = *(int *)(uVar5 + 0x38);
              if (iVar10 == 0) goto LAB_000f4d98;
              if (extraout_r2 == 1) {
                if (*(uint *)(iVar10 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                cVar7 = *(char *)(iVar10 + uVar8 + 0x10) + '\x01';
              }
              else {
                if (*(uint *)(iVar10 + 0xc) <= uVar8) {
                  func_0x00e89b48();
                  func_0x00e89944();
                }
                cVar7 = *(char *)(iVar10 + uVar8 + 0x10) + -1;
              }
              *(char *)(iVar10 + uVar8 + 0x10) = cVar7;
            }
          }
          uVar9 = uVar9 + 1;
        }
      }
      return SUB41(uVar8,0);
    }
    UnityEngine.Material::get_mainTexture(__this->material,(void *)0x0);
  }
  return true;
}



// void UnitMaterial__Free (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf0d9c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnitMaterial::Free(UnitMaterial *__this,void *method)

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
  __this->material = (UnityEngine_Material *)0x0;
  iVar3 = *(int *)puVar1;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  __this->strName = (void *)**(undefined4 **)(iVar3 + 0x50);
  return;
}



// UnityEngine_Material_o* UnitMaterial__GetMaterial (UnitMaterial_o* __this, const MethodInfo* method);
// RVA 0xf2754

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material * UnitMaterial::GetMaterial(UnitMaterial *__this,void *method)

{
  return __this->material;
}



