// WWWBehaviorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
// Ghidra decompilation; names and types applied from Il2CppDumper output. Generated, do not edit.

// void WWWBehaviorScript___ctor (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a5024

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::_ctor(WWWBehaviorScript *__this,void *method)

{
  if (pcRam014249f4 == (code *)0x0) {
    pcRam014249f4 = (code *)func_0x00e8c184("UnityEngine.MonoBehaviour::.ctor()");
  }
                    /* WARNING: Could not recover jumptable at 0x0051b290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam014249f4)(__this);
  return;
}



// void WWWBehaviorScript__Start (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a502c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Start(WWWBehaviorScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *__this_00;
  WWWManager *pWVar4;
  undefined4 uVar5;
  ReceivedPacketCache *__this_01;
  void *pvVar6;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  WWWBehaviorScript *pWStack_24;
  undefined4 uStack_20;
  
  if (cRam0141de20 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141de20 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    pWVar4 = GameApp::GetWWWManager(__this_00,(void *)0x0);
    __this->mWWWManager = pWVar4;
    return;
  }
  iVar3 = func_0x00e899f0();
  iVar3 = *(int *)(iVar3 + 0x10);
  if (iVar3 == 0) {
    iVar3 = func_0x00e899f0();
  }
  uStack_20 = 0x141de20;
  pWStack_24 = __this;
  if (cRam0141de2c == '\0') {
    uVar5 = func_0x00e8e7f8(0x30d);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar5;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_01 = *(ReceivedPacketCache **)(iVar3 + 0xc);
  if (__this_01 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_01,method_00);
      if (bVar2) {
        return;
      }
      if (*(ReceivedPacketCache **)(iVar3 + 0xc) == (ReceivedPacketCache *)0x0) break;
      pvVar6 = ReceivedPacketCache::RetrivePacket(*(ReceivedPacketCache **)(iVar3 + 0xc),method_01);
      uVar7 = func_0x001a2a3c(pvVar6,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        func_0x00e97d5c(&uStack_2c,7);
        (*(code *)*puStack_28)(uStack_2c);
        method_00 = extraout_r1;
      }
      __this_01 = *(ReceivedPacketCache **)(iVar3 + 0xc);
    } while (__this_01 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void WWWBehaviorScript__Update (WWWBehaviorScript_o* __this, const MethodInfo* method);
// RVA 0x1a5098

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::Update(WWWBehaviorScript *__this,void *method)

{
  undefined *puVar1;
  bool bVar2;
  WWWManager *pWVar3;
  undefined4 uVar4;
  ReceivedPacketCache *__this_00;
  void *pvVar5;
  undefined **method_00;
  void *method_01;
  undefined **extraout_r1;
  undefined8 uVar6;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  
  pWVar3 = __this->mWWWManager;
  if (pWVar3 == (WWWManager *)0x0) {
    uVar6 = func_0x00e899f0();
    method = (void *)((ulonglong)uVar6 >> 0x20);
    pWVar3 = (WWWManager *)uVar6;
  }
  if (cRam0141de2c == '\0') {
    uVar4 = func_0x00e8e7f8(0x30d,method);
    *(undefined4 *)PTR_DAT_0127e8c0 = uVar4;
    cRam0141de2c = '\x01';
  }
  puVar1 = PTR_DAT_0127e8c0;
  __this_00 = pWVar3->mReceivedPacketCache;
  if (__this_00 != (ReceivedPacketCache *)0x0) {
    method_00 = &PTR_DAT_0127e8c0;
    do {
      bVar2 = ReceivedPacketCache::isEmpty(__this_00,method_00);
      if (bVar2) {
        return;
      }
      if (pWVar3->mReceivedPacketCache == (ReceivedPacketCache *)0x0) break;
      pvVar5 = ReceivedPacketCache::RetrivePacket(pWVar3->mReceivedPacketCache,method_01);
      uVar6 = func_0x001a2a3c(pvVar5,*(undefined4 *)puVar1);
      method_00 = (undefined **)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        func_0x00e97d5c(&uStack_1c,7);
        (*(code *)*puStack_18)(uStack_1c);
        method_00 = extraout_r1;
      }
      __this_00 = pWVar3->mReceivedPacketCache;
    } while (__this_00 != (ReceivedPacketCache *)0x0);
  }
  func_0x00e899f0();
  return;
}



// void WWWBehaviorScript__SendRequest (WWWBehaviorScript_o* __this, WWWRequest_o* request, const MethodInfo* method);
// RVA 0x1a512c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WWWBehaviorScript::SendRequest(WWWBehaviorScript *__this,WWWRequest *request,void *method)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  GameApp *__this_00;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  UnityEngine_GameObject *x;
  UnityEngine_SpriteRenderer *pUVar7;
  void *method_00;
  undefined8 uVar8;
  
  if (cRam0141de24 == '\x01') {
    iVar3 = *(int *)PTR_DAT_0127cb14;
  }
  else {
    iVar3 = func_0x00e8e7f8(0xcd);
    *(int *)PTR_DAT_0127cb14 = iVar3;
    cRam0141de24 = '\x01';
  }
  if (((*(byte *)(iVar3 + 0xad) & 1) != 0) && (*(int *)(iVar3 + 0x60) == 0)) {
    func_0x00e97f1c();
  }
  __this_00 = GameApp::GetInstance((void *)0x0,(void *)0x0);
  if (__this_00 != (GameApp *)0x0) {
    bVar2 = GameApp::IsConnectedToInternet(__this_00,(void *)0x0);
    if (!bVar2) {
      return;
    }
    if (request != (WWWRequest *)0x0) {
      pvVar4 = WWWRequest::Send(request,method_00);
      if (pcRam01424a00 == (code *)0x0) {
        pcRam01424a00 =
             (code *)func_0x00e8c184(
                                    "UnityEngine.MonoBehaviour::StartCoroutine_Auto(System.Collections.IEnumerator)"
                                    );
      }
                    /* WARNING: Could not recover jumptable at 0x0051b37c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam01424a00)(__this,pvVar4);
      return;
    }
  }
  uVar5 = func_0x00e899f0();
  if (cRam0141de40 == '\x01') {
    uVar6 = *(undefined4 *)PTR_DAT_0127e8a8;
  }
  else {
    uVar6 = func_0x00e8e7f8(0x30e);
    *(undefined4 *)PTR_DAT_0127e8a8 = uVar6;
    cRam0141de40 = '\x01';
  }
  pvVar4 = (void *)func_0x00e919f4(uVar6);
  System.Object::_ctor(pvVar4,(void *)0x0);
  if (pvVar4 != (void *)0x0) {
    *(undefined4 *)((int)pvVar4 + 0x38) = uVar5;
    return;
  }
  pvVar4 = (void *)func_0x00e899f0();
  if (cRam0141de28 == '\0') {
    uVar5 = func_0x00e8e7f8(0x2f0);
    *(undefined4 *)PTR_DAT_0127e810 = uVar5;
    uVar5 = func_0x00e8e7f8(0x5a);
    *(undefined4 *)PTR_DAT_0127c750 = uVar5;
    uVar5 = func_0x00e8e864(0x800001be);
    *(undefined4 *)PTR_DAT_0127e7b0 = uVar5;
    uVar5 = func_0x00e8e864(0x800001bf);
    *(undefined4 *)PTR_DAT_0127e7bc = uVar5;
    uVar5 = func_0x00e8f1d0(0x43d);
    *(undefined4 *)PTR_DAT_0127ea64 = uVar5;
    cRam0141de28 = '\x01';
  }
  System.Object::_ctor(pvVar4,(void *)0x0);
  uVar8 = func_0x00e919f4(*(undefined4 *)PTR_DAT_0127e810);
  ReceivedPacketCache::_ctor((ReceivedPacketCache *)uVar8,(void *)((ulonglong)uVar8 >> 0x20));
  *(ReceivedPacketCache **)((int)pvVar4 + 0xc) = (ReceivedPacketCache *)uVar8;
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
    pUVar7 = UnityEngine.GameObject::GetComponent<SpriteRenderer>(x,*(void **)PTR_DAT_0127e7bc);
    *(UnityEngine_SpriteRenderer **)((int)pvVar4 + 8) = pUVar7;
    return;
  }
LAB_001a9338:
  func_0x00e899f0();
  return;
}



