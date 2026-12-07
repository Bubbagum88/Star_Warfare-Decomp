// StateBossHp - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void StateBossHp___ctor (StateBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e09c

void StateBossHp::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void StateBossHp__Update (StateBossHp_o* __this, const MethodInfo* method);
// RVA 0x22e0a4

void StateBossHp::Update(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar5 = UserStateUI::GetInstance(0,0);
  uVar2 = 0;
  uVar3 = (int)((ulonglong)uVar5 >> 0x20);
  if (((int)uVar5 == 0) ||
     (uVar2 = UserStateUI::GetBossHpPercent((int)uVar5,0), uVar3 = uVar2, iVar4 == 0)) {
    iVar4 = func_0x00e899f0(uVar2,uVar3);
    *(undefined4 *)(iVar4 + 0x1c) = 0x40000000;
    if (pcRam014249f4 == (code *)0x0) {
      pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
    }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam014249f4)(iVar4);
    return;
  }
  fVar1 = (float)UnityEngine.Mathf::Clamp01(0,uVar2,0);
  if (*(float *)(iVar4 + 0x84) != fVar1) {
    *(float *)(iVar4 + 0x84) = fVar1;
    *(undefined1 *)(iVar4 + 0x38) = 1;
  }
  return;
}



