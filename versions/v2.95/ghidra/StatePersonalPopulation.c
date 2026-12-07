// StatePersonalPopulation - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StatePersonalPopulation___ctor (StatePersonalPopulation_o* __this, const MethodInfo* method);
// RVA 0x2318e0

void StatePersonalPopulation::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StatePersonalPopulation__Update (StatePersonalPopulation_o* __this, const MethodInfo* method);
// RVA 0x2318e8

void StatePersonalPopulation::Update(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  iVar1 = UserStateUI::GetInstance(0,0);
  if (iVar1 != 0) {
    iVar1 = UserStateUI::GetRemotePlayerList(iVar1,0);
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 != 0) {
      iVar6 = 4;
      while( true ) {
        uVar5 = iVar6 - 4;
        if (*(int *)(iVar2 + 0xc) <= (int)uVar5) {
          return;
        }
        if (iVar1 == 0) break;
        func_0x00e97d5c(&uStack_28,0x14,iVar1);
        iVar2 = (*(code *)*puStack_24)(uStack_28);
        iVar4 = *(int *)(param_1 + 0x10);
        if (iVar4 == 0) break;
        if ((int)uVar5 < iVar2) {
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar4 + iVar6 * 4);
          if (iVar2 == 0) break;
          iVar2 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_1 + 0x10);
            if (iVar2 == 0) break;
            if (*(uint *)(iVar2 + 0xc) <= uVar5) {
              func_0x00e89b48();
              func_0x00e89944();
            }
            iVar2 = *(int *)(iVar2 + iVar6 * 4);
            if (iVar2 == 0) break;
            uVar3 = 1;
LAB_002359b4:
            UnityEngine.GameObject::SetActive(iVar2,uVar3,0);
          }
        }
        else {
          if (*(uint *)(iVar4 + 0xc) <= uVar5) {
            func_0x00e89b48();
            func_0x00e89944();
          }
          iVar2 = *(int *)(iVar4 + iVar6 * 4);
          if (iVar2 == 0) break;
          iVar2 = UnityEngine.GameObject::get_activeSelf(iVar2,0);
          if (iVar2 == 1) {
            iVar2 = *(int *)(param_1 + 0x10);
            if (iVar2 != 0) {
              if (*(uint *)(iVar2 + 0xc) <= uVar5) {
                func_0x00e89b48();
                func_0x00e89944();
              }
              iVar2 = *(int *)(iVar2 + iVar6 * 4);
              if (iVar2 != 0) {
                uVar3 = 0;
                goto LAB_002359b4;
              }
            }
            break;
          }
        }
        iVar2 = *(int *)(param_1 + 0x10);
        iVar6 = iVar6 + 1;
        if (iVar2 == 0) break;
      }
    }
  }
  func_0x00e899f0();
  return;
}



