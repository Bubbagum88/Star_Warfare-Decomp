// TestScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void TestScript___ctor (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c02e4

void TestScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void TestScript__Start (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c02ec

void TestScript::Start(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (cRam0141e268 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141e268 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 != 0) {
    uVar7 = GameApp::CreateNetwork(iVar6,0);
    *(undefined4 *)(param_1 + 0x10) = uVar7;
    return;
  }
  iVar6 = func_0x00e899f0();
  if (cRam0141e26c == '\0') {
    uVar7 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar7;
    cRam0141e26c = '\x01';
  }
  uStack_38 = 0;
  uStack_3c = 0;
  uStack_44 = 0;
  uStack_48 = 0;
  uStack_34 = 0;
  uStack_40 = 0;
  UnityEngine.Vector3::_ctor(&uStack_3c,0x41200000,0x41a00000,0x41f00000,0);
  UnityEngine.Vector3::_ctor(&uStack_48,0,0x43480000,0,0);
  uVar5 = uStack_34;
  uVar4 = uStack_38;
  uVar3 = uStack_3c;
  uVar2 = uStack_40;
  uVar1 = uStack_44;
  uVar7 = uStack_48;
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
  SendTransformStateRequest::_ctor(uVar8,uVar3,uVar4,uVar5,uVar7,uVar1,uVar2);
  if (*(int *)(iVar6 + 0x10) == 0) {
    func_0x00e899f0();
    return;
  }
  NetworkManager::SendRequest(*(int *)(iVar6 + 0x10),uVar8,0);
  return;
}



// void TestScript__Update (TestScript_o* __this, const MethodInfo* method);
// RVA 0x1c0358

void TestScript::Update(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (cRam0141e26c == '\0') {
    uVar6 = func_0x00e8e7f8(0xf5);
    *(undefined4 *)PTR_DAT_0127cc88 = uVar6;
    cRam0141e26c = '\x01';
  }
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_34 = 0;
  uStack_38 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  UnityEngine.Vector3::_ctor(&uStack_2c,0x41200000,0x41a00000,0x41f00000,0);
  UnityEngine.Vector3::_ctor(&uStack_38,0,0x43480000,0,0);
  uVar5 = uStack_24;
  uVar4 = uStack_28;
  uVar3 = uStack_2c;
  uVar2 = uStack_30;
  uVar1 = uStack_34;
  uVar6 = uStack_38;
  uVar7 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127cc88);
  SendTransformStateRequest::_ctor(uVar7,uVar3,uVar4,uVar5,uVar6,uVar1,uVar2);
  if (*(int *)(param_1 + 0x10) == 0) {
    func_0x00e899f0();
    return;
  }
  NetworkManager::SendRequest(*(int *)(param_1 + 0x10),uVar7,0);
  return;
}



