// WWWManager - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WWWManager__ProcessReceivedPackets (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a50b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::ProcessReceivedPackets(WWWManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  ReceivedPacketCache *__this_00;
  void *pvVar4;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar5;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  if (cRam0141de2c == '\0') {
    uVar3 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar3;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_00 = __this->mReceivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar2) {
        return;
      }
      if (__this->mReceivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar4 = ReceivedPacketCache::RetrivePacket(__this->mReceivedPacketCache,method_01);
      uVar5 = func_0x001a2a3c(pvVar4,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
        method_00 = extraout_r1;
      }
      __this_00 = __this->mReceivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void WWWManager___ctor (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a520c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::_ctor(WWWManager *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  undefined4 uVar3;
  UnityEngine_GameObject *x;
  WWWBehaviorScript *pWVar4;
  undefined8 uVar5;
  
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
  System.Object::_ctor(__this,(void *)0x0);
  uVar5 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar5,(void *)((ulonglong)uVar5 >> 0x20));
  __this->mReceivedPacketCache = (ReceivedPacketCache *)uVar5;
  puVar1 = PTR_DAT_0127ea64;
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127ea64,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    x = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(x,*(System_String **)puVar1,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    if (x == (UnityEngine_GameObject *)0x0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>(x,*(void **)PTR_DAT_0127e7b0);
  }
  if (x != (UnityEngine_GameObject *)0x0) {
    pWVar4 = (WWWBehaviorScript *)
             UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7bc);
    __this->mBehavior = pWVar4;
    return;
  }
LAB_001a9338:
  func_0x00e899f0();
  return;
}



// ReceivedPacketCache_o* WWWManager__getReceivedPacketCache (WWWManager_o* __this, const MethodInfo* method);
// RVA 0x1a533c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReceivedPacketCache * WWWManager::getReceivedPacketCache(WWWManager *__this,void *method)

{
  return __this->mReceivedPacketCache;
}



// void WWWManager__SendRequest (WWWManager_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0x1a5340

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWManager::SendRequest(WWWManager *__this,WWWRequest *request,void *method)

{
  undefined *puVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar6;
  int iVar7;
  GameApp *pGVar8;
  WWWBehaviorScript *pWVar9;
  void *method_00;
  undefined8 uVar10;
  
  if (cRam0141de30 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141de30 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 == (GameApp *)0x0) {
LAB_001a93ca:
    func_0x00e899f0();
    return;
  }
  bVar2 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
  if (!bVar2) {
    return;
  }
  bVar2 = UnityEngine.Object::op_Inequality
                    ((void *)0x0,(UnityEngine_Object *)0x0,(UnityEngine_Object *)__this->mBehavior,
                     (void *)0x0);
  if (!bVar2) {
    return;
  }
  pWVar9 = __this->mBehavior;
  if (pWVar9 == (WWWBehaviorScript *)0x0) goto LAB_001a93ca;
  if (cRam0141de24 == '\x01') {
    iVar7 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar7 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar7;
    cRam0141de24 = '\x01';
  }
  if (((*(byte *)(iVar7 + 0xad) & 1) != 0) && (*(int *)(iVar7 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  pGVar8 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (pGVar8 != (GameApp *)0x0) {
    bVar2 = GameApp::IsConnectedToInternet(pGVar8,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (request != (WWWRequest *)0x0) {
      pvVar3 = WWWRequest::Send(request,method_00);
      if (pcRam01424a00 == (code *)0x0) {
        pcRam01424a00 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a00)(pWVar9,pvVar3);
      return;
    }
  }
  uVar4 = func_0x00e899f0();
  if (cRam0141de40 == '\x01') {
    uVar5 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar5 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar5;
    cRam0141de40 = '\x01';
  }
  pvVar3 = (void *)func_0x00e919f4(uVar5);
  System.Object::_ctor(pvVar3,(void *)0x0);
  if (pvVar3 != (void *)0x0) {
    *(undefined4 *)((int)pvVar3 + 0x38) = uVar4;
    return;
  }
  pvVar3 = (void *)func_0x00e899f0();
  if (cRam0141de28 == '\0') {
    uVar4 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar4;
    uVar4 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar4;
    uVar4 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar4;
    uVar4 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar4;
    uVar4 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar4;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(pvVar3,(void *)0x0);
  uVar10 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar10,(void *)((ulonglong)uVar10 >> 0x20));
  *(ReceivedPacketCache **)((int)pvVar3 + 0xc) = (ReceivedPacketCache *)uVar10;
  puVar1 = PTR_DAT_0127ea64;
  x = UnityEngine.GameObject::Find((void *)0x0,*(System_String **)PTR_DAT_0127ea64,(void *)0x0);
  bVar2 = UnityEngine.Object::op_Equality
                    ((void *)0x0,(UnityEngine_Object *)x,(UnityEngine_Object *)0x0,(void *)0x0);
  if (bVar2) {
    x = (UnityEngine_GameObject *)func_0x00e919f4(*(undefined4 *)PTR_DAT_0127c750);
    UnityEngine.GameObject::_ctor(x,*(System_String **)puVar1,(void *)0x0);
    UnityEngine.Object::DontDestroyOnLoad((void *)0x0,(UnityEngine_Object *)x,(void *)0x0);
    if (x == (UnityEngine_GameObject *)0x0) goto LAB_001a9338;
    UnityEngine.GameObject::AddComponent<ThreadingCallbackHelper>(x,*(void **)PTR_DAT_0127e7b0);
  }
  if (x != (UnityEngine_GameObject *)0x0) {
    pUVar6 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7bc);
    *(UnityEngine_SpriteRenderer **)((int)pvVar3 + 8) = pUVar6;
    return;
  }
LAB_001a9338:
  func_0x00e899f0();
  return;
}



