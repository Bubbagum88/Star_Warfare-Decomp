// UIButtonKeyBinding - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonKeyBinding___ctor (UIButtonKeyBinding_o* __this, const MethodInfo* method);
// RVA 0x2a354

void UIButtonKeyBinding::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonKeyBinding__Update (UIButtonKeyBinding_o* __this, const MethodInfo* method);
// RVA 0x2a35c

void UIButtonKeyBinding::Update(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  
  if (cRam0141bddc == '\0') {
    uVar2 = func_0x00e8e7f8(0x38);
    *(undefined4 *)PTR_DAT_0127c7fc = uVar2;
    uVar2 = func_0x00e8e7f8(0x3b);
    *(undefined4 *)PTR_DAT_0127c758 = uVar2;
    uVar2 = func_0x00e8e7f8(2);
    *(undefined4 *)PTR_DAT_0127c1e8 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6c);
    *(undefined4 *)PTR_DAT_0127c8b0 = uVar2;
    uVar2 = func_0x00e8f1d0(0x6d);
    *(undefined4 *)PTR_DAT_0127c8b4 = uVar2;
    cRam0141bddc = '\x01';
  }
  puVar1 = PTR_DAT_0127c7fc;
  iVar3 = *(int *)PTR_DAT_0127c7fc;
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar3 = *(int *)puVar1;
  }
  puVar1 = PTR_DAT_0127c758;
  if ((*(char *)(*(int *)(iVar3 + 0x50) + 0x4c) == '\0') &&
     (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0)) {
    if (((*(byte *)(*(int *)PTR_DAT_0127c758 + 0xad) & 1) != 0) &&
       (*(int *)(*(int *)PTR_DAT_0127c758 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::GetKeyDown(0,iVar3,0);
    if (iVar3 == 1) {
      auStack_1c[0] = 1;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_1c);
      UnityEngine.Component::SendMessage(param_1,*(undefined4 *)PTR_DAT_0127c8b0,uVar2,1,0);
    }
    uVar2 = *(undefined4 *)(param_1 + 0x10);
    if (((*(byte *)(*(int *)puVar1 + 0xad) & 1) != 0) && (*(int *)(*(int *)puVar1 + 0x60) == 0)) {
      func_0x00e97f1c();
    }
    iVar3 = UnityEngine.Input::GetKeyUp(0,uVar2,0);
    if (iVar3 == 1) {
      auStack_20[0] = 0;
      uVar2 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c1e8,auStack_20);
      UnityEngine.Component::SendMessage(param_1,*(undefined4 *)PTR_DAT_0127c8b0,uVar2,1,0);
      UnityEngine.Component::SendMessage(param_1,*(undefined4 *)PTR_DAT_0127c8b4,1,0);
    }
  }
  return;
}



