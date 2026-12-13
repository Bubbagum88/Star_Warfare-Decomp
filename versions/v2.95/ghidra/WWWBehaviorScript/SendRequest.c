// WWWBehaviorScript - Star Warfare: Alien Invasion 2.95 (iOS, IL2CPP armv7)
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
