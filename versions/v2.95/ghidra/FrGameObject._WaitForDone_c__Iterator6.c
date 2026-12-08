// FrGameObject.<WaitForDone>c__Iterator6 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void FrGameObject__WaitForDone_c__Iterator6___ctor (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d14

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject.<WaitForDone>c__Iterator6::_ctor(void *__this,void *method)

{
  return;
}



// Il2CppObject* FrGameObject__WaitForDone_c__Iterator6__System_Collections_Generic_IEnumerator_object__get_Current (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d1c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrGameObject.<WaitForDone>c__Iterator6::
       System_Collections_Generic_IEnumerator<object>_get_Current(void *__this,void *method)

{
  return *(void **)((int)__this + 0xc);
}



// Il2CppObject* FrGameObject__WaitForDone_c__Iterator6__System_Collections_IEnumerator_get_Current (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * FrGameObject.<WaitForDone>c__Iterator6::System_Collections_IEnumerator_get_Current
                 (void *__this,void *method)

{
  return *(void **)((int)__this + 0xc);
}



// bool FrGameObject__WaitForDone_c__Iterator6__MoveNext (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149d24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrGameObject.<WaitForDone>c__Iterator6::MoveNext(void *__this,void *method)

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
  uVar4 = *(uint *)((int)__this + 8);
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  if (1 < uVar4) {
    return false;
  }
  if (*(int *)((int)__this + 0x10) != 0) {
    iVar2 = *(int *)(*(int *)((int)__this + 0x10) + 0xc);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      if (*(char *)(iVar3 + 0x14) == '\0') {
        uStack_14 = 1;
        uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
        *(undefined4 *)((int)__this + 8) = 1;
        *(undefined4 *)((int)__this + 0xc) = uVar1;
        return true;
      }
      *(undefined4 *)((int)__this + 8) = 0xffffffff;
      return false;
    }
  }
  iVar3 = func_0x00e899f0();
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  return SUB41(iVar3,0);
}



// void FrGameObject__WaitForDone_c__Iterator6__Dispose (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149da8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject.<WaitForDone>c__Iterator6::Dispose(void *__this,void *method)

{
  *(undefined4 *)((int)__this + 8) = 0xffffffff;
  return;
}



// void FrGameObject__WaitForDone_c__Iterator6__Reset (FrGameObject__WaitForDone_c__Iterator6_o* __this, const MethodInfo* method);
// RVA 0x149db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrGameObject.<WaitForDone>c__Iterator6::Reset(void *__this,void *method)

{
  undefined4 uVar1;
  System_NotSupportedException *__this_00;
  
  if (cRam0141d6b4 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    method = (void *)0x1;
    cRam0141d6b4 = '\x01';
  }
  __this_00 = (System_NotSupportedException *)func_0x00e919f4(uVar1,method);
  System.NotSupportedException::_ctor(__this_00,(void *)0x0);
  func_0x0014db34(__this_00);
  return;
}



