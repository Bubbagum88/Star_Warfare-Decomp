// DestoryScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void DestoryScript___ctor (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0xae5bc

void DestoryScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void DestoryScript__Start (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0xae5c4

void DestoryScript::Start(void)

{
  return;
}



// void DestoryScript__Update (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0xae5c8

void DestoryScript::Update(void)

{
  return;
}



// void DestoryScript__OnDestroy (DestoryScript_o* __this, const MethodInfo* method);
// RVA 0xae5cc

void DestoryScript::OnDestroy(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_14;
  
  if (cRam0141c968 == '\0') {
    uVar2 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar2;
    uVar2 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar2;
    uVar2 = func_0x00e8e7f8(1);
    *(undefined4 *)PTR_DAT_0127c380 = uVar2;
    uVar2 = func_0x00e8f1d0(0x613);
    cRam0141c968 = '\x01';
    *(undefined4 *)PTR_DAT_0127d4a0 = uVar2;
  }
  puVar1 = PTR_DAT_0127cb14;
  iVar3 = *(int *)PTR_DAT_0127cb14;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  iVar4 = *(int *)(iVar3 + 0x50);
  iStack_14 = *(int *)(iVar4 + 4);
  if (0 < iStack_14) {
    if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
      func_0x00e97f1c();
      iVar4 = *(int *)(*(int *)puVar1 + 0x50);
      iStack_14 = *(int *)(iVar4 + 4);
    }
    iStack_14 = iStack_14 + -1;
    *(int *)(iVar4 + 4) = iStack_14;
    uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&iStack_14);
    if (((*(byte *)(*(int *)PTR_DAT_0127c380 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c380 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    uVar2 = System.String::Concat(0,*(undefined4 *)PTR_DAT_0127d4a0,uVar2,0);
    UnityEngine.Debug::Log(0,uVar2,0);
  }
  return;
}



