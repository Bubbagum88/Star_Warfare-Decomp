// FrGameObject.<WaitForDone>c__Iterator6 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FrGameObject__WaitForDone_c__Iterator6___ctor (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d14

void FrGameObject.<WaitForDone>c__Iterator6::_ctor(void)

{
  return;
}



// Il2CppObject* FrGameObject__WaitForDone_c__Iterator6__System_Collections_Generic_IEnumerator_object__get_Current (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d1c

undefined4
FrGameObject.<WaitForDone>c__Iterator6::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// Il2CppObject* FrGameObject__WaitForDone_c__Iterator6__System_Collections_IEnumerator_get_Current (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d20

undefined4
FrGameObject.<WaitForDone>c__Iterator6::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// bool FrGameObject__WaitForDone_c__Iterator6__MoveNext (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d24

int FrGameObject.<WaitForDone>c__Iterator6::MoveNext(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_14;
  
  if (cRam0141d6b0 == '\0') {
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141d6b0 = '\x01';
  }
  uVar4 = *(uint *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  if (1 < uVar4) {
    return 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xc);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      if (*(char *)(iVar3 + 0x14) == '\0') {
        uStack_14 = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
        *(undefined4 *)(param_1 + 8) = 1;
        *(undefined4 *)(param_1 + 0xc) = uVar1;
        return 1;
      }
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      return 0;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  return iVar3;
}



// void FrGameObject__WaitForDone_c__Iterator6__Dispose (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149da8

void FrGameObject.<WaitForDone>c__Iterator6::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}



// void FrGameObject__WaitForDone_c__Iterator6__Reset (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149db0

void FrGameObject.<WaitForDone>c__Iterator6::Reset(void)

{
  undefined4 uVar1;
  
  if (cRam0141d6b4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141d6b4 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  func_0x0014db34(uVar1);
  return;
}



