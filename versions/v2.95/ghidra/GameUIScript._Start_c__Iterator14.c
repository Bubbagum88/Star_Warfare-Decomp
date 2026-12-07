// GameUIScript.<Start>c__Iterator14 - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void GameUIScript__Start_c__Iterator14___ctor (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216358

void GameUIScript.<Start>c__Iterator14::_ctor(void)

{
  return;
}



// Il2CppObject* GameUIScript__Start_c__Iterator14__System_Collections_Generic_IEnumerator_object__get_Current (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216360

undefined4
GameUIScript.<Start>c__Iterator14::System_Collections_Generic_IEnumerator<object>_get_Current
          (int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// Il2CppObject* GameUIScript__Start_c__Iterator14__System_Collections_IEnumerator_get_Current (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216364

undefined4
GameUIScript.<Start>c__Iterator14::System_Collections_IEnumerator_get_Current(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// bool GameUIScript__Start_c__Iterator14__MoveNext (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216368

int GameUIScript.<Start>c__Iterator14::MoveNext(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_14;
  
  if (cRam0141e694 == '\0') {
    uVar1 = func_0x00e8e7f8(0xcd);
    *(undefined4 *)PTR_DAT_0127cb14 = uVar1;
    uVar1 = func_0x00e8e7f8(0xd);
    *(undefined4 *)PTR_DAT_0127c318 = uVar1;
    cRam0141e694 = '\x01';
  }
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  if (iVar3 == 1) {
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  else if (iVar3 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 0x30);
    }
    if (iVar2 != 0 && iVar3 != 0) {
      Timer::SetTimer(iVar3,0x41200000,0,0);
      iVar2 = *(int *)(param_1 + 0x10);
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 0x30);
      }
      if (iVar2 != 0 && iVar3 != 0) {
        Timer::Do(iVar3,0);
        iVar3 = *(int *)(param_1 + 0x10);
        if (((*(byte *)(*(int *)PTR_DAT_0127cb14 + 0xad) & 1) != 0) &&
           (*(int *)(*(int *)PTR_DAT_0127cb14 + 0x60) == 0)) {
          func_0x00e97f1c();
        }
        iVar2 = GameApp::GetInstance(0,0);
        if ((iVar2 != 0) && (uVar1 = GameApp::GetNetworkManager(iVar2,0), iVar3 != 0)) {
          *(undefined4 *)(iVar3 + 0x10) = uVar1;
          uStack_14 = 1;
          uVar1 = func_0x00e91990(*(undefined4 *)PTR_DAT_0127c318,&uStack_14);
          *(undefined4 *)(param_1 + 8) = 1;
          *(undefined4 *)(param_1 + 0xc) = uVar1;
          return 1;
        }
      }
    }
    iVar3 = func_0x00e899f0();
    *(undefined4 *)(iVar3 + 8) = 0xffffffff;
    return iVar3;
  }
  return 0;
}



// void GameUIScript__Start_c__Iterator14__Dispose (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216450

void GameUIScript.<Start>c__Iterator14::Dispose(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}



// void GameUIScript__Start_c__Iterator14__Reset (GameUIScript__Start_c__Iterator14_o* __this, const MethodInfo* method);
// RVA 0x216458

void GameUIScript.<Start>c__Iterator14::Reset(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141e698 == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127c7d8;
  }
  else {
    uVar1 = func_0x00e8e7f8(0x89);
    *(undefined4 *)PTR_DAT_0127c7d8 = uVar1;
    cRam0141e698 = '\x01';
  }
  uVar1 = func_0x00e919f4(uVar1);
  System.NotSupportedException::_ctor(uVar1,0);
  iVar2 = func_0x001c50f0(uVar1);
  if (cRam0141e69c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127ccb4;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xda);
    *(undefined4 *)PTR_DAT_0127ccb4 = uVar1;
    cRam0141e69c = '\x01';
  }
  *(undefined4 *)(iVar2 + 0x1c) = 0x40000000;
  uVar1 = func_0x00e919f4(uVar1);
  Timer::_ctor(uVar1,0);
  *(undefined4 *)(iVar2 + 0x30) = uVar1;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar2);
  return;
}



