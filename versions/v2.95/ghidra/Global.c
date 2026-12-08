// Global - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void Global___ctor (Global_o* __this, const MethodInfo* method);
// RVA 0x15ecb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Global::_ctor(Global *__this,void *method)

{
  return;
}



// void Global___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x15ecb8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Global::_cctor(void *__this,void *method)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  System_Array *array;
  
  if (cRam0141d840 == '\0') {
    uVar5 = func_0x00e8e7f8(0xd6);
    *(undefined4 *)PTR_DAT_0127cb44 = uVar5;
    uVar5 = func_0x00e8e7f8(0x83);
    *(undefined4 *)PTR_DAT_0127c75c = uVar5;
    uVar5 = func_0x00e8e7f8(0x132);
    *(undefined4 *)PTR_DAT_0127ca38 = uVar5;
    iVar6 = func_0x00e8e7f8(0xbd);
    *(int *)PTR_DAT_0127df84 = *(int *)(iVar6 + 0x30) + 0x3c;
    cRam0141d840 = '\x01';
  }
  puVar4 = PTR_DAT_0127cb44;
  puVar2 = PTR_DAT_0127c75c;
  puVar7 = *(undefined1 **)(*(int *)PTR_DAT_0127cb44 + 0x50);
  *puVar7 = 4;
  *(undefined4 *)(puVar7 + 4) = 8;
  *(undefined4 *)(puVar7 + 8) = 5;
  *(undefined4 *)(puVar7 + 0xc) = 0xb;
  *(undefined4 *)(puVar7 + 0x10) = 3;
  *(undefined4 *)(puVar7 + 0x14) = 6;
  *(undefined4 *)(puVar7 + 0x18) = 2;
  *(undefined4 *)(puVar7 + 0x1c) = 3;
  uVar5 = *(undefined4 *)puVar2;
  func_0x00e87108(uVar5);
  iVar6 = func_0x00e860a0(uVar5,3);
  if (iVar6 != 0) {
    uVar8 = *(uint *)(iVar6 + 0xc);
    if (uVar8 == 0) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined4 *)(iVar6 + 0x10) = 6;
    if (uVar8 < 2) {
      func_0x00e89b48();
      func_0x00e89944();
      uVar8 = *(uint *)(iVar6 + 0xc);
    }
    *(undefined4 *)(iVar6 + 0x14) = 2;
    if (uVar8 < 3) {
      func_0x00e89b48();
      func_0x00e89944();
    }
    *(undefined4 *)(iVar6 + 0x18) = 3;
    *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x20) = iVar6;
    uVar5 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar5);
    array = (System_Array *)func_0x00e860a0(uVar5,6);
    System.Runtime.CompilerServices.RuntimeHelpers::InitializeArray
              ((void *)0x0,array,(System_RuntimeFieldHandle)*(void **)PTR_DAT_0127df84,(void *)0x0);
    *(System_Array **)(*(int *)(*(int *)puVar4 + 0x50) + 0x24) = array;
    uVar5 = *(undefined4 *)puVar2;
    func_0x00e87108(uVar5);
    iVar6 = func_0x00e860a0(uVar5,2);
    if (iVar6 != 0) {
      uVar8 = *(uint *)(iVar6 + 0xc);
      if (uVar8 == 0) {
        func_0x00e89b48();
        func_0x00e89944();
        uVar8 = *(uint *)(iVar6 + 0xc);
      }
      *(undefined4 *)(iVar6 + 0x10) = 5;
      if (uVar8 < 2) {
        func_0x00e89b48();
        func_0x00e89944();
      }
      *(undefined4 *)(iVar6 + 0x14) = 6;
      *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x28) = iVar6;
      uVar5 = *(undefined4 *)puVar2;
      func_0x00e87108(uVar5);
      iVar6 = func_0x00e860a0(uVar5,3);
      if (iVar6 != 0) {
        uVar8 = *(uint *)(iVar6 + 0xc);
        if (uVar8 == 0) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar6 + 0xc);
        }
        *(undefined4 *)(iVar6 + 0x10) = 7;
        if (uVar8 < 2) {
          func_0x00e89b48();
          func_0x00e89944();
          uVar8 = *(uint *)(iVar6 + 0xc);
        }
        *(undefined4 *)(iVar6 + 0x14) = 8;
        if (uVar8 < 3) {
          func_0x00e89b48();
          func_0x00e89944();
        }
        *(undefined4 *)(iVar6 + 0x18) = 9;
        auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar1._0_8_ = 0x1500000015;
        auVar1 = auVar1 << 0x40 | auVar1;
        *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x2c) = iVar6;
        puVar3 = PTR_DAT_0127ca38;
        iVar6 = *(int *)(*(int *)puVar4 + 0x50);
        *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)auVar1;
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
        *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
        *(undefined4 *)(iVar6 + 0x40) = 0x15;
        *(undefined4 *)(iVar6 + 0x44) = 0x19;
        *(undefined4 *)(iVar6 + 0x48) = 10;
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        *(undefined4 *)(iVar6 + 0x50) = 8;
        *(undefined4 *)(iVar6 + 0x54) = 6;
        *(undefined4 *)(iVar6 + 0x58) = 0xb;
        *(undefined4 *)(iVar6 + 0x5c) = 9;
        *(undefined4 *)(iVar6 + 0x60) = 6;
        *(undefined4 *)(iVar6 + 100) = 8;
        uVar5 = *(undefined4 *)puVar3;
        func_0x00e87108(uVar5);
        iVar6 = func_0x00e860a0(uVar5,1);
        if (iVar6 != 0) {
          if (*(int *)(iVar6 + 0xc) == 0) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          *(undefined1 *)(iVar6 + 0x10) = 0x16;
          *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x68) = iVar6;
          iVar6 = *(int *)(*(int *)puVar4 + 0x50);
          *(undefined4 *)(iVar6 + 0x6c) = 5;
          *(undefined4 *)(iVar6 + 0x70) = 6;
          *(undefined1 *)(iVar6 + 0x74) = 8;
          *(undefined1 *)(iVar6 + 0x75) = 0x48;
          *(undefined1 *)(iVar6 + 0x76) = 0xb;
          *(undefined4 *)(iVar6 + 0x78) = 999999999;
          *(undefined4 *)(iVar6 + 0x7c) = 999999999;
          *(undefined4 *)(iVar6 + 0x80) = 999999999;
          *(undefined4 *)(iVar6 + 0x84) = 8;
          *(undefined4 *)(iVar6 + 0x88) = 2;
          *(undefined4 *)(iVar6 + 0x8c) = 9;
          *(undefined4 *)(iVar6 + 0x90) = 6;
          *(undefined4 *)(iVar6 + 0x94) = 0;
          *(undefined4 *)(iVar6 + 0x98) = 1;
          uVar5 = *(undefined4 *)puVar2;
          func_0x00e87108(uVar5);
          iVar6 = func_0x00e860a0(uVar5,2);
          if (iVar6 != 0) {
            uVar8 = *(uint *)(iVar6 + 0xc);
            if (uVar8 == 0) {
              func_0x00e89b48();
              func_0x00e89944();
              uVar8 = *(uint *)(iVar6 + 0xc);
            }
            *(undefined4 *)(iVar6 + 0x10) = 9;
            if (uVar8 < 2) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            *(undefined4 *)(iVar6 + 0x14) = 6;
            *(int *)(*(int *)(*(int *)puVar4 + 0x50) + 0x9c) = iVar6;
            *(undefined4 *)(*(int *)(*(int *)puVar4 + 0x50) + 0xa0) = 0xd;
            return;
          }
        }
      }
    }
  }
  func_0x00e899f0();
  return;
}



