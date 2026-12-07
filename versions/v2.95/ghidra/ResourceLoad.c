// ResourceLoad - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void ResourceLoad___ctor (ResourceLoad_o* __this, const MethodInfo* method);
// RVA 0x1bf014

int ResourceLoad::_ctor(int param_1)

{
  undefined4 uVar1;
  
  if (cRam0141e22c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127d284;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x139);
    *(undefined4 *)PTR_DAT_0127d284 = uVar1;
    cRam0141e22c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.Collections.Hashtable::_ctor(uVar1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return param_1;
}



// void ResourceLoad___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1bf070

void ResourceLoad::_cctor(void)

{
  undefined4 uVar1;
  
  if (cRam0141e230 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ebe0;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x36f);
    *(undefined4 *)PTR_DAT_0127ebe0 = uVar1;
    cRam0141e230 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  _ctor();
  **(undefined4 **)(*(int *)PTR_DAT_0127ebe0 + 0x50) = uVar1;
  return;
}



// ResourceLoad_o* ResourceLoad__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x1bf0cc

undefined4 ResourceLoad::GetInstance(void)

{
  int iVar1;
  
  if (cRam0141e234 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127ebe0;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x36f);
    *(int *)PTR_DAT_0127ebe0 = iVar1;
    cRam0141e234 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127ebe0;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// UnityEngine_GameObject_o* ResourceLoad__Load (ResourceLoad_o* __this, System_String_o* resName, const MethodInfo* method);
// RVA 0x1bf130

int * ResourceLoad::Load(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  if (cRam0141e238 == '\0') {
    uVar1 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar1;
    uVar1 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar1;
    uVar1 = func_0x00e8f1d0(0x47f);
    cRam0141e238 = '\x01';
    *(undefined4 *)PTR_DAT_0127ecc0 = uVar1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x00e97d5c(&uStack_20,0x23);
    iVar2 = (*(code *)*puStack_1c)(uStack_20,param_2);
    if (iVar2 == 0) {
      if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
         (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
        func_0x00e97f1c();
      }
      uVar1 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127ecc0,param_2,0);
      UnityEngine.Debug::Log(0,uVar1,0);
      piVar3 = (int *)UnityEngine.Resources::Load(0,param_2,0);
      piVar4 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
        piVar4 = piVar3;
      }
      if (*(int *)(param_1 + 8) == 0) goto LAB_001c326a;
      func_0x00e97d5c(&uStack_20,0x21);
      (*(code *)*puStack_1c)(uStack_20,param_2,piVar4);
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x00e97d5c(&uStack_20,0x1e);
      piVar3 = (int *)(*(code *)*puStack_1c)(uStack_20,param_2);
      piVar4 = (int *)0x0;
      if ((piVar3 != (int *)0x0) && (*piVar3 == *(int *)PTR_DAT_0127c750)) {
        piVar4 = piVar3;
      }
      return piVar4;
    }
  }
LAB_001c326a:
  iVar2 = func_0x00e899f0();
  if (cRam0141e23c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e23c = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar4 = (int *)(*pcRam014249f4)(iVar2);
  return piVar4;
}



