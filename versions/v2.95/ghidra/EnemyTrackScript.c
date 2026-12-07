// EnemyTrackScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void EnemyTrackScript___ctor (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64a94

void EnemyTrackScript::_ctor(int param_1)

{
  int iVar1;
  
  if (cRam0141c468 == '\x01') {
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  else {
    iVar1 = func_0x00e8e7f8(1);
    cRam0141c468 = '\x01';
    *(int *)PTR_DAT_0127c380 = iVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0x3f000000;
  if (((*(byte *)(iVar1 + 0xad) & 1) != 0) && (*(int *)(iVar1 + 0x60) == 0)) {
    func_0x00e97f1c();
    iVar1 = *(int *)PTR_DAT_0127c380;
  }
  *(undefined4 *)(param_1 + 0x1c) = **(undefined4 **)(iVar1 + 0x50);
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// System_Collections_IEnumerator_o* EnemyTrackScript__Start (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64b0c

void EnemyTrackScript::Start(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam0141c46c == '\x01') {
    uVar1 = *(undefined4 *)PTR_DAT_0127cccc;
  }
  else {
    uVar1 = func_0x00e8e7f8(0xd2);
    *(undefined4 *)PTR_DAT_0127cccc = uVar1;
    cRam0141c46c = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar1);
  uVar1 = System.Object::_ctor(iVar2,0);
  if (iVar2 == 0) {
    func_0x00e899f0(uVar1);
    return;
  }
  *(undefined4 *)(iVar2 + 0x2c) = param_1;
  return;
}



// void EnemyTrackScript__Update (EnemyTrackScript_o* __this, const MethodInfo* method);
// RVA 0x64b64

void EnemyTrackScript::Update(void)

{
  return;
}



