// WWWBehaviorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WWWBehaviorScript___ctor (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a5024

void WWWBehaviorScript::_ctor(undefined4 param_1)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(param_1);
  return;
}



// void WWWBehaviorScript__Start (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a502c

void WWWBehaviorScript::Start(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  if (cRam0141de20 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141de20 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    uVar3 = GameApp::GetWWWManager(iVar2,0);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    return;
  }
  iVar2 = func_0x00e899f0();
  iVar2 = *(int *)(iVar2 + 0x10);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  uStack_20 = 0x141de20;
  iStack_24 = param_1;
  if (cRam0141de2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar3;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  iVar4 = *(int *)(iVar2 + 0xc);
  while (iVar4 != 0) {
    iVar4 = ReceivedPacketCache::isEmpty();
    if (iVar4 != 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) == 0) break;
    uVar3 = ReceivedPacketCache::RetrivePacket();
    iVar4 = func_0x001a2a3c(uVar3,*(undefined4 *)puVar1);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_2c,7);
      (*(code *)*puStack_28)(uStack_2c);
    }
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  func_0x00e899f0();
  return;
}



// void WWWBehaviorScript__Update (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a5098

void WWWBehaviorScript::Update(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    iVar2 = func_0x00e899f0();
  }
  if (cRam0141de2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar3;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  iVar4 = *(int *)(iVar2 + 0xc);
  while (iVar4 != 0) {
    iVar4 = ReceivedPacketCache::isEmpty();
    if (iVar4 != 0) {
      return;
    }
    if (*(int *)(iVar2 + 0xc) == 0) break;
    uVar3 = ReceivedPacketCache::RetrivePacket();
    iVar4 = func_0x001a2a3c(uVar3,*(undefined4 *)puVar1);
    if (iVar4 != 0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
    }
    iVar4 = *(int *)(iVar2 + 0xc);
  }
  func_0x00e899f0();
  return;
}



// void WWWBehaviorScript__SendRequest (WWWBehaviorScript_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0x1a512c

int WWWBehaviorScript::SendRequest(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (cRam0141de24 == '\x01') {
    iVar2 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar2 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar2;
    cRam0141de24 = '\x01';
  }
  if (((*(byte *)(iVar2 + 0xad) & 1) != 0) && (*(int *)(iVar2 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar2 = GameApp::GetInstance(0,0);
  if (iVar2 != 0) {
    iVar2 = GameApp::IsConnectedToInternet(iVar2,0);
    if (iVar2 != 1) {
      return iVar2;
    }
    if (param_2 != 0) {
      uVar3 = WWWRequest::Send(param_2);
      if (pcRam01424a00 == (code *)0x0) {
        pcRam01424a00 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*pcRam01424a00)(param_1,uVar3);
      return iVar2;
    }
  }
  uVar3 = func_0x00e899f0();
  if (cRam0141de40 == '\x01') {
    uVar4 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar4 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar4;
    cRam0141de40 = '\x01';
  }
  iVar2 = func_0x00e919f4(uVar4);
  uVar4 = System.Object::_ctor(iVar2,0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    return iVar2;
  }
  iVar2 = func_0x00e899f0(uVar4);
  if (cRam0141de28 == '\0') {
    uVar3 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar3;
    uVar3 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar3;
    uVar3 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar3;
    uVar3 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar3;
    uVar3 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar3;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(iVar2,0);
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  puVar1 = PTR_DAT_0127ea64;
  iVar5 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea64,0);
  iVar6 = UnityEngine.Object::op_Equality(0,iVar5,0,0);
  if (iVar6 == 1) {
    iVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar5,*(undefined4 *)puVar1,0);
    UnityEngine.Object::DontDestroyOnLoad(0,iVar5,0);
    if (iVar5 == 0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
              (iVar5,*(undefined4 *)PTR_DAT_0127e7b0);
  }
  if (iVar5 != 0) {
    iVar5 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar5,*(undefined4 *)PTR_DAT_0127e7bc);
    *(int *)(iVar2 + 8) = iVar5;
    return iVar5;
  }
LAB_001a9338:
  iVar2 = func_0x00e899f0();
  return *(int *)(iVar2 + 0xc);
}



