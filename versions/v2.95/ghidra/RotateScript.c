// RotateScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void RotateScript___ctor (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x194928

void RotateScript::_ctor(int param_1)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  UnityEngine.Vector3::_ctor(&uStack_18,0,0,0x42480000,0);
  *(undefined4 *)(param_1 + 0x18) = uStack_10;
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_14,uStack_18);
  UnityEngine.MonoBehaviour::_ctor(param_1,0);
  return;
}



// void RotateScript__Start (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x194964

void RotateScript::Start(void)

{
  return;
}



// void RotateScript__Update (RotateScript_o* __this, const MethodInfo* method);
// RVA 0x194968

void RotateScript::Update(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = UnityEngine.Component::get_transform(param_1,0);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = UnityEngine.Time::get_deltaTime(0,0);
  UnityEngine.Vector3::op_Multiply(&uStack_28,0,uVar4,uVar5,uVar3,uVar2,0);
  if (iVar1 != 0) {
    UnityEngine.Transform::Rotate(iVar1,uStack_28,uStack_24,uStack_20,0);
    return;
  }
  iVar1 = func_0x00e899f0();
  *(undefined4 *)(iVar1 + 0x10) = 0x40000000;
  *(undefined4 *)(iVar1 + 0x14) = 0x42c80000;
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(iVar1);
  return;
}



