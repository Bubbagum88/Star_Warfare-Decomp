// Rank - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void Rank___ctor (Rank_o* __this, int32_t id, const MethodInfo* method);
// RVA 0xc6f90

void Rank::_ctor(int param_1,undefined1 param_2)

{
  System.Object::_ctor(param_1,0);
  *(undefined1 *)(param_1 + 0x10) = param_2;
  return;
}



// void Rank__LoadConfig (Rank_o* __this, const MethodInfo* method);
// RVA 0xc6fa4

void Rank::LoadConfig(int param_1)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x141cae0;
  if (cRam0141cae0 == '\0') {
    uVar3 = func_0x00e8e7f8(1);
    cRam0141cae0 = '\x01';
    *(undefined4 *)PTR_DAT_0127c380 = uVar3;
  }
  iVar4 = Res2DManager::GetInstance(0,0);
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0x24);
  }
  if (iVar4 == 0 || iVar5 == 0) {
    iVar5 = func_0x00e899f0();
    *(undefined1 *)(iVar5 + 0x2c) = 1;
    *(undefined4 *)(iVar5 + 0x34) = 0x3f000000;
    *(undefined1 *)(iVar5 + 0x5c) = 1;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar5);
    return;
  }
  if (*(uint *)(iVar5 + 0xc) < 0x12) {
    func_0x00e89b48();
    func_0x00e89944();
  }
  puVar2 = PTR_DAT_0127c380;
  iVar5 = *(int *)(iVar5 + 0x54);
  if (iVar5 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x10);
    iVar4 = *(int *)PTR_DAT_0127c380;
    if ((*(byte *)(iVar4 + 0xad) & 1) != 0) {
      if (*(int *)(iVar4 + 0x60) == 0) {
        func_0x00e97f1c();
      }
      iVar4 = *(int *)puVar2;
    }
    uVar3 = UnitDataTable::GetData(iVar5,uVar1,0,**(undefined4 **)(iVar4 + 0x50),0,0);
    *(undefined4 *)(param_1 + 8) = uVar3;
    uVar3 = UnitDataTable::GetData(iVar5,*(undefined1 *)(param_1 + 0x10),1,0,0,0);
    *(undefined4 *)(param_1 + 0xc) = uVar3;
  }
  return;
}



