// UIButtonSound - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void UIButtonSound___ctor (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x2c0f8

void UIButtonSound::_ctor(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void UIButtonSound__OnHover (UIButtonSound_o* __this, bool isOver, const MethodInfo* method);
// RVA 0x2c108

void UIButtonSound::OnHover(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (cRam0141be20 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be20 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar2 == 1) {
    if (param_2 == 1) {
      if (*(int *)(param_1 + 0x14) != 1) {
        return;
      }
    }
    else if (*(int *)(param_1 + 0x14) != 2) {
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    NGUITools::PlaySound(iVar2,uVar1,uVar3,uVar4);
  }
  return;
}



// void UIButtonSound__OnPress (UIButtonSound_o* __this, bool isPressed, const MethodInfo* method);
// RVA 0x2c568

void UIButtonSound::OnPress(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (cRam0141be24 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be24 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  if (iVar2 == 1) {
    if (param_2 == 1) {
      if (*(int *)(param_1 + 0x14) != 3) {
        return;
      }
    }
    else if (*(int *)(param_1 + 0x14) != 4) {
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    NGUITools::PlaySound(iVar2,uVar1,uVar3,uVar4);
  }
  return;
}



// void UIButtonSound__OnClick (UIButtonSound_o* __this, const MethodInfo* method);
// RVA 0x2c604

void UIButtonSound::OnClick(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (cRam0141be28 == '\0') {
    uVar1 = func_0x00e8e7f8(0x37);
    *(undefined4 *)PTR_DAT_0127c7d4 = uVar1;
    cRam0141be28 = '\x01';
  }
  iVar2 = UnityEngine.Behaviour::get_enabled(param_1,0);
  bVar3 = iVar2 == 1;
  if (bVar3) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (bVar3 && iVar2 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    iVar2 = *(int *)PTR_DAT_0127c7d4;
    if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
      iVar2 = func_0x00e97f1c();
    }
    NGUITools::PlaySound(iVar2,uVar1,uVar4,uVar5);
  }
  return;
}



