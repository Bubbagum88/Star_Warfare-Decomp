// WWWManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names applied from Il2CppDumper script.json. Generated, do not edit.

// void WWWManager__ProcessReceivedPackets (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a50b0

void WWWManager::ProcessReceivedPackets(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141de2c == '\0') {
    uVar2 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar2;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    iVar3 = ReceivedPacketCache::isEmpty();
    if (iVar3 != 0) {
      return;
    }
    if (*(int *)(param_1 + 0xc) == 0) break;
    uVar2 = ReceivedPacketCache::RetrivePacket();
    iVar3 = func_0x001a2a3c(uVar2,*(undefined4 *)puVar1);
    if (iVar3 != 0) {
      func_0x00e97d5c(&uStack_1c,7);
      (*(code *)*puStack_18)(uStack_1c);
    }
    iVar3 = *(int *)(param_1 + 0xc);
  }
  func_0x00e899f0();
  return;
}



// void WWWManager___ctor (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a520c

undefined4 WWWManager::_ctor(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (cRam0141de28 == '\0') {
    uVar2 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar2;
    uVar2 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar2;
    uVar2 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar2;
    uVar2 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar2;
    uVar2 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar2;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(param_1,0);
  uVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  puVar1 = PTR_DAT_0127ea64;
  iVar3 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea64,0);
  iVar4 = UnityEngine.Object::op_Equality(0,iVar3,0,0);
  if (iVar4 == 1) {
    iVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar3,*(undefined4 *)puVar1,0);
    UnityEngine.Object::DontDestroyOnLoad(0,iVar3,0);
    if (iVar3 == 0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
              (iVar3,*(undefined4 *)PTR_DAT_0127e7b0);
  }
  if (iVar3 != 0) {
    uVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar3,*(undefined4 *)PTR_DAT_0127e7bc);
    *(undefined4 *)(param_1 + 8) = uVar2;
    return uVar2;
  }
LAB_001a9338:
  iVar3 = func_0x00e899f0();
  return *(undefined4 *)(iVar3 + 0xc);
}



// ReceivedPacketCache_o* WWWManager__getReceivedPacketCache (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a533c

undefined4 WWWManager::getReceivedPacketCache(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// void WWWManager__SendRequest (WWWManager_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0x1a5340

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int WWWManager::SendRequest(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (cRam0141de30 == '\x01') {
    iVar6 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar6 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar6;
    cRam0141de30 = '\x01';
  }
  if (((*(byte *)(iVar6 + 0xad) & 1) != 0) && (*(int *)(iVar6 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  iVar6 = GameApp::GetInstance(0,0);
  if (iVar6 == 0) {
LAB_001a93ca:
    iVar6 = func_0x00e899f0();
    return iVar6;
  }
  iVar6 = GameApp::IsConnectedToInternet(iVar6,0);
  if (iVar6 != 1) {
    return iVar6;
  }
  iVar6 = UnityEngine.Object::op_Inequality(0,0,*(undefined4 *)(param_1 + 8),0);
  if (iVar6 != 1) {
    return iVar6;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) goto LAB_001a93ca;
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
      iVar6 = (*pcRam01424a00)(iVar6,uVar3);
      return iVar6;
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
  iVar6 = func_0x00e919f4(uVar4);
  uVar4 = System.Object::_ctor(iVar6,0);
  if (iVar6 != 0) {
    *(undefined4 *)(iVar6 + 0x38) = uVar3;
    return iVar6;
  }
  iVar6 = func_0x00e899f0(uVar4);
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
  System.Object::_ctor(iVar6,0);
  uVar3 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor();
  *(undefined4 *)(iVar6 + 0xc) = uVar3;
  puVar1 = PTR_DAT_0127ea64;
  iVar2 = UnityEngine.GameObject::Find(0,*(undefined4 *)PTR_DAT_0127ea64,0);
  iVar5 = UnityEngine.Object::op_Equality(0,iVar2,0,0);
  if (iVar5 == 1) {
    iVar2 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(iVar2,*(undefined4 *)puVar1,0);
    UnityEngine.Object::DontDestroyOnLoad(0,iVar2,0);
    if (iVar2 == 0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>
              (iVar2,*(undefined4 *)PTR_DAT_0127e7b0);
  }
  if (iVar2 != 0) {
    iVar2 = UnityEngine.GameObject::GetComponent<SpriteRenderer>
                      (iVar2,*(undefined4 *)PTR_DAT_0127e7bc);
    *(int *)(iVar6 + 8) = iVar2;
    return iVar2;
  }
LAB_001a9338:
  iVar6 = func_0x00e899f0();
  return *(int *)(iVar6 + 0xc);
}



