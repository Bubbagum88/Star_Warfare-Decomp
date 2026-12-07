// FrAssetBundleUser - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void FrAssetBundleUser___ctor (FrAssetBundleUser_o* __this, const MethodInfo* method);
// RVA 0x7d88c

void FrAssetBundleUser::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void FrAssetBundleUser___cctor (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x7d894

void FrAssetBundleUser::_cctor(void)

{
  return;
}



// void FrAssetBundleUser__Start (FrAssetBundleUser_o* __this, const MethodInfo* method);
// RVA 0x7d898

void FrAssetBundleUser::Start(undefined4 param_1)

{
  int iVar1;
  
  if (cRam0141c60c == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x135);
    *(int *)PTR_DAT_0127cb10 = iVar1;
    cRam0141c60c = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  **(undefined4 **)(iVar1 + 0x50) = param_1;
  return;
}



// void FrAssetBundleUser__Destroy (FrAssetBundleUser_o* __this, const MethodInfo* method);
// RVA 0x7d900

void FrAssetBundleUser::Destroy(void)

{
  int iVar1;
  
  if (cRam0141c610 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x135);
    *(int *)PTR_DAT_0127cb10 = iVar1;
    cRam0141c610 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  **(undefined4 **)(iVar1 + 0x50) = 0;
  return;
}



// FrAssetBundleUser_o* FrAssetBundleUser__GetInstance (Il2CppObject* __this, const MethodInfo* method);
// RVA 0x7d968

undefined4 FrAssetBundleUser::GetInstance(void)

{
  int iVar1;
  
  if (cRam0141c614 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  else {
    iVar1 = func_0x00e8e7f8(0x135);
    *(int *)PTR_DAT_0127cb10 = iVar1;
    cRam0141c614 = '\x01';
  }
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127cb10;
  }
  return **(undefined4 **)(iVar1 + 0x50);
}



// void FrAssetBundleUser__Create (FrAssetBundleUser_o* __this, FrGameObject_o* frObject, System_String_o* path, bool immediately, const MethodInfo* method);
// RVA 0x7d9cc

void FrAssetBundleUser::Create(void)

{
  return;
}



